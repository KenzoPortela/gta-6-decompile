#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/script/script_141f960e0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144dda370.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e96e50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451407c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e51210(struct class_146514960 *a1, struct s_144e51210_1 *a2, struct s_144e51210_2 *a3, uint16_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v10, v16, v17, v18, v19, v20, v26, v31, v36, v38, v39, v50, v54, v57, v58, v59;
    struct s_144e51210_1 *v3;
    struct s_144e51210_33 *v4, *v9;
    uint8_t v5, v7, v64;
    uint32_t v6, v8, v21, v22, v23, v24, v25, v56, v63, v66, v67;
    void *v11, *v12, *v15, *v37, *v62;
    v256_t v13, v14, v47;
    uint16_t v27, v28, v29, v32, v33, v34, v48, v60, v65;
    struct s_140004430_0 *v30, *v35, *v49;
    uint128_t v40, v41, v42, v43, v44, v45, v46;
    struct s_14003e7a0_3 *v51, *v61;
    struct s_144e51210_38 *v52;
    int8_t v53;
    int16_t v55;
    uint8_t local_1a1;
    uint8_t local_1a0[4];
    uint32_t local_19c;
    uint8_t local_198[9];
    uint8_t local_188[64];
    uint8_t local_148[48];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_94[84];

    v1 = (uint64_t)a1->vt->vf15;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146514850__vf15), 0)) {
        v2 = ((fn_t)v1)(a1);
        v3 = (struct s_144e51210_1 *)__clobbered_rdx;
    } else {
        v2 = a1->f0x58_32;
        v3 = a2;
    }
    if ((uint32_t)v2 > 0xfffe) {
        return;
    }
    v4 = (struct s_144e51210_33 *)a7;
    v5 = 1;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v4->f0x18_32 == 0);
    if (v4->f0x10_64 == 0) {
        v7 = 1;
    } else {
        v7 = v6;
    }
    v8 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v4->f0x1c_32 == -1);
    if (v7 == 0) {
        v5 = v8;
    }
    if (v5 != 0) {
        v9 = v4;
    } else {
        v9 = (void *)v4 + 16;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_144e35310(*(uint64_u *)v10, v4, v9);
    local_1a1 = (uint8_t)sub_144e51b80(a2);
    if (a3 == NULL) {
        return;
    }
    v11 = (void *)a8;
    v12 = (void *)a9;
    *(uint16_u *)local_1a0 = a4;
    v13 = *(v256_u *)v11;
    *(v256_u *)&local_d8[32] = *(v256_u *)(v11 + 32);
    *(v256_u *)local_d8 = v13;
    v14 = *(v256_u *)v12;
    *(v256_u *)&local_118[32] = *(v256_u *)(v12 + 32);
    *(v256_u *)local_118 = v14;
    v15 = (void *)(uint64_t)a1->vt;
    v16 = *(uint64_u *)(v15 + 24);
    if (__builtin_expect(!!(v16 != (uint64_t)class_146514960__vf3), 0)) {
        ((fn_t)v16)(a1, local_d8, local_118, 0);
        v15 = (void *)(uint64_t)a1->vt;
    } else {
        class_146514960__vf3(a1, local_d8, local_118);
    }
    v17 = *(uint64_u *)(v15 + 120);
    if (__builtin_expect(!!(v17 != (uint64_t)class_146514850__vf15), 0)) {
        v18 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v17))(a1);
    } else {
        v18 = a1->f0x58_32;
    }
    sub_144e96e50(v18);
    v19 = (uint64_t)a1->vt->vf15;
    if (__builtin_expect(!!(v19 != (uint64_t)class_146514850__vf15), 0)) {
        v20 = ((fn_t)v19)(a1);
    } else {
        v20 = a1->f0x58_32;
    }
    if (__builtin_expect(!!((uint32_t)v20 != 0 && *(uint8_t *)&g_14908f7ee == 0), 0)) {
        v21 = *(uint32_u *)(VCALL(a2, 31)(a2)   + 12);
        v22 = v21 + ((uint32_t (*)(FD_ANYARGS))a1->vt->vf15)(a1);
        v23 = *(uint32_u *)(VCALL(a2, 31)(a2)   + 28);
        v24 = v23 + ((uint32_t (*)(FD_ANYARGS))a1->vt->vf15)(a1);
        v25 = *(uint32_u *)(VCALL(a2, 31)(a2)   + 8);
        sub_141f960e0(v22, v24, v25, *(uint32_u *)(VCALL(a2, 31)(a2)   + 24));
    }
    if (__builtin_expect(!!((a1->f0x29c_8 & 0x10) != 0), 0)) {
        v26 = a1->f0x290_64;
        v27 = *(uint16_u *)&g_14908f6c4;
        if (__builtin_expect(!!(((v27 == 0) | (v26 == 0)) == 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v28 = *(uint16_u *)&g_14908f6c4;
                if (v28 == 0) goto L_b20;
                v29 = v28;
                v26 = a1->f0x290_64;
            } else {
                v29 = v27;
            }
            v30 = *(ptr_u *)v10;
            v31 = (uint32_t)v29 >> 2;
            sub_144da8e30(v30, v29, v26, 48);
            sub_144da8e20(v30, v29, 0);
            *(uint16_u *)((void *)v30 + (v31 << 1) + 0x70c0) = 0;
        }
    }
L_b20:
    v32 = *(uint16_u *)&g_14908f6cc;
    if (v32 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v33 = *(uint16_u *)&g_14908f6cc;
            if (v33 == 0) goto L_b23;
            v34 = v33;
        } else {
            v34 = v32;
        }
        v35 = *(ptr_u *)v10;
        v36 = (uint32_t)v34 >> 2;
        sub_144d9dcb0(v35, v34, sub_144e51990(v35, v34, (void *)a1 + 640, 12, 12, 0));
        *(uint16_u *)((void *)v35 + (v36 << 1) + 0x6200) = 0;
    }
L_b23:
    v37 = (void *)(uint64_t)a1->vt;
    v38 = *(uint64_u *)(v37 + 32);
    if (v38 != (uint64_t)class_146514960__vf4) {
        ((fn_t)v38)(a1, local_148, 0);
        v37 = (void *)(uint64_t)a1->vt;
    } else {
        class_146514960__vf4(a1, local_148);
    }
    v39 = *(uint64_u *)(v37 + 40);
    if (v39 != (uint64_t)class_146514960__vf5) {
        ((fn_t)v39)(a1, local_188, 0);
    } else {
        class_146514960__vf5(a1, local_188);
    }
    v40 = *(uint128_t *)&local_148[16];
    v41 = *(uint128_t *)&local_148[32];
    v42 = *(uint128_t *)&local_188[48];
    v43 = v_shuffle32x4(*(uint128_t *)local_148, v40, 0, 1, 2, 4);
    v44 = *(uint128_t *)&local_188[16];
    *(v256_u *)local_94 = v_shuffle64x4(concat256_128(v_shuffle32x4(v40, v40, 1, 2, 6, 7), v43), concat256_128(v41, v43), 0, 5, 2, 6);
    *(uint32_u *)&local_94[32] = (uint32_t)(v41 >> 64);
    v45 = *(uint128_t *)local_188;
    v46 = *(uint128_t *)&local_188[32];
    *(uint128_u *)&local_94[36] = v_shuffle32x4(v_shuffle32x4(v45, v44, 0, 4, 1, 5), insert128(v42, (uint64_t)v46, 64, 64), 0, 1, 6, 4);
    v47 = zext256_32(*(uint32_u *)&local_188[56]);
    *(v256_u *)&local_94[52] = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v45, v44, 2, 6, 3, 7), v_shuffle32x4(v44, v45, 5, 1, -1, -1)), concat256_128(v46, v_shuffle32x4(v46, v42, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = *(uint16_u *)&g_14908f6ce;
    if (v48 != 0) {
        v49 = *(ptr_u *)v10;
        v50 = (uint32_t)v48 >> 2;
        sub_144d9dcb0(v49, v48, sub_144e51990(v49, v48, local_94, 84, 84, 0));
        *(uint16_u *)((void *)v49 + (v50 << 1) + 0x6200) = 0;
    }
    v51 = (struct s_14003e7a0_3 *)a3->f0x18_64;
    v52 = (struct s_144e51210_38 *)a6;
    v53 = a5;
    v54 = sub_144e51960(v51);
    if ((uint8_t)v54 == 0) {
        v55 = a3->f0x34_16;
        if (v55 < 1) {
            sub_144e96e50(0);
            return;
        }
        v56 = *(uint16_u *)local_1a0;
        local_19c = v53;
        *(uint32_u *)local_1a0 = v56;
        v57 = 0;
        v58 = 34;
        for (;;) {
            if ((uint8_t)sub_144f480e0(a2, (uint32_t)v57) == 0) {
                v59 = v58 + (((uint64_t)((*(uint32_u *)((void *)a2 + ((uint64_t)((uint32_t)v57 >> 5) << 2) + 544) >> ((uint8_t)v57 & 0x1f)) & 1) << 1) + a3->f0x20_64);
                v60 = *(uint16_u *)v59;
                if (v60 != 0xffff) {
                    v61 = (struct s_14003e7a0_3 *)a3->f0x18_64;
                    if (v61 != NULL) {
                        v62 = (void *)v61 + (uint64_t)v60 * 272;
                        v63 = (uint32_t)sub_144e51980(v52->f0x18_32, local_1a1);
                        sub_14003e7a0(a2, a1, *(uint32_u *)local_1a0, v62, v52, local_d8, local_118, (a1->f0x5d_8 & 8) >> 3, local_19c, v63, 0);
                    }
                }
            }
            v57 = v57 + 1;
            v58 = v58 + 112;
            if ((uint64_t)v55 == v57) break;
        }
    } else {
        if (v4->f0x24_8 != 0) {
            v64 = 1;
        } else {
            v64 = (a1->f0x29d_8 & 4) >> 2;
        }
        if (v64 != 0) {
            v65 = a3->f0xd8_16;
            if (__builtin_expect(!!(((v51 == NULL) | (v65 == 0xffff)) != 1), 0)) {
                v51 = (void *)v51 + (uint64_t)v65 * 272;
            }
            sub_144e51a50(a1);
            v66 = 0;
        } else if ((uint8_t)sub_144e51a50(a1) != 0) {
            *(ptr_u *)local_198 = a3;
            *(uint8_t *)&local_198[8] = v53;
            v66 = (uint32_t)((uint32_t)sub_144e51e70(a1, local_198) == 0) << 16;
        } else {
            v66 = 0;
        }
        v67 = (uint32_t)sub_144e51980(v52->f0x18_32, local_1a1);
        sub_14003e7a0(a2, a1, *(uint16_u *)local_1a0 | v66, v51, v52, local_d8, local_118, 1, (int32_t)v53, v67, 0);
    }
    sub_144e96e50(0);
    return;
}

int8_t sub_144e51960(struct s_144e51960_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x2c_f32 > 0.0f;
}

int32_t sub_144e51980(uint32_t a1, uint8_t a2)
{
    return a2 == 0 ? a1 : (uint32_t)(uint8_t)a1 | 0x100;
}

uint64_t sub_144e51990(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a5;
    v2 = a6;
    local_28 = (uint64_t)a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14248d800;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_144e51a00(a1, a2, local_20, a4, v1, v2);
}

uint64_t sub_144e51a00(void *a1, uint16_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_28[32];

    v1 = a5;
    v2 = a6;
    *(v256_u *)local_28 = *(v256_u *)a3;
    return sub_144e51a90(a1 + 0x12780, a2, local_28, a4, v1, v2);
}

int8_t sub_144e51a50(struct class_146514960 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x44_32 == 0xd418625e), 0)) {
        v1 = (uint64_t)a1->vt->vf15;
        if (__builtin_expect(!!(v1 != (uint64_t)class_146514850__vf15), 0)) {
            v2 = ((fn_t)v1)(a1, class_146514850__vf15);
        } else {
            v2 = a1->f0x58_32;
        }
        v3 = (uint32_t)v2 == 0;
    } else {
        v3 = 0;
    }
    return v3;
}

uint64_t sub_144e51a90(void *a1, uint16_t a2, struct s_144e51a90_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4, v5, v7, v8, v9;
    uint8_t v2;
    void *v3, *v6;

    v1 = a5;
    v2 = a6;
    v3 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v4 = (uint32_t)a2 >> 2;
        v5 = (uint64_t)a1 + (v4 << 3) + 0xfffffffffffed8c0;
        if (__builtin_expect(!!(*(uint64_u *)v5 != 0), 0)) {
            *(uint64_u *)v5 = 0;
            v6 = (void *)((uint64_t)a1 + 0xfffffffffffed8a0);
            *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << ((uint8_t)a2 & 3));
            sub_144d9dcb0(v3, a2, 0);
            *(uint16_u *)(a1 + (v4 << 1) - 0xc580) = 0;
            v7 = 0;
        } else {
            v7 = 0;
        }
    } else {
        v7 = sub_144d9f3e0(v3, (uint32_t)a4, 16);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(v7, a4);
        } else {
            ((fn_t)v9)(v8, v7, a4);
        }
        sub_144d9dce0(a1, a2, v7, a4, v1, v2);
    }
    return v7;
}

int8_t sub_144e51b80(struct s_144e51b80_0 *a1)
{
    uint8_t v1, v2;
    struct s_144e51b80_32 *v3;
    v256_t v4, v5, v10, v11;
    uint128_t v6, v7, v8, v9;

    v1 = 1;
    if ((a1->f0x339_8 & 8) != 0) {
        return v1;
    }
    v2 = a1->f0x37d_8;
    if ((v2 & 2) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((v2 & 8) != 0), 0)) {
        if ((a1->f0x37c_8 & 0x40) != 0 && a1->f0x1d5_8 != 1) {
            return v1;
        }
        if (ne1_256(or256(or256(*(v256_u *)((void *)a1 + 608), *(v256_u *)((void *)a1 + 544)), or256(*(v256_u *)((void *)a1 + 640), *(v256_u *)((void *)a1 + 576))), v256(0, 0, 0, 0))) {
            if (a1->f0x122_8 != 5) {
                return v1;
            }
            v3 = (struct s_144e51b80_32 *)a1->f0x148_64;
            if (v3 != NULL) {
                return (v3->f0x40_8 & 8) >> 3;
            }
            return 0;
        }
        v4 = or256(*(v256_u *)((void *)a1 + 768), *(v256_u *)((void *)a1 + 704));
        v5 = or256(*(v256_u *)((void *)a1 + 736), *(v256_u *)((void *)a1 + 672));
        v6 = trunc128_256(v5);
        v7 = extract128_256(v5, 128);
        v8 = trunc128_256(v4);
        v9 = extract128_256(v4, 128);
    } else {
        v10 = or256(*(v256_u *)((void *)a1 + 640), *(v256_u *)((void *)a1 + 576));
        v11 = or256(*(v256_u *)((void *)a1 + 608), *(v256_u *)((void *)a1 + 544));
        v6 = trunc128_256(v11);
        v7 = extract128_256(v11, 128);
        v8 = trunc128_256(v10);
        v9 = extract128_256(v10, 128);
    }
    if (ne1_256(or256(concat256_128(v7, v6), concat256_128(v9, v8)), v256(0, 0, 0, 0)) || (v2 & 4) != 0) {
        if (a1->f0x122_8 == 5) {
            v3 = (struct s_144e51b80_32 *)a1->f0x148_64;
            if (v3 == NULL) {
                return 0;
            }
            v1 = (v3->f0x40_8 & 8) >> 3;
        }
    } else {
        v3 = (struct s_144e51b80_32 *)a1->f0x148_64;
        if (v3 == NULL) {
            return 0;
        }
        v1 = (v3->f0x40_8 & 8) >> 3;
    }
    return v1;
}

uint128_t class_146514960__vf3(struct class_146514960 *self, void *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    uint64_t v5, v12;

    if ((self->f0x29c_8 & 1) != 0) {
        v1 = *(uint128_t *)((void *)self + 368);
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
        v4 = v_fround_rtz32x4(v_fmul32x4(v3, v1));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 336), 4, 5, 6, 3);
        v7 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 352), 4, 5, 6, 3);
        *(uint128_t *)a2 = *(uint128_t *)((void *)self + 320);
        *(uint128_t *)(a2 + 16) = v6;
        *(uint128_t *)(a2 + 32) = v7;
        *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
        v8 = *(uint128_t *)((void *)self + 432);
        xmm0 = *(uint128_t *)((void *)self + 384);
        v9 = v_fround_rtz32x4(v_fmul32x4(v8, v3));
        v10 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 400), 4, 5, 6, 3);
        v11 = v_shuffle32x4(0, *(uint128_u *)((void *)self + 416), 4, 5, 6, 3);
        *(uint128_t *)a3 = xmm0;
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        *(uint128_t *)(a3 + 16) = v10;
        *(uint128_t *)(a3 + 32) = v11;
        *(uint128_t *)(a3 + 48) = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
    }
    return xmm0;
}

int8_t class_146514960__vf4(struct class_146514960 *self, void *a2)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;

    v1 = self->f0x29c_8;
    v2 = ~v1;
    if (__builtin_expect(!!(((((v1 & 2) == 0) | v2) & 1) == 0), 0)) {
        v3 = *(uint128_t *)((void *)self + 448);
        v4 = *(uint128_t *)((void *)self + 464);
        v5 = *(uint128_t *)((void *)self + 480);
        v6 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v_fneg32x4(v9), v8, v_fmul32x4(v6, v7));
        v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v10));
        v14 = v_fmuladd32x4(v_fneg32x4(v10), v7, v_fmul32x4(v9, v11));
        v15 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rcpps(v17);
        v19 = v_shuffle32x4(v14, v12, 0, 4, 1, 5);
        v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
        v21 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v22 = v_fmul32x4(v_shuffle32x4(v19, v21, 0, 4, 1, 5), v20);
        v23 = v_fmul32x4(v_shuffle32x4(v19, v21, 2, 6, 3, 7), v20);
        v24 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v14, v12, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v20);
    } else {
        v22 = 0x3f800000;
        v23 = 0x3f80000000000000;
        v24 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)a2 = v22;
    *(uint128_t *)(a2 + 16) = v23;
    *(uint128_t *)(a2 + 32) = v24;
    return v2;
}

int32_t sub_144e51e70(void *a1, struct s_144e51e70_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return 3;
    }
    if (v1 == sub_144e51ed0(a1)) {
        v2 = 3;
    } else {
        v3 = a2->f0x0_64;
        if (__builtin_expect(!!(v3 != sub_144e51ee0(a1)), 0)) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(a2->f0x8_8 == 1) + 1;
        }
    }
    return v2;
}

uint64_t sub_144e51ed0(void *a1)
{
    return sub_144e51ef0(a1 + 24);
}

uint64_t sub_144e51ee0(void *a1)
{
    return sub_144e51fc0(a1 + 24);
}

uint64_t sub_144e51ef0(struct s_144e51ef0_0 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(a1->f0x24_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x10_64 != 0) {
        v1 = a1->f0x20_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_c, v1);
            if ((uint8_t)sub_144e51f40(local_c) != 0) {
                return a1->f0x10_64;
            }
        }
    }
    return 0;
}

uint64_t sub_144e51f40(uint32_t a1)
{
    struct s_144e51f40_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_144e51f40_32 *)sub_144d9eda0();
    v2 = a1 & 0xfffffff;
    if (v2 == 0xfffffff) {
        v3 = *(uint32_u *)(v1->f0x7688_64 + 0x104948) & 0x4000;
    } else {
        v4 = (uint64_t)v2 * 0x104949cd;
        v3 = ((uint32_t)1 << ((uint8_t)(v4 >> 37) & 0x1f)) & *(uint32_u *)(*(uint64_u *)((void *)v1 + (uint64_t)(v2 - (uint32_t)(v4 >> 37) * 503) * 160 + 104) + (v4 >> 42 << 2));
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0);
}

uint64_t sub_144e51fc0(struct s_144e51fc0_0 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(a1->f0x24_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x8_64 != 0) {
        v1 = a1->f0x1c_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_c, v1);
            if ((uint8_t)sub_144e51f40(local_c) != 0) {
                return a1->f0x8_64;
            }
        }
    }
    return 0;
}

int32_t class_146514960__vf5(struct class_146514960 *self, struct s_144e52010_1 *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    uint32_t v46;

    v1 = ~self->f0x29c_8;
    if (__builtin_expect(!!(((((v1 & 6) != 0) | v1) & 1) == 0), 0)) {
        v2 = *(uint128_t *)((void *)self + 512);
        v3 = *(uint128_t *)((void *)self + 528);
        v4 = *(uint128_t *)((void *)self + 544);
        v5 = self->f0x268_32;
        v6 = self->f0x278_32;
        v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v9, v_fmul32x4(v7, v8));
        v14 = v_fmuladd32x4(v_fneg32x4(v12), v8, v_fmul32x4(v10, v11));
        v15 = v_fmuladd32x4(v_fneg32x4(v7), v11, v_fmul32x4(v9, v12));
        v16 = self->f0x238_32;
        v17 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
        v22 = self->f0x234_32;
        v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
        v24 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v_shuffle32x4(v14, v13, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v26 = v_shuffle32x4(v21, v24, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v21, v24, 2, 6, 3, 7);
        v28 = self->f0x230_32;
        v29 = v_fmul32x4(v26, v23);
        v30 = self->f0x244_32;
        v31 = v_fmul32x4(v25, v23);
        v32 = self->f0x240_32;
        v33 = v_fmul32x4(v27, v23);
        v34 = self->f0x248_32;
        v35 = self->f0x258_32;
        v36 = self->f0x250_32;
        v37 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
        v38 = self->f0x254_32;
        v39 = self->f0x260_32;
        v40 = v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        v41 = self->f0x264_32;
        v42 = self->f0x270_32;
        v43 = v_fmuladd32x4(v31, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v29, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
        v44 = self->f0x274_32;
        v45 = v_fmuladd32x4(v31, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v25, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))), v23)))));
        v46 = (~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v43, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v40, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v40, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) & v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0))) & (v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v37, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v37, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000)) & (v_fcmp_ole32x4(0, v_fadd32x4(v45, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0)), 31)) & 7) != 0;
    } else {
        v37 = 0x3f800000;
        v40 = 0x3f80000000000000;
        v43 = u128(0x3f800000, 0x0);
        v45 = 0;
        v46 = 0;
    }
    *(uint128_t *)a2 = v37;
    *(uint128_t *)&a2->f0x10_32 = v40;
    *(uint128_t *)((void *)a2 + 32) = v43;
    *(uint128_t *)((void *)a2 + 48) = v45;
    a2->f0x0_32 = (~(uint32_t)self->f0x29d_8 & 1) | ((uint32_t)v37 & 0xfffffffe);
    a2->f0x10_32 = ((uint32_t)v40 & 0xfffffffe) | v46;
    return v46;
}
