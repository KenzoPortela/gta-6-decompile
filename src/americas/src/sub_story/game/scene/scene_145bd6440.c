#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd6440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/scene/scene_1431a8110.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t sub_145bd6440(struct s_145bd6470_0 *a1, struct s_145bd6440_1 *a2)
{
    sub_145bd6470(a1, a2->f0x8_64);
    return sub_145402560((void *)a1 + 1464);
}

void sub_145bd6470(struct s_145bd6470_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    struct s_141c80a00_0 *v4;
    uint32_t local_40;
    uint32_t local_3c;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = sub_145073c10();
    if ((uint8_t)sub_144e6be10(v1) == 0) {
        return;
    }
    sub_1403c6660(a2, &local_3c);
    if (local_3c == 0) {
        return;
    }
    sub_1403c6660(a2, &local_40);
    ((int8_t (*)(FD_ANYARGS))sub_1431a8110)(a2,   &v2);
    ((int8_t (*)(FD_ANYARGS))sub_1403c6620)(a2,   &v3);
    v4 = (struct s_141c80a00_0 *)sub_140d9b720(sub_145073c10());
    if (v4 == NULL) {
        v4 = (struct s_141c80a00_0 *)sub_1406becf0();
        v3 = v2;
    }
    if (sub_14197e4a0(a1->f0x930_64) == 0) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * *(float_u *)&g_14a4a0174), 0, 32);
    }
    if (v4 != NULL && as_f32((uint32_t)v3) > 1e-6f) {
        sub_14030a660(v4, local_40, v3, 2, 0);
    }
    return;
}
