#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456ca450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

uint128_t sub_1456ca450(struct s_1456ca450_0 *a1)
{
    struct s_1456ca450_33 *v1;
    uint128_t v2, v7, v8;
    uint64_t v3;
    uint8_t v4;
    float v5;
    bool v6;
    uint32_t v9;

    v1 = *(ptr_u *)(sub_144dd79f0(a1->f0x9c_32) + 4584);
    if (v1 == NULL) {
        v2 = 0xbf800000;
    } else {
        v3 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        v4 = v1->f0x882_8;
        if ((uint8_t)v3 == 0) {
            if (v4 == 0) {
                v2 = 0xbf800000;
            } else {
                v5 = v1->f0x27e0_f32;
                v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.3f), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v5)), 0, 32));
            }
        } else {
            v6 = v4 != 0;
            if (v6) {
                v7 = 0x3e99999a;
            } else {
                v7 = 0x3f4ccccd;
            }
            if (v6) {
                v8 = 0x3f4ccccd;
            } else {
                v8 = 0x40100000;
            }
            if (v6) {
                v9 = 0x3f400000;
            } else {
                v9 = 0x3f800000;
            }
            v2 = sub_14541e760(v1->f0x89c_32, v7, v8, 0.65f, v9, 0);
            if (v1->f0x8d4_8 == 0) {
                v2 = insert128(0x3f266666, as_u32(f32_min_x86(f32_max_x86(0.65f, v1->f0x27e0_f32), as_f32((uint32_t)v2))), 0, 32);
            }
        }
    }
    return v2;
}
