#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223c120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140113320.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/task/ai_1422d4130.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/text/text_145268520.h"

int8_t sub_14223c120(struct s_14223c120_0 *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint8_t local_24[4];
    uint64_t local_20;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0xc28_32;
        if (v2 != 1) {
            if (v2 != 2 || a1->f0xc40_64 != 0) {
                v1 = 0;
            } else {
                sub_140113320(a1, local_24, 0);
                sub_1422d4130(a1, &local_20, local_24);
                v3 = *(uint32_u *)&g_14a9b3f50;
                v1 = sub_140763780(sub_14501bc50(local_20), 0, 0.5f, v3);
            }
        } else {
            v4 = sub_145268520(a1->f0xc19_8);
            v1 = (v4 & 0xffffffffffffff00) | (uint8_t)-(uint8_t)v4;
        }
    }
    return (uint8_t)v1 & 1;
}
