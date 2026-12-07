#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444834a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int32_t sub_1444834a0(struct s_1444834a0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144feb630_0 *v2;
    uint64_t v3;
    struct s_1444834a0_32 *v4;
    struct s_1444834a0_33 *v5;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_144feb630_0 *)sub_144e23bb0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144feb630(v2, 0);
        if ((uint16_t)v3 != 0) {
            v4 = *(ptr_u *)&g_14ab83d78;
            v5 = (struct s_1444834a0_33 *)sub_144f1ba00(v4->f0xc_32, v4->f0x10_64, (uint16_t)v3);
            if (v5 != NULL) {
                v1 = (rbx & 0xffffffffffffff00) | ((v5->f0x34_8 & 0x20) >> 5);
            }
        }
    }
    return v1;
}
