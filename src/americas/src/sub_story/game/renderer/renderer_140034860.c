#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140034860.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140034860(struct s_140034860_0 *a1, uint8_t a2, struct s_140034860_2 *a3, struct s_140034860_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint16_t v3, v9, v44, v47, v55, v61;
    uint64_t v4, v5, v6, v32, v33, v34, v35, v41, v42, v45, v49, v50, v51, v56, v57;
    void *v7, *v8, *v13, *v30, *v36, *v39, *v40, *v48, *v52, *v58;
    uint32_t v31, v38;
    uint8_t v37;
    v256_t v43, v46, v54, v60;
    int16_t v53, v59;
    uint8_t local_158[12];
    uint8_t local_148[48];
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_9a;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    local_9a = a2;
    local_99 = 0;
    if (a2 == 0) {
        v1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v2 = *(uint128_u *)(a1->f0x100_64 + 96);
        v1 = v_fadd32x4(v_shuffle32x4(v2, v2, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_118 = v1;
    if (a4 == NULL) {
        v3 = a1->f0x1d4_16;
        if (v3 == 0) {
            return;
        }
        v4 = (uint64_t)((uint32_t)v3 << 1) * 5;
        v5 = 0;
        v6 = 32;
        do {
            v7 = (void *)(a1->f0x1d8_64 + v5);
            sub_144e34f50(a1, local_d8, 0, v7);
            v8 = (void *)a3->f0x0_64;
            v9 = *(uint16_u *)(v7 + 4);
            if (v9 == 0xffff) {
                v10 = *(uint128_t *)local_d8;
                v11 = v_fmul32x4(v1, *(uint128_u *)&local_d8[16]);
                v12 = v_fmul32x4(v1, *(uint128_u *)&local_d8[32]);
            } else {
                v13 = v8 + ((uint32_t)((uint64_t)v9 * 3) << 4);
                v14 = *(uint128_t *)(v13 + 32);
                v15 = *(uint128_t *)v13;
                v16 = *(uint32_u *)(v13 + 8);
                v17 = v_fmul32x4(v14, *(uint128_u *)&local_d8[16]);
                v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
                v19 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
                v20 = v_fmuladd32x4(v19, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v17, v17, 2, 0, 5, 7)));
                v21 = v_fadd32x4(v20, v20);
                v22 = *(uint32_u *)(v13 + 12);
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = *(uint128_t *)local_d8;
                v25 = *(uint32_u *)(v13 + 4);
                v26 = *(uint32_u *)v13;
                v27 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = v_shuffle32x4(v27, v24, 0, 5, 2, 7);
                v29 = v_shuffle32x4(v27, v24, 4, 1, 2, 7);
                v10 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle64x2(v24, v27, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 3, 2, 5, 4), v_fmul32x4(v24, v23))));
                v11 = v_fadd32x4(v_fmuladd32x4(v23, v21, v_fadd32x4(v17, *(uint128_u *)(v13 + 16))), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
                v12 = v_fmul32x4(v14, *(uint128_u *)&local_d8[32]);
            }
            v30 = v8 + v6;
            *(uint128_t *)(v30 - 32) = v10;
            *(uint128_t *)(v30 - 16) = v11;
            *(uint128_t *)v30 = v12;
            v5 = v5 + 10;
            v6 = v6 + 48;
        } while (v4 != v5);
    } else {
        v31 = a3->f0x8_32;
        v32 = (uint64_t)((v31 - 1) >> 5) << 2;
        v33 = v32 + 4;
        v34 = (uint32_t)(v32 + 19) & 0xfffffff0;
        __chkstk();
        v35 = (uint64_t)local_158 - v34;
        memset(v35, 0, v33);
        *(uint64_u *)local_158 = v35;
        *(uint16_u *)&local_158[10] = v31;
        *(ptr_u *)local_d8 = local_158;
        *(ptr_u *)&local_d8[8] = a3;
        *(ptr_u *)&local_d8[16] = a1;
        *(ptr_u *)&local_d8[24] = &local_99;
        *(ptr_u *)&local_d8[32] = &local_9a;
        *(ptr_u *)&local_d8[40] = &local_118;
        *(uint16_u *)&local_158[8] = (uint16_t)((v31 + 31) >> 5);
        v36 = (void *)a4->f0x100_64;
        if (*(uint8_t *)(v36 + 341) != 3) {
            v37 = 0;
        } else {
            v37 = *(uint8_t *)(v36 + 444) >> 7;
        }
        v38 = a4->f0x154_32;
        if (v38 == 0) {
            return;
        }
        v39 = (void *)a5;
        v40 = (void *)a4->f0x158_64;
        if (v39 == NULL) {
            v41 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4);
            if (v37 == 0) {
                v42 = 0;
                for (;;) {
                    v43 = *(v256_u *)&local_d8[16];
                    v44 = *(uint16_u *)(v40 + v42 + 18);
                    *(v256_u *)local_108 = *(v256_u *)local_d8;
                    *(v256_u *)&local_108[16] = v43;
                    sub_142685050(local_d8, v44, local_148, local_108);
                    v42 = v42 + 24;
                    if (v41 == v42) {
                        return;
                    }
                }
            }
            v45 = 0;
            do {
                v46 = *(v256_u *)&local_d8[16];
                v47 = *(uint16_u *)(v40 + v45 + 18);
                *(v256_u *)local_108 = *(v256_u *)local_d8;
                *(v256_u *)&local_108[16] = v46;
                sub_142685050(local_d8, v47, local_148, local_108);
                v45 = v45 + 24;
            } while (v41 != v45);
        } else {
            v48 = *(ptr_u *)v39;
            v49 = (uint64_t)v38 << 3;
            if (v37 == 0) {
                v50 = v49 + ((uint64_t)v38 << 4);
                v51 = 0;
                do {
                    v52 = v40 + v51;
                    v53 = *(uint16_u *)(v52 + 14);
                    if ((*(uint32_u *)(v48 + ((uint64_t)((uint32_t)v53 >> 5) << 2)) >> ((uint32_t)(uint16_t)v53 & 0x1f)) & 1) {
                        v54 = *(v256_u *)&local_d8[16];
                        v55 = *(uint16_u *)(v52 + 18);
                        *(v256_u *)local_108 = *(v256_u *)local_d8;
                        *(v256_u *)&local_108[16] = v54;
                        sub_142685050(local_d8, v55, local_148, local_108);
                        v48 = *(ptr_u *)v39;
                    }
                    v51 = v51 + 24;
                } while (v50 != v51);
            } else {
                v56 = v49 + ((uint64_t)v38 << 4);
                v57 = 0;
                do {
                    v58 = v40 + v57;
                    if (*(uint16_u *)(v58 + 8) == 0 || (v59 = *(uint16_u *)(v58 + 14), (((uint32_t)1 << ((uint8_t)v59 & 0x1f)) & *(uint32_u *)(v48 + ((uint64_t)((uint32_t)v59 >> 5) << 2))) != 0)) {
                        v60 = *(v256_u *)&local_d8[16];
                        v61 = *(uint16_u *)(v58 + 18);
                        *(v256_u *)local_108 = *(v256_u *)local_d8;
                        *(v256_u *)&local_108[16] = v60;
                        sub_142685050(local_d8, v61, local_148, local_108);
                        v48 = *(ptr_u *)v39;
                    }
                    v57 = v57 + 24;
                } while (v56 != v57);
            }
        }
    }
    return;
}
