#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013ca70.h"
#include "unsorted/140001000.h"
#include "unsorted/140040870.h"
#include "unsorted/140067880.h"
#include "unsorted/1400678d0.h"
#include "unsorted/140067990.h"
#include "unsorted/140067d10.h"
#include "unsorted/140068220.h"
#include "unsorted/140084520.h"
#include "unsorted/1400ff2c0.h"
#include "unsorted/1403b2d90.h"
#include "unsorted/1404e20c0.h"
#include "unsorted/144eae420.h"
#include "unsorted/144eae470.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ff6990.h"
#include "unsorted/144ff69c0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14523cb60.h"
#include "unsorted/1454511d0.h"
#include "unsorted/1455278f0.h"
#include "unsorted/1455db8cc.h"

void sub_14013ca70(struct s_14013ca70_0 *a1)
{
    struct s_14013ca70_32 *v1;
    int32_t v2, v6, v8, v13, v20, v21, v28;
    uint64_t v3, v4, v12, v14, v15, v16, v17, v19, v23, v25, v26, v29, v31, v33, v35;
    struct s_14013ca70_33 *v5;
    uint32_t v7, v18, v27, v37;
    void *v9, *v10, *v11, *v22, *v24, *v30, *v32, *v34;
    uint128_t v36;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[24];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[13];
    uint8_t local_178[68];
    uint8_t local_b8[13];
    uint8_t local_a8[64];

    sub_14013d170(((struct s_140067990_1 *)(((char *)((void *)a1)) + 0x174a0)), ((struct s_140068220_32 *)(a1->f0x174e0_64 + 688)), ((struct s_14013d170_2 *)(a1->f0x17510_64)));
    v1 = (struct s_14013ca70_32 *)a1->f0x174e0_64;
    v2 = a1->f0x17520_32;
    if (__builtin_expect(!!(v2 >= v1->f0x30_16), 0)) {
        a1->f0x15000_32 = a1->f0x17500_32;
        a1->f0x17518_32 = 6;
    } else {
        v3 = a1->f0x17510_64;
        v4 = v1->f0x28_64 + ((uint64_t)(uint32_t)v2 << 6);
        v5 = ((struct s_140045f20_0 *)(*(ptr_u *)v4));
        *(uint64_u *)local_1f0 = v3;
        *(uint64_u *)&local_1f0[8] = v4;
        *(ptr_u *)&local_1f0[16] = ((char *)((void *)a1)) + 0x17430;
        if (__builtin_expect(!!(a1->f0x1752e_8 == 1), 1)) {
            VCALL(v5, 9)(v5, local_1f0, v3);
            a1->f0x1752e_8 = 0;
        }
        v6 = *(uint32_u *)&g_147c32450;
        v7 = a1->f0x1751c_32;
        if (v6 >= 1) {
            local_1f8 = (uint64_t)a1 + 0x17450;
            local_210 = (uint64_t)a1 + 0x16e20;
            v8 = v6;
            for (;;) {
                if ((int32_t)v7 >= (int32_t)a1->f0x15000_32) break;
                v9 = ((char *)((void *)a1)) + (uint64_t)v7 * 112;
                sub_144eae690(((struct s_14013ca70_0 *)(v9)));
                v10 = ((char *)(v9)) + 56;
                v11 = ((char *)(v9)) + 64;
                if (__builtin_expect(!!((*(uint64_u *)v10 | *(uint64_u *)v11) == 0), 0)) {
                    v12 = *(uint64_u *)(((char *)(v9)) + 72);
                    v13 = a1->f0x17220_32;
                    if (__builtin_expect(!!(v13 >= 1), 0)) {
                        v14 = (int64_t)v13 << 3;
                        v15 = local_210;
                        v16 = v14;
                        while (*(uint64_u *)v15 != v12) {
                            if (v16 == 8) {
                                v15 = (uint64_t)a1 + v14 + 0x16e20;
                                break;
                            }
                            v15 = v15 + 8;
                            v16 = v16 - 8;
                        }
                        if (v15 != local_210 + v14) {
                            v17 = v15 - local_210;
                            if ((uint32_t)(~v17 >> 3) != 0) {
                                v18 = v13 - 1;
                                a1->f0x17220_32 = v18;
                                v19 = (int32_t)(uint32_t)(v17 >> 3);
                                *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3) + 0x16e20) = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v18 << 3) + 0x16e20);
                                v20 = a1->f0x17428_32;
                                a1->f0x17428_32 = v20 - 1;
                                *(uint32_u *)(((char *)((void *)a1)) + (v19 << 2) + 0x17228) = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v20 << 2) + 0x17224);
                            }
                        }
                    }
                    v21 = a1->f0x16808_32;
                    if (v21 >= 1) {
                        v22 = ((char *)((void *)a1)) + 0x15008;
                        v23 = (int64_t)v21 << 3;
                        v24 = v22;
                        v25 = v23;
                        while (*(uint64_u *)v24 != v12) {
                            if (__builtin_expect(!!(v25 == 8), 1)) {
                                v24 = ((char *)((void *)a1)) + v23 + 0x15008;
                                break;
                            }
                            v24 = ((char *)(v24)) + 8;
                            v25 = v25 - 8;
                        }
                        if ((uint64_t)v24 != (uint64_t)v22 + v23) {
                            v26 = (uint64_t)v24 - (uint64_t)v22;
                            if ((uint32_t)(~v26 >> 3) != 0) {
                                v27 = v21 - 1;
                                a1->f0x16808_32 = v27;
                                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(uint32_t)(v26 >> 3) << 3) + 0x15008) = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v27 << 3) + 0x15008);
                            }
                        }
                    }
                    v28 = a1->f0x1751c_32;
                    a1->f0x1751c_32 = v28 - 1;
                    v29 = (int32_t)a1->f0x15000_32;
                    v30 = ((char *)((void *)a1)) + (int64_t)v28 * 112;
                    local_208 = (uint64_t)v30;
                    v31 = v29 - 1;
                    a1->f0x15000_32 = v31;
                    *(ptr_u *)local_188 = (void *)&g_1466c8688;
                    *(uint32_u *)&local_188[8] = 0;
                    *(uint8_t *)&local_188[12] = 0;
                    v32 = ((char *)((void *)a1)) + v31 * 112;
                    local_200 = (uint64_t)v32;
                    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_178)));
                    sub_144ff6c40(((struct s_144ff6c40_0 *)(local_188)), ((struct s_14013ca70_0 *)(local_200)));
                    sub_144ff6b90(((struct class_1466c8690 *)(local_208)));
                    sub_144ff6c40(((struct s_144ff6c40_0 *)(local_208)), ((struct s_14013ca70_0 *)(local_188)));
                    *(uint128_u *)(((char *)(v30)) + 72) = *(uint128_u *)(((char *)(v32)) + 72);
                    *(uint32_u *)(((char *)(v30)) + 88) = *(uint32_u *)(((char *)(v32)) + 88);
                    v33 = *(uint64_u *)(((char *)(v32)) + 97);
                    *(uint64_u *)(((char *)(v30)) + 92) = *(uint64_u *)(((char *)(v32)) + 92);
                    *(uint64_u *)(((char *)(v30)) + 97) = v33;
                } else {
                    v34 = ((char *)(v9)) + 92;
                    *(uint32_u *)v34 = 0xccbebc20;
                    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_188))->ctor();
                    *(uint32_u *)&local_b8[8] = 0;
                    *(uint8_t *)&local_b8[12] = 0;
                    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_a8)));
                    *(uint128_u *)&local_a8[40] = 0;
                    *(ptr_u *)local_188 = (void *)&g_146661740;
                    *(ptr_u *)local_b8 = (void *)&g_1466617f0;
                    *(uint64_u *)&local_a8[56] = 0x4cbebc20;
                    sub_144ff6b90(((struct class_1466c8690 *)(local_b8)));
                    sub_144ff6990(((struct class_1466c8690 *)(local_b8)), 0);
                    sub_144ff6a30(((struct s_14013ca70_0 *)(v9)), ((struct class_146661740 *)(local_188)));
                    v35 = *(uint64_u *)(((char *)(v9)) + 80);
                    *(uint64_u *)&local_178[48] = v35;
                    *(uint32_u *)&local_178[64] = *(uint32_u *)(((char *)(v9)) + 88);
                    *(uint32_u *)&local_a8[60] = *(uint32_u *)(((char *)(v9)) + 100);
                    v36 = v5->f0x8_64;
                    local_1c8 = v35;
                    local_1b8 = v36;
                    if ((uint8_t)sub_144eae420(&local_1b8, &local_1c8) != 0) {
                        *(uint32_u *)v34 = (uint32_t)VCALL(v5, 10)(v5, local_1f0, local_188);
                        sub_144edb290(((struct s_140302130_0 *)(*(uint64_u *)v10)), ((struct s_1400854e0_0 *)(*(uint64_u *)v11)), ((struct s_140005a50_0 *)(&local_1a8)));
                        local_1d8 = local_1a8;
                        sub_14013cf80(((struct s_14013cf80_0 *)(local_1f8)), &local_1d8);
                        sub_144edb290(((struct s_140302130_0 *)(*(uint64_u *)v10)), ((struct s_1400854e0_0 *)(*(uint64_u *)v11)), ((struct s_140005a50_0 *)(local_198)));
                        sub_14013cf50(((struct s_1400ff2c0_1 *)(a1->f0x174a8_64)), local_198);
                        *(float_u *)v34 = *(float_u *)v34 * *(float_u *)(((char *)(v9)) + 96);
                        v8 = v8 - 1;
                    }
                    *(ptr_u *)local_b8 = (void *)&g_1466c8688;
                    sub_144ff6b90(((struct class_1466c8690 *)(local_b8)));
                    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_188))->dtor();
                }
                v37 = a1->f0x1751c_32 + 1;
                a1->f0x1751c_32 = v37;
                if (v8 <= 0) {
                    v7 = v37;
                    break;
                }
                v7 = v37;
            }
        }
        if ((int32_t)v7 >= (int32_t)a1->f0x15000_32) {
            a1->f0x17518_32 = 5;
        }
    }
    return;
}

void sub_14013cf50(struct s_14523ccb0_0 *a1, void *a2)
{
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a2;
        sub_14523ccb0(a1, &local_18);
    }
    return;
}

void sub_14013cf80(struct s_14013cf80_0 *a1, void *a2)
{
    uint32_t v1, v8;
    int32_t v2, v3, v7;
    uint128_t v4;
    uint8_t v5;
    uint64_t v6;

    v1 = a1->f0x40_32;
    v2 = v1 - 1;
    v3 = a1->f0x44_32 - 1;
    v4 = v_ftosi_rtz32x4(v_fdiv32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 32)), *(uint128_u *)(((char *)((void *)a1)) + 48)));
    v5 = movemask64x2(v_sext32to64x2((uint64_t)v4));
    v6 = a1->f0x10_64 + ((uint64_t)(((v5 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v4 >> 32) < v3 ? (uint32_t)(v4 >> 32) : (uint32_t)v3)) * v1 + ((v5 & 1) != 0 ? 0 : ((int32_t)v4 < v2 ? (uint32_t)v4 : (uint32_t)v2))) << 2);
    v7 = *(uint32_u *)v6;
    v8 = v7 + 1;
    *(uint32_u *)v6 = v8;
    if (v7 >= (int32_t)a1->f0x8_32) {
        a1->f0x8_32 = v8;
    }
    return;
}

void class_146661740::vf17(struct s_1400016d0_33 *a2)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 16)), a2); return;
}

float class_1463763a0::vf10(struct s_14013d010_1 *a2, struct class_146661740 *a3)
{
    uint128_t v1, v3, v4, v5;
    float v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = class_1463720d0__vf10(((uint64_t)((struct class_1463720d0 *)__noarg)), ((struct s_1400065c0_32 *)(a2)), a3);
    if (__builtin_expect(!!(a2 == NULL || this->f0x5c_8 == 0), 1)) {
        return as_f32((uint32_t)v1);
    }
    this->sub_1455278f0(&local_48, ((struct s_140067d10_34 *)(a2->f0x0_64)));
    if (__builtin_expect(!!(*(int32_u *)&g_147c325fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c325fc);
        if (*(uint32_u *)&g_147c325fc == -1) {
            *(uint32_u *)&g_147c325f8 = (uint32_t)this->vt->vf16(this);
            sub_1455db934(&g_147c325fc);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147c32604 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c32604);
        if (*(uint32_u *)&g_147c32604 == -1) {
            v2 = *(float_u *)&g_147c325f8;
            *(float_u *)&g_147c32600 = -3.0f / (v2 * v2);
            sub_1455db934(&g_147c32604);
        }
    }
    VCALL(a3, 4)(a3, &local_38);
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return as_f32((uint32_t)insert128(v1, as_u32(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), *(float_u *)&g_147c32600, as_f32((uint32_t)v1) + 3.0f)), 0, 32));
}

void sub_14013d170(struct s_14013d170_0 *a1, struct s_1454511d0_0 *a2, struct s_14013d170_2 *a3)
{
    a1->f0x8_64 = (uint64_t)a2;
    sub_1454511d0(a2, ((struct s_140068730_0 *)(a3->f0x2a070_64))); return;
}
