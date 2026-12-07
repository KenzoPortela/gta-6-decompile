#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9be00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_141aa8c20.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

int32_t sub_145d9be00(struct s_145d9be00_0 *a1, struct s_145d9be00_1 *a2, struct s_145d9be00_2 *a3, uint32_t a4)
{
    struct s_145d9be00_32 *v1;
    uint32_t v2, v3;
    uint16_t v4;
    uint64_t v5;
    float v6, v8;
    uint128_t v7, v9;

    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0xa9_8 & 0x20) == 0) {
        return 0;
    }
    if ((a2->f0xab_8 & 2) != 0 || (a2->f0x4_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_145d9be00_32 *)a1->f0x828_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return 0;
        }
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144e63d10(v3) + 564) & 0x40) == 0 && (v4 = a1->f0x838_16, ((((uint32_t)v4 & 0x202) != 0) | ((v4 & 0x48) == 64)) == 0)) {
        if ((uint8_t)a4 != 0) {
            v5 = a4;
        } else {
            v6 = a3->f0x8_f32;
            if (as_f32((uint32_t)sub_141aa8c20(a1, a2, 0)) >= v6) {
                return 0;
            }
            v5 = 0;
        }
        v7 = *(uint128_t *)a3;
        v8 = *(float_u *)&g_149aa31fc;
        v9 = v_fmul32x4(v7, v7);
        return (v5 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v8 * v8);
    }
    return 0;
}
