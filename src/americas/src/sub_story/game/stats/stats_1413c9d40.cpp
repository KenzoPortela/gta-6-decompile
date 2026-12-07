#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

int8_t class_146683f10::vf2()
{
    struct s_1413c9d40_32 *v1;
    uint8_t v2;
    struct s_1413c9d40_33 *v3;
    struct s_1413c9d40_34 *v4;

    v1 = (struct s_1413c9d40_32 *)this->f0x28_64;
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_1413c9d40_33 *)v1->f0x40_64;
        if (v3 != NULL) {
            v4 = (struct s_1413c9d40_34 *)v3->f0xf0_64;
            if (v4 != NULL) {
                v2 = (v4->f0x7_8 & 0x30) == 0;
            }
        }
    }
    return v2;
}
