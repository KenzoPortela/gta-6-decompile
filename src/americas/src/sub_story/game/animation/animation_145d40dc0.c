#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d40dc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab10.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141a4a4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_145d40dc0_16 *sub_145d40dc0(void)
{
    uint64_t v1, v2, v4;
    struct s_145d40dc0_16 *v3, *v5;
    uint8_t local_28[16];

    v1 = sub_1412ec1f0() + 217;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    *(uint128_t *)local_28 = 0;
    sub_1418d8b20(local_28, 4);
    *(uint128_u *)*(uint64_u *)&local_28[8] = u128(0xef3395d63ba628d4, 0xe288ffaf93746c1b);
    *(uint32_u *)&local_28[4] = 4;
    sub_141a4a4b0(local_28);
    sub_1412ec180(134, 0, 0);
    sub_1412ec180(148, 0, 0);
    sub_1412ec180(192, 0, 0);
    sub_1412ec180(199, 0, 0);
    sub_1412ec180(264, 0, 0);
    sub_1412ec180(276, 0, 0);
    sub_1412ec180(167, 0, 0);
    sub_1412ec180(169, 0, 0);
    sub_1412ec180(176, 0, 0);
    sub_1412ec180(122, 0, 0);
    sub_1412ec180(15, 0, 0);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_145d40dc0_16 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_14051ab10;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    return v5;
}
