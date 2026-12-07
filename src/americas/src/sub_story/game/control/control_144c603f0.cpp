#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c603f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/peds/peds_14398fa30.h"

struct s_140200cf0_0 *class_146706a60::vf42()
{
    struct s_14398fa30_0 *v1;
    struct s_144c603f0_32 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_14398fa30_0 *)sub_1406b08d0(this);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_144c603f0_32 *)this->f0x8_64;
    v3 = v2->f0x40_32;
    v4 = sub_1406b07b0(v2->f0x3c_32, ((struct class_1463cda20 *)(this->f0x48_64)));
    return ((struct s_140200cf0_0 *)(sub_14398fa30(v1, v2->f0x38_32, (uint32_t)v4, v3)));
}
