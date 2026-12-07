#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145158140.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/peds/peds_1431c9690.h"
#include "americas/src/sub_story/game/camera/camera_145158420.h"

int8_t sub_145158140(struct s_145158140_0 *a1, struct s_145158140_1 *a2)
{
    uint32_t v1, v6, v7, v16, v26;
    uint8_t v2, v3, v4, v5, v11, v15, v17;
    uint128_t v8, v10, v12, v13, v14;
    void *v9, *v19, *v21, *v23, *v25;
    int32_t v18, v22;
    v256_t v20, v24;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x540_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = a2->f0x24_8;
        v4 = v3 & 1;
        v5 = v4;
        v6 = 0;
        v7 = v1;
        do {
            v8 = *(uint128_t *)((void *)a2 + 16);
            v9 = (void *)a1 + (uint64_t)v6 * 48;
            v10 = *(uint128_t *)(v9 + 16);
            v11 = *(uint8_t *)(v9 + 36);
            local_158 = v10;
            local_148 = v8;
            sub_145158420(&local_108, &local_148, &local_158);
            v12 = *(uint128_t *)v9;
            v13 = *(uint128_t *)a2;
            local_178 = v_fsub32x4(v13, v12);
            local_168 = v10;
            sub_145158420(&local_118, &local_168, &local_178);
            v14 = local_108;
            if ((v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xba83126fba83126f, 0xba83126fba83126f)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v14, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_olt32x4(local_118, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    local_d8 = v8;
                    v15 = v11 | v3;
                    local_c8 = v13;
                    sub_145158420(&local_128, &local_c8, &local_d8);
                    local_f8 = v8;
                    local_e8 = v12;
                    sub_145158420(&local_138, &local_e8, &local_f8);
                    if ((v_fcmp_olt32x4(local_138, local_128) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        if (((v11 | ((v15 & 1) == 0)) & 1) == 0) {
                            v16 = 1;
                            v17 = 0;
                        } else {
                            v18 = v7 - 1;
                            a1->f0x540_32 = v18;
                            v19 = (void *)a1 + (int64_t)v18 * 48;
                            v20 = *(v256_u *)v19;
                            v21 = (void *)a1 + (int64_t)(int32_t)v6 * 48;
                            *(v256_u *)(v21 + 16) = *(v256_u *)(v19 + 16);
                            *(v256_u *)v21 = v20;
                            v16 = 0;
                            v7 = a1->f0x540_32;
                            v17 = 0;
                        }
                    } else {
                        v17 = ((v15 & 1) == 0) | v3;
                        v16 = 1;
                    }
                } else if (v4 != 0 || (v11 & 1) == 0) {
                    v17 = v5;
                    v16 = 1;
                } else {
                    v22 = v7 - 1;
                    a1->f0x540_32 = v22;
                    v23 = (void *)a1 + (int64_t)v22 * 48;
                    v24 = *(v256_u *)v23;
                    v25 = (void *)a1 + (int64_t)(int32_t)v6 * 48;
                    *(v256_u *)(v25 + 16) = *(v256_u *)(v23 + 16);
                    *(v256_u *)v25 = v24;
                    v16 = 0;
                    v7 = a1->f0x540_32;
                    v17 = 0;
                }
            } else {
                v16 = 1;
                v17 = 0;
            }
            if ((v17 & 1) != 0) break;
            v26 = v6 + v16;
            v6 = v26;
        } while (v6 < v7);
        v2 = v17 ^ 1;
    }
    return v2 & 1;
}
