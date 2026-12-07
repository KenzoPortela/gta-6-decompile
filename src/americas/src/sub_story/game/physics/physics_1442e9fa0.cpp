#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442e9fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cd0.h"
#include "americas/src/sub_story/game/network/network_1442e9f60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465cae30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1442e9fa0_32 *v1;
    struct s_1442e9fa0_33 *v2;
    uint32_t v3;
    float v4;
    uint64_t v5;

    v1 = (struct s_1442e9fa0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442e9fa0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x6ed0_f32;
        if (v4 > 2.0f) {
            v5 = 19;
        } else if (v4 > 1.0f) {
            v5 = 18;
        } else {
            v5 = (uint64_t)(v4 > 0.0f) | 0x10;
        }
        v3 = *(uint8_t *)(((char *)((void *)this)) + v5);
    }
    return v3;
}
