#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec250.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/task/ai_144bec380.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_144bec250(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_144bec250_32 *v1;
    struct s_140dd2cf0_0 *v2;
    struct s_1428558c0_0 *v3;
    uint128_t v4;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[32];

    local_a8 = a2;
    local_b8 = 0;
    local_68 = *(uint128_u *)a1;
    v1 = (struct s_144bec250_32 *)sub_140445600(&local_68);
    if (v1 == NULL) {
        v2 = (struct s_140dd2cf0_0 *)sub_144bec380(&local_b8, a3);
        return (uint64_t)v2;
    }
    v3 = (struct s_1428558c0_0 *)v1->f0x38_64;
    if (v3 == NULL) {
        v2 = (struct s_140dd2cf0_0 *)sub_144bec380(&local_b8, a3);
        return (uint64_t)v2;
    }
    sub_14192d3c0(local_a0, &local_a8, a3);
    if (sub_144fdec90(v1->f0x38_64) == 0) {
        *(uint8_t *)&local_48[8] = 0;
        *(uint64_u *)local_48 = 0;
        *(uint128_u *)&local_48[16] = 0;
        sub_14192d780(local_48, local_88);
        sub_1428558c0(v3, local_48);
        sub_140d95680(local_48);
    }
    local_58 = *(uint128_u *)a1;
    sub_1416c3ec0(local_48, &local_58);
    v4 = *(uint128_t *)local_48;
    local_b8 = v4;
    if (v4 != 0) {
        sub_141f7b090(local_88, &local_b8);
    }
    v2 = *(ptr_u *)&local_a0[16];
    sub_140d95680(local_88);
    if (*(uint64_u *)local_a0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_a0[8]);
    }
    return (uint64_t)v2;
}
