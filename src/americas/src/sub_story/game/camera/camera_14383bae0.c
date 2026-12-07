#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383bae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e020.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_142d51ed0.h"
#include "americas/src/sub_story/game/camera/camera_14383bc00.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_14383bae0(struct s_14383bae0_0 *a1, struct s_14383bae0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14383bae0_32 *v2;
    struct s_1439a7a00_0 *v3;
    uint64_t v4, v6;
    uint8_t v5;
    struct s_142d51f10_1 *v7;
    uint8_t local_60[24];
    uint8_t local_48[32];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            v3 = (struct s_1439a7a00_0 *)sub_1407ba8d0(v1);
            if (v3 != NULL) {
                sub_1439a7a60(v3, local_60, v2->f0x9c_32);
                if ((uint8_t)sub_140006170(*(uint32_u *)local_60) != 0) {
                    sub_1439a7a00(v3, v2);
                }
            }
        }
    } else {
        v4 = sub_144eb3780(a2->f0x9c_32);
        if (v4 == 0) {
            return;
        }
        v5 = 1;
        v6 = v4 + 64;
        if (sub_145234970(a2, 1, 0) != (uint64_t)a1) {
            v5 = ((uint32_t)sub_14096c700(a2) == a3) & (a3 != -1);
        }
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)&local_48[8] = (void *)sub_14383bc00;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)&local_60[8] = a2;
        *(uint64_u *)&local_60[16] = v6;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v7 = (struct s_142d51f10_1 *)sub_14109e020(a1, local_48);
        if (v7 != NULL) {
            sub_142d51ed0(a1, a2, v7, v5);
        }
    }
    return;
}
