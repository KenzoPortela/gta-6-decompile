#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140653c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t class_1465ff240::vf1(void *a2)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5, v7;

    v1 = this->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = *(uint32_u *)&g_14a9b3f50;
        return sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)a2))))), 0, 0.5f, v2);
    }
    if (v1 != 3) {
        if (v1 == 2) {
            v3 = *(uint32_u *)&g_14a9b3f50;
            return sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)a2))))), 0, 0.5f, v3);
        }
        if (v1 == 1) {
            v4 = *(uint32_u *)&g_14a9b3f50;
            return sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)a2))))), 0, 0.5f, v4);
        }
        v5 = 0;
    } else {
        v6 = *(uint32_u *)&g_14a9b3f50;
        v7 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)a2))))), 0, 0.5f, v6);
        v5 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
    }
    return v5;
}
