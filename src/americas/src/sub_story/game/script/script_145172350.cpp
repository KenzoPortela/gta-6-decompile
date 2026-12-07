#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145172350.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145172350(struct s_145172350_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v8, v14, v57, v59, v61;
    uint64_t v2, v4, v10, v11, v12, v13, v16, v17, v18, v21, v25, v33, v42, v44;
    uint128_t v3, v27, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v43, v45, v46, v48, v49,
        v50, v51, v52, v53, v54, v55, v56;
    struct s_145172350_32 *v5;
    struct s_145172350_33 *v6;
    uint16_t v7, v20, v22, v24, v26, v35, v60;
    void *v9, *v15, *v19, *v23, *v28, *v47, *v58;
    uint8_t local_138[8];
    uint8_t local_130[24];
    uint128_t local_108;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    if ((a1->f0x1c0_8 & 2) != 0) {
        v1 = a1->f0x74_32;
        v2 = a1->f0x78_64;
        *(uint64_u *)&local_f8[40] = v2;
        if (((v2 == 0) | (v1 == 0)) != 1) {
            *(uint64_u *)&local_f8[48] = 0;
            v3 = 0;
            goto L_b3;
        }
    }
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_130))->ctor_8(((struct s_1400ebd90_0 *)(a1->f0x80_64)), a1->f0x88_32, 0x7fffffff);
    if (a1->f0x154_32 != -1) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 400);
    } else {
        v3 = 0;
    }
    v4 = a1->f0xe8_64;
    *(uint64_u *)&local_f8[40] = *(uint64_u *)&local_130[16];
    *(uint64_u *)&local_f8[48] = v4;
L_b3:
    v5 = (struct s_145172350_32 *)a1->f0x0_64;
    v6 = (struct s_145172350_33 *)a1->f0x8_64;
    v7 = v5->f0x590_16;
    v8 = v6->f0x25c_32;
    v9 = (void *)v6->f0x260_64;
    v10 = (uint32_t)((uint64_t)v7 + 15) & 0xfffffff0;
    __chkstk();
    v11 = (uint64_t)local_138 - v10;
    *(uint64_u *)&local_f8[56] = v11;
    memset(((void *)(v11)), 0, v7);
    v12 = (uint32_t)v7 << 5;
    __chkstk();
    v13 = v11 - v12;
    v14 = v5->f0x724_32;
    if (v14 != 0) {
        v15 = (void *)v5->f0x728_64;
        v16 = (uint64_t)v14 << 4;
        v17 = v8 / 9;
        *(ptr_u *)&local_f8[24] = ((char *)(v9)) + (v17 << 2);
        *(ptr_u *)&local_f8[32] = ((char *)(v9)) + (v17 << 3);
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            v20 = *(uint16_u *)v19;
            v21 = ((uint32_t)v20 << 5) + v13;
            if (*(uint8_t *)(*(uint64_u *)&local_f8[56] + v20) == 0) {
                sub_1402a5e10(a1, v20, ((void *)(v21)));
                v22 = *(uint16_u *)v19;
                *(uint8_t *)(*(uint64_u *)&local_f8[56] + v22) = 1;
                v21 = ((uint32_t)v22 << 5) + v13;
            }
            v23 = ((char *)(v19)) + 2;
            v24 = *(uint16_u *)v23;
            v25 = ((uint32_t)v24 << 5) + v13;
            if (*(uint8_t *)(*(uint64_u *)&local_f8[56] + v24) == 0) {
                sub_1402a5e10(a1, v24, ((void *)(v25)));
                v26 = *(uint16_u *)v23;
                *(uint8_t *)(*(uint64_u *)&local_f8[56] + v26) = 1;
                v25 = ((uint32_t)v26 << 5) + v13;
            }
            v27 = *(uint128_t *)v25;
            v28 = *(ptr_u *)&local_f8[32];
            v29 = v_fmul32x4(v27, *(uint128_u *)v21);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)) & u128(0x8000000080000000, 0x8000000080000000);
            v32 = v31 ^ v27;
            v33 = v25 + 16;
            v34 = v31 ^ *(uint128_u *)v33;
            *(uint128_t *)v25 = v32;
            *(uint128_t *)v33 = v34;
            v35 = *(uint16_u *)(((char *)(v19)) + 12);
            v36 = *(uint32_u *)(((char *)(v19)) + 4);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = *(uint32_u *)(((char *)(v19)) + 8);
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = v_fmul32x4(v37, *(uint128_u *)v21);
            v41 = v_fmul32x4(v37, *(uint128_u *)(v21 + 16));
            v42 = (uint64_t)v35 << 2;
            v43 = *(uint32_u *)(((char *)(v9)) + v42);
            v44 = (uint32_t)v35 << 4;
            v45 = v_shuffle32x4(v_shuffle32x4(v43, (uint128_t)*(uint32_u *)(*(uint64_u *)&local_f8[24] + v42), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v28)) + v42), 0, 1, 4, 3);
            v46 = *(uint128_t *)(*(uint64_u *)&local_f8[40] + v44);
            v47 = *(ptr_u *)&local_f8[48];
            if (v47 != NULL) {
                v46 = v_fadd32x4(v46, *(uint128_u *)(((char *)(v47)) + v44));
            }
            if (a1->f0x154_32 != -1) {
                v46 = v_fsub32x4(v46, v3);
            }
            v48 = v_fmuladd32x4(v39, v32, v40);
            v49 = v_fmuladd32x4(v39, v34, v41);
            v50 = v_shuffle32x4(v45, v43, 0, 1, 2, 4);
            v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            v52 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
            v53 = v_fneg32x4(v52);
            v54 = v_fmuladd32x4(v53, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v51));
            v55 = v_fadd32x4(v54, v54);
            v56 = v_shuffle32x4(v48, v48, 3, 3, 7, 7);
            local_108 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v56), v49, v_fmuladd32x4(v52, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v51)))))), v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v51)), v_fadd32x4(v_fmul32x4(v55, v56), v50)), v46));
            sub_145172760(((void *)(a1->f0xe8_64)), v35, &local_108);
            v18 = v18 + 16;
        } while (v16 != v18);
        v6 = (struct s_145172350_33 *)a1->f0x8_64;
    }
    v57 = v6->f0x27c_32;
    if (v57 > a1->f0xe4_32 || v57 == 0) {
        return;
    }
    v58 = (void *)a1->f0xe8_64;
    v59 = 0;
    do {
        v60 = *(uint16_u *)(v6->f0x280_64 + ((uint64_t)(uint16_t)v59 << 1));
        if ((uint16_t)v59 != v60) {
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)(v58)) + ((uint32_t)v60 << 4));
            sub_145172760(((void *)(a1->f0xe8_64)), (uint16_t)v59, local_f8);
            v6 = (struct s_145172350_33 *)a1->f0x8_64;
        }
        v61 = v59 + 1;
        v59 = v61;
    } while (v6->f0x27c_32 > (uint16_t)v59);
    return;
}

void sub_145172760(void *a1, uint16_t a2, void *a3)
{
    *(uint128_t *)(((char *)(a1)) + ((uint32_t)a2 << 4)) = *(uint128_t *)a3;
    return;
}
