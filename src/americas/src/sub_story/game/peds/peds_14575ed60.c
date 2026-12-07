#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14575ed60(struct s_14575ed60_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_14575ed60_33 *v1;
    struct s_14575ed60_34 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint64_t v6;
    struct s_14575ed60_35 *v7;
    bool v8;
    struct s_14575ed60_36 *v9;
    struct s_14167d380_1 *v10;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (struct s_14575ed60_33 *)a1->f0xd0_64;
    local_60 = (uint64_t)a4;
    local_61 = a3;
    v2 = (struct s_14575ed60_34 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = a7 ^ 1;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v2->f0x8_64;
            if (v4 >= (uint32_t)sub_144db6280(v6)) {
                return v5;
            }
            if (a2 == 0 && v4 == (uint32_t)(int8_t)a1->f0x0_8) goto continue_b13;
            v7 = (struct s_14575ed60_35 *)sub_1451eddb0(v6, v4);
            v8 = v7 == NULL;
            if (!v8 && local_60 != 0 && (v7->f0x20_32 & 0x1000) != 0) {
                if ((uint8_t)sub_144e725b0(*(uint32_u *)(local_60 + 156)) != 0) goto L_14575ee1b;
            }
            if (a5 == 0) {
                v9 = (struct s_14575ed60_36 *)sub_145305110(v6, v4);
                if (v9 != NULL && (v9->f0x31_8 & 8) != 0) goto continue_b13;
            }
            if ((v8 | a8) == 0 && (v7->f0x1f_8 & 0x22) != 0) goto continue_b13;
        L_14575ee1b:
            v10 = (struct s_14167d380_1 *)sub_144db6390(a1, v4);
            if (((v10 != NULL) | v3) == 0) {
                v10 = (struct s_14167d380_1 *)sub_14506c510(a1, v4);
                if ((uint64_t)v10 == local_60) {
                    v5 = v5 + 1;
                    goto continue_b13;
                }
            }
            if (v10 != NULL) {
                if (local_60 == 0) goto continue_b13;
                if (local_61 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint64_u *)&local_58[16] = 0;
                        *(uint128_t *)local_58 = 0;
                    }
                    if ((uint8_t)sub_14167d380(local_60, v10, local_58) != 0) {
                        v5 = v5 + 1;
                        goto continue_b13;
                    }
                }
                if (a6 != 0) {
                    v5 = v5 + (uint8_t)sub_144fe0a80(local_60, v10);
                }
            } else {
                v5 = v5 + 1;
            }
        continue_b13:
            v4 = v4 + 1;
        }
    }
    return 0;
}
