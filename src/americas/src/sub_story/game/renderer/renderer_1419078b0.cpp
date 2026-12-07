#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419078b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1412cc890.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

uint64_t class_1466cd5c0::vf12(struct s_1400016d0_33 *a2)
{
    struct s_1419078b0_32 *v1, *v12, *v13;
    struct s_1419078b0_33 *v2;
    int32_t v3;
    uint128_t v4, v6, v7, v8, v11, v14, v15, v16, v17, v24, v25, v26, v30;
    uint8_t v5;
    float v9, v10, v19, v27, v28, v31, v32;
    uint64_t v18, v22, v29;
    uint16_t v20;
    struct s_1419078b0_35 *v21;
    struct s_1419078b0_36 *v23;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_68;

    v1 = (struct s_1419078b0_32 *)this->f0x8_64;
    v2 = (struct s_1419078b0_33 *)sub_144da0df0(v1->f0x9c_32);
    if ((v2->f0x28_8 & 0x10) == 0) {
        return (uint64_t)v2;
    }
    v3 = this->f0x3c_32;
    if (v3 < 1 || v3 > (int32_t)a2->f0x15f0_32) {
        return (uint32_t)v3;
    }
    sub_144fe3470(local_88, v1, 0);
    v4 = *(uint128_t *)local_88;
    v5 = 1;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32(rsqrtss((uint32_t)v8));
    v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)));
    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(__clobbered_xmm3, as_u32((float)(int32_t)(this->f0x3c_32 - 1)), 0, 32), 1,   &v11);
    this->f0x58_32 = v11;
    this->f0x5c_f32 = as_f32((uint32_t)v11) / f32_max_x86(v10, 1.0f);
    v2 = (struct s_1419078b0_33 *)sub_144dd0bd0(this->f0x78_32);
    if (this->f0x34_32 == 3) {
        if (v2 == NULL) goto L_b25;
        v12 = (struct s_1419078b0_32 *)this->f0x8_64;
        if ((uint8_t)sub_1412cdd00(v12, *(uint32_u *)(((char *)((void *)v2)) + 156)) == 0) {
            VCALL(v12, 142)(v12, local_88, 0);
            v13 = (struct s_1419078b0_32 *)this->f0x8_64;
            VCALL(v13, 138)(v13, &local_68, 0);
            VCALL(v2, 138)(v2, &local_78, 1);
            v14 = local_68;
            v15 = local_78;
            v16 = *(uint64_u *)local_88;
            v17 = v_fmul32x4(v_shuffle64x2(v16, v16, 0, 0), v_fsub32x4(v_shuffle64x2(v15, v15, 0, 0), v_shuffle64x2(v14, v14, 0, 0)));
            if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b10;
            v18 = *(uint32_u *)(this->f0x8_64 + 156);
        } else {
            v18 = v12->f0x9c_32;
        }
        sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v18))), 1);
    L_b10:;
    } else if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v19 = this->f0x60_f32;
    if (v19 == -1.0f) {
        return (uint64_t)v2;
    }
    v20 = this->f0x70_16;
    if (v20 == 0) {
        return (uint64_t)v2;
    }
    v21 = (struct s_1419078b0_35 *)this->f0x68_64;
    v22 = (uint32_t)v20 << 5;
    while (v21->f0x0_64 != (uint64_t)v2) {
        if (v22 == 32) {
            return (uint64_t)v2;
        }
        v21 = ((struct s_1412ccb70_33 *)(((char *)((void *)v21)) + 32));
        v22 = v22 - 32;
    }
    v23 = (struct s_1419078b0_36 *)sub_144e24640(*(uint32_u *)(((char *)((void *)v2)) + 156));
    if (v23 == NULL || (v23->f0x644_8 & 1) == 0) {
        return (uint64_t)v23;
    }
    if (this->f0x40_8 != v23->f0x1a8_8 && this->f0x38_32 == v23->f0x1a4_32) {
        v21->f0x8_32 = v23->f0x1ac_32;
        sub_144fe3470(local_88, ((struct s_1400016d0_33 *)(v2)), 0);
        v24 = *(uint128_t *)local_88;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v21->f0x14_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27);
        v29 = v23->f0x19c_64;
        v21->f0xc_64 = ((uint64_t)(uint32_t)v29 << 32) | (uint32_t)(v29 >> 32);
    }
    v30 = ((uint128_t (*)(FD_ANYARGS))sub_141907bf0)(this, v21, this->f0x34_32 == 1,   &v2);
    v31 = this->f0x60_f32;
    v32 = as_f32((uint32_t)v30) - v31;
    if (!(f32_max_x86(as_f32(as_u32(v32) ^ 0x80000000), v32) > 0.5f)) {
        if (!(0.0f >= as_f32((uint32_t)v30)) || !(v31 > 0.0f)) {
            return (uint64_t)v2;
        }
    }
    v5 = 0;
L_b25:
    v2 = (struct s_1419078b0_33 *)sub_144da0df0(*(uint32_u *)(this->f0x8_64 + 156));
    sub_140271460(((struct class_1465435f0 *)(v2)), v5);
    return (uint64_t)v2;
}

uint128_t sub_141907bf0(struct class_1466cd5c0 *a1, struct s_141907bf0_1 *a2, uint8_t a3)
{
    float v1;
    uint128_t v2;
    uint8_t local_2a[1];
    uint8_t local_29[1];
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint32_t local_20;
    uint32_t local_1c;

    sub_141907cb0(a1, a2, &local_20, local_2a, ((uint64_t)(&local_1c)), ((uint64_t)(local_29)));
    if (a3 != 0) {
        sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x8_64)), local_24, local_28, 1);
        v1 = a2->f0xc_f32 - as_f32(local_20);
    } else {
        sub_144fe3370(((struct s_1400016d0_33 *)(a2->f0x0_64)), local_24, local_28, 1);
        v1 = as_f32(local_1c) + a2->f0xc_f32;
    }
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(a1->f0x58_f32 * a2->f0x14_f32 / v1), u128(0x4220000042200000, 0x4220000042200000));
    return ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 1.5f), 0, 32) & v2;
}

void sub_141907cb0(struct class_1466cd5c0 *a1, struct s_141907cb0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141907cb0_32 *v1;
    void *v2, *v3, *v7, *v8, *v14, *v16;
    uint64_t v4, v6, v23, v30;
    uint32_t v5, v11;
    struct s_141907cb0_33 *v9;
    uint16_t v10;
    uint8_t v12, v24, v25;
    bool v13, v15;
    float v17, v18, v19, v21, v22, v28, v29;
    struct s_141907cb0_34 *v20;
    struct s_141907cb0_36 *v26;
    struct s_141907cb0_37 *v27;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[4];
    uint8_t local_6c[4];

    v1 = (struct s_141907cb0_32 *)a2->f0x0_64;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = sub_144e24670(v1->f0x9c_32);
    if (v4 == 0) {
        *(uint32_u *)v3 = 0;
        *(uint32_u *)a3 = 0;
        *(uint8_t *)v2 = 1;
        *(uint8_t *)a4 = 1;
    } else {
        sub_144fe3370(v1, local_6c, &local_74, 1);
        sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x8_64)), local_70, &local_78, 1);
        v5 = a1->f0x38_32;
        v6 = (uint64_t)v5 & 0xffff;
        if (v6 == 0xffff || (uint32_t)v6 > 4799) {
            v7 = (void *)&g_14615b980;
            v8 = (void *)&g_1466cd5b8;
        } else {
            v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120)));
            if (v9 == NULL) {
                v7 = (void *)&g_14615b980;
                v8 = (void *)&g_1466cd5b8;
            } else {
                v10 = v9->f0x8_16;
                v11 = v5 >> 16;
                v12 = v10 != 0;
                v13 = v9->f0x48_16 != 0;
                if (v11 >= v10) {
                    v7 = (void *)&g_14615b980;
                    v8 = (void *)&g_1466cd5b8;
                } else if ((v12 | v13) == 0) {
                    v7 = (void *)&g_14615b980;
                    v8 = (void *)&g_1466cd5b8;
                } else {
                    v14 = (void *)v9->f0x0_64;
                    if (v14 == NULL) {
                        v7 = (void *)&g_14615b980;
                        v8 = (void *)&g_1466cd5b8;
                    } else {
                        v15 = ((uint8_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)v11 * 52 + 16) & 8) == 0;
                        v7 = v15 ? (void *)&g_14615b980 : (void *)&g_146159ce0;
                        v8 = v15 ? (void *)&g_1466cd5b8 : (void *)&g_14615a6b4;
                    }
                }
            }
        }
        v16 = (void *)(v4 + 96);
        v17 = a2->f0x14_f32 * 0.04f;
        v18 = v17 * *(float_u *)v7;
        v19 = v17 * *(float_u *)v8;
        v20 = (struct s_141907cb0_34 *)sub_144e24640(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v20 == NULL || (v20->f0x646_8 & 2) == 0) {
            v21 = 0.0f;
        } else {
            v21 = v20->f0x184_f32;
        }
        v22 = f32_max_x86(v21, v18) + as_f32(local_78);
        *(float_u *)a3 = v22;
        v23 = ((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(v16)), 17)));
        v24 = 1;
        if (v23 == 0 || v23 == a1->f0x8_64) {
            v25 = v24;
        } else {
            v25 = *(float_u *)(((char *)(sub_14006a0c0(v16, 17))) + 4) > v22;
        }
        *(uint8_t *)a4 = v25;
        v26 = (struct s_141907cb0_36 *)a1->f0x10_64;
        v27 = (struct s_141907cb0_37 *)sub_1451aef30(v26->f0x0_32, v26->f0x98_64);
        if (v27 == NULL) {
            v28 = 0.0f;
        } else {
            v28 = as_f32(v27->f0x4c_32);
        }
        v29 = f32_max_x86(v28, v19) + as_f32(local_74);
        *(float_u *)v3 = v29;
        v30 = ((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(v16)), 18)));
        if (v30 != 0 && v30 != a1->f0x8_64) {
            v24 = *(float_u *)(((char *)(sub_14006a0c0(v16, 18))) + 4) > v29;
        }
        *(uint8_t *)v2 = v24;
    }
    return;
}
