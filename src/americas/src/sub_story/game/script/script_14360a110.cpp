#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14360a110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140312370.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/script/script_14196e1b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"

void *class_146478180::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1450e1b40_0 *v1;
    struct s_14360a110_32 *v2;
    uint32_t v3;
    struct s_14360a110_33 *v4;

    v1 = (struct s_1450e1b40_0 *)sub_144e6ea00(a3, 0);
    v2 = (struct s_14360a110_32 *)sub_144e6ea20(a3, 1);
    if (((v2 == NULL) | (v1 == NULL)) == 0 && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
        v3 = this->f0x8_32;
        v4 = (struct s_14360a110_33 *)sub_1450e1b40(v1, v2, v3);
        if (v4 != NULL) {
            sub_141844080(((struct s_1404ae1e0_32 *)(v4->f0x10_64)), a2, v3);
            return a2;
        }
    }
    *(uint32_u *)a2 = 0x8451f94f;
    return a2;
}
