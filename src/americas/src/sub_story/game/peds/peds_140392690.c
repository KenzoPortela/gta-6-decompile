#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1403927e0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/peds/peds_1424a6e40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_14522e190.h"
#include "americas/src/sub_story/game/peds/peds_1456ea560.h"

int32_t sub_140392690(void *a1, struct s_140392690_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_14522e190_1 *v2;
    void *v3;
    uint128_t v4, v5, v7, v8, v9;
    float v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_1403927e0(a2) != 0) {
        rbx = 0;
        return rbx;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14522e190_1 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v3 = (void *)a2 + 112;
    local_68 = *(uint128_t *)v3;
    v4 = sub_14522e190(&local_68, v2);
    rbx = (rbx & 0xffffffffffffff00) | 1;
    if (0.5f > as_f32((uint32_t)v4)) {
        return rbx;
    }
    if (a2->f0x30_8 != 3) {
        ((void (*)(FD_ANYARGS))sub_1424a6e40)(v1,   &v5);
    } else if ((uint8_t)sub_144e238f0(v1) != 0) {
        ((void (*)(FD_ANYARGS))sub_1456ea560)(v1,   &v5);
    } else {
        ((void (*)(FD_ANYARGS))sub_1424a6e40)(v1,   &v5);
    }
    if (as_f32((uint32_t)v5) > 0.7f) {
        return rbx;
    }
    v6 = f32_fma(as_f32((uint32_t)v5), 2.5000002f, -0.7500001f);
    v7 = v_select32x4(insert128(0x40200001, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x420c0000, as_u32(f32_fma(f32_min_x86(1.0f, v6), 35.0f, 5.0f)), 0, 32));
    local_78 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_78, &local_48);
    local_88 = *(uint128_t *)v3;
    sub_144dc3790(&local_88, &local_58);
    v8 = v_fsub32x4(local_48, local_58);
    v9 = v_fmul32x4(v8, v8);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > as_f32((uint32_t)v7) * as_f32((uint32_t)v7)) {
        rbx = 0;
        return rbx;
    }
    rbx = (rbx & 0xffffffffffffff00) | 1;
    return rbx;
}
