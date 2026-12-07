#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f9c700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/streaming/streaming_141489420.h"
#include "americas/src/sub_story/game/audio/audio_14246a7a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

void sub_141f9c700(struct class_146273850 *a1, struct s_140113ab0_1 *a2)
{
    struct s_141f9c700_32 *v1;
    struct s_140493a30_0 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_268[80];

    v1 = (struct s_141f9c700_32 *)sub_1408866d0(a1);
    if (v1 == NULL) {
        return;
    }
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
            v2 = (struct s_140493a30_0 *)sub_145245780(((struct class_14626b050 *)(a1)));
            if ((uint8_t)sub_1414895b0(a2, v2) != 0) {
                v3 = sub_1410a9b10(v2);
                sub_14246aa90(((struct class_1466e56c0 *)(local_268)), (uint32_t)v3, v2);
                v4 = *(uint64_u *)&g_146df5b88;
                v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                *(uint64_u *)&g_146df5b88 = v5;
                *(uint32_u *)&local_268[76] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.022888184f) + 750;
                sub_140365c60(((struct s_14019a870_32 *)(local_268)));
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_268))->dtor();
            }
        }
    }
    return;
}
