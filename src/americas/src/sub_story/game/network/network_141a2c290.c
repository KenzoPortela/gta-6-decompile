#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2c290.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"

int32_t sub_141a2c290(struct s_141a2c290_0 *a1, uint32_t a2, struct s_141a2c290_2 *a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_30;
    uint32_t local_24;

    local_24 = a2;
    local_30 = 0;
    v1 = sub_1415414b0(a1, &local_24, &local_30);
    v2 = local_30;
    if (v2 == 0) {
        return v1;
    }
    v3 = a3->f0x0_64;
    v4 = a3->f0x8_64;
    if (v3 == 0) {
        ((fn_t)v4)(v2);
    } else {
        ((fn_t)v4)(v3, v2);
    }
    VCALL(a1, 11)(a1, &local_30);
    return v1;
}
