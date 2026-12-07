#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144ecbc10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144de9000(struct s_144de9070_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3, v4;
    uint8_t local_38[48];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 1) + 32);
    if ((v1 & 0x4000) == 0) {
        sub_144de9070(a1, (uint32_t)a2, local_38);
    } else {
        v2 = (v1 & 0x3fff) * 48 + (uint64_t)a1;
        v3 = *(v256_u *)(v2 + 2368);
        *(v256_u *)&local_38[16] = *(v256_u *)(v2 + 2384);
        *(v256_u *)local_38 = v3;
    }
    v4 = *(v256_u *)local_38;
    *(v256_u *)(a3 + 16) = *(v256_u *)&local_38[16];
    *(v256_u *)a3 = v4;
    return;
}

void sub_144de9070(struct s_144de9070_0 *a1, uint64_t a2, struct s_144de9070_2 *a3)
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
    uint64_t v1, v2, v3, v9, v12, v13, v15, v18, v34, v38, v39, v41, v45, v61, v62;
    void *v4, *v6, *v44, *v66;
    uint32_t v5, v8, v10, v11, v14, v17, v35, v36, v37, v43, v63, v64;
    bool v7;
    v256_t v16, v42;
    uint128_t v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v46, v47, v48, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v65, v67;
    uint16_t v22, v40, v49;
    uint8_t local_118[64];
    uint8_t local_d8[64];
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
    v1 = (uint64_t)(((int64_t)(int32_t)a2 << 1) + 17) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_118 - v1;
    v3 = a1->f0x0_64;
    v4 = (void *)a1 + 2320;
    v5 = a1->f0x4150_32;
    *(uint64_u *)&local_d8[56] = v2;
    v6 = (void *)(v3 + 32);
    v7 = (uint32_t)a2 == 0xffff;
    if (!v7) {
        if (v3 != 0) {
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_d8[12] = 0x3f800000;
            *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
            v8 = 0xffffffff;
            v9 = v2;
            v10 = 2;
            v11 = 300 - v5;
            for (;;) {
                v12 = (uint32_t)a2;
                v13 = v8 + 1;
                v14 = *(uint16_u *)((void *)a1 + (v12 << 1) + 32);
                if ((v14 & 0x4000) != 0) {
                    v15 = (v14 & 0x3fff) * 48 + (uint64_t)v4;
                    v16 = *(v256_u *)(v15 + 48);
                    *(v256_u *)&local_d8[16] = *(v256_u *)(v15 + 64);
                    *(v256_u *)local_d8 = v16;
                    v13 = v8;
                    break;
                }
                *(uint16_u *)(v9 + (v13 << 1)) = a2;
                if (v10 > v11) {
                    *(ptr_u *)&local_118[56] = v4;
                    sub_144ecbc10(a1);
                    v9 = *(uint64_u *)&local_d8[56];
                    v11 = 300;
                    v4 = *(ptr_u *)&local_118[56];
                }
                v17 = (uint32_t)*(uint16_u *)(v6 + v12 * 12 + 6) & 0x7ff;
                if ((uint16_t)v17 == 2047) break;
                a2 = (uint16_t)v17 == 2047 ? 0xffff : v17;
                v8 = v13;
                v10 = v10 + 2;
            }
            if ((int32_t)v13 < 0) goto L_144de92bd;
            v18 = (uint32_t)v13;
            v19 = *(uint128_t *)&local_d8[32];
            v20 = *(uint128_t *)local_d8;
            v21 = *(uint128_t *)&local_d8[16];
            for (;;) {
                v22 = *(uint16_u *)(v9 + (v18 << 1));
                sub_144de95f0(a1, v22, local_118);
                v23 = v_fmul32x4(v19, *(uint128_u *)&local_118[16]);
                v24 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                v19 = v_fmul32x4(v19, *(uint128_u *)&local_118[32]);
                v25 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
                v26 = v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v24, v_shuffle32x4(v23, v23, 2, 0, 5, 7)));
                v27 = v_fadd32x4(v26, v26);
                v28 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
                v29 = (uint32_t)v20;
                v21 = v_fadd32x4(v_fmuladd32x4(v28, v27, v_fadd32x4(v21, v23)), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)));
                v30 = *(uint128_t *)local_118;
                v31 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                v32 = v_shuffle32x4(v31, v30, 0, 5, 2, 7);
                v33 = v_shuffle32x4(v31, v30, 4, 1, 2, 7);
                v20 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle64x2(v30, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v30, v28))));
                *(uint128_t *)local_d8 = v20;
                *(uint128_t *)&local_d8[16] = v21;
                *(uint128_t *)&local_d8[32] = v19;
                *(ptr_u *)(v2 - 16) = local_d8;
                sub_144de9550(a1, v22, 1, 0xc000, __unset(stack_28));
                if (v18 == 0) goto L_144de92bd;
                v9 = *(uint64_u *)&local_d8[56];
                v18 = v18 - 1;
            }
        }
    }
    v34 = v3 == 0 ? v3 : (uint64_t)v6;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[12] = 0x3f800000;
    *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
    if (!v7) {
        v35 = 0xffffffff;
        v36 = 2;
        v37 = 300 - v5;
        for (;;) {
            v38 = (uint32_t)a2;
            v39 = v35 + 1;
            v40 = *(uint16_u *)((void *)a1 + (v38 << 1) + 32);
            if ((v40 >> 14) & 1) {
                v41 = ((uint32_t)v40 & 0x3fff) * 48 + (uint64_t)v4;
                v42 = *(v256_u *)(v41 + 48);
                *(v256_u *)&local_d8[16] = *(v256_u *)(v41 + 64);
                *(v256_u *)local_d8 = v42;
                v39 = v35;
                break;
            }
            *(uint16_u *)(*(uint64_u *)&local_d8[56] + (v39 << 1)) = a2;
            if (v36 > v37) {
                sub_144ecbc10(a1);
                v37 = 300;
            }
            v43 = (uint32_t)*(uint16_u *)(v34 + v38 * 12 + 6) & 0x7ff;
            if ((uint16_t)v43 == 2047) break;
            a2 = (uint16_t)v43 == 2047 ? 0xffff : v43;
            v35 = v39;
            v36 = v36 + 2;
        }
        v44 = *(ptr_u *)&local_d8[56];
        if ((int32_t)v39 >= 0) {
            v45 = (uint32_t)v39;
            v46 = *(uint128_t *)&local_d8[32];
            v47 = *(uint128_t *)local_d8;
            v48 = *(uint128_t *)&local_d8[16];
            for (;;) {
                v49 = *(uint16_u *)(v44 + (v45 << 1));
                sub_144de95f0(a1, v49, local_118);
                v50 = v_fmul32x4(v46, *(uint128_u *)&local_118[16]);
                v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                v46 = v_fmul32x4(v46, *(uint128_u *)&local_118[32]);
                v52 = v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7));
                v53 = v_fmuladd32x4(v52, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v51, v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
                v54 = v_fadd32x4(v53, v53);
                v55 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
                v56 = (uint32_t)v47;
                v48 = v_fadd32x4(v_fmuladd32x4(v55, v54, v_fadd32x4(v48, v50)), v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v51)));
                v57 = *(uint128_t *)local_118;
                v58 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
                v59 = v_shuffle32x4(v58, v57, 0, 5, 2, 7);
                v60 = v_shuffle32x4(v58, v57, 4, 1, 2, 7);
                v47 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle64x2(v57, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v57, v55))));
                *(uint128_t *)local_d8 = v47;
                *(uint128_t *)&local_d8[16] = v48;
                *(uint128_t *)&local_d8[32] = v46;
                *(ptr_u *)(v2 - 16) = local_d8;
                sub_144de9550(a1, v49, 1, 0xc000, __unset(stack_28));
                v44 = *(ptr_u *)&local_d8[56];
                v61 = v45 - 1;
                if (v45 == 0) break;
                v45 = v61;
            }
        }
    }
L_144de92bd:
    v62 = *(uint64_u *)local_d8;
    v63 = *(uint32_u *)&local_d8[8];
    v64 = *(uint32_u *)&local_d8[12];
    v65 = *(uint128_u *)&local_d8[16];
    v66 = (void *)a3 + 16;
    *(uint128_u *)v66 = *(uint128_u *)&local_d8[16];
    v67 = *(uint128_u *)&local_d8[32];
    a3->f0x0_64 = v62;
    a3->f0x8_32 = v63;
    a3->f0xc_32 = v64;
    *(uint128_u *)v66 = v65;
    *(uint128_u *)((void *)a3 + 32) = v67;
    return;
}

void sub_144de9550(struct s_144de9550_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v7;
    uint64_t v2, v5;
    uint16_t v3;
    uint32_t v4;
    v256_t v6;

    v1 = (void *)a5;
    v2 = (uint64_t)a1 + ((uint64_t)a2 << 1) + 32;
    v3 = *(uint16_u *)v2;
    if (v3 == 0) {
        v4 = a1->f0x4150_32;
        if (v4 == 300) {
            sub_144ecbc10(a1);
            v5 = a1->f0x4150_32;
        } else {
            v5 = v4;
        }
        a1->f0x4150_32 = v5 + 2;
    } else {
        v5 = (uint32_t)v3 & 0x3fff;
    }
    *(uint16_u *)v2 = (uint32_t)a4 | (uint32_t)v5;
    v6 = *(v256_u *)v1;
    v7 = (void *)a1 + (uint64_t)(a3 + (uint32_t)v5) * 48;
    *(v256_u *)(v7 + 2336) = *(v256_u *)(v1 + 16);
    *(v256_u *)(v7 + 2320) = v6;
    return;
}

void sub_144de95f0(struct s_144de9660_0 *a1, uint32_t a2, void *a3)
{
    int16_t v1;
    void *v2;
    v256_t v3, v4;
    uint8_t local_38[48];

    v1 = *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 32);
    if (v1 < 0) {
        v2 = (void *)a1 + ((uint32_t)(uint16_t)v1 & 0x3fff) * 48;
        v3 = *(v256_u *)(v2 + 2320);
        *(v256_u *)&local_38[16] = *(v256_u *)(v2 + 2336);
        *(v256_u *)local_38 = v3;
    } else {
        sub_144de9660(a1, a2, local_38);
    }
    v4 = *(v256_u *)local_38;
    *(v256_u *)(a3 + 16) = *(v256_u *)&local_38[16];
    *(v256_u *)a3 = v4;
    return;
}

void sub_144de9660(struct s_144de9660_0 *a1, uint32_t a2, void *a3)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2, v8;
    uint128_t v3, v4, v5, v7, v9, v10;
    struct s_144de9660_32 *v6;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v3 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 34) & 0x7fff) << 2));
    v4 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 32) & 0x7fff) << 2));
    v5 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 36) & 0x7fff) << 2));
    v6 = (struct s_144de9660_32 *)sub_144f64c10(a1->f0x8_64, (uint32_t)*(uint16_u *)(v2 + 40) & 0x3f);
    v7 = v_eq32x4(xmm0, xmm0);
    v8 = v6->f0x28_64 + ((uint32_t)*(uint16_u *)(v2 + 42) & 0x7ff) * 80;
    v9 = v_select32x4(v_eq32x4(v4, v7), *(uint128_u *)(v8 + 16), v4);
    v10 = v_select32x4(v_eq32x4(v5, v7), *(uint128_u *)(v8 + 32), v5);
    *(uint128_t *)a3 = v_select32x4(v_eq32x4(v3, v7), *(uint128_u *)v8, v3);
    *(uint128_t *)(a3 + 16) = v9;
    *(uint128_t *)(a3 + 32) = v10;
    sub_144de9550(a1, a2, 0, 0x8000, a3);
    return;
}
