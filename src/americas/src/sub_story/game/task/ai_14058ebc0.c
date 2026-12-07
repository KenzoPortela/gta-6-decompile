#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14058ebc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_141ff0bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_14058ebc0(struct class_1461f5dd0 *a1)
{
    struct s_14058ebc0_33 *v1;
    uint32_t v2;
    struct s_141ff0bb0_0 *v3;
    struct s_14058ebc0_34 *v4;

    v1 = (struct s_14058ebc0_33 *)sub_140d6b730(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0);
    if (v1 == NULL) {
        v2 = 1;
        sub_145309ff0(a1, v2); return;
    }
    v3 = (struct s_141ff0bb0_0 *)sub_140a09cc0(v1->f0x138_64, v1->f0x140_16);
    if (v3 == NULL) {
        v4 = (struct s_14058ebc0_34 *)v1->f0x3f0_64;
        if (v4 != NULL && (v4->f0x3a_8 & 8) != 0) {
            return;
        }
        v2 = 1;
    } else if ((uint8_t)sub_14306b660(v1) == 0) {
        v2 = 1;
    } else {
        a1->f0x3c_8 = a1->f0x3c_8 | 0x80;
        sub_141ff0bb0(v3, 0.5f, 0);
        v2 = 6;
    }
    sub_145309ff0(a1, v2); return;
}
