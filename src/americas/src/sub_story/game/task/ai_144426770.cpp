#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144426770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1444266e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int8_t class_146604190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144426770_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint8_t local_58[48];

    v1 = (struct s_144426770_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144dd1230(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            local_8c = 0;
            *(ptr_u *)local_58 = &local_8c;
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            *(uint128_t *)local_88 = v5;
            *(uint64_u *)&local_88[16] = 0x3e4ccccd00000001;
            *(uint128_u *)&local_88[24] = 0;
            *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_58[40] = 0;
            sub_1453325c0(((struct s_1453325c0_0 *)(v2 + 16)), ((struct s_1453325c0_1 *)(local_88)), ((struct s_1453325c0_2 *)(local_58)));
            if (this->f0x14_f32 + as_f32(local_8c) > as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2))) {
                return 1;
            }
        }
    }
    return 0;
}
