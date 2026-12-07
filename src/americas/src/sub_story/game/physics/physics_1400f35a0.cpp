#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f35a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/physics/physics_1456a6640.h"

int8_t sub_1400f35a0(struct s_14436dca0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2 - 8;
    if (v1 > 1) {
        if ((uint32_t)a2 > 10) {
            return 1;
        }
        v2 = (uint32_t)a2;
        switch (v2) {
        case 0:
            local_18 = *(uint128_t *)a3;
            sub_1456a6660(a1, &local_18);
            break;
        case 1:
            local_28 = *(uint128_t *)a3;
            sub_14436d9d0(a1, &local_28);
            break;
        case 2:
            local_38 = *(uint128_t *)a3;
            sub_14436d9f0(a1, &local_38);
            break;
        case 3:
            local_48 = *(uint128_t *)a3;
            sub_14436da10(a1, &local_48);
            break;
        case 4: case 7:
            return 0;
        case 5: case 6:
            local_78 = *(uint128_t *)a3;
            sub_1456a6640(a1, &local_78);
            break;
        case 8: case 9:
            break;
        case 10:
            local_68 = *(uint128_t *)a3;
            sub_14436da30(a1, &local_68);
            break;
        default:
            __unreachable();
        }
    } else {
        local_58 = *(uint128_t *)a3;
        sub_1400f3680(a1, &local_58);
    }
    return 1;
}

void sub_1400f3680(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1400f36a0(a1, &local_18);
    return;
}

void sub_1400f36a0(void *a1, void *a2)
{
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[160];

    ((struct class_146681330 *)((struct class_146681330 *)local_b8))->ctor();
    ((struct class_146681330 *)(local_b8))->sub_14001b440();
    local_e8 = *(uint128_t *)a2;
    sub_14001b5d0(local_d8, a1, local_b8, &local_e8);
    return;
}
