#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405da570.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1401ce460.h"
#include "unsorted/140c7b620.h"
#include "unsorted/144db6760.h"
#include "unsorted/144e54970.h"
#include "unsorted/145088850.h"
#include "unsorted/14531eee0.h"
#include "unsorted/14531ef50.h"
#include "unsorted/14531efe0.h"
#include "unsorted/14541eed0.h"
#include "unsorted/14541eee0.h"
#include "unsorted/145647140.h"

void sub_1405da570(struct s_1405da570_0 *a1, uint128_t a2)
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
    uint128_t xmm0;
    struct s_1405da570_32 *v1;
    struct s_1405da570_33 *v2;
    uint128_t v3, v24, v27, v28, v56, v57, v60;
    struct s_14508ab30_1 *v4;
    uint64_t v5, v6, v8, v10, v12, v14, v18, v19, v20, v22, v29, v30, v36, v37, v38, v39, v40, v41, v45,
        v46, v47, v48, v49, v50, v51, v52, v58, v59;
    struct s_1405da570_34 *v7;
    uint32_t v9, v15, v25, v31, v32, v33, v34, v55, v62, v63, v64, v66;
    int32_t v11;
    void *v13, *v16, *v17, *v35, *v44, *v54;
    struct s_1405da570_35 *v21;
    uint8_t v23;
    float v26;
    bool v42;
    int64_t v43;
    uint16_t v53;
    struct s_1401ce460_0 *v61;
    struct s_1401ce460_0 *v65;
    uint8_t local_e1f8[2];
    uint8_t local_e1f6[126];
    uint8_t local_e178[49024];
    uint8_t local_21f8[8192];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_15c[52];
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[32];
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
    __chkstk();
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_1405da570_32 *)a1->f0x0_64;
    v2 = (struct s_1405da570_33 *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_140c7bbd0)(insert128(xmm0, *(uint16_u *)(v1->f0x80_64 + 558), 0, 16),   &v3);
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0;
    v4 = (struct s_14508ab30_1 *)v1->f0xb0_64;
    sub_140019da0(v1->f0xb8_32, local_15c);
    sub_14531eee0(local_118, v4, *(uint32_u *)local_15c);
    v5 = (int64_t)*(int32_u *)&local_118[4] << 4;
    __chkstk();
    v6 = (uint64_t)local_e1f8 - v5;
    *(ptr_u *)&local_118[56] = v4;
    sub_14531ef50(local_118, v4, v6, a2);
    v7 = (struct s_1405da570_34 *)v1->f0x80_64;
    if ((v7->f0x24_8 & 0x10) == 0) {
        *(uint64_u *)&local_118[48] = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = *(uint32_u *)&local_118[4];
        v12 = (int64_t)v11 << 4;
        __chkstk();
        v8 = v6 - v12;
        __chkstk();
        v10 = v8 - v12;
        __chkstk();
        v6 = v10 - ((uint64_t)(((int64_t)v11 << 1) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_118[48] = v6;
        if (v11 < 1) {
            v9 = 0;
        } else {
            v13 = *(ptr_u *)&local_118[8];
            v14 = *(uint64_u *)&local_118[16];
            v15 = *(uint32_u *)(v2->f0x50_64 + 32);
            v16 = (void *)(v7->f0x150_64 + 4);
            v17 = NULL;
            v9 = 0;
            v18 = 0;
            do {
                if ((*(uint32_u *)v16 & v15) != 0) {
                    v19 = (int32_t)v9;
                    v20 = v19 << 4;
                    *(uint128_t *)(v8 + v20) = *(uint128_t *)(v13 + (uint64_t)v17);
                    *(uint128_t *)(v10 + v20) = *(uint128_t *)(v17 + v14);
                    *(uint16_u *)(*(uint64_u *)&local_118[48] + (v19 << 1)) = v18;
                    v9 = v9 + 1;
                }
                v18 = v18 + 1;
                v16 = v16 + 12;
                v17 = v17 + 16;
            } while ((uint64_t)v11 != v18);
        }
    }
    v21 = (struct s_1405da570_35 *)v2->f0x50_64;
    v22 = v7->f0x150_64;
    *(ptr_u *)&local_15c[4] = v7;
    v23 = v21->f0x19_8;
    *(uint64_u *)&local_118[32] = v22;
    v24 = sub_144e552d0(v23);
    v25 = v2->f0x5c_32;
    if (v25 == 0) {
        return;
    }
    v26 = f32_min_x86(as_f32((uint32_t)v24), v1->f0xc8_f32);
    v27 = *(uint128_t *)v1;
    v28 = *(uint128_t *)((void *)v1 + 16);
    v29 = *(uint64_u *)&local_118[16];
    v30 = *(uint64_u *)&local_118[8];
    v31 = *(uint32_u *)local_118;
    v32 = *(uint32_u *)&local_118[4];
    *(uint64_u *)&local_15c[12] = v8;
    *(uint64_u *)&local_15c[20] = v29;
    *(uint64_u *)&local_15c[28] = v30;
    *(uint32_u *)&local_d8[28] = v31;
    *(uint32_u *)&local_118[44] = v32;
    v33 = 0;
    v34 = v25;
    for (;;) {
        v35 = (void *)v2->f0x60_64;
        v36 = v6 - 32;
        v37 = sub_14541eed0(v35, v33);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v37, v28) & v_fcmp_ole32x4(v27, *(uint128_u *)(v37 + 16))) & 7) == 0) {
            local_1b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            if ((uint8_t)sub_14541eee0(v35, v33, local_d8, &local_1b8) != 0) {
                v38 = sub_144db68f0(v35, v33);
                v39 = sub_144db6900(v35, v33);
                v40 = v39 + 16;
                v41 = v38 + 16;
                v42 = ((uint8_t)*(uint32_u *)(*(uint64_u *)&local_15c[4] + 36) & 0x10) == 0;
                if (v42) {
                    local_1f8 = *(uint128_t *)v40;
                    local_1e8 = *(uint128_t *)v39;
                    local_1d8 = *(uint128_t *)v41;
                    local_1c8 = *(uint128_t *)v38;
                    *(ptr_u *)(v6 - 40) = &local_1f8;
                    *(ptr_u *)(v6 - 48) = &local_1e8;
                    *(ptr_u *)(v6 - 64) = &local_1c8;
                    v43 = *(uint32_u *)&local_118[44];
                    v44 = *(ptr_u *)&local_15c[28];
                    v45 = *(uint64_u *)&local_15c[20];
                    *(ptr_u *)(v6 - 56) = &local_1d8;
                    *(uint32_u *)(v6 - 24) = 2048;
                    *(ptr_u *)(v6 - 16) = local_e1f8;
                    *(ptr_u *)v36 = local_d8;
                    v46 = v6 - 96;
                } else {
                    local_1a8 = *(uint128_t *)v40;
                    local_198 = *(uint128_t *)v39;
                    local_188 = *(uint128_t *)v41;
                    local_178 = *(uint128_t *)v38;
                    *(uint32_u *)(v6 - 24) = 2048;
                    *(ptr_u *)v36 = local_d8;
                    *(ptr_u *)(v6 - 40) = &local_1a8;
                    *(ptr_u *)(v6 - 16) = local_e1f8;
                    *(ptr_u *)(v6 - 48) = &local_198;
                    *(ptr_u *)(v6 - 56) = &local_188;
                    *(ptr_u *)(v6 - 64) = &local_178;
                    v43 = v9;
                    v44 = *(ptr_u *)&local_15c[12];
                    v45 = v10;
                    v46 = v6 - 96;
                }
                v47 = sub_14531efe0(v43, v44, v45, v3, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                v6 = v46 + 96;
                if ((uint32_t)v47 != 0) {
                    if (!(((uint32_t)v47 == 0) | ((v47 >> 31) & 1))) {
                        v48 = (uint32_t)v47;
                        if (v42) {
                            v49 = (uint64_t)local_e1f6;
                            v50 = 0;
                            for (;;) {
                                *(uint32_u *)(local_e178 + (v50 << 2) + 0xbf80) = *(uint32_u *)(*(uint64_u *)&local_118[32] + (uint64_t)*(uint16_u *)v49 * 12);
                                v50 = v50 + 1;
                                if (v48 == v50) break;
                                v49 = v49 + 24;
                            }
                        } else {
                            v51 = (uint64_t)local_e1f6;
                            v52 = 0;
                            do {
                                v53 = *(uint16_u *)(*(uint64_u *)&local_118[48] + ((uint64_t)*(uint16_u *)v51 << 1));
                                v54 = *(ptr_u *)&local_118[32];
                                *(uint16_u *)v51 = v53;
                                *(uint32_u *)(local_e178 + (v52 << 2) + 0xbf80) = *(uint32_u *)(v54 + (uint64_t)v53 * 12);
                                v52 = v52 + 1;
                                v51 = v51 + 24;
                            } while (v48 != v52);
                        }
                    }
                    v55 = *(uint32_u *)&local_d8[12];
                    if (v55 > 2 && v55 != 4) {
                        if (v55 == 5) {
                            local_128 = *(uint128_t *)local_d8;
                            if ((int32_t)v47 < 1) goto L_b13;
                            v56 = *(uint128_t *)local_d8;
                            v57 = local_128;
                            *(uint64_u *)&local_15c[44] = (uint32_t)v47;
                            v58 = 0;
                            v59 = (uint64_t)local_e1f8;
                            do {
                                v60 = *(uint32_u *)(local_e178 + (v58 << 2) + 0xbf80);
                                *(uint64_u *)&local_15c[36] = v58;
                                v57 = v_shuffle32x4(v_fadd32x4(v56, v_shuffle32x4(v60, v60, 0, 0, 0, 0)), v57, 0, 1, 2, 7);
                                local_128 = v57;
                                v61 = *(ptr_u *)&local_118[56];
                                v62 = *(uint32_u *)&local_d8[28];
                                *(float_u *)(v46 + 80) = v26;
                                *(uint64_u *)(v46 + 72) = v39;
                                *(uint64_u *)(v46 + 64) = v38;
                                *(uint8_t *)(v46 + 88) = 0;
                                *(uint32_u *)(v46 + 48) = 0;
                                *(ptr_u *)(v46 + 56) = &local_128;
                                sub_14508b220(v61, v62, 1, v59, __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                                v58 = *(uint64_u *)&local_15c[36] + 1;
                                v59 = v59 + 24;
                            } while (*(uint64_u *)&local_15c[44] != v58);
                            goto L_b13;
                        }
                        if (v55 != 6) {
                            v63 = *(uint32_u *)&local_d8[28];
                            *(float_u *)(v46 + 80) = v26;
                            *(uint64_u *)(v46 + 72) = v39;
                            *(uint64_u *)(v46 + 64) = v38;
                            *(uint8_t *)(v46 + 88) = 0;
                            *(uint32_u *)(v46 + 48) = 0;
                            *(ptr_u *)(v46 + 56) = local_d8;
                            sub_14508b220(*(uint64_u *)&local_118[56], v63, (uint32_t)v47, local_e1f8, __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            goto L_b13;
                        }
                    }
                    v64 = *(uint32_u *)&local_d8[28];
                    *(float_u *)(v46 + 72) = v26;
                    *(uint64_u *)(v46 + 64) = v39;
                    *(uint64_u *)(v46 + 56) = v38;
                    *(uint8_t *)(v46 + 80) = 0;
                    *(uint32_u *)(v46 + 40) = 4;
                    *(ptr_u *)(v46 + 48) = local_d8;
                    v65 = *(ptr_u *)&local_118[56];
                    *(ptr_u *)(v46 + 32) = local_21f8;
                    sub_1401ce460(v65, v64, (uint32_t)v47, local_e1f8, local_21f8, 4, local_d8, v38, v39, v26, 0);
                }
            }
        L_b13:
            v34 = v2->f0x5c_32;
        }
        v66 = v33 + 1;
        if (v66 >= v34) break;
        v33 = v66;
    }
    return;
}
