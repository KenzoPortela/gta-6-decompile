#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223c090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140113320.h"
#include "americas/src/sub_story/game/task/ai_1422d4130.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int8_t sub_14223c090(struct s_14223c090_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_24[4];
    uint64_t local_20;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0xc28_32;
        if (v2 == 0) {
            v3 = sub_145268520(a1->f0xc19_8);
            v1 = (v3 & 0xffffffffffffff00) | (uint8_t)-(uint8_t)v3;
        } else if (v2 != 2 || a1->f0xc40_64 != 0) {
            v1 = 0;
        } else {
            sub_140113320(a1, local_24, 0);
            sub_1422d4130(a1, &local_20, local_24);
            v4 = *(uint32_u *)&g_14a9b3f50;
            v1 = sub_1452d2920(sub_14501bc50(local_20), 0, 0.5f, v4);
        }
    }
    return (uint8_t)v1 & 1;
}
