#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8e2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/network/network_141a49ed0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ee90.h"
#include "americas/src/sub_story/game/audio/audio_141d0ef10.h"
#include "americas/src/sub_story/game/audio/audio_141d0f3e0.h"
#include "americas/src/sub_story/game/network/network_1441fa030.h"
#include "americas/src/sub_story/game/animation/animation_144259060.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

void sub_145a8e2b0(struct class_1465bf0d0 *a1, struct s_145a8e2b0_1 *a2, struct s_141d0f3e0_1 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint8_t v1, v13, v18, v19, v27, v28, v31, v32, v34, v41, v42, v43, v46, v48, v54, v55;
    float v2, v4, v7, v8, v9, v10, v11, v12, v14, v16, v21, v26, v44, v45, v50, v56, v57, v64, v65, v66,
        v67, v68;
    uint128_t v3, v15, v20, v25, v51, v58, v59, v60, v61;
    void *v5, *v6, *v29, *v36, *v38;
    struct s_145a8e2b0_33 *v17;
    struct s_145a8e2b0_34 *v22;
    struct s_145a8e2b0_35 *v23;
    uint64_t v24, v30, v35, v40, v47;
    struct s_145a8eb70_1 *v33;
    uint32_t v37, v39, v49, v53, v69, v70, v71;
    bool v52;
    struct class_1466474c0 *v62;
    struct class_1466474c0 *v63;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;

    if (__builtin_expect(!!(a5 != 0), 0)) {
        a1->f0x30c_32 = 0x41490fdb;
        a1->f0x354_32 = 0;
    }
    v1 = a6;
    v2 = a1->f0x314_f32 - a1->f0x1d0_f32;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + 6.2831855f)), (uint128_t)as_u32(v2 + -6.2831855f));
    v4 = *(float_u *)(sub_144f68150() + 124);
    v5 = (void *)a1->f0x48_64;
    v6 = v5 + ((uint32_t)(v4 >= 0.01f) << 4);
    v7 = *(float_u *)(v6 + 576);
    v8 = *(float_u *)(v6 + 580);
    v9 = *(float_u *)(v6 + 588);
    v10 = *(float_u *)(v6 + 584);
    if ((a2->f0x339_8 & 0x10) == 0 || (a1->f0x358_8 & 4) != 0) {
        v11 = *(float_u *)(v5 + 440);
        v12 = -3.1415927f - v11;
        v13 = (uint8_t)((uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v11), v3) | (uint32_t)v_fcmp_ole32x4(v3, v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(v12 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 <= 0.0f), insert128(0xc0490fdb, as_u32(v12), 0, 32), insert128(0x40490fdb, as_u32(3.1415927f - v11), 0, 32)), insert128(0xc116cbe4, as_u32(-9.424778f - v11), 0, 32)))) & 1;
        if ((a2->f0x33c_8 & 0x20) >> 5 != v13) {
            if (v13 != 0) {
                sub_1441fa030(v13, *(uint32_u *)(v5 + 344));
            } else {
                v14 = v11 - *(float_u *)(v5 + 444);
                v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v14), (uint128_t)as_u32(v14), (uint128_t)as_u32(v14 + 6.2831855f)), (uint128_t)as_u32(v14 + -6.2831855f));
                if (as_f32((uint32_t)v15) > as_f32((uint32_t)v3)) {
                    sub_1441fa030(v13, *(uint32_u *)(v5 + 344));
                } else {
                    v16 = -3.1415927f - as_f32((uint32_t)v15);
                    if (as_f32((uint32_t)v3) > as_f32((uint32_t)v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) <= 0.0f), 0, 32), insert128(0xc0490fdb, as_u32(v16), 0, 32), insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v15)), 0, 32)), insert128(0xc116cbe4, as_u32(-9.424778f - as_f32((uint32_t)v15)), 0, 32)))) {
                        sub_1441fa030(v13, *(uint32_u *)(v5 + 344));
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x30c_32 = 0x41490fdb;
        a1->f0x354_32 = 0;
        a1->f0x334_32 = *(uint32_u *)(a1->f0x48_64 + 516);
    } else {
        v17 = (struct s_145a8e2b0_33 *)sub_144e74840();
        if (v17->f0x25e_8 == 0 && v17->f0x258_32 == 1) {
            a1->f0x30c_32 = v3;
            a1->f0x354_32 = 0;
            a1->f0x334_32 = 0;
            a1->f0x358_8 = a1->f0x358_8 | 1;
            return;
        }
        v18 = a1->f0x358_8;
        a1->f0x358_8 = v18 & 0xef;
        v19 = (v18 & 0x10) >> 4;
        ((void (*)(FD_ANYARGS))sub_141d0ef10)(a1, a2->f0x8_64, v3, a4, v19, v7, v8, v10, v9, a1->f0x300_64, 0,   &v20);
        if (__builtin_expect(!!(12.56637f > as_f32((uint32_t)v20)), 0)) {
            v21 = as_f32((uint32_t)v20);
        } else {
            v22 = (struct s_145a8e2b0_34 *)a1->f0x2f0_64;
            if (v22 == NULL) {
                v21 = as_f32((uint32_t)v20);
            } else {
                v23 = (struct s_145a8e2b0_35 *)sub_144da10f0(v22->f0x9c_32);
                if (v23 == NULL) {
                    v24 = 0;
                } else {
                    v24 = sub_1452f0240(v23->f0x650_64);
                }
                ((void (*)(FD_ANYARGS))sub_141d0ef10)(a1, a2->f0x8_64, v3, a4, v19, v7, v8, v10, v9, v24, 1,   &v25);
                v21 = as_f32((uint32_t)v25);
            }
            if (__builtin_expect(!!(!(12.56637f > v21)), 1)) {
                a1->f0x310_32 = 0x41490fdb;
                goto L_b13;
            }
        }
        v26 = a1->f0x30c_f32;
        if (__builtin_expect(!!(f32_lessgreater(v26, v21)), 0)) {
            a1->f0x30c_f32 = v21;
        } else if (f32_unordered(v26, v21)) {
            a1->f0x30c_f32 = v21;
        }
    }
L_b13:
    v27 = a8;
    if (__builtin_expect(!!(v27 != 0 && (a1->f0x358_8 & 0x10) == 0), 0)) {
        a1->f0x30c_32 = 0x41490fdb;
        a1->f0x334_32 = *(uint32_u *)(a1->f0x48_64 + 516);
    }
    v28 = a7;
    sub_145a8eba0(a1, a2, a4);
    v29 = (void *)a1->f0x48_64;
    v30 = sub_1407fbdd0(a1->f0x20_32, a1->f0x28_64, *(uint32_u *)(v29 + 424));
    v31 = a1->f0x358_8;
    v32 = 1;
    local_d0 = a4;
    if ((v31 & 0x10) == 0 && *(uint32_u *)(v29 + 556) + a1->f0x34c_32 <= a4 && *(uint32_u *)(v29 + 428) + a1->f0x350_32 < a4) {
        v32 = (a2->f0x33d_8 & 0x40) >> 6;
    }
    a1->f0x358_8 = (((uint8_t)v30 & ((v32 ^ 1) & (v31 >> 6))) << 6) | (v31 & 0xbf);
    v33 = (struct s_145a8eb70_1 *)a1->f0x300_64;
    local_cc = *(uint32_u *)(v29 + ((uint64_t)(v33 == NULL) << 2) + 524);
    v34 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_145a8eb70)(a2->f0x8_64, v33, __noarg);
    v35 = sub_141d0f3e0(a1, a3, &local_cc, v28, v27, v34);
    v36 = (void *)a1->f0x48_64;
    v37 = a1->f0x20_32;
    v38 = (void *)a1->f0x28_64;
    v39 = *(uint32_u *)(v36 + 376);
    local_d8 = (uint64_t)v36;
    v40 = sub_1407fbdd0(v37, v38, v39);
    v41 = a1->f0x358_8;
    v42 = v41;
    if (__builtin_expect(!!((((uint8_t)v35 ^ 1) | (uint8_t)v40) != 1 || (v32 | ((v41 & 2) == 0)) != 0 || *(uint32_u *)(local_d8 + 696) >= a9), 0)) {
        if ((((uint8_t)v35 | ~(uint8_t)v40) & ((v41 & 0x40) >> 6)) != 0) {
            v43 = v41 & 0xbf;
            a1->f0x30c_32 = 0x41490fdb;
            a1->f0x358_8 = v43;
            v44 = 12.566371f;
            v42 = v43;
        } else {
            v44 = a1->f0x30c_f32;
        }
    } else {
        a1->f0x30c_32 = 0;
        a1->f0x334_32 = local_cc;
        if (__builtin_expect(!!((uint8_t)v40 != 0), 1)) {
            a1->f0x358_8 = v41 | 0x40;
            return;
        }
        v46 = v41 | 0x40;
        v45 = v8 - v7;
        v42 = v46;
        a1->f0x358_8 = v46;
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v45) ^ u128(0x8000000080000000, 0x8000000080000000))), v45) > 1e-6f)) {
            return;
        }
        v44 = as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v3)), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(v7)));
        a1->f0x30c_f32 = v44;
    }
    if (12.56637f > v44) {
        return;
    }
    v47 = sub_1407fbdd0(v37, v38, *(uint32_u *)(local_d8 + 392));
    v48 = (a6 | a8) ^ 1;
    v49 = (uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v48) - 2;
    a1->f0x358_8 = (uint8_t)v49 & v42;
    if (__builtin_expect(!!((uint8_t)v47 == 0 || (v42 & v48) == 0), 1)) {
        return;
    }
    v50 = *(float_u *)(local_d8 + 492);
    v51 = v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(0.01f <= v4), 0, 32), (uint128_t)as_u32(v50 * 0.5f), (uint128_t)as_u32(v50));
    v52 = a1->f0x300_64 == 0;
    if (!v52) {
        v53 = *(uint32_u *)(local_d8 + 564) + a1->f0x344_32;
        if (__builtin_expect(!!(v53 <= local_d0), 0)) {
            v54 = 1;
            if (__builtin_expect(!!((a1->f0x359_8 & 4) != 0), 1)) {
                v55 = 1;
            } else {
                v56 = v8 - v7;
                v55 = !(f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56) > 1e-6f);
            }
            if (v34 == 0) {
                v57 = v9 - v10;
                v54 = !(f32_max_x86(as_f32(as_u32(v57) ^ 0x80000000), v57) > 1e-6f);
            }
            if ((((uint8_t)((uint32_t)v_fcmp_uge32x4(v3, (uint128_t)as_u32(v8)) | (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v7), v3)) | v55) & 1) == 0) {
                v58 = (uint128_t)as_u32(v7);
                v59 = (uint128_t)as_u32(v8);
                v60 = insert128(v3, as_u32(as_f32((uint32_t)v3) + a1->f0x32c_f32), 0, 32);
            } else {
                if ((((uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v9), v3) & v_fcmp_uge32x4(v3, (uint128_t)as_u32(v10))) | v54) & 1) != 0) goto L_b47;
                v58 = (uint128_t)as_u32(v10);
                v59 = (uint128_t)as_u32(v9);
                v60 = insert128(v3, as_u32(as_f32((uint32_t)v3) + a1->f0x32c_f32), 0, 32);
            }
            v61 = sub_144259310(v58, v59, v60, v51);
            v62 = (struct class_1466474c0 *)local_d8;
            a1->f0x30c_32 = v61;
            a1->f0x334_32 = v62->f0x23c_32;
            a1->f0x354_32 = 0;
            v44 = as_f32((uint32_t)v61);
        }
    }
L_b47:
    if (__builtin_expect(!!(12.56637f > v44 || (int8_t)a2->f0x339_8 < 0 || (a2->f0x33a_8 & 1) != 0), 1)) {
        return;
    }
    v63 = (struct class_1466474c0 *)local_d8;
    v64 = v63->f0x264_f32;
    v65 = v63->f0x260_f32;
    v66 = v64 - v65;
    v67 = f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66);
    if (!(as_f32((uint32_t)v3) > v64)) {
        if (!(v67 > 1e-6f) || !(v65 > as_f32((uint32_t)v3))) {
            return;
        }
    } else if (!(v67 > 1e-6f)) {
        return;
    }
    v68 = as_f32((uint32_t)sub_144259310(v65, v64, v3, v51));
    if (!(12.56637f > v68)) {
        return;
    }
    v69 = a1->f0x354_32;
    if (v69 != 0) {
        v70 = v69;
    } else {
        v71 = local_d0;
        a1->f0x354_32 = v71;
        v70 = v71;
    }
    if (((v70 == 0) | v52) != 0) {
        return;
    }
    if (v70 + *(uint32_u *)(local_d8 + 568) >= local_d0) {
        return;
    }
    a1->f0x30c_f32 = v68;
    return;
}

int32_t sub_145a8eb70(void *a1, struct s_145a8eb70_1 *a2)
{
    struct s_145a8eb70_32 *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_145a8eb70_32 *)a2->f0x128_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32;
    }
    return sub_141d0ee90(a1 + 296, v2);
}

void sub_145a8eba0(struct class_1465bf0d0 *a1, struct s_145a8eba0_1 *a2, uint32_t a3)
{
    struct s_145a8eba0_32 *v1;
    uint8_t v2;
    struct class_1466474c0 *v3;
    float v4;

    v1 = (struct s_145a8eba0_32 *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eb1320(v1->f0x9c_32) != 0), 1)) {
        return;
    }
    v2 = a1->f0x358_8;
    if ((v2 & 1) == 0) {
        return;
    }
    if ((v2 & 0x10) == 0 && (a2->f0x33d_8 & 1) != 0) {
        v3 = (struct class_1466474c0 *)a1->f0x48_64;
        if (a1->f0x350_32 + v3->f0x1ac_32 < a3) {
            a1->f0x358_8 = v2 | 0x10;
            v4 = a2->f0x328_f32 - a1->f0x1d0_f32;
            a1->f0x30c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), (uint128_t)as_u32(v4), (uint128_t)as_u32(v4 + 6.2831855f)), (uint128_t)as_u32(v4 + -6.2831855f));
            a1->f0x334_32 = v3->f0x208_32;
            a1->f0x34c_32 = a3;
        }
    }
    return;
}
