#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145588810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int8_t sub_145588810(struct s_145588810_0 *a1)
{
    uint32_t v1;
    struct s_145588810_33 *v2;
    struct s_145588810_34 *v3;
    struct s_1403e2d30_0 *v4;
    uint64_t v5, v7;
    uint128_t v6;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3685) & 2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    v2 = (struct s_145588810_33 *)sub_144dd1230(v1);
    if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
        a1 = (struct s_145588810_0 *)sub_1452c9e40(a1);
        if (a1 == NULL) {
            return 0;
        }
        v3 = (struct s_145588810_34 *)sub_144dd1230(a1->f0x9c_32);
        if (v3 == NULL || (v3->f0x10_8 & 1) == 0) {
            return 0;
        }
    }
    v4 = (struct s_1403e2d30_0 *)sub_144fa1020(v1);
    if ((uint8_t)sub_1403e2d30(v4, 0xc0aeae8f, &local_98) == 0) {
        sub_1403e2d30(v4, 0x34c53e77, &local_98);
    }
    v5 = sub_144dd1230(a1->f0x9c_32);
    if (v5 != 0) {
        v6 = local_98;
        *(ptr_u *)local_58 = &local_9c;
        *(uint128_t *)local_88 = v6;
        *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_88[24] = 0;
        *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_58[40] = 0;
        v7 = sub_1453325c0(v5 + 16, local_88, local_58);
        if ((uint32_t)v7 != 0) {
            return as_f32(local_9c) > as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
        }
    }
    return 0;
}
