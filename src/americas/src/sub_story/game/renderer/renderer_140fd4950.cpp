#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd4950.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/system/system_1454e2bb0.h"

void class_146527878::sub_140fd4950(void *a2, uint128_t a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    if (*(int32_u *)this->f0x8_64 < 1) {
        local_38 = v1;
        this->sub_143aa3980(&local_38, a3);
    } else {
        local_48 = v1;
        this->sub_1454e2bb0(&local_48, a3);
    }
    local_58 = *(uint128_t *)a2;
    this->sub_140fd49d0(&local_58, a3);
    return;
}

void class_146527878::sub_140fd49d0(void *a2, uint128_t a3)
{
    uint16_t v1, v5, v14;
    uint128_t v2, v3, v7, v8, v9, v10, v11;
    uint64_t v4, v6, v12, v15, v16, v17, v18;
    void *v13;

    v1 = this->f0x60_16;
    if (v1 == 0) {
        return;
    }
    v2 = v_shuffle32x4(*(uint128_t *)a2, a3, 0, 1, 2, 4);
    v3 = v_fmul32x4(v2, v2);
    v4 = 0;
    v5 = v1;
    for (;;) {
        if ((*(uint32_u *)(this->f0x38_64 + (v4 >> 5 << 2)) >> ((uint32_t)v4 & 0x1f)) & 1) {
            v6 = this->f0x58_64 + (v4 << 6);
            v7 = *(uint128_t *)v6;
            v8 = *(uint128_t *)(v6 + 16);
            v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v7, v8), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v8, v7), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = v4 + 0x4e20;
                *(uint8_t *)(this->f0x530_64 + v4) = 1;
                v13 = (void *)this->f0x690_64;
                v14 = this->f0x698_16;
                if (v14 != 0) {
                    v15 = (uint64_t)v14 << 2;
                    v16 = 0;
                    for (;;) {
                        if (v12 == *(uint32_u *)(((char *)(v13)) + v16)) goto L_b5;
                        v16 = v16 + 4;
                        if (v15 == v16) break;
                    }
                }
                if (v14 != this->f0x69a_16) {
                    v17 = v14;
                    v18 = v14;
                } else {
                    sub_1411a1610(((struct s_140145b90_0 *)(((char *)((void *)this)) + 1680)), (uint64_t)v14 + 16, v14);
                    v17 = this->f0x698_16;
                    v13 = (void *)this->f0x690_64;
                    v18 = v17;
                    v5 = this->f0x60_16;
                }
                this->f0x698_16 = (uint32_t)v17 + 1;
                *(uint32_u *)(((char *)(v13)) + (v18 << 2)) = v12;
            }
        }
    L_b5:
        v4 = v4 + 1;
        if (v4 >= v5) break;
    }
    return;
}
