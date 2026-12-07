#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14089cc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/script/script_14089ce20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/peds/peds_1434a7d10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int8_t sub_14089cc30(void *a1)
{
    struct s_14089cc30_32 *v1;
    uint32_t v2, v11;
    struct s_14089cc30_33 *v3;
    uint64_t v4, v6, v8;
    struct s_140066b50_0 *v5;
    uint128_t v7;
    struct s_14089cc30_34 *v9;
    void *v10;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_14089cc30_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14089cc30_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_144e6ea40(v2);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
    if ((uint8_t)sub_14089ce20(v3->f0x8_64, v3->f0x2148_64) != 0) {
        if ((uint8_t)sub_14062f3b0(v5, 0xdaccf8b3) != 0) {
            sub_1404dccd0(v5, local_58, 0xdaccf8b3);
            v6 = (uint64_t)local_58;
            v7 = *(uint128_t *)v6;
            goto L_b6;
        }
    }
    if ((uint8_t)sub_140066b50(v5, 0x85f13c30) != 0) {
        v8 = (uint64_t)v3 + 4512;
        sub_140066dc0(v8);
        local_78 = *(uint128_t *)v8;
        if ((uint8_t)sub_140ea71e0(&local_78) == 0) {
            v7 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            sub_140066dc0(v8);
            v7 = *(uint128_t *)v8;
        }
    } else if ((uint8_t)sub_14044d3a0(v5, 0x50a7be76) != 0) {
        if ((uint8_t)sub_140066b50(v5, 0x50a7be76) == 0) {
            v7 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        } else {
            v9 = (struct s_14089cc30_34 *)sub_1453932c0(v1);
            if (v9 == NULL) {
                v7 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else if ((uint8_t)sub_1434aab30(v9->f0x10_64, v9->f0xd0_32, 1) == 0) {
                v7 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            } else {
                v10 = (void *)v9 + 2080;
                sub_140066dc0(v10);
                v7 = *(uint128_t *)v10;
                local_68 = v7;
                if ((uint8_t)sub_140ea71e0(&local_68) == 0) {
                    v7 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                }
            }
        }
    } else {
        v7 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    }
L_b6:
    v11 = movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((~(uint8_t)v11 & 7) == 0) {
        *(uint128_t *)a1 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        return 1;
    }
    return 0;
}
