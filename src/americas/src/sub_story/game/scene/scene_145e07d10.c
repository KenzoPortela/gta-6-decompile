#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e07d10.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_1409749c0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"

int8_t class_1465d6ad0__vf4(uint64_t a1, struct s_145e07d10_1 *a2)
{
    struct s_145e07d10_32 *v1;
    uint8_t v2;
    struct s_145e07d10_33 *v3;
    uint64_t local_10;

    v1 = (struct s_145e07d10_32 *)sub_140a7bac0(a2->f0x90_64);
    if (v1 == NULL) {
        local_10 = 0;
        if ((uint8_t)sub_1409749c0(a2, &local_10) == 0) {
            v2 = 0;
        } else {
            v3 = (struct s_145e07d10_33 *)local_10;
            v2 = (v3->f0x350_8 & 3) != 0;
        }
    } else {
        v2 = (v1->f0x88_8 & 8) >> 3;
    }
    return v2;
}
