#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145509970.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412a95f0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9610.h"
#include "americas/src/sub_story/game/audio/audio_1412a9630.h"
#include "americas/src/sub_story/game/audio/audio_1412a9660.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_145509970(struct s_145509970_0 *a1)
{
    uint32_t v1;
    struct s_145509970_32 *v2;
    uint64_t v3;
    void *v4;
    struct s_145509970_33 *v5, *v6;
    uint8_t v7;
    struct s_1404a7a60_0 *v8;
    uint8_t local_3b8[696];
    uint8_t local_3e[24];

    if (a1->f0x2018_64 == 0) {
        return;
    }
    v1 = a1->f0x2038_32;
    if (v1 == 4) {
        v2 = (struct s_145509970_32 *)sub_144da31b0((void *)a1 + 8224);
        if (v2 != NULL) {
            if (v2->f0x1ec_32 != 3) {
                return;
            }
            sub_1412a95f0(a1, 5);
            sub_1409519a0(v2, 1, 0x7585d45d);
            sub_1412a9630(a1); return;
        }
        sub_1412a9630(a1);
        v3 = 2;
    } else {
        if (v1 == 3) {
            v4 = (void *)a1 + 8224;
            if (sub_144da31b0(v4) == 0) {
                v5 = (struct s_145509970_33 *)a1->f0x2030_64;
                if (v5 != NULL) {
                    if ((uint8_t)sub_1412a9610(v5->f0x10_64, v5->f0x1c_32) == 0) {
                        v6 = (struct s_145509970_33 *)a1->f0x2030_64;
                        if ((uint8_t)sub_1452b2e40(v6->f0x10_64, v6->f0x1c_32) == 0) goto L_b13;
                        sub_1452b3070(local_3b8);
                        v7 = *(uint8_t *)&g_146d82750;
                        *(uint64_u *)&local_3b8[688] = *(uint64_u *)(a1->f0x2030_64 + 16);
                        *(uint8_t *)&local_3e[23] = v7;
                        sub_140f29110(&g_14aaec160, a1->f0x2028_64, v4, local_3b8);
                        sub_144de1380(local_3e);
                        goto L_b13;
                    }
                }
                sub_1412a9630(a1);
                sub_1412a96b0(a1);
            }
        L_b13:
            v8 = (struct s_1404a7a60_0 *)sub_144da31b0(v4);
            if (v8 == NULL) {
                return;
            }
            sub_1412a9660(v8, a1->f0x2018_64);
            if ((uint32_t)sub_1408404b0(v8, *(uint64_u *)(a1->f0x2030_64 + 16), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 1) {
                return;
            }
            sub_1412a95f0(a1, 4);
            ((uint64_t (*)(FD_ANYARGS))sub_1404a7a60)(v8, 4);
            return;
        }
        if (v1 != 2) {
            return;
        }
        if ((uint8_t)sub_1412a96b0(a1) == 0) {
            return;
        }
        v3 = 3;
    }
    sub_1412a95f0(a1, v3); return;
}
