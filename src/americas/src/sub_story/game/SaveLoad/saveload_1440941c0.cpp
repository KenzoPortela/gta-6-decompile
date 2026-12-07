#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440941c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3980 *sub_1440941c0(void)
{
    struct class_1465a3980 *v1;

    v1 = (struct class_1465a3980 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3980_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->vt = ((struct class_1465a3980_vtbl *)((void *)&g_1465a3980));
        v1->f0x20_64 = 1;
        v1->f0x18_64 = 0;
    }
    return v1;
}

void sub_144094220(uint64_t a1, struct class_1465a3980 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a3980_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
        a2->vt = ((struct class_1465a3980_vtbl *)((void *)&g_1465a3980));
        a2->f0x20_64 = 1;
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_1465a3980 *class_1465a3980::deleting_dtor(uint32_t a2)
{
    struct class_1465a3980 *self = this;
    uint64_t v1, v3, v6, v7, v8, v12, v15;
    uint32_t v2, v13;
    void *v4, *v5, *v10, *v11, *v14, *v16;
    int32_t v9;

    self->vt = ((struct class_1465a3980_vtbl *)((void *)&g_1465a3980));
    v1 = self->f0x20_64;
    v2 = self->f0x1c_32;
    v3 = v1 + (uint64_t)self + 32;
    v4 = (void *)(v1 != 1 ? v3 : 0);
    if (v2 != 0) {
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 3);
        do {
            v6 = *(uint64_u *)v4;
            v7 = v6 + (uint64_t)v4;
            if (((v7 == 0) | (v6 == 1)) != 0) goto continue_b10;
            v8 = *(uint64_u *)&g_149e4ff18;
            if (((v8 <= v7) & (v8 != 0) & (v8 + 0x1000000 > v7)) == 0) {
                sub_144d9c130(v7);
            } else {
                v9 = *(uint32_u *)&g_149e4ff10;
                if (v9 == 0) goto continue_b10;
                v10 = *(ptr_u *)&g_149e4ff08;
                v11 = v10;
                v12 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
                for (;;) {
                    if (*(uint64_u *)v11 == v7) {
                        *(uint8_t *)(((char *)(v11)) + 16) = 0;
                        break;
                    }
                    if (v12 == 24) break;
                    v11 = ((char *)(v11)) + 24;
                    v12 = v12 - 24;
                }
                if (v9 < 1) goto continue_b10;
                v13 = v9 - 1;
                v14 = ((char *)(v10)) + (uint64_t)v13 * 24;
                if (*(uint64_u *)v14 == v7) {
                    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v14)) + 8);
                    *(uint32_u *)&g_149e4ff10 = v13;
                }
            }
        continue_b10:
            sub_140194af0(v4);
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v5);
        v1 = self->f0x20_64;
        v3 = v1 + (uint64_t)&self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    if (((v3 == 0) | (v1 == 1)) == 0) {
        sub_144d9c130(v3);
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->f0x18_32 = 0;
    v15 = self->f0x20_64;
    v16 = ((char *)((void *)self)) + 32 + v15;
    if (((v16 == NULL) | (v15 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->vt = ((struct class_1465a3980_vtbl *)((void *)&g_1465a3800));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 40);
    }
    return self;
}
