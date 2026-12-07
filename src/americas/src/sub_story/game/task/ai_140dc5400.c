#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc5400.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"

int32_t sub_140dc5400(void *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = sub_140dc5500(&local_28, 0);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    local_28 = *(uint128_t *)a1;
    if ((uint8_t)sub_140dc5500(&local_28, 1) != 0) {
        return v2;
    }
    local_28 = *(uint128_t *)a1;
    if ((uint8_t)sub_140dc5500(&local_28, 2) != 0) {
        return v2;
    }
    local_28 = *(uint128_t *)a1;
    if ((uint8_t)sub_140dc5500(&local_28, 3) != 0) {
        return v2;
    }
    local_28 = *(uint128_t *)a1;
    if ((uint8_t)sub_140dc5500(&local_28, 4) == 0) {
        local_28 = *(uint128_t *)a1;
        if ((uint8_t)sub_140dc5500(&local_28, 5) == 0) {
            local_28 = *(uint128_t *)a1;
            if ((uint8_t)sub_140dc5500(&local_28, 6) == 0) {
                local_28 = *(uint128_t *)a1;
                v2 = (uint32_t)sub_140dc5500(&local_28, 7);
            }
        }
    }
    return v2;
}

int8_t sub_140dc5500(void *a1, uint32_t a2)
{
    struct s_140dc5500_32 *v1;
    struct s_140dc5500_33 *v2;
    float v3, v4;
    uint128_t v5, v6, v7;

    v1 = (struct s_140dc5500_32 *)sub_140f6ea80(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140dc5500_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_f32;
    if ((v2->f0x4_32 & 3) == 1) {
        v4 = v3;
    } else {
        v4 = v3 * 0.5f;
    }
    v5 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a1);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
        return 1;
    }
    return 0;
}
