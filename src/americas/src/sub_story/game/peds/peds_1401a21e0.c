#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a21e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2230.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_1401a21e0(void)
{
    return sub_1401a21f0();
}

int8_t sub_1401a21f0(void)
{
    struct s_1401a21f0_32 *v1;
    struct s_1401a21f0_33 *v2;

    if ((uint8_t)sub_1401a2230() != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            v2 = (struct s_1401a21f0_33 *)sub_144eda700(v1->f0x9c_32);
            if (v2 != NULL) {
                return v2->f0xf864_8 == 0;
            }
        }
    }
    return 0;
}
