#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14141e820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140ae9bb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14141e820(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, struct s_14141e820_2 *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    float v4;
    struct s_14141e940_3 *v5;
    uint128_t v6;
    int32_t v7, v8;
    uint8_t local_108[76];
    uint8_t local_b8[76];

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = a3->f0x8_16;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return NULL;
        }
        v3 = 0;
        v4 = 0.0f;
        do {
            v5 = *(ptr_u *)(a3->f0x0_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b9;
            *(v256_u *)&local_b8[44] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
            *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            ((void (*)(FD_ANYARGS))sub_14141e940)(a1, a2, a4, v5, local_b8, local_108,   &v6);
            if (as_f32((uint32_t)v6) > v4) {
                *(uint32_u *)v1 = v3;
                v4 = as_f32((uint32_t)v6);
            }
        continue_b9:
            v3 = v3 + 1;
        } while (v2 != v3);
        v7 = *(uint32_u *)v1;
        if (v7 == -1) {
            return NULL;
        }
        v8 = v7;
    } else {
        *(uint32_u *)v1 = 0;
        v8 = 0;
    }
    return *(ptr_u *)(a3->f0x0_64 + ((uint64_t)v8 << 3));
}

void sub_14141e940(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, uint128_t a3, struct s_14141e940_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    struct s_14141e9c0_3 *v3;
    uint128_t local_60;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = sub_140aea7f0(a4->f0x30_32, a4->f0x34_32);
    v3 = (struct s_14141e9c0_3 *)sub_140aea7f0(a4->f0x28_32, a4->f0x2c_32);
    local_60 = v1;
    sub_14141e9c0(a1, a2, a3, v3, v2, __unset(stack_30), __unset(stack_38));
    return;
}

float sub_14141e9c0(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, float a3, struct s_14141e9c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v9, v10, v12, v17, v18, v19, v23, v24, v25, v26, v28, v29, v30, v33, v35, v37, v38,
        v39, v40, v47, v48, v49, v51, v53, v54, v55, v57, v58, v59, v60, v68, v69, v70;
    struct s_14141e9c0_33 *v3;
    uint32_t v4, v5, v6, v16, v41, v42, v43, v44;
    struct s_14141e9c0_35 *v7;
    int32_t v8, v46;
    uint128_t v11, v13, v14, v15, v20, v21, v22, v27, v32, v50, v52, v56, v61, v62, v63, v64, v65, v66,
        v67, v75, v76, v79, v80;
    uint64_t v31, v34;
    void *v36;
    struct s_14141e9c0_38 *v45;
    v256_t v71, v72, v73, v74, v77, v78;
    uint8_t local_1d8[240];

    *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    sub_14141f1c0(local_1d8);
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL || a4 == NULL), 0)) {
        v1 = 0.0f;
        v2 = 0.0f;
    } else {
        v3 = (struct s_14141e9c0_33 *)a5;
        if (v3 == NULL) {
            v1 = 0.0f;
            return v1 + 0.0f;
        }
        sub_140aea880();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = ~*(uint32_u *)&g_147c24d50 & a1->f0x30_32;
        v5 = ~*(uint32_u *)&g_147c24d54 & a1->f0x34_32;
        v6 = ~*(uint32_u *)&g_147c24d58 & a1->f0x38_32;
        v7 = (struct s_14141e9c0_35 *)a6;
        if ((~a4->f0x30_32 & v4) != 0 || (~a4->f0x34_32 & v5) != 0 || (~a4->f0x38_32 & v6) != 0) {
            v7->f0x0_32 = 0;
            v7->f0x40_64 = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v8 = popcnt32(v6) + (popcnt32(v5) + popcnt32(v4));
            if (v8 == 0) {
                v9 = 0.0f;
            } else {
                v9 = (float)(int32_t)(popcnt32(v6 & a4->f0x38_32) + (popcnt32(v5 & a4->f0x34_32) + popcnt32(v4 & a4->f0x30_32))) / (float)v8;
            }
            v7->f0x44_f32 = v9;
        } else {
            v7->f0x0_32 = 0x3f800000;
            v7->f0x40_64 = 0x3f800000;
        }
        v10 = 0.017453292f * a1->f0x10_f32;
        v11 = insert128(0x3c8efa35, as_u32(v10), 0, 32);
        v12 = 0.017453292f * a1->f0x14_f32;
        v13 = insert128(0x3c8efa35, as_u32(v12), 0, 32);
        v14 = v_fmul32x4((uint128_t)a4->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
        if (as_f32((uint32_t)v14) > v10) {
            if (v12 > as_f32((uint32_t)v14)) {
                v16 = 0x3f800000;
                goto L_b20;
            }
        }
        if (as_f32((uint32_t)v15) > v10) {
            if (v12 > as_f32((uint32_t)v15)) {
                v16 = 0x3f800000;
                goto L_b20;
            }
        }
        if (((uint8_t)v_fcmp_ole32x4(v14, v11) & (uint8_t)v_fcmp_ole32x4(v13, v15) & 1) != 0) {
            v16 = 0x3f800000;
        } else {
            v16 = 0;
        }
    L_b20:
        v7->f0x4_32 = v16;
        v17 = f32_fma(as_f32((uint32_t)v15) - as_f32((uint32_t)v14), 0.5f, as_f32((uint32_t)v14) - a3);
        if (v17 != 0.0f) {
            v18 = f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17) * 0.31830987f;
            v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
        } else {
            v19 = 0.0f;
        }
        v7->f0x8_f32 = 1.0f - v19;
        v20 = (uint128_t)as_u32(a3);
        v21 = v_fsub32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v14);
        v22 = v_fmax_x86_32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        if (v23 != 0.0f) {
            v24 = v23 * 0.15915494f;
            v25 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24)));
        } else {
            v25 = 0.0f;
        }
        v7->f0xc_f32 = 1.0f - v25;
        sub_140aeaaf0(a1->f0x40_64, a4->f0x40_64, v7);
        sub_140aeaf20(a1, a4, v7);
        v26 = *(float_u *)local_1d8;
        v27 = *(uint128_u *)&local_1d8[8];
        v28 = v7->f0x8_f32;
        v29 = v7->f0xc_f32;
        v30 = *(float_u *)&local_1d8[24];
        v31 = *(uint64_u *)&local_1d8[28];
        v32 = *(uint128_u *)&local_1d8[36];
        v33 = v7->f0x2c_f32;
        v34 = *(uint64_u *)&local_1d8[52];
        v35 = *(float_u *)&local_1d8[68];
        v36 = (void *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)&local_1d8[208] = zext256_32(as_u32(v26));
        v37 = v26 * v7->f0x0_f32;
        *(v256_u *)&local_1d8[176] = zext256_128(v32);
        v38 = f32_fma(as_f32((uint32_t)v34), v7->f0x30_f32, f32_fma(v33, *(float_u *)&local_1d8[48], f32_fma(v7->f0x28_f32, *(float_u *)&local_1d8[44], f32_fma(v7->f0x24_f32, *(float_u *)&local_1d8[40], f32_fma(as_f32((uint32_t)v32), v7->f0x20_f32, f32_fma(as_f32((uint32_t)(v31 >> 32)), v7->f0x1c_f32, f32_fma(as_f32((uint32_t)v31), v7->f0x18_f32, f32_fma(v30, v7->f0x14_f32, f32_fma(v7->f0x10_f32, *(float_u *)&local_1d8[20], f32_fma(v29, *(float_u *)&local_1d8[16], f32_fma(v28, *(float_u *)&local_1d8[12], f32_fma(as_f32((uint32_t)v27), v7->f0x4_f32, v37))))))))))));
        v39 = *(float_u *)&local_1d8[72];
        v40 = f32_fma(v35, v7->f0x40_f32, f32_fma(as_f32((uint32_t)(v34 >> 32)), v7->f0x34_f32, v38));
        *(uint128_t *)&local_1d8[80] = (uint128_t)as_u32(v39);
        v1 = f32_fma(v39, v7->f0x44_f32, v40);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v41 = ~*(uint32_u *)&g_147c24d50 & a2->f0x30_32;
        v43 = ~*(uint32_u *)&g_147c24d58 & a2->f0x38_32;
        v42 = ~*(uint32_u *)&g_147c24d54 & a2->f0x34_32;
        v44 = v3->f0x30_32;
        v45 = (struct s_14141e9c0_38 *)a7;
        *(uint128_t *)&local_1d8[160] = v27;
        *(uint128_t *)&local_1d8[144] = (uint128_t)as_u32(v30);
        *(uint64_u *)&local_1d8[128] = v31;
        *(uint64_u *)&local_1d8[136] = 0;
        *(uint64_u *)&local_1d8[112] = v34;
        *(uint64_u *)&local_1d8[120] = 0;
        *(uint128_t *)&local_1d8[96] = (uint128_t)as_u32(v35);
        if ((~v44 & v41) != 0 || (~v3->f0x34_32 & v42) != 0 || (~v3->f0x38_32 & v43) != 0) {
            v45->f0x0_32 = 0;
            v45->f0x40_64 = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v46 = popcnt32(v43) + (popcnt32(v42) + popcnt32(v41));
            if (v46 == 0) {
                v47 = 0.0f;
            } else {
                v47 = (float)(int32_t)(popcnt32(v43 & v3->f0x38_32) + (popcnt32(v42 & v3->f0x34_32) + popcnt32(v41 & v3->f0x30_32))) / (float)v46;
            }
            v45->f0x44_f32 = v47;
        } else {
            v45->f0x0_32 = 0x3f800000;
            v45->f0x40_64 = 0x3f800000;
        }
        v48 = 0.017453292f * a2->f0x14_f32;
        v49 = 0.017453292f * a2->f0x10_f32;
        v50 = v_fmul32x4((uint128_t)v3->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v51 = v49 - as_f32((uint32_t)v50);
        v52 = insert128(0x3c8efa35, as_u32(v51), 0, 32);
        v53 = as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3));
        v45->f0x4_32 = -(int32_t)(as_f32((uint32_t)v50) <= v49) & ((uint32_t)-(int32_t)(v48 <= v53) & 0x3f800000);
        v54 = f32_fma(as_f32((uint32_t)v50) - (v53 + v49) + v48, 0.5f, v51);
        v55 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v54), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v56 = fmodf(v55 + v54, 6.2831855f);
        v57 = as_f32((uint32_t)v56) - v55;
        v58 = as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v56, as_u32(v57), 0, 32)));
        if (v58 != 0.0f) {
            v59 = f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58) * 0.31830987f;
            v60 = as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59)));
        } else {
            v60 = 0.0f;
        }
        v45->f0x8_f32 = 1.0f - v60;
        v61 = v_shuffle32x4(insert128(0x3c8efa35, as_u32(v48 - v53), 0, 32), v52, 0, 4, 2, 3);
        v62 = v_select32x4(v_fcmp_ole32x4(0, v61), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v63 = v_fadd32x4(v62, v61);
        v64 = fmodf(v63, 6.2831855f);
        v65 = v_fsub32x4(v_shuffle32x4(v64, as_u128(fmodf(v_shuffle32x4(v63, v63, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v62);
        v66 = v_select32x4(v_fcmp_ole32x4(v65, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v65);
        v67 = v_fmax_x86_32x4(v66 ^ u128(0x8000000080000000, 0x8000000080000000), v66);
        v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
        if (v68 != 0.0f) {
            v69 = v68 * 0.15915494f;
            v70 = as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69)));
        } else {
            v70 = 0.0f;
        }
        v45->f0xc_f32 = 1.0f - v70;
        sub_140aeaaf0(a2->f0x40_64, v3->f0x40_64, v45);
        sub_140aeaf20(a2, v3, v45);
        v71 = zext256_32(v45->f0x40_32);
        v72 = zext256_32(*(uint32_u *)&local_1d8[144]);
        v73 = zext256_32(*(uint32_u *)&local_1d8[80]);
        v74 = zext256_32(v45->f0x44_32);
        v75 = *(uint128_u *)&local_1d8[160];
        v76 = v_shuffle32x4(v75, v75, 3, 0, 1, 2);
        v77 = zext256_32(*(uint32_u *)&local_1d8[96]);
        v78 = v_fmuladd32x8(v_shuffle64x4(v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(zext256_128(v76), zext256_128(v76), 0, 1, 0, 3), *(v256_u *)&local_1d8[208], 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(*(uint128_u *)&local_1d8[128], v76), 0, 5, 2, 6), *(v256_u *)v45, v_fmul32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle128x2(zext256_64(v45->f0x30_64), *(v256_u *)((void *)v45 + 32), 2, 0), v_shuffle32x8(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v_shuffle32x8(v_shuffle32x8(concat256_128(*(uint128_u *)&local_1d8[112], trunc128_256(*(v256_u *)&local_1d8[176])), v_shuffle32x8(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15)));
        v79 = v_fadd32x4(trunc128_256(v78), extract128_256(v78, 128));
        v80 = v_fadd32x4(v79, v_shuffle64x2(v79, v79, 1, 2));
        v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
    }
    return v1 + v2;
}

void sub_14141f1c0(struct s_14141f1c0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146182d00;
    *(uint64_u *)((void *)a1 + 32) = 0x4020000040200000;
    *(uint64_u *)((void *)a1 + 40) = 0x4000000040200000;
    a1->f0x30_64 = 0x3fc000003fc00000;
    a1->f0x38_32 = 0x3fc00000;
    a1->f0x44_64 = 0x40c0000040c00000;
    return;
}
