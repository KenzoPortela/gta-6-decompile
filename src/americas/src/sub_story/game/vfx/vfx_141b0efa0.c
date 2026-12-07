#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0efa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141b0efa0(struct s_141b0efa0_0 *a1, void *a2, uint8_t a3)
{
    struct s_141b0efa0_32 *rax;
    uint32_t v1, v3, v4, v7, v9;
    struct s_141b0efa0_33 *v2;
    int32_t v5;
    uint64_t v6, v10, v11, v12, v13;
    uint8_t v8;
    struct s_141b0efa0_34 *v14;

    if (a3 == 0) {
        v1 = a1->f0x4c0_32;
        if (v1 == 0) {
            v2 = (void *)a1 + 1208;
        } else {
            rax = *(ptr_u *)(a1->f0x4b8_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v1) << 3));
            for (; rax != NULL; rax = rax->f0x10_64) {
                if (rax->f0x0_64 == (uint64_t)a2) {
                    return;
                }
            }
            v2 = (void *)a1 + 1208;
        }
    } else {
        v3 = a1->f0x4d8_32;
        if (v3 == 0) {
            v2 = (void *)a1 + 1232;
        } else {
            rax = *(ptr_u *)(a1->f0x4d0_64 + ((uint64_t)((uint32_t)(uint64_t)a2 % v3) << 3));
            for (; rax != NULL; rax = rax->f0x10_64) {
                if (rax->f0x0_64 == (uint64_t)a2) {
                    return;
                }
            }
            v2 = (void *)a1 + 1232;
        }
    }
    v4 = v2->f0x8_32;
    if (v4 == 0) {
        v5 = (uint32_t)sub_1400f6200(10);
        v2->f0x8_32 = v5;
        v2->f0x0_64 = sub_144f97130(v5 > -1 ? (uint64_t)(uint32_t)v5 << 3 : 0xffffffffffffffff);
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(v2->f0x0_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        }
        v2->f0x17_8 = 1;
        v7 = v5;
        v8 = 0;
    } else {
        v7 = v4;
        v8 = v2->f0x17_8 == 0;
    }
    v9 = v2->f0x10_32 + 1;
    v2->f0x10_32 = v9;
    if (v9 == v7 && v8 == 0) {
        v10 = sub_1400f6200(v7);
        sub_141b0f0f0(v2, (uint32_t)v10);
        v7 = v2->f0x8_32;
    }
    v11 = (uint64_t)((uint32_t)(uint64_t)a2 % v7) << 3;
    v12 = v2->f0x0_64 + v11;
    v13 = *(uint64_u *)v12;
    v14 = (struct s_141b0efa0_34 *)sub_144f97130(24);
    if (v14 != NULL) {
        v14->f0x0_64 = (uint64_t)a2;
        v14->f0x8_8 = 0;
        v14->f0x10_64 = v13;
    }
    *(ptr_u *)v12 = v14;
    *(uint8_t *)(*(uint64_u *)(v2->f0x0_64 + v11) + 8) = 1;
    return;
}
