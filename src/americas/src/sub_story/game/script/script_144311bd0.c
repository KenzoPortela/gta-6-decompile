#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144311bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465d38f0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144311bd0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    struct s_144311bd0_34 *v4;
    uint128_t v6;
    uint128_t local_28;

    v1 = (struct s_144311bd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_144311bd0_32 *)sub_14520f7a0(v2);
    if (v1 != NULL) {
        if ((*(uint8_t *)((void *)v1 + 16) & 0x20) == 0) {
            v3 = sub_144d9f7c0(v2);
            if (v3 != 0) {
                v4 = (struct s_144311bd0_34 *)sub_144ecfea0(v3);
                v5 = v4->f0x10_32;
                local_28 = *(uint128_t *)v4;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v5, 1,   &v6);
                return sub_142da4a30(v1, v6);
            }
            v1 = (struct s_144311bd0_32 *)v3;
        }
    }
    return (uint64_t)v1;
}
