#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426cc1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1426b8e70.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"

uint128_t class_146268a40::vf8()
{
    struct s_142785d20_0 *v1;
    uint128_t v2, v4;
    float v3;

    v1 = (struct s_142785d20_0 *)sub_142785c00();
    ((void (*)(FD_ANYARGS))sub_142785d20)(v1, this->f0x134_32,   &v2);
    v3 = as_f32((uint32_t)v2) + (float)(int64_t)(uint64_t)this->f0x94_32;
    v4 = insert128(v2, as_u32(v3), 0, 32);
    if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 >= v3) {
        return v4;
    }
    return sub_144f97ff0(((struct class_146209ce0 *)(this)));
}
