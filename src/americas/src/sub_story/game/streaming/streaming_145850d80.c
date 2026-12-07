#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145850d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/network/network_141b2dd50.h"
#include "americas/src/sub_story/game/control/control_1423bf440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_14588d9b0.h"

void sub_145850d80(struct s_1423bf550_0 *a1, struct s_145850d80_1 *a2)
{
    struct s_145850d80_33 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_145850d80_34 *v4;
    struct s_141517f60_0 *v5;
    uint32_t local_2c;

    v1 = *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a2->f0x48_32 << 3) + 4264);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        if (v3 >= ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)) goto continue_b10;
        v4 = *(ptr_u *)(v1->f0x20_64 + (v3 << 3));
        if (v4 == NULL) goto continue_b10;
        if (v4->f0x30_32 != a2->f0x30_32) goto continue_b10;
        if (*(int32_u *)&g_147527c2c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147527c2c);
            if (*(uint32_u *)&g_147527c2c == -1) {
                sub_1414f55e0(&g_147527c28);
                sub_1455db934(&g_147527c2c);
            }
        }
        v5 = *(ptr_u *)&g_149e24da8;
        local_2c = *(uint32_u *)&g_147527c28;
        sub_141517f60(v5, (void *)a2 + 68, &local_2c, 2);
        if (a2->f0x48_32 == 12) {
            sub_14588db30(a1, a2); return;
        }
        return;
    continue_b10:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}
