#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426cba30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/script/script_140886620.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/scene/scene_1426b8ef0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14625fce0::vf55()
{
    struct s_1426cba30_32 *v1;
    struct s_1426cba30_33 *v2;
    struct s_144ef62d0_0 *v3;

    v1 = (struct s_1426cba30_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 != NULL && v1->f0x30_8 == 2) {
        if ((uint8_t)sub_1401140d0(((struct s_14006bfa0_0 *)(v1->f0x20_64)), v1->f0x9c_32) == 0) {
            return 49;
        }
    }
    v2 = (struct s_1426cba30_33 *)sub_140886620(((struct class_1467149b0 *)(this)));
    if (v2 != NULL) {
        v3 = (struct s_144ef62d0_0 *)sub_144e59150(v2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v3, 0) != 0) {
            return 12;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
