#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457e6a20.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/control/control_141973e20.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

int8_t sub_1457e6a20(struct s_1457e6a20_0 *a1)
{
    bool v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_14985139c == 3;
    if (__builtin_expect(!!(v1), 0)) {
        a1->f0x10_32 = *(uint32_u *)&g_14984dca8;
        *(uint128_u *)a1 = *(uint128_u *)&g_14984dc98;
        v2 = 0;
        v3 = (void *)a1 + 20;
        do {
            v4 = v2 << 3;
            sub_14512a7a0(v3, *(uint32_u *)(g_14984dcac + v4));
            *(uint16_u *)(v3 + 4) = *(uint16_u *)(g_14984dcb0 + v4);
            v2 = v2 + 1;
            v3 = v3 + 8;
        } while (v2 != 128);
        memcpy((void *)a1 + 1044, &g_14984e0ac, 8452);
    }
    return v1;
}
