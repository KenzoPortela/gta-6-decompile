#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bb35c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/scene/scene_140a78f00.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

uint64_t sub_143bb35c0(struct s_143bb35c0_0 *a1, struct s_143bb35c0_1 *a2)
{
    struct s_143bb35c0_32 *v1;
    uint128_t v2;

    v1 = (struct s_143bb35c0_32 *)sub_144dd1230(a2->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 1) != 0) {
        v2 = ((uint128_t (*)(FD_ANYARGS))sub_140a78f00)(a2,   &v1);
        a1->f0x4_32 = v2;
        a1->f0xc_32 = 0;
    }
    return (uint64_t)v1;
}
