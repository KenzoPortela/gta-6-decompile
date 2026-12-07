#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145156730.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_145156dc0.h"
#include "americas/src/sub_story/game/camera/camera_145158420.h"

int32_t sub_145156730(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v6, v9;
    void *v2;
    uint128_t v3, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a6;
    v2 = (void *)a5;
    local_a8 = *(uint128_t *)a1;
    local_68 = *(uint128_t *)a1;
    sub_145156980(local_78, &local_68);
    v3 = local_a8;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    local_88 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v6 = (uint32_t)sub_1451569b0(&local_88, local_78, &local_a8, a4, v2, v1);
    if (__builtin_expect(!!(v6 != v1), 0)) {
        local_a8 = *(uint128_t *)a1;
        v7 = *(uint128_t *)a2;
        local_98 = v_fmul32x4(v7, v7);
        if (__builtin_expect(!!((uint32_t)sub_140282da0(&local_98, &local_a8, v2, v1, v6) != v1), 0)) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = *(uint128_t *)a1;
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = local_a8;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v8 = v_fmul32x4(v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13));
            v9 = 2;
        }
        *(uint128_t *)a3 = v8;
    } else {
        if (__builtin_expect(!!(a4 == 1), 0)) {
            v20 = *(uint128_t *)a1;
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = local_a8;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            local_a8 = v_fmul32x4(v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23));
        }
        *(uint128_t *)a3 = local_a8;
        v9 = 1;
    }
    return v9;
}

uint64_t sub_145156980(void *a1, void *a2)
{
    uint64_t v1;

    ((float (*)(FD_ANYARGS))sub_14503ff50)(-1.0f, 1.0f,   &v1);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return v1;
}

int32_t sub_1451569b0(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6, v25;
    void *v3, *v8, *v10, *v12, *v17;
    uint64_t v4, v7, v16;
    uint128_t v5, v9, v11, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32, v33;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a6;
    local_1c8 = a2;
    local_1c0 = a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a5;
        v4 = 0;
        v5 = *(uint128_t *)a3;
        v6 = a4;
        v7 = 0;
        do {
            v8 = v3 + v4 * 48;
            v9 = *(uint128_t *)v8;
            v10 = v8 + 16;
            v11 = *(uint128_t *)v10;
            local_128 = v_fsub32x4(v5, v9);
            local_118 = v11;
            if ((uint8_t)sub_145156dc0(&local_118, &local_128) == 0) goto continue_b3;
            local_1cc = v6;
            local_198 = u128(0xc61c4000c61c4000, 0xc61c4000c61c4000);
            local_1a8 = u128(0x461c4000461c4000, 0x461c4000461c4000);
            v12 = (void *)local_1c0;
            local_f8 = *(uint128_t *)v10;
            v13 = *(uint128_t *)v12;
            local_148 = v9;
            local_138 = v13;
            sub_1402816f0(&local_138, &local_148, &local_f8, &local_198, &local_1a8);
            v14 = local_198;
            v15 = local_1a8;
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v16 = 0;
                for (;;) {
                    v17 = v3 + v16;
                    v18 = *(uint128_t *)(v17 + 16);
                    local_168 = v18;
                    local_158 = v11;
                    sub_145158420(&local_108, &local_158, &local_168);
                    local_188 = v_fsub32x4(v9, *(uint128_u *)v17);
                    local_178 = v18;
                    sub_145158420(&local_1b8, &local_178, &local_188);
                    v19 = local_108;
                    if ((v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v19), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v19)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v20 = v_shuffle32x4(v_fmul32x4(v11, v18), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b10;
                        v22 = v_fcmp_olt32x4(0, local_1b8);
                    } else {
                        v23 = rcpps(v19);
                        v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), local_1b8);
                        if (__builtin_expect(!!((v_fcmp_olt32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                            v15 = v_fmin_x86_32x4(v15, v24);
                        } else {
                            v14 = v_fmax_x86_32x4(v14, v24);
                        }
                        v22 = v_fcmp_olt32x4(v15, v14);
                    }
                    if ((v22 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        return v4;
                    }
                L_b10:
                    v16 = v16 + 48;
                    if (v7 == v16) break;
                }
            }
            v25 = local_1cc;
            v26 = *(uint128_t *)local_1c8;
            v27 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(v26, v9)), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            if (v25 != 0 || (*(uint8_t *)(v8 + 36) & 0x40) != 0) {
                if ((v_fcmp_ole32x4(v_fsub32x4(v14, v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v15, v29) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v15 = v14;
                }
                v30 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v5 = v_fmul32x4(v_fmuladd32x4(v15, v11, v9), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32));
            } else {
                v5 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v29, v14), v15), v11, v9);
            }
            *(uint128_t *)a3 = v5;
            v6 = v25;
        continue_b3:
            v4 = v4 + 1;
            v7 = v7 + 48;
        } while (v4 != v1);
        v2 = v1;
    }
    return v2;
}
