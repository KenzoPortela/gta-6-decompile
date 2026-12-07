#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b464a0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"

struct s_141b463f0_1 *sub_141b463f0(struct s_141b463f0_0 *a1, struct s_141b463f0_1 *a2)
{
    struct s_14530e230_0 *v1;
    uint128_t v2, v3;
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14530e230_0 *)a1->f0x70_64;
    local_48 = a1->f0x108_64;
    sub_14530e230(v1, &local_48, local_60);
    v2 = sub_14530ec80(a1->f0x34_32, *(uint32_u *)&local_60[4]);
    v3 = sub_14530ec80(a1->f0x30_32, *(uint32_u *)local_60);
    sub_141b464a0(a1, a2);
    local_58 = v_fsub32x4((uint128_t)a2->f0x0_64, v_shuffle32x4(v3, v2, 0, 4, 2, 3));
    sub_140b45710(a2, &local_58);
    return a2;
}
