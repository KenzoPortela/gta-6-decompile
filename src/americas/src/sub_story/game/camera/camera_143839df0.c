#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143839df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_143d673d0.h"
#include "americas/src/sub_story/game/text/text_143d675f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_143839df0(struct s_143839df0_0 *a1)
{
    uint32_t v1;
    struct s_143839df0_32 *v2;
    struct s_143839df0_33 *v3;

    if (a1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_143d675f0(a1, 0) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_143839df0_32 *)sub_144fe39f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_143839df0_33 *)sub_1408a3b20(v2->f0x88_64, 575);
        if (v3 != NULL) {
            sub_140271460(sub_144da0df0(v1), 0);
            sub_143d673d0(v2, 2);
            if ((v3->f0xd0_32 & 0x1fc0000) == 0x40000) {
                v3->f0x1a1_8 = 1;
            }
        }
    }
    return;
}
