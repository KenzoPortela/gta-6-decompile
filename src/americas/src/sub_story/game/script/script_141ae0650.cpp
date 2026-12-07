#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ae0650.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_144e62550.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14668c240::vf12(uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    int32_t v1, v8;
    uint64_t v2, v3, v4, v5, v7;
    void *v6;
    int32_t v9, v12;
    uint8_t v10;
    uint128_t v11;
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[13];
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    v1 = this->f0x9c_32;
    v2 = (uint64_t)((int64_t)v1 * 40 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_88 - v2;
    v4 = (uint64_t)(((int64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = v3 - v4;
    *(uint64_u *)local_88 = v5;
    *(uint64_u *)local_78 = v3;
    *(uint32_u *)&local_88[8] = v1;
    *(uint32_u *)&local_78[8] = v1;
    v6 = (void *)this->f0xa0_64;
    v7 = v5 - 16;
    *(ptr_u *)v7 = local_88;
    sub_141ae0750(((struct s_14051fa70_0 *)(local_58)), (uint32_t)v1, v6, local_78, __unset(stack_28));
    v8 = *(uint32_u *)local_58;
    if (v8 >= 1) {
        v9 = *(uint32_u *)&local_58[4];
        v10 = *(uint8_t *)&local_58[12];
        *(uint64_u *)local_68 = v5;
        *(uint32_u *)&local_68[8] = v8;
        v11 = sub_141ae0cf0(((struct s_140004ce0_1 *)(local_68)), v9, v10);
        v12 = *(uint32_u *)&local_58[8];
        *(uint32_u *)(v5 - 8) = v11;
        *(uint32_u *)v7 = v12;
        this->sub_141ae0a10(((struct s_141ae0a10_1 *)(v3)), (uint32_t)v1, a2, __unset(stack_28), __unset(stack_30));
    }
    return;
}

void sub_141ae0750(struct s_141ae0750_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v12, *v13;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8, v16;
    uint8_t v4, v14;
    uint128_t v9;
    struct s_141ae0750_32 *v11;
    float v15;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a2;
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        v8 = 0;
        v2 = 0;
        v4 = 0;
        v9 = 0;
        do {
            v10 = ((char *)(a3)) + v7;
            v11 = ((struct s_141ae0750_32 *)(*(ptr_u *)v10));
            v12 = ((char *)(v10)) + 8;
            v13 = ((char *)(v10)) + 16;
            v14 = *(uint8_t *)v13;
            sub_141ae0870(((struct s_141ae0870_0 *)(*(uint64_u *)a4 + v8)), ((struct s_141ae08d0_1 *)(v11->f0x8_64)), ((struct s_140068c00_35 *)(v11)), *(uint32_u *)v12, v14 & 1, (v14 & 4) >> 2);
            v15 = *(float_u *)v12;
            if (__builtin_expect(!!(v15 > 0.0f && (*(uint8_t *)v13 & 4) == 0), 1)) {
                *(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)v2 << 3)) = *(uint64_u *)a4 + v8;
                v16 = *(uint64_u *)a4 + v8;
                v2 = v2 + 1;
                v4 = v4 | (*(uint8_t *)(v16 + 32) & 1);
                v9 = v_fadd32x4(v9, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(*(float_u *)(v16 + 16) * *(float_u *)(v16 + 24)), 0, 4, 2, 3));
            }
            v7 = v7 + 24;
            v8 = v8 + 40;
        } while (v6 != v7);
        v3 = v9;
    }
    a1->f0x0_32 = v2;
    a1->f0x4_64 = v3;
    a1->f0xc_8 = v4;
    return;
}

struct s_141ae0870_0 *sub_141ae0870(struct s_141ae0870_0 *a1, struct s_141ae08d0_1 *a2, struct s_141ae0870_2 *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_32 = as_u32(a4);
    v3 = (a1->f0x20_32 & 0xfffffff8) + ((uint64_t)v2 << 2);
    a1->f0x20_32 = v3;
    a1->f0x20_32 = (((uint32_t)v1 << 4) | (v3 & 0xffffffe4)) + ((uint64_t)(~a3->f0x2c_32 & 2) << 2);
    sub_141ae08d0(a1, a2);
    return a1;
}

void sub_141ae08d0(struct s_141ae08d0_0 *a1, struct s_141ae08d0_1 *a2)
{
    uint8_t v1, v6, v14;
    struct s_141ae08d0_34 *v2;
    struct s_141ae08d0_35 *v3;
    uint128_t v4, v11, v12;
    uint32_t v5, v7;
    struct s_141ae08d0_32 *v8, *v10, *v13;
    struct s_141ae08d0_33 *v9;

    v1 = a2->f0x14_8;
    if (__builtin_expect(!!(v1 != 12), 0)) {
        if (v1 != 13) {
            if (v1 != 4) {
                return;
            }
            v2 = (struct s_141ae08d0_34 *)sub_14036b6c0(a2);
            v3 = (struct s_141ae08d0_35 *)v2->f0x18_64;
            if (v3 == NULL) {
                return;
            }
            v4 = (uint128_t)as_u32(1.0f / v3->f0x28_f32);
            a1->f0x14_64 = v_fmul32x4((uint128_t)v2->f0x4_64, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            a1->f0x1c_32 = v2->f0x14_32;
            v5 = v2->f0x0_32 & 3;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = v3->f0x20_8 & 1;
            } else {
                v6 = v5 == 3;
            }
            v7 = v6;
        } else {
            v8 = (struct s_141ae08d0_32 *)a2->f0x40_64;
            v9 = (struct s_141ae08d0_33 *)v8->f0x18_64;
            if (v9 == NULL) {
                return;
            }
            a1->f0x14_32 = v8->f0x198_32;
            a1->f0x18_32 = v8->f0x1ac_32;
            a1->f0x1c_32 = v8->f0x1b4_32;
            v7 = v9->f0x54_32 & 1;
        }
    } else {
        v10 = (struct s_141ae08d0_32 *)a2->f0x40_64;
        if (v10 == NULL) {
            return;
        }
        v11 = VCALL(v10, 4)(v10);
        v12 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v11));
        a1->f0x14_64 = v_fmul32x4(v_shuffle32x4((uint128_t)a2->f0x78_32, (uint128_t)a2->f0x84_32, 0, 4, 2, 3), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
        a1->f0x1c_32 = a2->f0x98_32;
        if (__builtin_expect(!!(a2->f0x9c_8 != 1), 0)) {
            v13 = (struct s_141ae08d0_32 *)a2->f0x40_64;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v14 = v13->f0x3c_8 & 1;
            }
        } else {
            v14 = a2->f0x9d_8;
        }
        v7 = v14;
    }
    a1->f0x20_32 = (a1->f0x20_32 & 0xfffffffe) | v7;
    return;
}

void class_14668c240::sub_141ae0a10(struct s_141ae0a10_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    int32_t v1, v6;
    float v2, v7, v9;
    uint64_t v3, v4, v5;
    uint128_t v8;
    uint8_t v10, v11;

    v1 = a5;
    v2 = as_f32(a6);
    if (a3 == 0) {
        return;
    }
    v3 = a3;
    v4 = (v3 << 3) + (v3 << 5);
    do {
        rbp = (rbp & 0xffffffffffffff00) | this->f0x22e_8;
        v5 = sub_140005970((uint32_t)rbp);
        v6 = a2->f0x20_32;
        if ((uint8_t)v5 != 0) {
            if ((v6 & 0x1a) != 8) goto continue_b6;
        } else if (((uint8_t)v6 & 0x12) != 0) goto continue_b6;
        if (((uint8_t)v6 & 4) != 0) {
            v7 = as_f32((uint32_t)a4) * a2->f0x1c_f32;
            v8 = insert128(a4, as_u32(v7), 0, 32);
            if (((uint8_t)v6 & 1) == 0) {
                v9 = 1.0f - v2;
                v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + v9), v8, insert128(0x3f800000, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000));
            }
            v10 = ((uint8_t)v6 >> 3) & (uint8_t)sub_1400c3df0((uint32_t)rbp);
            sub_141ae0be0(a2, v2, v8, v10);
        } else {
            v11 = ((uint8_t)v6 >> 3) & (uint8_t)sub_1400c3df0((uint32_t)rbp);
            sub_141ae0b40(((struct s_140257190_3 *)(a2)), v2, v1, v11);
        }
    continue_b6:
        a2 = ((struct s_141ae0a10_1 *)(((char *)((void *)a2)) + 40));
        v4 = v4 - 40;
    } while (v4 != 0);
    return;
}

void sub_141ae0b40(struct s_141ae0b40_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    float v1, v2;
    uint128_t v3;

    v1 = a1->f0x18_f32;
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        if (__builtin_expect(!!(!(1e-6f > f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3))), 0)) {
            if (!(v1 * a3 >= 0.0f)) {
                sub_141ae0be0(((struct s_141ae0a10_1 *)(a1)), a2, 0.0, a4); return;
            }
        }
    }
    v2 = v1 - a1->f0x14_f32 + as_f32((uint32_t)a2);
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    sub_141ae0be0(((struct s_141ae0a10_1 *)(a1)), a2, v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v2) & 0x7fffffff)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + v2), 0, 32), (uint128_t)as_u32(v2)), a4); return;
}

void sub_141ae0be0(struct s_141ae0be0_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    struct s_141ae0be0_32 *v1;
    uint8_t v2;
    struct s_141ae0be0_35 *v3;
    struct s_141ae0be0_36 *v4;
    float v5, v6, v9;
    struct s_141ae0be0_33 *v7, *v8;
    uint64_t v10;

    v1 = (struct s_141ae0be0_32 *)a1->f0x0_64;
    v2 = v1->f0x14_8;
    if (__builtin_expect(!!(v2 != 12), 0)) {
        if (v2 != 13) {
            if (v2 == 4) {
                v3 = (struct s_141ae0be0_35 *)sub_14036b6c0(v1);
                v4 = (struct s_141ae0be0_36 *)v3->f0x18_64;
                if (v4 != NULL) {
                    v5 = v4->f0x28_f32;
                    v6 = v5 * as_f32((uint32_t)a2);
                    v3->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(v5, v6));
                    v3->f0x8_f32 = v5 * a3;
                }
            }
        } else {
            v7 = (struct s_141ae0be0_33 *)v1->f0x40_64;
            if (v7->f0x18_64 != 0) {
                if ((v7->f0x1be_8 & 4) == 0) {
                    sub_1402a3840(v7, a2, a4, ((a1->f0x20_8 & 0xc) != 0) & a4);
                }
            }
        }
    } else {
        v8 = (struct s_141ae0be0_33 *)v1->f0x40_64;
        if (v8 != NULL) {
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8));
            sub_144e62550(((struct s_140014650_0 *)(((char *)((void *)v1)) + 64)), v9 * as_f32((uint32_t)a2), (uint8_t)((a1->f0x20_32 & 8) >> 3));
            v1->f0x84_f32 = v9 * a3;
        }
    }
    v10 = a1->f0x8_64 + 44;
    *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
    return;
}

uint128_t sub_141ae0cf0(struct s_141ae0cf0_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v3;
    bool v4;
    uint64_t v5, v6, v8, v9, v12, v17, v21;
    float v7, v10, v11, v13, v14, v15, v16, v20, v23;
    uint128_t v18, v24;
    struct s_141ae0cf0_36 *v19;
    struct s_141ae0cf0_35 *v22;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!((int32_t)v1 > 1), 0)) {
        sub_141ae0ef0(v2, ((char *)(v2)) + ((int64_t)(int32_t)v1 << 3), (int64_t)(int32_t)v1);
        v3 = (void *)a1->f0x0_64;
        v4 = a3 != 0;
        if (__builtin_expect(!!(v4), 0)) {
            v5 = (int64_t)(int32_t)v1 - 1;
            v6 = 0;
            v7 = -1.0f;
            v8 = 0;
            do {
                v9 = v6 + 1;
                v10 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + ((v5 != v6 ? v9 : 0) << 3)) + 20) - *(float_u *)(*(uint64_u *)(((char *)(v3)) + (v6 << 3)) + 20);
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), (uint128_t)as_u32(v10 + 1.0f), (uint128_t)as_u32(v10)));
                v8 = v11 > v7 ? (uint32_t)v6 : (uint32_t)v8;
                v6 = v9;
                v7 = f32_max_x86(v11, v7);
            } while ((uint64_t)(int32_t)v1 != v6);
        } else {
            v8 = 0;
        }
        v12 = (uint32_t)((int32_t)((v1 >> 1) + v8 + 1) % (int32_t)v1);
        v13 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + (v12 << 3)) + 20);
        if (((uint8_t)v1 & 1) == 0) {
            v14 = *(float_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)((int32_t)((int32_t)v1 + v12 - 1) % (int32_t)v1) << 3)) + 20);
            v15 = (v14 + v13) * 0.5f;
            if (__builtin_expect(!!(a3 == 0 || !(v14 > v13)), 1)) {
                v13 = v15;
            } else {
                v16 = v15 + 0.5f;
                v13 = v16 - f32_round_floor(v16);
            }
        }
        if (a3 == 0) {
            v17 = 0;
            v18 = 0;
            for (;;) {
                v19 = ((struct s_140040580_32 *)(*(ptr_u *)(((char *)(v3)) + (v17 << 3))));
                v17 = v17 + 1;
                v18 = insert128(v18, as_u32(f32_fma(v19->f0x14_f32 - v13, v19->f0x10_f32, as_f32((uint32_t)v18))), 0, 32);
                if ((uint64_t)(int32_t)v1 != v17) continue;
                v20 = as_f32((uint32_t)v18) / a2 + v13;
                if (v4) {
                    return insert128(v18, as_u32(v20 - f32_round_floor(v20)), 0, 32);
                }
                return ~insert128(v18, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32);
            }
        }
        v21 = 0;
        v18 = 0;
        do {
            v22 = ((struct s_140040580_32 *)(*(ptr_u *)(((char *)(v3)) + (v21 << 3))));
            v23 = v22->f0x14_f32 - v13;
            if (__builtin_expect(!!(as_f32(as_u32(v23) & 0x7fffffff) > 0.5f), 0)) {
                v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))) + v23;
            }
            v18 = insert128(v18, as_u32(f32_fma(v23, v22->f0x10_f32, as_f32((uint32_t)v18))), 0, 32);
            v21 = v21 + 1;
        } while ((uint64_t)(int32_t)v1 != v21);
        v20 = as_f32((uint32_t)v18) / a2 + v13;
        if (v4) {
            v24 = insert128(v18, as_u32(v20 - f32_round_floor(v20)), 0, 32);
        } else {
            v24 = ~insert128(v18, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32);
        }
    } else {
        v24 = *(uint32_u *)(*(uint64_u *)v2 + 20);
    }
    return v24;
}

void sub_141ae0ef0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v50, v59, v82, v88, v89, v91, v92, v93;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v54, *v57, *v61, *v66, *v75, *v76, *v77, *v78,
        *v83, *v87, *v90, *v94, *v95, *v99, *v100;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_141ae0ef0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v48, v53, v56, v63, v65, v70, v71, v73, v80, v81, v85, v86, v97;
    struct s_141ae0ef0_46 *v13;
    struct s_141ae0ef0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v62, *v64, *v79, *v84,
        *v96, *v98;
    struct s_141ae0ef0_49 *v25;
    struct s_141ae0ef0_33 *v51;
    struct s_141ae0ef0_34 *v52, *v55;
    struct s_141ae0ef0_35 *v58;
    struct s_141ae0ef0_36 *v60;
    struct s_141ae0ef0_37 *v67;
    struct s_141ae0ef0_38 *v68;
    struct s_141ae0ef0_39 *v69;
    struct s_141ae0ef0_40 *v72;
    struct s_141ae0ef0_41 *v74;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 20) > *(float_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 20)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x14_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (!(v13->f0x14_f32 > v11)) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140049ac0_43 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 20) > *(float_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 20)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = v14->f0x14_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (!(v25->f0x14_f32 > v22)) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                v30 = ((struct s_140049ac0_43 *)(*(ptr_u *)a1));
                v31 = v29->f0x14_f32;
                if (!(v31 > v30->f0x14_f32)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                    v32 = v29->f0x14_f32;
                }
                v33 = ((struct s_140049ac0_43 *)(*(ptr_u *)v26));
                v34 = v33->f0x14_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_140049ac0_43 *)(*(ptr_u *)a1));
                    if (!(v34 > v36->f0x14_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_140049ac0_43 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_140049ac0_43 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x14_f32;
                if (v43 > v38->f0x14_f32) {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = ((struct s_140049ac0_43 *)(*(ptr_u *)v40));
                    v43 = v41->f0x14_f32;
                }
                v44 = v42 << 1;
                v45 = v42 << 4;
                v46 = ((char *)(a1)) + v45;
                v47 = ((struct s_140049ac0_43 *)(*(ptr_u *)v46));
                v48 = v47->f0x14_f32;
                if (v48 > v43) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = ((struct s_140049ac0_43 *)(*(ptr_u *)a1));
                    if (v48 > v49->f0x14_f32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v52 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                v53 = v52->f0x14_f32;
                if (v53 > v51->f0x14_f32) {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(((char *)(v27)) + (v50 << 3)) = v52;
                    v52 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                    v53 = v52->f0x14_f32;
                }
                v54 = ((char *)(v27)) + v39;
                v55 = ((struct s_140049ac0_43 *)(*(ptr_u *)v54));
                v56 = v55->f0x14_f32;
                if (v56 > v53) {
                    *(ptr_u *)v54 = v52;
                    *(ptr_u *)v27 = v55;
                    v57 = ((char *)(v27)) + (v50 << 3);
                    v58 = ((struct s_140049ac0_43 *)(*(ptr_u *)v57));
                    if (v56 > v58->f0x14_f32) {
                        *(ptr_u *)v27 = v58;
                        *(ptr_u *)v57 = v55;
                    }
                }
                v59 = -v44;
                v60 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v26)) - v45)));
                v61 = ((char *)(v26)) + (v50 << 3);
                v62 = ((struct s_140049ac0_43 *)(*(ptr_u *)v61));
                v63 = v62->f0x14_f32;
                if (v63 > v60->f0x14_f32) {
                    *(ptr_u *)v61 = v60;
                    *(ptr_u *)(((char *)(v26)) + (v59 << 3)) = v62;
                    v62 = ((struct s_140049ac0_43 *)(*(ptr_u *)v61));
                    v63 = v62->f0x14_f32;
                }
                v64 = ((struct s_140049ac0_43 *)(*(ptr_u *)v26));
                v65 = v64->f0x14_f32;
                if (v65 > v63) {
                    *(ptr_u *)v26 = v62;
                    *(ptr_u *)v61 = v64;
                    v66 = ((char *)(v26)) + (v59 << 3);
                    v67 = ((struct s_140049ac0_43 *)(*(ptr_u *)v66));
                    if (v65 > v67->f0x14_f32) {
                        *(ptr_u *)v61 = v67;
                        *(ptr_u *)v66 = v64;
                    }
                }
                v68 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                v69 = ((struct s_140049ac0_43 *)(*(ptr_u *)v40));
                v70 = v68->f0x14_f32;
                if (!(v70 > v69->f0x14_f32)) {
                    v71 = v70;
                } else {
                    *(ptr_u *)v27 = v69;
                    *(ptr_u *)v40 = v68;
                    v68 = ((struct s_140049ac0_43 *)(*(ptr_u *)v27));
                    v71 = v68->f0x14_f32;
                }
                v72 = ((struct s_140049ac0_43 *)(*(ptr_u *)v61));
                v73 = v72->f0x14_f32;
                if (!(v73 > v71)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v61 = v68;
                    *(ptr_u *)v27 = v72;
                    v74 = ((struct s_140049ac0_43 *)(*(ptr_u *)v40));
                    if (!(v73 > v74->f0x14_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v74;
                        *(ptr_u *)v40 = v72;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v75 = ((char *)(v35)) - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 20), *(float_u *)(*(uint64_u *)v35 + 20))) break;
                v35 = v75;
            }
            v76 = ((char *)(v27)) + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 20), *(float_u *)(*(uint64_u *)v35 + 20))) break;
                v76 = ((char *)(v76)) + 8;
            }
            v77 = v76;
            v78 = v35;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v79 = ((struct s_140049ac0_43 *)(*(ptr_u *)v76));
                    v80 = *(float_u *)(*(uint64_u *)v35 + 20);
                    v81 = v79->f0x14_f32;
                    if (!(v80 > v81)) {
                        if (v81 > v80) goto L_b42;
                        if (v76 != v77) {
                            v82 = *(uint64_u *)v77;
                            *(ptr_u *)v77 = v79;
                            *(uint64_u *)v76 = v82;
                        }
                        v77 = ((char *)(v77)) + 8;
                    }
                    v76 = ((char *)(v76)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v78 <= (uint64_t)a1) {
                    v83 = v78;
                } else {
                    do {
                        v83 = ((char *)(v78)) - 8;
                        v84 = ((struct s_140049ac0_43 *)(*(ptr_u *)v83));
                        v85 = *(float_u *)(*(uint64_u *)v35 + 20);
                        v86 = v84->f0x14_f32;
                        if (!(v86 > v85)) {
                            if (v85 > v86) {
                                v83 = v78;
                                goto L_b52;
                            }
                            v87 = ((char *)(v35)) - 8;
                            if (v78 == v35) {
                                v35 = v87;
                            } else {
                                v88 = *(uint64_u *)v87;
                                *(ptr_u *)v87 = v84;
                                *(uint64_u *)v83 = v88;
                                v35 = v87;
                            }
                        }
                        v78 = v83;
                    } while ((uint64_t)v78 > (uint64_t)a1);
                }
            L_b52:
                if (v76 == a2 && v83 == a1) break;
                if (v83 == a1) {
                    v89 = *(uint64_u *)v35;
                    if (v77 != v76) {
                        *(uint64_u *)v35 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v89;
                        v89 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = v89;
                    v76 = ((char *)(v76)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v77 = ((char *)(v77)) + 8;
                    v78 = v83;
                } else {
                    v78 = ((char *)(v83)) - 8;
                    if (v76 == a2) {
                        v90 = ((char *)(v35)) - 8;
                        v91 = *(uint64_u *)v90;
                        if (v83 != v35) {
                            v92 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v91;
                            *(uint64_u *)v90 = v92;
                            v91 = v92;
                        }
                        v77 = ((char *)(v77)) - 8;
                        *(uint64_u *)v90 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v91;
                        v35 = v90;
                    } else {
                        v93 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v93;
                        v76 = ((char *)(v76)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v77))) {
                sub_141ae0ef0(a1, v35, a3);
                v2 = a2;
                a1 = v77;
            } else {
                sub_141ae0ef0(v77, a2, a3);
                v2 = v35;
                a2 = v35;
                v77 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v77;
    }
    if (a1 == a2) {
        return;
    }
    v94 = ((char *)(a1)) + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v95)) + 8)));
        v97 = v96->f0x14_f32;
        if (!(!(v97 > *(float_u *)(*(uint64_u *)a1 + 20)))) {
            sub_140301860(a1, v94, ((char *)(v95)) + 16);
            v99 = a1;
        } else {
            v98 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v94)) - 8)));
            v99 = v94;
            while (v97 > v98->f0x14_f32) {
                *(ptr_u *)v99 = v98;
                v98 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v99)) - 16)));
                v99 = ((char *)(v99)) - 8;
            }
        }
        *(ptr_u *)v99 = v96;
        v100 = ((char *)(v94)) + 8;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}
