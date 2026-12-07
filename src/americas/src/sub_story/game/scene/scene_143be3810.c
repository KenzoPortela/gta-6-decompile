#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143be3810.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

void sub_143be3810(uint64_t a1, void *a2)
{
    uint128_t v1;
    struct s_144e43940_1 *v2;
    uint64_t local_40;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if ((uint8_t)sub_140299090(v2) != 0) {
        local_38 = v1;
        sub_144e43930(v2, &local_40);
        sub_1417081a0(v2, local_40, &local_38);
    }
    return;
}
