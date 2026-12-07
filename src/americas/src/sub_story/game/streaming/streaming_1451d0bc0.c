#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0df0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_1451d0bc0(struct s_1451d0bc0_0 *a1)
{
    uint32_t v1, v10;
    struct s_1451d0bc0_32 *v2;
    struct s_140577ab0_1 *v3;
    struct s_1451d0bc0_33 *v4;
    struct s_1451d0bc0_35 *v5;
    struct s_1451d0bc0_36 *v6;
    void *v7;
    uint64_t v8;
    struct s_1451d0bc0_34 *v9;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab56e38;
        v3 = (struct s_140577ab0_1 *)sub_1451d0d80(a1, 1);
        if (v3 == NULL) {
            v3 = (struct s_140577ab0_1 *)sub_1451d0d80(a1, 0);
            if (v3 == NULL) {
                v1 = 0;
                goto L_b3;
            }
        }
        if ((uint8_t)sub_1450e1330(v3, 243) == 0) {
            v1 = 0;
        } else if ((uint8_t)sub_1405777f0(v2->f0x9c_32, v3) != 0) {
            v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 6;
        } else {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_38);
            v1 = (uint8_t)sub_145289370(local_38, 23) != 0 ? (uint32_t)0 : 6;
        }
    L_b3:
        v4 = (struct s_1451d0bc0_33 *)sub_144fa4a90(a1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1451d0bc0_35 *)sub_145310cd0(v4->f0x8_64);
            if (v5 != NULL) {
                v6 = (struct s_1451d0bc0_36 *)sub_144eaa5a0(v5->f0x9c_32);
                if (v6 != NULL) {
                    v7 = (void *)v6->f0x28_64;
                    if (v7 != NULL) {
                        if ((uint8_t)sub_1450e1330(v7, 213) == 0) {
                            if ((uint8_t)sub_1450e1330(v7, 231) == 0) goto L_1451d0d3d;
                        }
                        v1 = 0;
                        goto L_b4;
                    }
                L_1451d0d3d:
                    if (v2 == NULL) {
                        v1 = ((uint64_t)v7 & 0xffffffffffffff00) | 3;
                    } else {
                        v8 = sub_140d15540(v4, v2->f0x9c_32);
                        v1 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 + 3);
                    }
                }
            }
        }
    L_b4:
        v9 = (struct s_1451d0bc0_34 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (v9 != NULL) {
            v10 = v9->f0x74_32;
            v1 = (uint8_t)v10 != 0 ? v10 : (uint32_t)(uint8_t)v1;
        }
        if ((uint8_t)v1 != 4 && (uint8_t)v1 != 7) {
            v1 = (uint8_t)sub_1451d0df0(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1 ? (uint64_t)a1 : 0, 0) != 0 ? 5 : (uint32_t)(uint8_t)v1;
        }
    }
    return v1;
}
