#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bad60.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/system/system_14186d890.h"
#include "americas/src/sub_story/game/system/system_142218df0.h"
#include "americas/src/sub_story/game/system/system_142218e40.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void *sub_1459bad60(struct s_1459bad60_0 *a1, void *a2, uint32_t a3)
{
    uint8_t local_27[7];

    if (a3 >= 1174) {
        if ((uint8_t)sub_14186d890(a1->f0x0_32) == 0) {
            *(uint8_t *)a2 = 0;
        } else {
            sub_1459bae00(local_27, a1->f0x84_16);
            sub_144fcb2d0(a2, a3, "%s://%s%s%s%s", *(uint64_u *)(g_146843330 + ((int64_t)(int32_t)a1->f0x0_32 << 3)), (void *)a1 + 4, local_27, (void *)a1 + 134, (void *)a1 + 646);
        }
    }
    return a2;
}

void sub_1459bae00(void *a1, uint16_t a2)
{
    *(uint8_t *)a1 = 0;
    if (a2 != 0) {
        sub_142218df0(a1, __noarg, a2);
    }
    return;
}
