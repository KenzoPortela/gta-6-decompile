#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145372a10.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/network/network_1406afb00.h"

int8_t sub_145372a10(struct s_145372a10_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)(a4 + 56);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)(v1 + 48)) & v_fcmp_ole32x4(*(uint128_t *)(v1 + 32), v2)) & 7) == 0) {
        return sub_1406afb00(a1, a2, a3, a4);
    }
    return 1;
}
