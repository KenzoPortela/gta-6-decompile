#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d72d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

float class_146533ce0__vf7(uint64_t a1, struct s_1406d72d0_1 *a2)
{
    struct s_1406d72d0_32 *v1;
    uint32_t v2;
    struct s_1406d72d0_33 *v3;

    v1 = (struct s_1406d72d0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1406d72d0_33 *)sub_144edc640(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_1406d7320(v3->f0x30_32) * 0.001f);
        }
    }
    return as_f32(v2);
}
