#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994320.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t class_14630aae0::vf29(uint32_t a2)
{
    struct class_14630aae0 *self = this;
    struct s_142994320_32 *v1;
    uint64_t v2, v6, v7, v12, v14, v15, v17, v19, v21;
    uint32_t v3, v4, v5, v9, v11, v16, v20;
    void *v8, *v10, *v13;
    uint8_t v18;
    bool v22;

    v1 = (struct s_142994320_32 *)sub_144da24a0(((struct class_1461ced80 *)(self)), a2);
    v2 = self->f0x80_64;
    if (((v2 != 0) & (self->f0x90_64 != 0)) == 1) {
        v3 = self->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint32_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 4) == v5) {
                    v2 = sub_142221380(((struct s_1417c8b30_0 *)(((char *)((void *)self)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 12;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == NULL) {
        return v2;
    }
    v10 = (void *)v1->f0x30_64;
    v11 = v1->f0x2c_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 104;
        v13 = ((char *)(v10)) + 15;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(((char *)(v10)) + v14 + 96);
            if (v15 != 0) {
                ((fn_t)v15)(((uint64_t)v13 + v14) & 0xfffffffffffffff0);
            }
            v14 = v14 + 104;
        } while (v12 != v14);
        v10 = (void *)v1->f0x30_64;
    }
    v1->f0x2c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    v1->f0x28_32 = 0;
    v1->f0x30_64 = 0;
    v16 = ((uint64_t)v1 - self->f0x38_64) / self->f0x40_32;
    v17 = self->f0x60_64 + (v16 >> 3);
    v18 = atomic_and8(v17, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v16 & 7)));
    v19 = self->f0x58_64;
    v20 = atomic_add32((uint64_t)&self->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(self->f0x38_64 + self->f0x40_32 * v16) = v19;
        v21 = atomic_cas64((uint64_t)&self->f0x58_64, v19, ((v19 & 0xffffffff00000000) | v16) + 0x100000000);
        v22 = v19 == v21;
        v2 = v22 ? v19 : v21;
        if (v19 != v21) {
            v19 = v2;
        } else {
            break;
        }
    }
    if (self->f0x50_64 != 0) {
        return sub_140189080(((struct class_146628a10 *)(((char *)((void *)self)) + 56)), v1);
    }
    return v2;
}
