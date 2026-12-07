#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140681ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a21e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2230.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_140681ff0(void)
{
    return sub_140682000();
}

int8_t sub_140682000(void)
{
    struct s_140682000_32 *v1;
    struct s_140682000_33 *v2;

    if ((uint8_t)sub_1401a2230() != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            v2 = (struct s_140682000_33 *)sub_144eda700(v1->f0x9c_32);
            if (v2 != NULL) {
                return v2->f0xf864_8 == 1;
            }
        }
    }
    return 0;
}
