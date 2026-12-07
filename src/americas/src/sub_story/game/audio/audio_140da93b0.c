#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140da93b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/text/text_1410f1f00.h"
#include "americas/src/sub_story/game/audio/audio_1419a93b0.h"
#include "americas/src/sub_story/game/script/script_1419cb9f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"

int32_t sub_140da93b0(struct s_140da93b0_0 *a1, struct s_140da93b0_1 *a2, uint32_t a3)
{
    struct s_140da93b0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6;
    struct s_1406035a0_0 *v7;
    uint64_t v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_140da9570(a1, a2, a3) == 0) {
        return 0;
    }
    v1 = (struct s_140da93b0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x5f0_32;
        if (v2 != -1) {
            ((uint128_t (*)(FD_ANYARGS))sub_1419cb9f0)(a1, a2, v2, 1,   &v3);
            goto L_b5;
        }
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, &local_58);
    v4 = v_fsub32x4(local_48, local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
L_b5:
    if ((uint8_t)a3 == 0) {
        if ((uint8_t)sub_1424ba620(a1, a2, 0) == 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
            v7 = (struct s_1406035a0_0 *)sub_1400f7490(a2->f0x9c_32);
            if (v7 != NULL) {
                v8 = sub_1406035a0(v7, 0, 0, 0);
                if (as_f32((uint32_t)v3) > 25.0f || (uint8_t)v8 == 0) {
                    return 0;
                }
                sub_140fc5030(v7, 1, 0, 0);
                sub_1457f6890(a2->f0x9c_32);
            }
        }
        if ((uint8_t)sub_1424ba620(a1, a2, 1) == 0) {
            return 0;
        }
        v9 = sub_144da28f0(a1->f0x9c_32);
        if (0.25f > as_f32((uint32_t)v3) && (uint8_t)v9 != 0) {
            sub_1424baa60(a1, a2, 0, 1);
            return 0;
        }
    }
    return sub_1424baf70(a1, a2, a3);
}

int32_t sub_140da9570(struct s_140da9570_0 *a1, struct s_140da9570_1 *a2, uint32_t a3)
{
    uint32_t v1, v6;
    struct s_140da9570_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v7, v11, v13, v14;
    uint128_t v8, v9, v10;
    void *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140da9570_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x16_8 & 1;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        if (((uint8_t)sub_1410f1f00(a2) | v3) != 1) {
            return 0;
        }
    }
    if ((v3 | (uint8_t)sub_14003eee0(v1, a1)) != 1) {
        return 0;
    }
    v4 = sub_1419a93b0(a1, a2, (uint8_t)a3);
    v5 = (uint32_t)v4;
    if ((((uint8_t)v4 ^ 1) | (uint8_t)a3) != 0) {
        return v5;
    }
    v6 = a1->f0x9c_32;
    v7 = sub_144ef6280(v6);
    if (v7 != 0) {
        if ((*(uint8_t *)(v7 + 126) & 0x20) != 0 || (*(uint8_t *)(v7 + 266) & 0x20) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e238f0(v6) != 0) {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_48);
        v8 = v_fsub32x4(local_38, local_48);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v11 = sub_144f3aef0(v6);
    if (v11 == 0) {
        return 0;
    }
    v12 = (void *)(v11 + 16);
    v13 = sub_1450e52e0(v12, 190);
    if ((uint32_t)v13 == 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f982f0)((uint32_t)v13, 190)   == 0) {
        v14 = sub_144dc06c0((uint32_t)v13);
        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v14 <= (uint32_t)sub_140f5c630(a1->f0x9c_32));
        sub_145478af0(v12, 190, 0);
        return v5;
    }
    return 0;
}
