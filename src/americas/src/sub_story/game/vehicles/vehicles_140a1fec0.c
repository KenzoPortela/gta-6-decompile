#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/script/script_142b06c00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

int8_t sub_140a1fec0(void)
{
    sub_140a1fee0(1);
    return 1;
}

void sub_140a1fee0(uint8_t a1)
{
    v256_t v1, v4;
    uint128_t v2, v3;
    uint8_t local_38[32];

    if ((uint8_t)sub_1451ed070() != 0) {
        return;
    }
    if (a1 == 0) {
        sub_140a1ff30(local_38);
        v1 = *(v256_u *)local_38;
        v2 = trunc128_256(v1);
        v3 = extract128_256(v1, 128);
    } else {
        sub_140a1ff30(local_38);
        v4 = *(v256_u *)local_38;
        *(v256_u *)&g_1476bcac0 = v4;
        v2 = trunc128_256(v4);
        v3 = extract128_256(v4, 128);
    }
    *(v256_u *)&g_1476bcaa0 = concat256_128(v3, v2);
    return;
}

void sub_140a1ff30(struct s_140a1ff30_0 *a1)
{
    struct s_140a1ff30_32 *v1;
    uint32_t v2, v7, v8, v10;
    uint128_t v3, v4, v5;
    struct s_140a1ff30_33 *v6;
    struct s_140a1ff30_34 *v9;
    struct s_140a1ff30_35 *v11;
    struct s_140a1ff30_36 *v12;
    uint64_t v13, v14;
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    if (v1 == NULL) {
        return;
    }
    local_38 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_38, local_68);
    v2 = *(uint32_u *)local_68;
    if ((v2 & 0x7fffffff) > 0x7f800000) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    v4 = *(uint64_u *)&local_68[4];
    v5 = v_shuffle32x4(v_shuffle32x4(0, v3, 4, 1, 2, 3), ~v_sgt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v4, 0, 3, 4, 5);
    *(uint128_t *)a1 = v_shuffle32x4(v5, v5, 0, 2, 7, 5);
    v6 = (struct s_140a1ff30_33 *)sub_144da6540(v1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x14e8_32;
    if (v7 != 0) {
        v8 = v7;
        a1->f0x10_32 = v8;
    } else {
        v9 = (struct s_140a1ff30_34 *)sub_144f1f810(v6->f0x1414_32);
        if (v9 != NULL) {
            v10 = v9->f0x10_32;
            a1->f0x10_32 = v10;
        }
    }
    v11 = (struct s_140a1ff30_35 *)sub_144f57850(v1->f0xa0_32);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_140a1ff30_36 *)v11->f0x20_64;
    if (v12 != NULL) {
        v13 = v12->f0x60_64;
        if (v13 != 0) {
            local_48 = *(uint128_t *)((void *)v11 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = local_28;
            v14 = sub_142b06c00(v13, &local_58);
            if (v14 != 0) {
                a1->f0x14_32 = *(uint32_u *)v14;
            }
        }
    }
    return;
}
