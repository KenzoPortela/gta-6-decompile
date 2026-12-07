#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405bd50.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_14013e320.h"
#include "americas/src/sub_story/game/physics/physics_14013e330.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/physics/physics_14080e840.h"
#include "americas/src/sub_story/game/system/system_1409d4bb0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac0a0.h"
#include "americas/src/sub_story/game/physics/physics_144ed3870.h"
#include "americas/src/sub_story/game/audio/audio_144f21050.h"
#include "americas/src/sub_story/game/network/network_1452d5ba0.h"
#include "americas/src/sub_story/game/physics/physics_1453eb490.h"

void sub_14405bd50(struct s_14080e5f0_0 *a1, struct s_14405bd50_1 *a2)
{
    struct s_14405bd50_33 *v1;
    struct s_14405bd50_35 *v2;
    uint64_t v3, v7;
    void *v4;
    uint32_t v5;
    uint128_t v6;

    sub_144ed3870(a1);
    v1 = (struct s_14405bd50_33 *)a2->f0x48_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
        if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) & 0x20) != 0) {
            return;
        }
        sub_144f21050(a1); return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = (void *)(v3 == 0 ? (uint64_t)"Item" : v3);
        v5 = (uint32_t)sub_14013e330(v1, "type", 0xffffffffffffffff);
        if (v5 > 3) goto continue_b8;
        switch ((uint64_t)v5) {
        case 0:
            sub_1452d5ba0(a1, v4, sub_140c01760(v1->f0x50_64, v1->f0x58_32), 1, 1);
            break;
        case 1:
            sub_1453eb490(a1, v4, sub_14013e320(v1), 1);
            break;
        case 2:
            ((void (*)(FD_ANYARGS))sub_1420ac0a0)(v1,   &v6);
            sub_14080e5f0(a1, v4, v6, 1);
            break;
        case 3:
            v7 = sub_1409d4bb0(v1);
            sub_14080e840(a1, v4, (uint8_t)v7, 1);
            break;
        default:
            __unreachable();
        }
    continue_b8:
        v1 = (struct s_14405bd50_33 *)v1->f0x30_64;
    } while (v1 != NULL);
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    if ((*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 16) & 0x20) != 0) {
        return;
    }
    sub_144f21050(a1); return;
}
