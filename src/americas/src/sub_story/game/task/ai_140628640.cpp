#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/network/network_14037bd10.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/network/network_140549c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/control/control_141611a90.h"
#include "americas/src/sub_story/game/network/network_142264130.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/scene/scene_142a755c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void class_146197250::vf6(void *a2, uint32_t a3)
{
    struct s_140628990_1 *v1;
    uint8_t v2, v4;
    uint32_t v3;
    uint128_t local_28;

    *(uint128_t *)a2 = 0;
    if (a3 - 3 <= 1) {
        v1 = (struct s_140628990_1 *)this->vf23();
        v2 = this->f0x4b_8;
        v3 = this->f0x44_32;
        v4 = this->f0x4a_8;
        local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
        sub_140628990(a2, v1, &local_28, v4, v3, (v2 & 0x10) >> 4, (v2 & 2) >> 1);
    }
    return;
}

uint128_t sub_1406286b0(struct s_1406286b0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v2 = a1->f0x8_32;
    v3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    *(uint128_t *)a2 = v3;
    return v3;
}

uint64_t class_146197250::vf17(void *a2, void *a3)
{
    struct s_140628b80_0 *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint128_t local_38;

    v1 = (struct s_140628b80_0 *)this->vf23();
    if (v1 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 48);
        v2 = this->f0x48_16;
        *(uint16_u *)a3 = v2;
        v3 = v2;
    } else {
        ((struct class_14667eec0 *)((struct class_14667eec0 *)this))->vf30();
        if ((this->f0x4b_8 & 0x40) != 0) {
            v4 = this->f0x8_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = *(uint32_u *)&g_14a943798;
                this->f0x8_32 = v4 < v5 ? 0 : v4 - v5;
            }
        }
        *(uint128_t *)a2 = local_38;
        v3 = sub_140628760(this->f0x4a_8, v1, a3);
    }
    return v3;
}

uint64_t class_14667eec0::vf30(uint64_t x1)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;

    return this->vt->vf33__purecall(this, rdx, r8, r9);
}

uint64_t sub_140628760(uint8_t a1, struct s_140628b80_0 *a2, void *a3)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140628b80)(a2, a1, a3)));
}

void class_146197250::vf33(void *a2)
{
    uint8_t v1, v2, v3, v6;
    uint32_t v4, v5;
    struct s_140628810_1 *v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0x4b_8;
    v2 = (v1 & 8) >> 3;
    v3 = (v1 & 2) >> 1;
    if (__builtin_expect(!!((v1 & 0x40) == 0), 1)) {
        v4 = 0;
    } else {
        v4 = this->f0x8_32;
    }
    local_58 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v5 = this->f0x44_32;
    v6 = this->f0x4a_8;
    local_68 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v7 = (struct s_140628810_1 *)this->vf23();
    sub_140628810(a2, v7, &local_68, v6, v2, v5, v3, ((uint64_t)(&local_58)), v4);
    return;
}

void sub_140628810(void *a1, struct s_140628810_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v2, v5;
    void *v3;
    struct s_140628810_1 *v4;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
    } else {
        v1 = a6;
        if (((v1 != 0) | a5) != 1) {
            sub_144fa0c80(a2, a1, 0, 0); return;
        }
        v2 = a9;
        v3 = (void *)a8;
        if (a7 != 0) {
            v4 = (struct s_140628810_1 *)sub_144dd7510(a2->f0x9c_32);
            a4 = (uint32_t)a4;
            if (v4 != NULL) {
                if ((uint8_t)sub_140549c90((__clobbered_rcx & 0xffffffffffffff00) | v4->f0xfa_8) != 0) goto L_b11;
            }
        }
        if ((((uint8_t)a4 != 2) | (v1 == 0)) != 0) {
            v4 = a2;
        } else {
            if ((uint8_t)sub_142264130(v1, a2->f0x9c_32, a1) != 0) goto L_b12;
            v4 = a2;
        }
    L_b11:
        local_58 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_58, &local_48);
        *(uint128_t *)a1 = local_48;
    L_b12:
        if (v2 != 0) {
            v5 = *(uint32_u *)&g_14999aaa8;
            v7 = *(uint128_t *)v3;
            v6 = *(uint128_t *)a1;
            v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(v5 - v2) / (float)(int64_t)(uint64_t)v5);
            v9 = v_fmuladd32x4(v_fsub32x4(v6, v7), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbf000000bf000000, 0xbf000000bf000000)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v6, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) != 0) {
                *(uint128_t *)a1 = v9;
            }
        }
    }
    return;
}

void sub_140628990(void *a1, struct s_140628990_1 *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint128_t v1, v2, v7, v8, v10;
    uint32_t v3, v4;
    struct s_140628990_32 *v5;
    uint64_t v6, v9;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        if (a6 == 0) {
            *(uint128_t *)a1 = *(uint128_t *)a3;
        } else {
            v2 = (uint32_t)v1;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 64))));
        }
    } else {
        v3 = a5;
        if (__builtin_expect(!!(a4 == 2), 0)) {
            if (a7 != 0) {
                v4 = a2->f0x9c_32;
                v5 = (struct s_140628990_32 *)sub_144dd7510(v4);
                if (v5 != NULL) {
                    if ((uint8_t)sub_140549c90((__clobbered_rcx & 0xffffffffffffff00) | v5->f0xfa_8) != 0) {
                        v6 = ((uint64_t)(sub_1454dcdb0(v4)));
                        if (v6 != 0) {
                            v7 = sub_14053f7a0(((void *)(v6 + 96)), local_68);
                            v8 = v_shuffle32x4(v7, (uint128_t)*(uint32_u *)&local_68[24], -1, -1, 4, -1);
                            *(uint128_t *)a1 = v8;
                            return;
                        }
                    }
                }
            }
            if (v3 == 0) {
                if ((uint8_t)sub_142264130(0x34c53e77, a2->f0x9c_32, local_68) != 0) {
                    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_48, &local_38);
                    v8 = v_fsub32x4(v_fadd32x4(*(uint128_t *)local_68, u128(0x3e2e147b, 0x0)), local_38);
                    *(uint128_t *)a1 = v8;
                }
            }
        } else {
            if (__builtin_expect(!!(a4 != 1 || v3 != 0), 0)) {
                return;
            }
            v9 = ((uint64_t)(sub_14074ba60(a2->f0x9c_32)));
            if (v9 == 0) {
                class_1462e6510__vf70((struct class_1462e6510 *)a2, local_68);
                v10 = *(uint128_t *)&local_68[16];
            } else {
                sub_14053f7a0(((void *)(v9 + 96)), local_68);
                v10 = *(uint128_t *)&local_68[16];
            }
            *(uint128_t *)a1 = v_shuffle32x4(0, v10, 0, 1, 6, 3);
        }
    }
    return;
}

void class_146624f30::vf17(uint64_t a2, void *a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
        v2 = (void *)this->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2)   == 0) {
            sub_142a755f0(a3); return;
        }
    }
    return;
}

void sub_140628b80(struct s_140628b80_0 *a1, uint8_t a2, void *a3)
{
    uint128_t v1, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50;
    struct s_140628b80_32 *v2;
    uint32_t v3, v4;
    struct s_140628b80_33 *v5;
    v256_t v6;
    uint64_t v9, v11;
    void *v10;
    struct s_14250ab20_0 *v12;
    uint8_t local_b8[64];

    v1 = atan2f(a1->f0x44_32, a1->f0x54_32);
    if (__builtin_expect(!!(a2 != 2), 1)) {
        *(uint16_u *)a3 = f32_to_i32_trunc(as_f32((uint32_t)v1) * 57.295776f);
        return;
    }
    v2 = (struct s_140628b80_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v2 == NULL) {
        v2 = (struct s_140628b80_32 *)sub_145282ce0(a1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = a1->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v3) != 0) {
                if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                    v1 = *(uint32_u *)&g_14a951450;
                    *(uint16_u *)a3 = f32_to_i32_trunc(as_f32((uint32_t)v1) * 57.295776f);
                    return;
                }
                v4 = a1->f0x9c_32;
            } else {
                v4 = v3;
            }
            v5 = (struct s_140628b80_33 *)sub_144d9f7c0(v4);
            if (v5 == NULL) {
                *(uint16_u *)a3 = f32_to_i32_trunc(as_f32((uint32_t)v1) * 57.295776f);
                return;
            }
            v1 = v5->f0x1674_32;
            *(uint16_u *)a3 = f32_to_i32_trunc(as_f32((uint32_t)v1) * 57.295776f);
            return;
        }
    }
    v6 = *(v256_u *)(((char *)((void *)v2)) + 64);
    *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)v2)) + 80);
    *(v256_u *)local_b8 = v6;
    v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    if (__builtin_expect(!!(v2->f0xfa_8 == 4), 0)) {
        v9 = ((uint64_t)(sub_14518cf10(v2->f0x9c_32)));
        if (v9 != 0) {
            v10 = (void *)(v9 + 24);
            v11 = sub_141611a90(v2);
            v12 = (struct s_14250ab20_0 *)sub_140c92250(((struct s_140971430_0 *)(v10)), (uint32_t)v11);
            if (v12 != NULL) {
                sub_14250ab20(v12, ((struct s_14029a420_1 *)(local_b8)));
            }
        }
    }
    v13 = *(uint128_t *)&local_b8[32];
    v14 = *(uint128_t *)&local_b8[16];
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
    v20 = v_fmul32x4(v19, v13);
    v21 = v_fmuladd32x4(v_fneg32x4(v13), v19, u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v24 = v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v22, v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v23));
    v31 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
    v32 = rcpps(v31);
    v33 = v_fmuladd32x4(v_fneg32x4(v30), v30, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32);
    v35 = rsqrtps(v33);
    v36 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v37 = v_fcmp_ugt32x4(v_fadd32x4(v36, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v36));
    v38 = v_shuffle32x4(v30, v29, 2, 0, 6, 4);
    v39 = v_select32x4(v37, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v33), v20, 1, 3), v30, 0, 2, 5, 4), v_fmul32x4(v34, v_shuffle32x4(v21, v21, 1, 1, 5, 5)));
    v40 = rcpps(v39);
    v41 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    v42 = v_select32x4(v37, v_fmul32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 7), u128(0xbf800000, 0xbf8000003f800000)), v_fmul32x4(v34, v_shuffle32x4(v29, v29, 1, 1, 5, 5)));
    v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v42);
    v44 = rcpps(v43);
    v45 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v46 = v_select32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v43);
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v45 & ((v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v46)));
    v50 = v37 & v_select32x4(v_fcmp_oeq32x4(v39, v41), v_select32x4(v_fcmp_olt32x4(0, v42), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v39, v41), v_fadd32x4(v49, v_select32x4(v_fcmp_olt32x4(v42, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v49));
    v1 = v_shuffle32x4(v50, v50, 2, 3, 4, 5);
    *(uint16_u *)a3 = f32_to_i32_trunc(as_f32((uint32_t)v1) * 57.295776f);
    return;
}

void class_146197370::vf33(void *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        ((struct class_146197250 *)((struct class_146197250 *)this))->vf33(a2); return;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return;
}
