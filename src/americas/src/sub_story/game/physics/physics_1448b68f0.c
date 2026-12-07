#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b68f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/audio/audio_1448b6580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_1448b68f0(struct s_1448b68f0_0 *a1, struct s_1447ad3e0_2 *a2, void *a3, struct s_144e2ac90_0 *a4)
{
    struct s_1448b68f0_32 *v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint64_t local_18;

    local_18 = 0;
    sub_1447ad3e0(a4, &local_18, a2, a3);
    v1 = (struct s_1448b68f0_32 *)local_18;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x0_64;
    }
    v3 = (void *)a1->f0x0_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)v3;
    }
    if (v2 != v4) {
        a1->f0xc_32 = 0;
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        sub_144e2aa90(a1);
        sub_144e2aaa0(a1, v1, 1);
    }
    sub_144e2aa90(&local_18);
    return;
}
