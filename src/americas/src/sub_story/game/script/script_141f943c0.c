#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f943c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_140e69de0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/control/control_141a1dd00.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca540.h"
#include "americas/src/sub_story/game/text/text_145a7f6e0.h"

uint64_t sub_141f943c0(struct s_141f943c0_0 *a1, void *a2, void *a3)
{
    struct s_141f943c0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    struct s_141f943c0_34 *v5;
    struct s_141f943c0_35 *v6;
    struct s_141f943c0_36 *v7;
    struct s_141f943c0_37 *v8;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 2) {
        v1 = (struct s_141f943c0_32 *)sub_1450ed6c0(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        a1 = (struct s_141f943c0_0 *)v1->f0x10_64;
        if (a1 == NULL || a1->f0x30_8 != 2) {
            return 0;
        }
        if (a2 != NULL) {
            *(uint8_t *)a2 = 1;
        }
        a2 = (void *)__clobbered_rdx;
    }
    v2 = a1->f0xfa_8;
    if ((uint8_t)((((uint64_t)a2 & 0xffffffffffffff00) | v2) - 12) >= 3) {
        if ((uint8_t)(v2 - 9) > 2 || (a1->f0xb4_32 & 0x3e) != 10) {
            return 0;
        }
        *(uint128_t *)local_28 = 0;
        sub_141fbbac0(a1, local_28, 0);
        v3 = sub_145a7f790(*(uint64_u *)local_28, *(uint64_u *)&local_28[8]);
        return v3;
    }
    v4 = *(uint32_u *)(sub_142657980(a1, a3) + 156);
    v5 = (struct s_141f943c0_34 *)sub_1457ca540(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141f943c0_35 *)sub_14012d970(v5->f0x10_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141f943c0_36 *)v6->f0x40_64;
    if (v7 != NULL) {
        v8 = (struct s_141f943c0_37 *)sub_140e69de0(v7->f0x20_64, v7->f0x3a_8);
        if (v8 != NULL) {
            if ((uint8_t)sub_140e92df0(*(uint32_u *)(v8->f0x88_64 + 4)) != 0) {
                return sub_145a7f6e0(v8);
            }
        }
    }
    return 0;
}
