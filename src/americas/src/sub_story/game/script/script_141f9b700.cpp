#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b700.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140c96fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t class_146281cb0::vf54(struct s_141f9b700_1 *a2)
{
    struct s_141f9b700_33 *v1;
    struct s_141f9b700_34 *v2;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        return sub_140c96fa0(__noarg, ((struct s_1400016d0_33 *)(a2)));
    }
    v1 = (struct s_141f9b700_33 *)sub_1408866d0(this);
    if (v1 == NULL) {
        return sub_140c96fa0(__noarg, ((struct s_1400016d0_33 *)(a2)));
    }
    v2 = (struct s_141f9b700_34 *)v1->f0x20_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0 && v2->f0x1c8_32 == 0) {
            return 0;
        }
    }
    return sub_140c96fa0(__noarg, ((struct s_1400016d0_33 *)(a2)));
}
