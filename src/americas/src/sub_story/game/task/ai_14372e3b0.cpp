#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372e3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_14372e320.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int8_t class_1464efc10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372e3b0_32 *v1;
    struct s_14372e3b0_33 *v2;
    uint32_t v3;
    struct s_14372e3b0_34 *v4;
    uint64_t v5, v7;
    struct s_1451d0260_0 *v6;
    struct s_14372e3b0_35 *v8;
    struct s_14372e3b0_36 *v9;

    v1 = (struct s_14372e3b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_14372e3b0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v3) == 0) {
        return 0;
    }
    v4 = (struct s_14372e3b0_34 *)sub_144fc0920(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_140113b30(v4->f0x14_32, ((void *)(v4->f0x18_64)))));
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_1451d0260_0 *)sub_145311f50(v2->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((uint64_t)(sub_1451d0260(v6, ((void *)(v5)))));
    if (v7 != 0) {
        v8 = ((struct s_140006c10_32 *)(*(ptr_u *)v7));
        if (v8 != NULL) {
            v9 = (struct s_14372e3b0_36 *)sub_144ed0b20(v8->f0xc_32);
            if (v9 != NULL) {
                return (v9->f0x5c_8 & 2) >> 1;
            }
        }
    }
    return 0;
}
