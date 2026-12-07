#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145207d30.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/network/network_1406afb00.h"
#include "americas/src/sub_story/game/script/script_145207da0.h"

int8_t sub_145207d30(struct s_145207d30_0 *a1, uint16_t a2, uint8_t a3, void *a4)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint128_u *)(a4 + 56);
    v3 = *(uint128_t *)v1;
    local_48 = *(uint128_t *)(v1 + 32);
    local_38 = v3;
    local_58 = v2;
    if ((uint8_t)sub_145207da0(&local_38, &local_48, &local_58) != 0) {
        return sub_1406afb00(a1, a2, a3, a4);
    }
    return 1;
}
