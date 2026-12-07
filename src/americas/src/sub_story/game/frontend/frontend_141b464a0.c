#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b464a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"

struct s_144f21c60_0 *sub_141b464a0(struct s_141b464a0_0 *a1, struct s_144f21c60_0 *a2)
{
    struct s_14530e230_0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_14530e230_0 *)a1->f0x70_64;
    local_48 = a1->f0x108_64;
    sub_14530e230(v1, &local_48, &local_80);
    v2 = local_80;
    local_58 = v2;
    sub_14530e9a0(a1, local_38, &local_58);
    v3 = *(uint64_u *)local_38;
    local_78 = *(uint64_u *)&local_38[8];
    local_68 = v3;
    return (struct s_144f21c60_0 *)sub_141b46550(a1, a2, &local_68, &local_78, (uint32_t)v2, (uint32_t)(v2 >> 32));
}

struct s_144f21c60_0 *sub_141b46550(struct s_1407bcd70_0 *a1, struct s_144f21c60_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = a6;
    v3 = sub_1407bcd70(a1, a5);
    v4 = sub_1407bcdd0(a1, v2);
    local_58 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 4, 2, 3), *(uint128_u *)a4);
    sub_1405c6460(local_70, &local_58);
    local_68 = v1;
    return (struct s_144f21c60_0 *)sub_144f21c60(a2, &local_68, local_70);
}
