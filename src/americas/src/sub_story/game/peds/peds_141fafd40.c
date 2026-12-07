#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fafd40.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_141fafd40(struct class_1462f8a10 *a1)
{
    struct class_1462f89e0 *v1;
    struct s_141fafd40_32 *v2;
    uint128_t v3, v4, v5, v6;
    uint32_t v7;
    struct s_141fafd40_33 *v8;
    struct s_14079e6b0_0 *v9;
    uint64_t v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)(a1->f0x20_64 + 56);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145309270(v1) != 0) {
        return 0;
    }
    v2 = (struct s_141fafd40_32 *)sub_144fdec90(*(uint64_u *)(a1->f0x20_64 + 56));
    if (v2 == NULL) {
        return sub_1453092b0(v1);
    }
    v3 = *(uint128_t *)((void *)a1 + 208);
    local_48 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(local_38, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v7 = v2->f0x9c_32;
    v8 = (struct s_141fafd40_33 *)sub_144edc640(v7);
    v9 = (struct s_14079e6b0_0 *)sub_144e591d0(v7);
    if (((v8 == NULL) | (v9 == NULL)) != 0) {
        return 0;
    }
    v10 = sub_144edc6b0(v8->f0x1c_32, v8->f0x20_32);
    if ((uint32_t)v10 > (uint32_t)sub_14079e6b0(v9, 0)) {
        return 0;
    }
    return sub_1453092b0(v1);
}
