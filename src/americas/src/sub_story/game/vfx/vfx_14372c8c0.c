#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14372c8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t class_1464f08d0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14372c8c0_32 *v1;
    struct s_14372c8c0_33 *v2;
    void *v3;

    v1 = (struct s_14372c8c0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14372c8c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) != 0) {
            v3 = (void *)v2 + 8144;
            if ((uint8_t)sub_145126de0(v3) != 0) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
