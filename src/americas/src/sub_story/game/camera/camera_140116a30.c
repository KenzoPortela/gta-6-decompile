#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140116a30(void *a1, struct s_140116a30_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v11;
    struct s_140116a30_36 *v2, *v8, *v12;
    struct s_14248d350_1 *v3;
    uint8_t v4;
    uint32_t v6, v10, v14;
    void *v7, *v9, *v13;
    uint64_t local_48;

    if (*(uint64_u *)(*(uint64_u *)&g_14a9253c8 + 40) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = __clobbered_r9;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    v3 = *(ptr_u *)&g_14a92c420;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
        a4 = __clobbered_r9;
    }
    v4 = a2->f0x14_8;
    if (v2->f0x1237d_8 != v4) {
        v2->f0x1237d_8 = v4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != v4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
        a4 = __clobbered_r9;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
        a4 = __clobbered_r9;
    }
    v5 = a2->f0x0_64;
    if (v2->f0x12638_64 != v5) {
        v2->f0x12638_64 = v5;
        v2->f0x12523_8 = v2->f0x12523_8 | 1;
    }
    v6 = *(uint32_u *)(a1 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748) * 20;
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4744);
    if (v7 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a4 = __clobbered_r9;
        }
        v8 = *(ptr_u *)v1;
        sub_14248d350(v8, v3, v6, a4);
        if ((*(uint32_u *)v8->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v8) == 0) {
            return;
        }
        v9 = (void *)v8->f0x12198_64;
        while ((*(uint32_u *)v9 & 0xe000000) != 0x2000000) {
            sub_140037a50(v9, 0, 1);
        }
        sub_140056cb0(v8, __noarg, __noarg); return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   == 0) {
        return;
    }
    v10 = 0;
    for (;;) {
        v11 = v10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, a1, v11)   == 0) goto continue_b26;
        VCALL(v7, 2)(v7, v11);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(ptr_u *)v1;
        sub_14248d350(v12, v3, v6, __noarg);
        if ((*(uint32_u *)v12->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v12) != 0) {
                v13 = (void *)v12->f0x12198_64;
                if ((*(uint32_u *)v13 & 0xe000000) != 0x2000000) {
                    local_48 = (uint64_t)v13;
                    for (;;) {
                        sub_140037a50(v13, 0, 1);
                        if ((*(uint32_u *)v13 & 0xe000000) == 0x2000000) break;
                    }
                }
                sub_140056cb0(v12, __noarg, __noarg);
            }
        }
        VCALL(v7, 3)(v7, v11);
    continue_b26:
        v14 = v10 + 1;
        if (v14 < ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)) {
            v10 = v14;
        } else {
            break;
        }
    }
    return;
}
