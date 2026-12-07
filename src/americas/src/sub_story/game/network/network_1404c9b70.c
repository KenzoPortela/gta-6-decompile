#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404c9b70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_1404c9cf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1404c9b70(struct s_1404c9b70_0 *a1, uint32_t a2)
{
    struct s_1404c9b70_32 *v1;
    struct s_1404c9b70_33 *v2;
    uint32_t v3;

    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    if (sub_144e24670(a2) == 0) {
        return;
    }
    v1 = (struct s_1404c9b70_32 *)sub_144eb3640(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1404c9b70_33 *)sub_144dc3fb0(v1->f0x3e08_32);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_1404c9cf0(v3) != 0) {
            a1->f0x0_64 = sub_144eb3750(v3);
            a1->f0x8_64 = (uint64_t)v2;
        }
    }
    return;
}
