#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141478bc0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/network/network_141478c50.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141478bc0(struct s_141478bc0_0 *a1, struct s_141478bc0_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_1457d1ec0(&g_146dd5b58, 1, 1146, 0xb30917a2);
    } else {
        memset(a2, 0, a3);
        a2->f0x0_16 = 2;
        sub_141478c50(a1->f0x0_32, &local_1c);
        a2->f0x4_32 = (uint32_t)sub_141478c40(local_1c);
        a2->f0x2_16 = bswap16(a1->f0x4_16);
    }
    return a2 != NULL;
}

int32_t sub_141478c40(uint32_t a1)
{
    return bswap32(a1);
}
