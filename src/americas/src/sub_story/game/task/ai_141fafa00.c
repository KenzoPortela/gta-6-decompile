#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fafa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/network/network_141b46bf0.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/task/ai_1452f9540.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"

int32_t sub_141fafa00(struct s_141fafa00_0 *a1)
{
    uint32_t v1, v3, v5, v11;
    struct s_141fafa00_36 *v2;
    struct s_141fafa00_37 *v4;
    uint64_t v6, v10, v13;
    struct s_141fafa00_39 *v7;
    struct s_141fafa00_32 *v8;
    uint8_t v9;
    struct s_141fafa00_33 *v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0xb0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452f9540() != 0) {
        return 0;
    }
    v1 = a1->f0x30_32;
    if (v1 != 2) {
        if (((v1 != 1) | (uint8_t)sub_144db7790()) != 0) {
            return 0;
        }
        v2 = (struct s_141fafa00_36 *)sub_141b46bf0(a1->f0xb0_64);
        if (v2 == NULL) {
            return 0;
        }
        do {
            v3 = v2->f0x9c_32;
            v4 = (struct s_141fafa00_37 *)sub_144edc640(v3);
            if (v4 != NULL) {
                v5 = (uint32_t)sub_144edc6b0(v4->f0x1c_32, v4->f0x20_32);
                if (v5 < (uint32_t)f32_to_i64_trunc(1000.0f * *(float_u *)(sub_1453883a0() + 20))) {
                    v6 = v5;
                    return (v6 & 0xffffffffffffff00) | 1;
                }
            }
            v7 = (struct s_141fafa00_39 *)sub_144e2a320(v3);
            if (v7 == NULL) {
                return 0;
            }
            v2 = (struct s_141fafa00_36 *)v7->f0x28_64;
        } while (v2 != NULL);
        return 0;
    }
    v8 = (struct s_141fafa00_32 *)a1->f0xb0_64;
    v9 = v8->f0xfa_8;
    if (v9 > 6) {
        v6 = v1;
    } else if (((uint32_t)98 >> ((uint32_t)v9 & 0x1f)) & 1) {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v10 = VCALL(v8, 144)(v8, 1);
        v8 = (struct s_141fafa00_32 *)a1->f0xb0_64;
        if ((uint8_t)v10 != 0) {
            v11 = *(uint32_u *)(v8->f0x20_64 + 44);
            local_48 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_48, &local_38);
            local_58 = local_38;
            if ((uint8_t)sub_1408ad710(&local_58, v11) == 0) {
                return 0;
            }
            return v6;
        }
    } else {
        v6 = v1;
    }
    v12 = (struct s_141fafa00_33 *)sub_144edc640(v8->f0x9c_32);
    if (v12 == NULL) {
        return 0;
    }
    v13 = sub_144edc6b0(v12->f0x1c_32, v12->f0x20_32);
    if ((uint32_t)v13 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(sub_1453883a0() + 20) * 1000.0f)) {
        return 0;
    }
    return (v6 & 0xffffffffffffff00) | 1;
}
