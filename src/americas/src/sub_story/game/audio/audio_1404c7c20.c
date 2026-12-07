#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404c7c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/network/network_1426cf0d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

int32_t sub_1404c7c20(struct s_1404c7c20_0 *a1)
{
    uint64_t rsi;
    struct s_1404c7c20_32 *v1;
    uint32_t v2, v5, v12;
    struct s_1404c7c20_33 *v3;
    struct s_1404c7c20_34 *v4;
    int8_t v6;
    uint64_t v7, v14;
    void *v8;
    uint128_t v9, v10;
    uint8_t v11;
    struct s_1404c7c20_35 *v13;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1404c7c20_32 *)a1->f0x30_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1404c7c20_33 *)sub_144eb3780(v2);
    if (v3 != NULL && v3->f0x108_32 != 0) {
        return 0;
    }
    v4 = (struct s_1404c7c20_34 *)sub_144dc1e80(v2);
    v5 = (rsi & 0xffffffffffffff00) | 1;
    v6 = v4->f0x10_32;
    if ((v6 & 0x40) != 0) {
        return v5;
    }
    v7 = sub_144f855e0(v2);
    v8 = (void *)(v7 + 480);
    if (*(uint8_t *)v8 == 14) {
        return v5;
    }
    if ((*(uint8_t *)(v7 + 20) & 1) != 0) {
        return 0;
    }
    if (v6 <= -1) {
        local_68 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = local_48;
        sub_144f1b410(&local_a8, &local_78);
        v1 = (struct s_1404c7c20_32 *)a1->f0x30_64;
        local_88 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_88, &local_58);
        v9 = v_fsub32x4(local_a8, local_58);
        v10 = v_fmul32x4(v9, v9);
        if (90000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    if ((v1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v11 = *(uint8_t *)v8;
    if (v11 == 7 || v11 == 27) {
        return 0;
    }
    if (v11 == 22 && (v4->f0xf4_32 | v4->f0xf0_32) == 0) {
        return 0;
    }
    v12 = v1->f0x9c_32;
    if ((uint8_t)sub_144dd0a60(v12) != 0) {
        return 0;
    }
    v13 = (struct s_1404c7c20_35 *)sub_144fe39f0(v12);
    if (v13 != NULL) {
        if (sub_1451a56d0(v13->f0x78_64) == 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_147c742b0 != 1) {
        v14 = v12;
    } else {
        local_98 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_98, &local_a8);
        if ((uint8_t)sub_1426cf0d0(&local_a8) != 0) {
            return 0;
        }
        v14 = (uint64_t)&local_a8;
    }
    return (v14 & 0xffffffffffffff00) | 1;
}
