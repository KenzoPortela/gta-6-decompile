#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141db2820.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d30.h"
#include "americas/src/sub_story/game/script/script_14586e500.h"
#include "americas/src/sub_story/game/script/script_1459857a0.h"
#include "americas/src/sub_story/game/scene/scene_145bd4570.h"
#include "americas/src/sub_story/game/script/script_145bf6a30.h"

void sub_141db2820(uint32_t a1)
{
    struct s_1459857a0_0 *v1;
    struct s_141db2820_32 *v2;
    uint8_t local_15;
    uint32_t local_14;

    if (a1 != 16) {
        if (a1 == 8) {
            sub_14586e500(*(uint64_u *)&g_14aae3b70); return;
        }
        if (a1 != 2) {
            return;
        }
        v1 = *(ptr_u *)&g_14aae3b70;
        if (v1 == NULL) {
            v1 = (struct s_1459857a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(488, 8);
            if (v1 != NULL) {
                sub_145bf6a30(v1);
            }
            *(ptr_u *)&g_14aae3b70 = v1;
        }
        sub_1459857a0(v1); return;
    }
    sub_145bd4570(*(uint64_u *)&g_14aae3b70);
    v2 = *(ptr_u *)&g_14aae3b70;
    sub_142afc870(v2);
    sub_140019da0(v2->f0x40_32, &local_14);
    if (local_14 == 0) {
        sub_1457d8d30(&local_15);
        sub_142afc890(v2, 0x31b22b23, (__clobbered_r8 & 0xffffffffffffff00) | local_15, 0);
    }
    return;
}
