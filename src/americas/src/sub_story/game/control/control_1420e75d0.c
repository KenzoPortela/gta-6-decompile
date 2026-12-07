#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1420e75d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int32_t class_14660be10__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420e75d0_32 *v1;
    struct s_1420e75d0_33 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5, v6;
    struct s_1420e75d0_34 *v7;
    bool v8;
    uint32_t local_14;

    v1 = (struct s_1420e75d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e75d0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x15d8_8 & 0x10) != 0) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_1401331f0(&local_14, v1);
        v5 = *(uint32_u *)&g_149dc5c40;
        v4 = 1;
        if (v5 != 0) {
            v6 = local_14;
            v7 = *(ptr_u *)(*(uint64_u *)&g_149dc5c38 + ((uint64_t)(v6 % v5) << 3));
            v3 = 0;
            for (;;) {
                if (v7 == NULL) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
                }
                v8 = v7->f0x0_32 == v6;
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v8;
                if (v8) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
                }
                v7 = (struct s_1420e75d0_34 *)v7->f0x8_64;
            }
        }
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
}
