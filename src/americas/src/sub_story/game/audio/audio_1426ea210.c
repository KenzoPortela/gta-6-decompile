#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426ea210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

void class_146213c70__vf56(uint64_t a1, struct class_1463b7370 *a2, void *a3, struct s_1426ea210_3 *a4)
{
    struct s_144ef62d0_0 *v1;

    if (a4 != NULL) {
        v1 = (struct s_144ef62d0_0 *)sub_144e59150(a4->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v1, 0) != 0) {
            a2->f0xe3_8 = a2->f0xe3_8 | 2;
            *(uint32_u *)a3 = 2;
            return;
        }
    }
    a2->f0xe3_8 = a2->f0xe3_8 & 0xfd;
    *(uint32_u *)a3 = 2;
    return;
}
