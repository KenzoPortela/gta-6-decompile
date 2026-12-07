#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1454fe7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_141196f50.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_144e9e390.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

int32_t sub_1454fe7b0(void *a1, struct s_1454fe7b0_1 *a2, uint64_t a3, struct s_1454fe7b0_3 *a4)
{
    struct s_1454fe7b0_32 *v1;
    uint16_t v2, v4, v5, v14;
    void *v3, *v10;
    int16_t v6, v7, v8, v12, v13;
    struct s_1454fe7b0_38 *v9;
    uint64_t v11, v16, v19, v20, v22, v24, v26;
    uint32_t v15;
    struct s_144f0dea0_0 *v17;
    struct s_1454fe7b0_33 *v18;
    struct s_1454fe7b0_34 *v21;
    struct s_1454fe7b0_35 *v23;
    struct s_1454fe7b0_36 *v25;
    uint16_t local_7e;
    uint16_t local_7c;
    uint16_t local_7a;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1454fe7b0_32 *)a2->f0x2c_64;
    local_70 = a3;
    local_78 = (uint64_t)a1;
    if (v1 != NULL) {
        v2 = v1->f0x18_16;
        if (v2 == 0) {
            return 0xffff;
        }
        v3 = (void *)v1->f0x8_64;
        v4 = a4->f0x0_16;
        v5 = a4->f0x4_16;
        v6 = a4->f0x2_16;
        v7 = a4->f0x6_16;
        v8 = a4->f0xa_16;
        v9 = *(ptr_u *)(local_78 + 152);
        local_7a = a4->f0x8_16;
        local_7c = v4;
        local_7e = v5;
        v10 = (void *)v9->f0x10_64;
        v11 = 0;
        v12 = v4;
        v13 = v5;
        do {
            v14 = *(uint16_u *)(v3 + (v11 << 1));
            v15 = (((uint32_t)v14 >> 2) * 0x5817) >> 21;
            v16 = *(uint64_u *)(v10 + (v15 << 4)) + (uint64_t)(v15 * 0xfffffe8c + v14) * 44;
            if ((*(uint8_t *)(v16 + 25) & 8) != 0 || *(int8_t *)(v16 + 9) < 0 || *(int16_u *)(v16 + 12) >= v6 || *(int16_u *)(v16 + 16) >= v7 || *(int16_u *)(v16 + 20) >= v8 || v12 >= *(int16_u *)(v16 + 14) || v13 >= *(int16_u *)(v16 + 18) || (int16_t)local_7a >= *(int16_u *)(v16 + 22)) goto continue_b44;
            v17 = (struct s_144f0dea0_0 *)local_78;
            local_58 = *(uint128_t *)local_70;
            if ((uint8_t)sub_144f0dea0(v17, &local_58, *(uint32_u *)(v16 + 4), 0.0f) != 0) {
                return (uint32_t)v14;
            }
            v12 = local_7c;
            v13 = local_7e;
        continue_b44:
            v11 = v11 + 1;
        } while (v2 != v11);
    } else {
        v18 = (struct s_1454fe7b0_33 *)a2->f0x34_64;
        if (v18 != NULL && (int16_t)v18->f0x20_16 < (int16_t)a4->f0x2_16 && (int16_t)v18->f0x24_16 < (int16_t)a4->f0x6_16 && (int16_t)v18->f0x28_16 < (int16_t)a4->f0xa_16 && (int16_t)a4->f0x0_16 < (int16_t)v18->f0x22_16 && (int16_t)a4->f0x4_16 < (int16_t)v18->f0x26_16 && (int16_t)a4->f0x8_16 < (int16_t)v18->f0x2a_16) {
            v19 = local_78;
            local_68 = *(uint128_t *)local_70;
            v20 = sub_1454fe7b0(v19, v18, &local_68, a4);
            if ((uint32_t)v20 != 0xffff) {
                return v20;
            }
        }
        v21 = (struct s_1454fe7b0_34 *)a2->f0x3c_64;
        if (v21 != NULL && (int16_t)v21->f0x20_16 < (int16_t)a4->f0x2_16 && (int16_t)v21->f0x24_16 < (int16_t)a4->f0x6_16 && (int16_t)v21->f0x28_16 < (int16_t)a4->f0xa_16 && (int16_t)a4->f0x0_16 < (int16_t)v21->f0x22_16 && (int16_t)a4->f0x4_16 < (int16_t)v21->f0x26_16 && (int16_t)a4->f0x8_16 < (int16_t)v21->f0x2a_16) {
            v22 = local_78;
            local_68 = *(uint128_t *)local_70;
            v20 = sub_1454fe7b0(v22, v21, &local_68, a4);
            if ((uint32_t)v20 != 0xffff) {
                return v20;
            }
        }
        v23 = (struct s_1454fe7b0_35 *)a2->f0x44_64;
        if (v23 != NULL && (int16_t)v23->f0x20_16 < (int16_t)a4->f0x2_16 && (int16_t)v23->f0x24_16 < (int16_t)a4->f0x6_16 && (int16_t)v23->f0x28_16 < (int16_t)a4->f0xa_16 && (int16_t)a4->f0x0_16 < (int16_t)v23->f0x22_16 && (int16_t)a4->f0x4_16 < (int16_t)v23->f0x26_16 && (int16_t)a4->f0x8_16 < (int16_t)v23->f0x2a_16) {
            v24 = local_78;
            local_68 = *(uint128_t *)local_70;
            v20 = sub_1454fe7b0(v24, v23, &local_68, a4);
            if ((uint32_t)v20 != 0xffff) {
                return v20;
            }
        }
        v25 = (struct s_1454fe7b0_36 *)a2->f0x4c_64;
        if (v25 != NULL && (int16_t)v25->f0x20_16 < (int16_t)a4->f0x2_16 && (int16_t)v25->f0x24_16 < (int16_t)a4->f0x6_16 && (int16_t)v25->f0x28_16 < (int16_t)a4->f0xa_16 && (int16_t)a4->f0x0_16 < (int16_t)v25->f0x22_16 && (int16_t)a4->f0x4_16 < (int16_t)v25->f0x26_16 && (int16_t)a4->f0x8_16 < (int16_t)v25->f0x2a_16) {
            v26 = local_78;
            local_68 = *(uint128_t *)local_70;
            v20 = sub_1454fe7b0(v26, v25, &local_68, a4);
            if ((uint32_t)v20 != 0xffff) {
                return v20;
            }
        }
    }
    return 0xffff;
}
