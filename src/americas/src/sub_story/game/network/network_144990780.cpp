#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_143ced2b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"

void class_146542a80::vf3(struct s_140210fd0_1 *a2, struct s_140741e30_0 *a3)
{
    struct s_144990780_32 *v1;
    struct s_144990780_33 *v2;
    struct s_14534af80_0 *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144990780_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a2->f0x8_64)));
    if (v1 != NULL) {
        v2 = (struct s_144990780_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14534af80_0 *)v2->f0x1eb0_64;
            if (v3 != NULL) {
                local_28 = 0;
                local_30 = 0;
                local_38 = 0;
                sub_14534af80(v3, this->f0x28_32, 0, &local_28, ((uint64_t)(&local_30)), ((uint64_t)(&local_38)));
                sub_140741e30(a3, ((struct s_14006aff0_33 *)(local_28)), ((struct s_140001550_33 *)(local_30)));
            }
        }
    }
    return;
}
