#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142218e40.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/system/system_14186d890.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/network/network_1459bad60.h"

void sub_142218e40(struct s_142218e50_0 *a1, void *a2)
{
    sub_142218e50(a1, a2); return;
}

void sub_142218e50(struct s_142218e50_0 *a1, void *a2)
{
    uint8_t local_1f[7];

    if ((uint8_t)sub_14186d890(a1->f0x0_32) == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_1459bae00(local_1f, a1->f0x84_16);
        sub_144fcb2d0(a2, 1174, "%s://%s%s", *(uint64_u *)(g_146843330 + ((int64_t)(int32_t)a1->f0x0_32 << 3)), (void *)a1 + 4, local_1f);
    }
    return;
}
