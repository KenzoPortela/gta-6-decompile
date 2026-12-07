#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14522cf00.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

float sub_14522cf00(uint32_t a1, float a2)
{
    struct s_14522cf00_32 *v1;
    uint32_t v2;
    struct s_14522cf70_0 *v3;
    float v4;
    uint128_t v5;

    v1 = (struct s_14522cf00_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14522cf70_0 *)sub_144e726b0(a1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(float_u *)(v1->f0x928_64 + 40);
            ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v3,   &v5);
            v2 = as_u32(v4 * a2 / as_f32((uint32_t)v5) - v4);
        }
    }
    return as_f32(v2);
}
