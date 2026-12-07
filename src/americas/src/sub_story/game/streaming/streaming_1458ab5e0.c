#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/frontend/frontend_145800a30.h"

void sub_1458ab5e0(struct s_1419df900_0 *a1, struct s_144fa06b0_0 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    local_98 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_1419df900)(a1, 7, 0, -1.0f, &local_98, local_48,   &v1);
    if ((uint8_t)v1 != 0) {
        sub_144fa06a0(a2, local_58);
        local_68 = local_98;
        v2 = (uint8_t)sub_145800a30(a1, 7, &local_68, local_58);
    } else {
        v2 = 0;
    }
    if ((((uint8_t)a3 ^ 1) | v2) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1419df900)(a1, 6, 0, -1.0f, &local_98, local_48,   &v3);
        if ((uint8_t)v3 != 0) {
            sub_144fa06a0(a2, local_78);
            local_88 = local_98;
            sub_145800a30(a1, 6, &local_88, local_78);
        }
    }
    return;
}
