#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fd030.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/network/network_140549c90.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69350.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/network/network_14226d360.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"

void class_146197250::vf32(void *a2)
{
    void *v1, *v3, *v6, *v10, *v11, *v12;
    uint64_t v2;
    uint128_t v4, v5, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t local_78;

    if ((this->f0x4b_8 & 0x20) != 0) {
        v1 = (void *)this->vf23();
        if (__builtin_expect(!!((uint8_t)sub_1410fd260(v1) != 0), 0)) {
            sub_142264490(&local_78, v1);
            *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_78);
        }
    }
    if (__builtin_expect(!!((this->f0x4b_8 & 4) == 0), 1)) {
        return;
    }
    v2 = ((uint64_t)(this->vf23()));
    if (v2 != 0) {
        v3 = ((char *)((void *)this)) + 32;
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)a2;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 1)) {
            v6 = (void *)(v2 + 112);
            v7 = *(uint128_t *)v6;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fadd32x4(v5, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7)));
            v10 = (void *)(v2 + 64);
            v11 = (void *)(v2 + 80);
            v12 = (void *)(v2 + 96);
            v13 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)v10), 0, 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)v11), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)v12), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7));
            v18 = this->vt->vf34(this);
            v19 = *(uint128_t *)v6;
            v20 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v18));
            v21 = v_fmuladd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7)), v4), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v4);
            v22 = (uint32_t)v21;
            v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v24 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v10, v19)));
            v25 = v_shuffle32x4(v24, v19, 0, 1, 2, 7);
            v26 = v_fround_rtz32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23)));
            v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v19), 0, 1, 2, 7);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v28);
            *(uint128_t *)a2 = v5;
        }
        v30 = *(uint128_t *)(v2 + 112);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v31, v31, 1, 3)), 0x4200000042000000, v_fneg32x4(v30)));
        v33 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(v32, *(uint128_u *)(v2 + 96)), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
        *(uint128_t *)v3 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    }
    return;
}

int8_t sub_1410fd260(void *a1)
{
    uint8_t v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        *(uint128_t *)local_18 = 0;
        VCALL(a1, 68)(a1, local_18);
        v1 = 0.12f > *(float_u *)&local_18[12];
    }
    return v1;
}

void class_146197370::vf32(struct s_1400044d0_16 *a2)
{
    struct s_1410fd2a0_32 *v1;
    uint32_t v2, v3, v8, v9, v10, v15;
    struct s_1410fd2a0_33 *v4;
    struct s_1403e2d30_0 *v5;
    struct s_1410fd2a0_34 *v6;
    uint128_t v7, v16, v17;
    void *v11, *v14;
    uint64_t v12;
    struct s_1410fd2a0_35 *v13;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1410fd2a0_32 *)((struct class_146197250 *)((struct class_146197250 *)this))->vf23();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        ((struct class_146197250 *)((struct class_146197250 *)this))->vf32(a2); return;
    }
    if ((uint8_t)sub_141f69350(this) != 0) {
        sub_142264490(local_a8, v1);
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)local_a8);
        return;
    }
    if (v1->f0x30_8 != 3) {
        ((struct class_146197250 *)((struct class_146197250 *)this))->vf32(a2); return;
    }
    if ((this->f0x64_8 & 2) != 0) {
        ((struct class_146197250 *)((struct class_146197250 *)this))->vf32(a2); return;
    }
    v2 = this->f0x44_32;
    local_98 = *(uint128_t *)(((char *)((void *)this)) + 48);
    if ((uint8_t)sub_14226d360(&local_98, v2) != 0) {
        ((struct class_146197250 *)((struct class_146197250 *)this))->vf32(a2); return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1410fd2a0_33 *)sub_144dd7510(v3);
    if (__builtin_expect(!!(v4 != NULL && (this->f0x4b_8 & 2) != 0), 1)) {
        if ((uint8_t)sub_140549c90((__clobbered_rcx & 0xffffffffffffff00) | v4->f0xfa_8) != 0) {
            ((struct class_146197250 *)((struct class_146197250 *)this))->vf32(a2); return;
        }
    }
    v5 = (struct s_1403e2d30_0 *)sub_144fa1030(v3);
    if (v5 == NULL) {
        ((struct class_146197250 *)((struct class_146197250 *)this))->vf32(a2); return;
    }
    sub_1403e2d30(v5, 0x216b0232, &local_88);
    *(uint128_t *)a2 = local_88;
    sub_1403e2d30(v5, 0x34c53e77, local_a8);
    v6 = (struct s_1410fd2a0_34 *)v1->f0x20_64;
    v7 = (uint128_t)as_u32(*(float_u *)&local_a8[8] - a2->f0x8_f32);
    if (v6 == NULL) {
        v8 = 0x3f000000;
    } else {
        v9 = v6->f0x22c_32;
        if (v9 == 0) {
            v8 = 0x3f000000;
        } else {
            v10 = *(uint32_u *)&g_14a9e88f8;
            if (v10 == 0) {
                v8 = 0x3f000000;
            } else {
                v11 = *(ptr_u *)&g_14a9e88f0;
                v12 = v9 % v10;
                v13 = ((struct s_1410fd2a0_35 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
                for (;;) {
                    if (v13 == NULL) {
                        v8 = 0x3f000000;
                        break;
                    }
                    if (v13->f0x0_32 != v9) goto continue_1410fd42c;
                    v14 = (void *)v13->f0x8_64;
                    if (v14 == NULL) {
                        v8 = 0x3f000000;
                        break;
                    }
                    v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, v12, v10, v11);
                    break;
                continue_1410fd42c:
                    v13 = (struct s_1410fd2a0_35 *)v13->f0x10_64;
                }
            }
        }
    }
    v15 = *(uint32_u *)&g_14a951450;
    v16 = sinf(v15);
    v17 = cosf(v15);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v16, 0, 4, -1, -1), v17, 0, 1, -1, 4), v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, -1, -1, 4, -1), *(uint128_u *)a2));
    ((struct class_146197250 *)((struct class_146197250 *)this))->vf32(a2); return;
}
