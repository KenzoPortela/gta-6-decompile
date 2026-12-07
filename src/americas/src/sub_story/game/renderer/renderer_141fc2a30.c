#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc2a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141fc2a30(uint64_t a1, struct s_141fc2a30_1 *a2)
{
    struct s_141fc2a30_33 *v1;
    uint32_t v2, v6, v8;
    struct s_141fc2a30_35 *v3;
    void *v4, *v5;
    struct s_141fc2a30_36 *v7;
    uint64_t v9, v10, v11, v13;
    struct s_141fc2a30_37 *v12;
    struct s_141361e30_1 *v14;
    struct s_141362320_0 *v15;
    struct s_14135f0c0_0 *v16;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141fc2a30_33 *)a2->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_80 = 0x43fff8203000;
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_141fc2a30_35 *)v1->f0x50_64;
    v4 = (void *)a2 + 16;
    v5 = (void *)v3 + (uint64_t)v2 * 24;
    for (;;) {
        v6 = v3->f0x0_32;
        if (v6 != 0) {
            v7 = (struct s_141fc2a30_36 *)sub_14135f2a0(v6);
            if (v7 != NULL) {
                v8 = v7->f0x4_32;
                local_a8 = v8;
                if (v8 != 0) {
                    v9 = v7->f0x8_64;
                    local_a8 = local_a8 << 3;
                    *(ptr_u *)&local_a0[8] = a2;
                    *(uint64_u *)&local_a0[16] = v9;
                    v10 = 0;
                    do {
                        v11 = *(uint64_u *)(*(uint64_u *)&local_a0[16] + v10);
                        *(uint64_u *)local_a0 = v11;
                        *(uint64_u *)&local_a0[24] = v11;
                        v12 = (struct s_141fc2a30_37 *)sub_14135ee10(v11);
                        if (v12 != NULL) {
                            v12->f0x22_8 = v12->f0x22_8 | 0x10;
                            sub_14135f0c0(a2->f0x0_64, local_a0);
                            local_58 = *(uint128_t *)v4;
                            sub_14135f330(v12, &local_80, 0, &local_58, 0);
                            sub_14135f1a0(*(uint64_u *)*(uint64_u *)&local_a0[8], *(uint64_u *)&local_a0[24], 0);
                        }
                        v10 = v10 + 8;
                    } while (local_a8 != v10);
                }
            }
        }
        v13 = v3->f0x8_64;
        local_78 = *(uint128_t *)v4;
        v14 = (struct s_141361e30_1 *)sub_1455293a0(v13, &local_78);
        if (v14 != NULL) {
            v15 = (struct s_141362320_0 *)sub_141361cf0(v14);
            if (v15 == NULL) {
                v14 = (struct s_141361e30_1 *)v15;
            } else {
                sub_14135f180(v15, &local_80, 0);
                v16 = (struct s_14135f0c0_0 *)a2->f0x0_64;
                local_68 = *(uint128_t *)v4;
                sub_145051b80(local_a0, v14, 0);
                v14 = (struct s_141361e30_1 *)sub_1413626c0(v16, *(uint32_u *)local_a0, &local_80, 0, &local_68);
            }
        }
        v3 = (void *)v3 + 24;
        if (v3 == v5) break;
    }
    return (uint64_t)v14;
}
