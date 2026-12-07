#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140116df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140116df0(void *a1, struct s_140116df0_1 *a2)
{
    uint32_t v1, v4, v12, v15, v19;
    int32_t v2;
    uint64_t v3, v6, v16;
    uint8_t v5;
    struct s_140116df0_35 *v7, *v17;
    float v8, v9, v10, v11;
    void *v13, *v14, *v18;
    uint64_t local_80;
    uint8_t local_78[12];

    sub_144de5390(a1, local_78);
    v1 = *(uint32_u *)&local_78[8];
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_32;
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_32 * v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = a2->f0x14_8;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7->f0x1237d_8 != v5) {
        v7->f0x1237d_8 = v5;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123fd_8 != v5) << 18) | (v7->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    if (v7->f0x12320_64 != 0) {
        v7->f0x12320_64 = 0;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x80;
    }
    v8 = (float)(int64_t)(uint64_t)v1;
    v9 = (float)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    v10 = v8 / v9;
    if (v7->f0x12530_32 != 0) {
        *(v256_t *)((void *)v7 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v7 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v7 + 0x12618) = v256(0, 0, 0, 0);
        v7->f0x12523_8 = v7->f0x12523_8 | 0x20;
    }
    v7->f0x12530_32 = 0;
    v11 = f32_round_ceil(v10);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    v12 = f32_to_i64_trunc(v11);
    if (v7->f0x12638_64 != v3) {
        v7->f0x12638_64 = v3;
        v7->f0x12523_8 = v7->f0x12523_8 | 1;
    }
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4744);
    if (v13 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)v6;
        }
        sub_14248ce00(v7, v4, v12, 0, 0);
        if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v7) == 0) {
            return;
        }
        v14 = (void *)v7->f0x12198_64;
        while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
            sub_140037a50(v14, 0, 1);
        }
        sub_140056cb0(v7, __noarg, __noarg); return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13)   == 0) {
        return;
    }
    v15 = 0;
    for (;;) {
        v16 = v15;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, a1, v16)   == 0) goto continue_b26;
        VCALL(v13, 2)(v13, v16);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(ptr_u *)v6;
        sub_14248ce00(v17, v4, v12, 0, 0);
        if ((*(uint32_u *)v17->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v17) != 0) {
                v18 = (void *)v17->f0x12198_64;
                if ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                    local_80 = (uint64_t)v18;
                    for (;;) {
                        sub_140037a50(local_80, 0, 1);
                        if ((*(uint32_u *)local_80 & 0xe000000) == 0x2000000) break;
                    }
                }
                sub_140056cb0(v17, __noarg, __noarg);
            }
        }
        VCALL(v13, 3)(v13, v16);
    continue_b26:
        v19 = v15 + 1;
        if (v19 < ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13)) {
            v15 = v19;
        } else {
            break;
        }
    }
    return;
}
