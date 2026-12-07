#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142b66210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

void sub_142b66210(struct s_142b66210_0 *a1)
{
    uint32_t v1;
    struct s_140c7b450_0 *v2;
    struct s_142b66210_32 *v3;
    void *v4, *v9;
    uint64_t v5, v7;
    uint128_t v6, v11, v13;
    float v8, v10, v12;
    uint8_t local_55;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_3c[4];

    if ((a1->f0x308_8 & 4) != 0) {
        return;
    }
    if (a1->f0x390_64 == 0) {
        return;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 2) {
        return;
    }
    v2 = (struct s_140c7b450_0 *)a1->f0x310_64;
    if (v2 == NULL) {
        return;
    }
    local_4c = 1;
    local_55 = 1;
    if ((uint8_t)sub_1410323c0(&local_4c, v2, a1->f0x10_64, &local_55) == 0 || local_4c != 6) {
        return;
    }
    local_50 = 0;
    local_54 = 0;
    if ((uint8_t)sub_143044a50(v2, a1->f0x10_64, 6, &local_50, &local_54, v1 == 1, 1) == 0) {
        return;
    }
    v3 = (struct s_142b66210_32 *)a1->f0x390_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3 + (uint64_t)v3->f0x10_32 * 48 + 24;
    if (v1 != 1) {
        if (v1 != 3) {
            return;
        }
        sub_144e4df00(v4, 0xa2f7e4c6, local_50);
        v5 = 0xf6aff460;
        v6 = local_54;
    } else {
        local_48 = 0;
        v7 = sub_142b56db0(a1, &local_48, local_3c);
        v8 = as_f32(local_50);
        if ((uint8_t)v7 != 0) {
            v9 = (void *)local_48;
            v10 = 1.0f - v8;
            v11 = insert128(0x3f800000, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32);
            v12 = as_f32((uint32_t)(~v11 & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
            v13 = VCALL(v9, 4)(v9, v11, 0.0);
            if (a1->f0x3b4_f32 >= v12 * as_f32((uint32_t)v13)) {
                return;
            }
        }
        sub_144e4df00(v4, 0x8beed290, v8);
        v5 = 0x894f3d10;
        v6 = local_54;
    }
    sub_144e4df00(v4, v5, v6);
    return;
}
