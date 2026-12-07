#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/audio/audio_140930910.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_143a01190(void *a1, uint32_t a2)
{
    int32_t v1, v21;
    uint32_t v2, v7, v8, v9, v10;
    bool v3, v5;
    struct s_143a01190_34 *v4;
    uint64_t v6, v16, v19;
    struct s_143a01190_40 *v11;
    uint8_t v12, v13;
    struct s_143a01190_41 *v14;
    struct s_143a01190_38 *v15;
    void *v17, *v20;
    struct s_143a01190_42 *v18;

    v1 = *(uint32_u *)a1;
    v2 = a2 + 3;
    v3 = v1 < 0;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_146be92e0 + 8) + ((int64_t)v1 << 3));
    }
    if (v2 < 4033) {
        v5 = v4 == NULL;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2744;
        v7 = *(uint32_u *)v6;
        if (((v2 + v7 > 4031) | v5) == 1) {
            if (!v3) {
                *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_146be92f0 + 8) + ((int64_t)v1 << 2)) = v7;
                *(uint32_u *)v6 = 0;
            }
            v8 = atomic_add32((uint64_t)&g_149164f58, 1);
            *(uint32_u *)a1 = v8;
            v9 = (uint32_t)sub_140930910();
            if (v8 >= v9) {
                *(uint32_u *)&g_149164f58 = v9;
            } else {
                if (v5) {
                    v10 = v8;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144e8abe0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2736));
                    v10 = *(uint32_u *)a1;
                }
                v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_146be92e0 + 8) + ((uint64_t)v10 << 3));
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v11->f0x8_8;
                if (v12 != 0) {
                    v13 = v12;
                } else {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = v14->f0x8_8;
                }
                v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2736);
                if (v15 == NULL) {
                    if (v13 == 0) {
                        sub_1455db994();
                    }
                    v15 = (struct s_143a01190_38 *)sub_144f97130(64);
                    if (v15 != NULL) {
                        *(uint128_u *)((void *)v15 + 12) = 0;
                        *(uint128_u *)v15 = 0;
                        *(uint128_u *)((void *)v15 + 32) = 0;
                        *(uint128_u *)((void *)v15 + 44) = 0;
                        v15->f0x3c_8 = 1;
                    }
                    v16 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2736);
                    if (v16 != 0) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 64);
                    }
                    v17 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)(*(uint64_u *)v17 + 2736) = v15;
                    v18 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = v18->f0x8_8;
                }
                if (v13 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2736);
                }
                v15->f0x30_64 = (uint64_t)v4;
                v15->f0x38_32 = 0;
                v15->f0x3c_8 = 5;
                sub_145121690(v15);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2736);
        if (v19 == 0 || v4 == NULL) {
            v20 = NULL;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v19 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2736);
            }
            v21 = *(uint32_u *)v6;
            v20 = (void *)(*(uint32_u *)v4->f0x40_64 + v19 + (int64_t)v21 * 24);
            *(uint32_u *)v6 = a2 + v21;
        }
    } else {
        v20 = NULL;
    }
    return v20;
}
