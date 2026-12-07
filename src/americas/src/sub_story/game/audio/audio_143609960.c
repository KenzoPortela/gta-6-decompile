#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143609960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce46e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/audio/audio_143609ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_146479c70__vf1(uint64_t a1, void *a2, struct s_143609960_2 *a3)
{
    struct s_143609960_33 *v1;
    uint32_t v2, v5, v6, v8;
    void *v3, *v7;
    struct s_143609960_34 *v4;

    v1 = (struct s_143609960_33 *)sub_144f96a30(a3->f0x88_64);
    if (v1 == NULL) {
        v2 = 0x8451f94f;
    } else {
        v3 = *(ptr_u *)&g_149fefb28;
        if (v3 == NULL) {
            if (*(int32_u *)&g_149fefb20 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                v4 = (struct s_143609960_34 *)&g_149fefb10;
            } else {
                sub_1455db8cc(&g_149fefb20);
                if (*(uint32_u *)&g_149fefb20 != -1) {
                    v4 = (struct s_143609960_34 *)&g_149fefb10;
                } else {
                    *(uint128_u *)&g_149fefb10 = 0;
                    atexit(sub_143609ac0);
                    sub_1455db934(&g_149fefb20);
                    v4 = (struct s_143609960_34 *)&g_149fefb10;
                }
            }
        } else {
            v4 = v3 + 16;
        }
        v5 = v1->f0x54_32;
        v6 = (uint32_t)sub_140ce4730(v1, v5);
        if (v4->f0x4_32 <= v6) {
            v2 = 0xe4df46d5;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        for (;;) {
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v6 << 2));
            if (((v7 == NULL) | (v8 == 0)) == 0) break;
            sub_140ce4750(v1, v5);
            if (v4->f0x4_32 <= v6) {
                v2 = 0xe4df46d5;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
        v2 = *(uint32_u *)(*(uint64_u *)(v7 + v8 + 16) + 8);
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
