#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_14513bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452222c0(void *a1, struct s_1452222c0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v13, v14, v15, v17, v18, v21, v22, v30, v32, v35, v41;
    int64_t v2, v4, v7, v16, v19, v20, v23, v27, v31, v33, v34, v40;
    int32_t v3, v36, v37, v38;
    uint128_t v5, v8, v9, v10, v11, v12, v26, v28, v29;
    int64_t v6;
    uint16_t v24;
    struct s_1452222c0_32 *v25;
    void *v39;
    uint8_t local_208[20];
    uint8_t local_1f4[8];
    uint8_t local_1e4[284];
    uint8_t local_c8[24];
    uint8_t local_b0[56];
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(ptr_u *)local_b0 = a2;
    *(uint16_u *)&local_b0[16] = 0;
    *(ptr_u *)&local_b0[40] = a1;
    v1 = a2->f0x14_32;
    *(uint32_u *)&local_b0[8] = v1;
    *(uint32_u *)&local_b0[12] = a2->f0x30_32;
    v2 = a2->f0x40_64;
    *(uint64_u *)&local_b0[24] = v2;
    v3 = a2->f0x10_32;
    if (v2 == 0) {
        v4 = (uint64_t)(((int64_t)v3 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)local_208 - v4;
        *(uint64_u *)&local_b0[24] = v2;
    }
    if (v3 < 1) {
        v5 = v1;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 2;
            *(uint32_u *)(a2->f0x38_64 + v7) = 0xffffffff;
            *(uint32_u *)(v2 + v7) = 0x7f7fffff;
            v6 = v6 + 1;
        } while (v6 < (int32_t)a2->f0x10_32);
        v5 = a2->f0x14_32;
    }
    v8 = insert128(v5, as_u32(as_f32((uint32_t)v5) + 22.0f), 0, 32);
    v9 = *(uint128_t *)a2;
    v10 = v_shuffle32x4(v8, v8, 0, 4, -1, -1);
    v11 = v_fsub32x4(v9, v10);
    v12 = v_fadd32x4(v9, v10);
    v13 = (uint32_t)sub_144e91d50(v11);
    v14 = (uint32_t)sub_144e91d80(v_shuffle32x4(v11, v11, 1, 1, 3, 3));
    v15 = (uint32_t)sub_144e91d50(v12);
    v16 = sub_144e91d80(v_shuffle32x4(v12, v12, 1, 1, 3, 3));
    *(uint32_u *)&local_208[12] = 25;
    *(uint32_u *)&local_b0[48] = v16;
    if (v14 > (uint32_t)v16) {
        *(uint32_u *)&local_208[16] = 0;
    } else if (v13 > v15) {
        *(uint32_u *)&local_208[16] = 0;
    } else {
        *(uint64_u *)&local_c8[16] = v15;
        v17 = v15 + 1;
        *(uint32_u *)&local_b0[52] = v13;
        *(uint32_u *)&local_b0[36] = v14;
        v18 = 0;
        v19 = v14 * 60;
        v20 = v13;
        v21 = v14;
        for (;;) {
            if (__builtin_expect(!!(v18 == 25), 1)) {
                if (v21 == *(uint32_u *)&local_b0[48]) {
                    *(uint32_u *)&local_208[16] = 25;
                    v22 = 25;
                    v23 = v22;
                    sub_1403785b0(local_1f4, local_1f4 + v23 * 12, v23);
                    v18 = *(uint32_u *)&local_208[16];
                    break;
                }
                v18 = 25;
            } else {
                v24 = v19 + v20;
                if (v24 <= 4799) {
                    v25 = *(ptr_u *)(*(uint64_u *)&local_b0[40] + ((uint64_t)v24 << 3) + 3120);
                    if (v25 != NULL && v25->f0x48_16 != 0) {
                        sub_145222620(local_c8, (uint32_t)v20, v21);
                        v26 = *(uint64_u *)local_c8;
                        v27 = (uint64_t)local_1f4 + (uint64_t)v18 * 12;
                        *(uint32_u *)v27 = v20;
                        *(uint32_u *)(v27 + 4) = v21;
                        v28 = v_fsub32x4(v9, v26);
                        v29 = v_fmul32x4(v28, v28);
                        *(uint32_u *)(v27 + 8) = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v18 = v18 + 1;
                    }
                }
                v30 = (uint32_t)v20 + 1;
                if (v17 != v30) {
                    v20 = v30;
                    continue;
                }
                if (v21 == *(uint32_u *)&local_b0[48]) {
                    *(uint32_u *)&local_208[16] = v18;
                    if (v18 <= 1) break;
                    v31 = v18;
                    sub_1403785b0(local_1f4, local_1f4 + v31 * 12, v31);
                    v18 = *(uint32_u *)&local_208[16];
                    break;
                }
            }
            v19 = (uint32_t)v19 + 60;
            v20 = *(uint32_u *)&local_b0[52];
            v21 = v21 + 1;
        }
        if (__builtin_expect(!!(v18 != 0), 0)) {
            *(uint16_u *)&local_b0[16] = *(uint32_u *)&local_1f4[4] * 60 + *(uint32_u *)local_1f4;
            sub_145222670(*(uint64_u *)&local_b0[40], local_b0);
            v32 = *(uint32_u *)&local_208[16];
            if (v32 > 1) {
                v33 = (uint64_t)local_1e4;
                v34 = 1;
                v35 = v32;
                do {
                    v36 = *(uint32_u *)(v33 - 4);
                    if (v36 < *(int32_u *)&local_b0[52] || v36 > *(int32_u *)&local_c8[16]) goto continue_b30;
                    v37 = *(uint32_u *)v33;
                    if (v37 >= *(int32_u *)&local_b0[36] && v37 <= *(int32_u *)&local_b0[48]) {
                        *(uint16_u *)&local_b0[16] = v37 * 60 + v36;
                        sub_145222670(*(uint64_u *)&local_b0[40], local_b0);
                        v35 = *(uint32_u *)&local_208[16];
                    }
                continue_b30:
                    v34 = v34 + 1;
                    v33 = v33 + 12;
                } while (v34 < v35);
            }
        }
    }
    v38 = a2->f0x10_32;
    a2->f0x48_32 = v38;
    if (v38 >= 1) {
        v39 = (void *)a2->f0x38_64;
        v40 = (uint32_t)v38;
        for (;;) {
            if (*(uint16_u *)(v39 + ((uint64_t)(uint32_t)v40 << 2) - 4) != 0xffff) break;
            v41 = v40 - 1;
            a2->f0x48_32 = v41;
            if ((int32_t)v40 > 1) {
                v40 = v41;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_145222620(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v2;

    v1 = sub_14513c140(a3);
    v2 = v_shuffle32x4(sub_14513c130(a2), v1, 0, 4, 2, 3);
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 1, 4, 4), u128(0x4380000043800000, 0x4380000043800000));
    return;
}

void sub_145222670(void *a1, struct s_145222670_1 *a2)
{
    uint16_t v1, v3;
    struct s_145222670_32 *v2;
    struct s_145222670_33 *v4;
    float v5, v6, v7, v12, v13, v14, v15, v16, v18, v21, v22, v29;
    uint32_t v8, v9, v43;
    void *v10, *v20, *v44, *v49, *v50, *v52;
    uint64_t v11, v19, v40, v42, v46, v48, v51;
    uint32_t v17, v30, v47, v53;
    uint128_t v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_145222a90_1 *v41;
    int64_t v45;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x10_16;
    if (v1 > 4799) {
        return;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x48_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_145222670_33 *)a2->f0x0_64;
    v5 = a2->f0x8_f32;
    v6 = v5 + 22.0f;
    local_11c = 0;
    local_120 = v3;
    v7 = v4->f0x4_f32;
    sub_145222b10(a1, v1, v7 - v6, v7 + v6, &local_11c, &local_120);
    v9 = local_120;
    v8 = local_11c;
    if (v8 >= v9) {
        return;
    }
    v10 = (void *)a2->f0x18_64;
    v11 = (int32_t)v4->f0x10_32;
    v12 = v4->f0x8_f32;
    v13 = v4->f0x30_f32;
    v14 = v6 * v6;
    local_124 = as_u32(v5 * v5);
    v15 = v12 - v13;
    v16 = v12 + v13;
    v17 = v8;
    v18 = *(float_u *)(v10 + (v11 << 2) - 4);
    v19 = __clobbered_r8;
    do {
        v20 = (void *)((uint64_t)v17 * 44 + v2->f0x40_64);
        if (v4->f0x30_f32 > 0.0f) {
            v21 = *(float_u *)(v20 + 8);
            v22 = *(float_u *)(v20 + 20);
            if (f32_min_x86(v21, v22) > v16) goto continue_b6;
            if (v15 > f32_max_x86(v21, v22)) goto continue_b6;
        }
        v23 = *(uint128_u *)v20;
        v24 = *(uint128_u *)(v20 + 12);
        v25 = *(uint128_t *)v4;
        v26 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v23, v24), v_fneg32x4(v25));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        if (v29 > f32_min_x86(v18, v14)) goto continue_b6;
        v30 = *(uint32_u *)(v20 + 40);
        if ((uint8_t)sub_145222a80(v30, v4->f0x28_32) != 0) {
            if ((uint8_t)sub_145222a70(v30, v4->f0x2c_32) == 0) {
                if (v29 > as_f32(local_124)) {
                    v31 = v_fsub32x4(v25, v23);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > as_f32(local_124)) {
                        v34 = v_fsub32x4(v24, v23);
                        v35 = v_shuffle32x4(v_fmul32x4(v31, v34), 0, 0, 1, 2, 7);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        if (0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) goto continue_b6;
                        local_118 = v34;
                        local_108 = v31;
                        sub_14518c0a0(&local_f8, &local_108, &local_118);
                        v37 = v_fsub32x4(v_fadd32x4(v23, local_f8), v25);
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > as_f32(local_124)) {
                            v19 = (uint64_t)&local_118;
                            goto continue_b6;
                        }
                        v19 = (uint64_t)&local_118;
                    }
                }
                v40 = v4->f0x18_64;
                if (v40 != 0) {
                    v41 = (struct s_145222a90_1 *)v4->f0x20_64;
                    if (__builtin_expect(!!(v40 != (uint64_t)sub_145222a90), 0)) {
                        v42 = ((fn_t)v40)(v20, v41, v19, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    } else {
                        v42 = sub_145222a90(v20, v41);
                    }
                    if (__builtin_expect(!!((uint8_t)v42 == 0), 1)) {
                        v19 = __clobbered_r8;
                        goto continue_b6;
                    }
                    v19 = __clobbered_r8;
                }
                v43 = v4->f0x10_32;
                if (v43 < 1) goto continue_b6;
                v44 = (void *)a2->f0x18_64;
                v45 = v43;
                while (!(v29 >= *(float_u *)(v44 + (v45 << 2) - 4))) {
                    if (v45 <= 1) {
                        v45 = 0;
                        break;
                    }
                    v45 = v45 - 1;
                }
                if ((uint32_t)v45 == (uint32_t)v43) goto continue_b6;
                if ((int32_t)v45 >= v43 - 1) {
                    v46 = (uint32_t)v45;
                } else {
                    v46 = (int32_t)v45;
                    v48 = v46 << 2;
                    v47 = ~(uint32_t)v45;
                    v49 = (void *)(v4->f0x38_64 + v48);
                    memmove(v49 + 4, v49, (int64_t)(int32_t)(v43 + v47) << 2);
                    v50 = (void *)(a2->f0x18_64 + v48);
                    memmove(v50 + 4, v50, (int64_t)(int32_t)(v47 + v4->f0x10_32) << 2);
                    v19 = __clobbered_r8;
                }
                v51 = v46 << 2;
                *(uint32_u *)(v4->f0x38_64 + v51) = *(uint32_u *)(v20 + 36);
                v52 = (void *)a2->f0x18_64;
                *(float_u *)(v52 + v51) = v29;
                v18 = *(float_u *)(v52 + ((int64_t)(int32_t)v4->f0x10_32 << 2) - 4);
                goto continue_b6;
            }
        }
    continue_b6:
        v53 = v17 + 1;
        v17 = v53;
    } while (v17 != (uint32_t)v9);
    return;
}

int32_t sub_145222a70(uint32_t a1, uint32_t a2)
{
    if (a2 != 0) {
        return sub_144def740(a1, a2);
    }
    return 0;
}

int8_t sub_145222a80(uint32_t a1, uint32_t a2)
{
    if (a2 == 0 || a2 == 31) {
        return 1;
    }
    return sub_144def740(a1, a2);
}

int8_t sub_145222a90(void *a1, struct s_145222a90_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_u *)a1;
    local_28 = *(uint128_u *)(a1 + 24);
    local_18 = v2;
    local_38 = v1;
    v3 = sub_145222ae0(&local_18, &local_28, &local_38);
    return a2->f0x10_8 == (uint8_t)v3;
}

int8_t sub_145222ae0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_145222b10(void *a1, uint32_t a2, float a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8, *v10, *v16;
    struct s_145222b10_32 *v3;
    uint16_t v4;
    uint64_t v5, v6, v7, v11, v14;
    int64_t v9, v15;
    uint32_t v12, v13;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 3120);
    v4 = v3->f0x48_16;
    if (v4 == 0) {
        return;
    }
    v5 = v3->f0x40_64;
    v6 = (uint64_t)v4 * 44 + v5;
    v7 = v4;
    v8 = (void *)v5;
    v9 = v4;
    do {
        v7 = v7 >> 1;
        v10 = v8 + v7 * 44;
        if (a3 > (*(float_u *)(v10 + 4) + *(float_u *)(v10 + 16)) * 0.5f) {
            v7 = ~v7 + v9;
            v8 = v10 + 44;
        }
        v9 = v7;
    } while (v9 >= 1);
    v11 = v6 - (uint64_t)v8;
    v12 = (uint32_t)(((uint64_t)v8 - v5) >> 2) * 0xba2e8ba3;
    *(uint32_u *)v1 = v12;
    if ((int64_t)v11 < 1) {
        v13 = v12;
        *(uint32_u *)v2 = v13;
        return;
    }
    v14 = (v11 >> 2) * 0x2e8ba2e8ba2e8ba3;
    v15 = v14;
    do {
        v14 = v14 >> 1;
        v16 = v8 + v14 * 44;
        if (!((*(float_u *)(v16 + 4) + *(float_u *)(v16 + 16)) * 0.5f > a4)) {
            v14 = ~v14 + v15;
            v8 = v16 + 44;
        }
        v15 = v14;
    } while (v15 >= 1);
    v13 = (uint32_t)(((uint64_t)v8 - v5) >> 2) * 0xba2e8ba3;
    *(uint32_u *)v2 = v13;
    return;
}
