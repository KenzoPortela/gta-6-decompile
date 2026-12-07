#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a247e0.h"
#include "americas/src/sub_story/game/physics/physics_140299470.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/scene/scene_141bcd930.h"
#include "americas/src/sub_story/game/task/ai_1420c2ec0.h"
#include "americas/src/sub_story/game/scene/scene_1421356c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"

void sub_144a247e0(struct s_144a247e0_0 *a1, void *a2, struct s_144a247e0_2 *a3)
{
    uint64_t v1;
    struct s_144a247e0_32 *v2;
    uint128_t v3;
    uint8_t local_39[1];

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = VCALL(a2, 4)(a2);
    }
    a3->f0x870_64 = v1;
    v2 = (struct s_144a247e0_32 *)sub_144e3bfa0(a3);
    v3 = sub_14073cfc0(v2->f0x724_32);
    if (!(as_f32((uint32_t)sub_14073d000(v2->f0x720_32)) * as_f32((uint32_t)v3) > 0.0f)) {
        return;
    }
    if ((uint8_t)sub_144a248b0(a1) != 0) {
        if (0.000999f > a1->f0xa0_f32) {
            a1->f0xa0_32 = 0;
        }
        sub_141bcd9b0(a1);
        a3->f0x870_64 = sub_1421356c0(a1, a2, local_39);
        sub_140874e80(a3, a1);
    }
    return;
}

int8_t sub_144a248b0(void *a1)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v6;
    uint8_t v5;
    uint8_t local_98[128];

    v1 = *(uint128_t *)(a1 + 48);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        sub_1452dbab0();
        v4 = movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)&g_1498c1390) & v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v3));
        if ((~(uint8_t)v4 & 7) == 0) {
            v5 = 1;
            if (*(uint32_u *)&g_148012968 != 0) {
                v6 = 0;
                *(uint32_u *)&g_148012968 = v6;
                return v5;
            }
            return v5;
        }
        sub_14550f720(local_98, "The active camera is positioned outside the (expanded) world limits (%f, %f, %f)", (double)as_f32((uint32_t)v3), (double)as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), (double)as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)));
    } else {
        sub_144a24a10(local_98);
    }
    v6 = *(uint32_u *)&g_148012968 + 1;
    v5 = 0;
    *(uint32_u *)&g_148012968 = v6;
    return v5;
}

struct s_144a24a10_0 *sub_144a24a10(struct s_144a24a10_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_1461837a0;
    a1->f0x20_16 = 0x6e69;
    a1->f0x22_8 = 0;
    return a1;
}
