#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141678b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/task/ai_141678f00.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43dd0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141678b30(struct s_141678b30_0 *a1, struct s_141678b30_1 *a2, uint32_t a3)
{
    struct s_141678b30_33 *v1;
    void *v2, *v16, *v19;
    struct s_141678e30_0 *v3;
    struct s_141678b30_34 *v4;
    uint32_t v5, v7, v8, v23, v25;
    struct s_141678b30_35 *v6;
    struct s_141678b30_42 *v9;
    struct s_141678b30_36 *v10;
    struct s_141678b30_37 *v11;
    uint16_t v12, v15;
    struct s_141678b30_40 *v13;
    uint64_t v14, v17, v18, v20, v21;
    int32_t v22, v24, v27;
    int16_t v26;
    uint8_t local_e8[32];
    uint32_t local_c8;
    uint8_t local_c4[4];
    uint64_t local_c0;
    uint8_t local_b8[128];

    if (a2->f0x92_16 != 0xffff) {
        v1 = (struct s_141678b30_33 *)a2->f0x80_64;
        if (v1 != NULL) {
            if ((v1->f0x94_8 & 1) != 0) {
                v2 = (void *)sub_144e3bfa0(v1);
                v3 = (struct s_141678e30_0 *)sub_144e8f430(v2, *(uint32_u *)&g_14999af8c);
                if (v3 != NULL) {
                    if ((uint8_t)sub_141678e30(v3, a1, a2) != 0) {
                        return;
                    }
                }
            }
        }
    }
    local_c0 = 0;
    sub_140981ea0(&local_c8, a2, &local_c0);
    v4 = (struct s_141678b30_34 *)local_c0;
    v5 = local_c8;
    if (((v5 == 0) | (v4 == NULL)) != 0) {
        return;
    }
    v6 = (struct s_141678b30_35 *)VCALL(a2, 82)(a2);
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)a3 == 0) {
        if (v6->f0x6c_16 != 0) {
            v7 = 0;
            do {
                sub_144f4f860(v6->f0x28_64, v6->f0x38_64, v7, local_b8);
                sub_1440a4660(a1->f0x0_64, a1->f0x1d8_32, v7, local_b8);
                v8 = v7 + 1;
                v7 = v8;
            } while (v7 < v6->f0x6c_16);
        }
        v9 = (struct s_141678b30_42 *)a2->f0x28_64;
        if (v9 != NULL) {
            v9->f0x127_8 = v9->f0x127_8 | 0xc;
        }
    }
    v10 = (struct s_141678b30_36 *)a2->f0x20_64;
    v11 = (struct s_141678b30_37 *)sub_144e4c850(v10->f0x58_32, v10->f0x84_8);
    if (v11 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    }
    v12 = v4->f0x38_16;
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_141678b30_40 *)v4->f0x30_64;
    v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
    while (v13->f0x10_32 != v5) {
        if (v14 == 24) {
            return;
        }
        v13 = (void *)v13 + 24;
        v14 = v14 - 24;
    }
    v15 = v13->f0x8_16;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)v13->f0x0_64;
    v17 = (uint32_t)v15 << 3;
    v18 = 0;
    do {
        v19 = v16 + v18;
        if (*(uint8_t *)(v19 + 4) != 1) goto continue_b21;
        v20 = sub_14006bb80(v11->f0x20_64, v11->f0x34_16, *(uint32_u *)v19);
        if ((uint16_t)v20 != 0xffff) {
            v21 = (uint64_t)local_e8 + ((uint64_t)((uint32_t)(int16_t)v20 >> 5) << 2) + 48;
            *(uint32_u *)v21 = *(uint32_u *)v21 | ((uint32_t)1 << ((uint8_t)v20 & 0x1f));
        }
    continue_b21:
        v18 = v18 + 8;
    } while (v17 != v18);
    if ((*(uint32_u *)&local_b8[4] | *(uint32_u *)local_b8) == 0) {
        if (eq1_256(or256(*(v256_u *)&local_b8[40], *(v256_u *)&local_b8[8]), v256(0, 0, 0, 0))) {
            if ((uint8_t)~movemask32x8(v_eq32x8(*(v256_u *)&local_b8[72], v256(0, 0, 0, 0))) == 0) {
                if ((uint8_t)(movemask32x4(v_eq32x4(*(uint128_u *)&local_b8[104], 0)) ^ 0xf) == 0 && *(uint32_u *)&local_b8[120] == 0 && *(uint32_u *)&local_b8[124] == 0) {
                    return;
                }
            }
        }
    }
    v22 = a1->f0x1d4_32;
    if (v22 < 1) {
        return;
    }
    v23 = 0;
    v24 = v22;
    do {
        v25 = *(uint32_u *)(sub_144da1090(a1, v23, local_c4) + 28);
        v26 = (uint16_t)sub_1400b8cd0(v11->f0x20_64, v11->f0x34_16, v6, v25);
        if ((*(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v26 >> 5) << 2) + 48) >> ((uint32_t)(uint16_t)v26 & 0x1f)) & 1) {
            sub_144f43dd0(a1, v23);
            v24 = a1->f0x1d4_32;
        }
        v27 = v23 + 1;
        v23 = v27;
    } while ((int32_t)v23 < v24);
    return;
}

int32_t sub_141678e30(struct s_141678e30_0 *a1, struct s_141678e30_1 *a2, struct s_141678e30_2 *a3)
{
    uint64_t rbx;
    uint16_t v1;
    uint32_t v2, v6, v7;
    struct s_141678e30_32 *v3;
    struct s_141678e30_33 *v4;
    int32_t v5, v8, v9;

    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int16_t)a3->f0x92_16;
    if (v1 <= v2) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0x28_64 + v2) != 1) {
        return 0;
    }
    if (a1->f0x20_16 <= v2) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v2 << 3));
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (struct s_141678e30_33 *)sub_144e258f0(a3);
    if (v4 != NULL && v4->f0x8_64 != 0) {
        sub_141360630(v4);
    }
    v5 = a2->f0x1d4_32;
    v6 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v5 != v3->f0x1d4_32) {
        return v6;
    }
    if (v5 < 1) {
        sub_141678f00(a2, v3);
        return v6;
    }
    v7 = 0;
    v8 = v5;
    do {
        if ((uint8_t)sub_144dacd30(v3, v7) != 0) {
            sub_144f43dd0(a2, v7);
            v8 = v3->f0x1d4_32;
        }
        v9 = v7 + 1;
        v7 = v9;
    } while ((int32_t)v7 < v8);
    sub_141678f00(a2, v3);
    return v6;
}
