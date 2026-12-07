#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140765990.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1465a3190 *sub_144090350(void)
{
    struct class_1465a3190 *v1;

    v1 = (struct class_1465a3190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
        v1->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3190));
        v1->f0x20_64 = 1;
        v1->f0x18_64 = 0;
    }
    return v1;
}

void sub_1440903b0(uint64_t a1, struct class_1465a3190 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3800));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0);
        a2->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3190));
        a2->f0x20_64 = 1;
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_1465a3190 *class_1465a3190::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct s_140150ab0_32 *class_1465a3190::vf1()
{
    struct class_1465a3190 *self = this;
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v17, v18, v19, v20, v23, v24, v28;
    struct s_144090430_16 *v2;
    int32_t v6, v10, v25;
    void *v7, *v11, *v15, *v16, *v21, *v30;
    struct s_14408efb0_1 *v22;
    struct s_144090430_32 *v26, *v27;
    uint32_t v29;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct s_144090430_16 *)sub_144d9c140(16, 32);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        v5 = v4 - v3;
        if (v4 + 32 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct s_144090430_16 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 32;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (v15 != NULL) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1402a6b20(v2);
    v17 = self->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)self->f0x17_8 < 0 ? (uint64_t)&self->f0x8_64 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb),   &v18);
    sub_1404610e0(v2, (uint32_t)v18);
    if (self->f0x1c_32 == 0) {
        return v2;
    }
    v19 = 0;
    do {
        v20 = self->f0x20_64;
        v21 = *(ptr_u *)((v20 != 1 ? v20 + (uint64_t)&self->f0x20_64 : 0) + (v19 << 3));
        if (v21 == NULL) goto continue_b27;
        v22 = (struct s_14408efb0_1 *)VCALL(v21, 1)(v21);
        v23 = v2->f0x18_64;
        sub_14408efb0(((struct s_1400525e0_35 *)(v23 != 1 ? v23 + (uint64_t)&v2->f0x18_64 : 0)), v22);
        v24 = *(uint64_u *)&g_149e4ff18;
        if (((v24 <= (uint64_t)v22) & (v24 != 0) & (v24 + 0x1000000 > (uint64_t)v22)) == 0) {
            sub_144d9c130(((uint64_t)(v22)));
        } else {
            v25 = *(uint32_u *)&g_149e4ff10;
            if (v25 == 0) goto continue_b27;
            v26 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
            v27 = v26;
            v28 = ((uint64_t)(uint32_t)v25 << 3) + ((uint64_t)(uint32_t)v25 << 4);
            for (;;) {
                if (v27->f0x0_64 == (uint64_t)v22) {
                    v27->f0x10_8 = 0;
                    break;
                }
                if (v28 == 24) break;
                v27 = ((struct s_140108a20_32 *)(((char *)((void *)v27)) + 24));
                v28 = v28 - 24;
            }
            if (v25 < 1) goto continue_b27;
            v29 = v25 - 1;
            v30 = ((char *)((void *)v26)) + (uint64_t)v29 * 24;
            if (*(uint64_u *)v30 == (uint64_t)v22) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v30)) + 8);
                *(uint32_u *)&g_149e4ff10 = v29;
            }
        }
    continue_b27:
        v19 = v19 + 1;
    } while (v19 < self->f0x1c_32);
    return v2;
}

struct class_14659e650 *class_1465a3190__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac330));
}

void class_1465a3190::dtor()
{
    struct class_1465a3190 *self = this;
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v8;
    void *v5, *v7, *v9;

    self->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3190));
    v1 = self->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = self->f0x20_64;
            v5 = *(ptr_u *)((v4 != 1 ? v4 + (uint64_t)&self->f0x20_64 : 0) + (v2 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v3 = self->f0x1c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    self->f0x1c_32 = 0;
    v6 = self->f0x20_64;
    v7 = ((char *)((void *)self)) + 32 + v6;
    if (((v7 == NULL) | (v6 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->f0x18_32 = 0;
    v8 = self->f0x20_64;
    v9 = ((char *)((void *)self)) + 32 + v8;
    if (((v9 == NULL) | (v8 == 1)) == 0) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->vt = ((struct class_1465a3190_vtbl *)((void *)&g_1465a3800));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 8))); return;
}
