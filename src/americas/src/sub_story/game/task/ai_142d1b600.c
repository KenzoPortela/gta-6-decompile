#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1b600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141044b60.h"
#include "americas/src/sub_story/game/text/text_1446a0590.h"
#include "americas/src/sub_story/game/task/ai_1446a9680.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

int32_t class_1463766a0__vf7(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t rbx;
    struct s_142d1b600_32 *v1;
    int32_t v2, v16;
    uint64_t v3, v8;
    void *v4, *v10, *v14;
    uint32_t v5;
    struct s_1446a0f30_0 *v6;
    uint128_t v7, v11, v12, v13;
    uint8_t v9;
    struct s_142d1b600_33 *v15;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)a4;
    v2 = (uint32_t)sub_1453a7b60(v1->f0x2a070_64);
    if (v2 < 1) {
        v3 = 0;
    } else {
        local_b8 = a2;
        v4 = (void *)v1 + 880;
        local_c0 = a3;
        local_b0 = (uint64_t)v1;
        v5 = 0;
        v3 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v6 = (struct s_1446a0f30_0 *)sub_1453a7bd0(v1->f0x2a070_64, v5);
            if (v6 == NULL) goto continue_b11;
            if ((uint8_t)sub_1446a0f30(v6) == 0) goto continue_b11;
            sub_1446a9680(&local_a8, v6);
            v7 = local_a8;
            v8 = 0;
            v9 = 0;
            do {
                v10 = v4 + v8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 2))(v10)   != 0 && (*(uint8_t *)(v10 + 84) & 8) != 0) {
                    VCALL(v10, 4)(v10, &local_98);
                    v11 = v_fsub32x4(local_98, v7);
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v9 = v9 | ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), u128(0x4010000040100000, 0x4010000040100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                }
                v8 = v8 + 272;
            } while (v8 != 0x6600);
            if ((v9 & 1) == 0) {
                v14 = (void *)local_c0;
                v15 = (struct s_142d1b600_33 *)local_b8;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 2;
                local_88 = local_a8;
                VCALL(v15, 6)(v15, &local_88);
                v15->f0x54_8 = v15->f0x54_8 | 8;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v1 = (struct s_142d1b600_32 *)local_b0;
        continue_b11:
            v16 = v5 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v16 < v2);
            v5 = v16;
        } while (v5 != (uint32_t)v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
