#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a56a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a5a30.h"
#include "americas/src/sub_story/game/text/text_14153eef0.h"

int32_t sub_1413a56a0(struct s_1413a56a0_0 *a1, struct s_1413a56a0_1 *a2, uint32_t a3, void *a4)
{
    struct class_14669b930 *v1;
    struct s_1413a56a0_36 *v2;
    uint8_t v3, v14;
    uint32_t v4, v5, v6, v12, v19, v20;
    struct s_1413a56a0_33 *v7;
    struct s_1413a56a0_34 *v8;
    uint128_t v9;
    float v10;
    uint16_t v11;
    struct s_1413a56a0_35 *v13;
    int8_t v15;
    struct s_1413a56a0_32 *v16;
    uint64_t v17;
    void *v18;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[25];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[56];

    v1 = (struct class_14669b930 *)a2->f0x20_64;
    if (a2->f0x48_8 == 1) {
        v2 = (struct s_1413a56a0_36 *)sub_1412eed20(a1, a1->f0x1c_32 - 1);
        v3 = *(uint32_u *)(a2->f0x18_64 + 172) + 1 == v2->f0x148_32;
    } else {
        v3 = 0;
    }
    if (__builtin_expect(!!((a1->f0x274_8 & 1) != 0), 0)) {
        if (__builtin_expect(!!((((uint8_t)sub_14153eef0(a1) | v3) & 1) != 0), 1)) {
            return 0xffffffff;
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v4 = 0xffffffff;
    } else if (((uint32_t (*)(FD_ANYARGS))v1->vt->vf0)(v1)   != 0) {
        if (a3 + 1 >= a1->f0x1c_32) {
            v4 = 0xffffffff;
        } else {
            local_130 = (uint64_t)a4;
            local_128 = (uint64_t)a1 + 100;
            v5 = a3;
            for (;;) {
                v6 = v5 + 1;
                v7 = (struct s_1413a56a0_33 *)sub_1412eed10(a1, v5);
                local_120 = v6;
                v8 = (struct s_1413a56a0_34 *)sub_1412eed10(a1, v6);
                v4 = v8->f0x148_32;
                v9 = v7->f0xf0_64;
                local_f8 = v8->f0xf0_64;
                local_e8 = v9;
                sub_1413a5960(local_d8, &local_e8, &local_f8);
                sub_1413a59a0(local_c8, local_d8, v8, local_128, (void *)v8 + 16);
                *(uint128_t *)local_118 = 0;
                *(uint64_u *)&local_118[16] = 0xffffffff;
                *(uint8_t *)&local_118[24] = 0;
                sub_1413a5a30(v1, local_c8, local_118);
                v10 = *(float_u *)&local_118[20];
                v8->f0x144_f32 = v10;
                v11 = v8->f0x14c_32;
                if ((v11 >> 8) & 1 && v10 > 0.025f) break;
                if (__builtin_expect(!!(((uint8_t)v11 & 0xe0) != 0), 0)) {
                    v12 = *(uint32_u *)&local_118[16];
                    if (v12 == -1) break;
                    v13 = (struct s_1413a56a0_35 *)v1->vt->vf1(v1, v12);
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13)   != 0) goto continue_b19;
                    v14 = v13->f0x10_8;
                    v15 = v8->f0x14c_32;
                    if ((v15 <= -1 && v14 != 0) || ((v15 & 0x40) != 0 && v14 != 2)) break;
                    if ((v15 & 0x20) != 0 && v14 != 1) break;
                } else if (v10 > 0.0f) break;
            continue_b19:
                if (v5 + 2 >= a1->f0x1c_32) {
                    v4 = 0xffffffff;
                    break;
                }
                v5 = local_120;
            }
            a4 = (void *)local_130;
        }
    } else {
        v4 = 0xffffffff;
    }
    if (a2->f0x49_8 != 0) {
        return v4;
    }
    v16 = (struct s_1413a56a0_32 *)a2->f0x18_64;
    if (v4 == v16->f0xac_32 + 1) {
        return v4;
    }
    v17 = a2->f0x20_64;
    v18 = (void *)a2->f0x0_64;
    *(uint128_t *)local_c8 = *(uint128_t *)a4;
    *(ptr_u *)&local_c8[16] = a1;
    *(uint64_u *)&local_c8[24] = v17;
    *(uint128_t *)&local_c8[32] = *(uint128_u *)((void *)a2 + 8);
    *(ptr_u *)&local_c8[48] = v16;
    v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(v18, 9))(v18, local_c8, v17);
    if (v19 == -1) {
        return v4;
    }
    v20 = v19 + (v19 == 0) + *(uint32_u *)(a2->f0x18_64 + 172);
    return v20 < v4 ? v20 : v4;
}

void sub_1413a5960(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)a2;
    local_28 = v_shuffle32x4(v1, v1, 0, 1, 0, 0);
    local_18 = v_shuffle32x4(v2, v2, 0, 1, 0, 0);
    sub_1413a5990(a1, &local_18, &local_28);
    return;
}

void sub_1413a5990(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    return;
}

struct s_1413a59a0_0 *sub_1413a59a0(struct s_1413a59a0_0 *a1, void *a2, struct s_1413a59a0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = a5;
    a1->f0x40_64 = a4;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x48_64 = v1;
    v2 = a3->f0xf8_64;
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    v3 = a3->f0x100_64;
    *(uint128_t *)((void *)a1 + 32) = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
    v4 = a3->f0x100_32;
    v5 = a3->f0x104_32;
    v6 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v7 = -(a3->f0x14c_32 & 1);
    *(uint128_t *)((void *)a1 + 48) = v_select32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000));
    return a1;
}
