#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2650.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409aec40(struct s_1409aec40_0 *a1, uint64_t a2)
{
    uint32_t v1, v7, v10, v11, v21, v25, v26, v27, v28, v29;
    uint8_t v2, v4, v8, v20, v30;
    uint64_t v3, v14;
    struct s_1409aec40_34 *v5;
    struct s_1409aec40_35 *v6;
    struct s_1409aec40_36 *v9;
    uint16_t v12;
    uint128_t v13, v18;
    struct s_1409aec40_33 *v15, *v19;
    struct s_1409aec40_37 *v16;
    struct s_1409aec40_38 *v17;
    void *v22;
    int16_t v23;
    struct s_144e3f970_0 *v24;
    uint8_t local_128[48];
    uint8_t local_f8[10];
    uint8_t local_e8[128];

    v1 = a1->f0x64_32;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    v2 = a2;
    v3 = sub_143ae2650(v1);
    v4 = v3;
    v5 = (struct s_1409aec40_34 *)sub_145310cd0(a1->f0x8_64);
    v6 = (struct s_1409aec40_35 *)a1->f0x40_64;
    v7 = v6->f0x34_32;
    if ((v7 & 0x280000) == 0x80000) {
        v8 = 1;
    } else {
        v9 = (struct s_1409aec40_36 *)v5->f0x20_64;
        if (v9 == NULL || (v9->f0x54_8 & 1) == 0) {
            v8 = 0;
        } else {
            v8 = 1;
        }
    }
    if ((v5->f0x34_8 & 1) == 0) {
        v10 = 0xffffffff;
        v11 = 0;
    } else {
        v12 = v6->f0xea_16;
        *(uint8_t *)&local_128[47] = v3;
        __unknown("unlifted vcvtph2ps",   v12,   &v13);
        if (0.0f > as_f32((uint32_t)v13)) {
            v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v14 = v6->f0x18_64;
        *(uint8_t *)&local_128[46] = !(0.005f > as_f32((uint32_t)v13));
        v15 = (struct s_1409aec40_33 *)sub_145365270(v14);
        if (v15 != NULL) {
            v16 = (struct s_1409aec40_37 *)sub_1454aa3e0(v15->f0x2c_32);
            if (v16 != NULL) {
                v17 = (struct s_1409aec40_38 *)v16->f0x20_64;
                if (v17 != NULL) {
                    v8 = (v17->f0x54_8 & 1) == 0 ? (uint32_t)v8 : 1;
                }
            }
            __unknown("unlifted vcvtph2ps",   v15->f0xea_16,   &v18);
            if (0.0f > as_f32((uint32_t)v18)) {
                v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (!(0.005f > as_f32((uint32_t)v18)) || (v15->f0x36_8 & 0x40) != 0) {
                v19 = (struct s_1409aec40_33 *)sub_144e258f0(v5);
                if (v19 == NULL) {
                    v10 = 0xffffffff;
                    v11 = 0;
                    v4 = *(uint8_t *)&local_128[47];
                    goto L_b35;
                }
                v20 = 1;
                goto L_b21;
            }
            v4 = (uint8_t)(uint64_t)v15;
        }
        v21 = (v7 >> 22) & 1;
        v20 = (uint8_t)v21 | *(uint8_t *)&local_128[46];
        v19 = (struct s_1409aec40_33 *)sub_144e258f0(v5);
        if (v19 != NULL) {
        L_b21:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint8_t *)&local_128[46] = a2;
            if (*(uint64_u *)(*(uint64_u *)v22 + 5192) == 0) {
                *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            }
            sub_140981bd0(local_e8, v5);
            v23 = *(uint16_u *)(v19->f0x1a8_64 + 52);
            if (v23 >= 1) {
                v24 = (struct s_144e3f970_0 *)v19->f0x170_64;
                v25 = 0;
                do {
                    if ((uint8_t)sub_144e3f970(v24, (uint16_t)v25) == 0) goto continue_b29;
                    if ((*(uint32_u *)(local_128 + ((uint64_t)(v25 >> 5) << 2) + 64) >> (v25 & 0x1f)) & 1) goto continue_b29;
                    v2 = *(uint8_t *)&local_128[46];
                    v10 = 0xffffffff;
                    v11 = 0;
                    v4 = *(uint8_t *)&local_128[47];
                    goto L_b35;
                continue_b29:
                    v26 = v25 + 1;
                    v25 = v26;
                } while ((uint32_t)v23 != v25);
                v19 = (struct s_1409aec40_33 *)(uint64_t)v26;
            }
            v4 = (uint8_t)(uint64_t)v19;
            v2 = *(uint8_t *)&local_128[46];
        }
        v4 = *(uint8_t *)&local_128[47];
        if (v20 != 0) {
            v10 = 0xffffffff;
            v11 = 0;
        } else {
            v10 = 0;
            v11 = -(uint32_t)(v8 ^ 1);
        }
    }
L_b35:
    v27 = a1->f0x64_32;
    v28 = v27 & 0x80;
    v29 = ((v11 ^ v27) & 0x20) ^ ((v27 & 0xffffffbf) | (uint8_t)(v8 << 6)) ^ (((v10 ^ v27) & 0x10) | v28);
    a1->f0x64_32 = v29;
    v30 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_143ae2650)(v29, (uint8_t)v28);
    if (((v4 == v30) & (v2 ^ 1)) == 0) {
        *(ptr_u *)local_f8 = a1;
        *(uint8_t *)&local_f8[8] = v2;
        *(ptr_u *)local_e8 = local_f8;
        *(ptr_u *)&local_e8[8] = (void *)sub_143ae2670;
        *(uint8_t *)&local_f8[9] = v30;
        *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        sub_1402e5b80(6, local_e8);
    }
    return;
}
