#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c9680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/task/ai_143693150.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t sub_1436c9680(struct class_1464951e0 *a1, struct s_1402eb370_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1436c9680_32 *v1;

    v1 = (struct s_1436c9680_32 *)sub_1402eb370(a2, 0);
    if (v1 == NULL || v1->f0xb22c_32 != 1) {
        return sub_1436c96e0(sub_144f200a0(a1->f0x58_32), a2, a3, a4);
    }
    return 970;
}

int32_t sub_1436c96e0(struct s_1436c96e0_0 *a1, struct s_1436c96e0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v11;
    struct s_1436c96e0_32 *v3, *v5;
    uint64_t v4, v12;
    uint128_t v6, v7, v8;
    bool v9, v10;
    struct s_1436c96e0_0 *v13, *v14;
    void *v15, *v16;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        v1 = 315;
    } else {
        v2 = a1->f0x9c_32;
        local_98 = a3;
        local_90 = a4;
        v3 = (struct s_1436c96e0_32 *)sub_144e58980(v2);
        if (a2 == NULL) {
            v4 = 0;
        } else {
            v4 = sub_144e58980(a2->f0x9c_32);
        }
        if (v3 == NULL) {
            v5 = (struct s_1436c96e0_32 *)sub_144fc0880(a1);
            if (v5 == NULL) {
                return 231;
            }
            local_78 = *(uint128_t *)((void *)v5 + 112);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_88, &local_68);
            v6 = v_fsub32x4(local_58, local_68);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                return 231;
            }
        } else {
            v5 = v3;
        }
        v9 = v4 == 0;
        v10 = (uint64_t)v5 == v4;
        if (v5->f0x30_8 != 2) {
            return 231;
        }
        if ((v9 | v10) == 0) {
            return 231;
        }
        v11 = v5->f0x9c_32;
        if ((uint8_t)sub_1412c5350(v5->f0x20_64, v11) == 0) {
            return 347;
        }
        v12 = sub_144eb3780(v11);
        if (v12 == 0) {
            v13 = NULL;
        } else {
            v13 = (struct s_1436c96e0_0 *)sub_144eb37f0(v12 + 64);
        }
        v14 = ((uint64_t)v3 | (uint64_t)v13) != 0 ? v13 : a1;
        if ((((void *)v14 == a2) | (v14 == NULL)) != 0) {
            return 620;
        }
        v15 = (void *)local_98;
        if (v15 != NULL) {
            *(ptr_u *)v15 = v14;
        }
        v16 = (void *)local_90;
        if (v16 == NULL) {
            v1 = 1;
        } else {
            *(ptr_u *)v16 = v5;
            v1 = 1;
        }
    }
    return v1;
}
