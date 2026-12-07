#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14372e510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_14372e480.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t class_1464efbb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372e510_32 *v1;
    uint32_t v2;
    struct s_14372e510_33 *v3;
    struct s_14372e510_34 *v4;
    struct s_14372e510_35 *v5;

    v1 = (struct s_14372e510_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v2) != 0) {
        v3 = (struct s_14372e510_33 *)sub_144fc0920(v2);
        if (v3 != NULL) {
            v4 = (struct s_14372e510_34 *)sub_140113b30(v3->f0x14_32, ((void *)(v3->f0x18_64)));
            if (v4 != NULL) {
                v5 = (struct s_14372e510_35 *)sub_144e59150(v4->f0x9c_32);
                return (v5->f0x2b_8 & 8) >> 3;
            }
        }
    }
    return 0;
}
