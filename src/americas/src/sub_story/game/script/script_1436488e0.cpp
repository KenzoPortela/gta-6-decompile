#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1436488e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/script/script_1436488b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1464839d0::vf1(struct s_14002dec0_36 *a2, struct s_1436488e0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14027f120_0 *v3;
    float v5;
    uint32_t local_1c;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    if (sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(((char *)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), 0))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v2)));
        v4 = this->f0x8_32;
        local_1c = 0;
        if ((uint8_t)sub_14027f120(v3, v4 | 0x100000000, &local_1c) != 0) {
            v5 = as_f32(local_1c);
            if (!(0.0f > v5)) {
                a3->f0x0_f32 = v5;
                a3->f0x18_32 = 0x1000000;
            }
        }
    }
    return 0;
}
