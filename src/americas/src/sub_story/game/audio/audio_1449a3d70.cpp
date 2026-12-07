#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1449a3d70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/task/ai_143422f20.h"
#include "americas/src/sub_story/game/task/ai_1449a3c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458101a0.h"

int32_t class_1466c4bc0::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                this->sub_1449a3dc0(((struct s_1449a3e00_1 *)(this->f0x10_64)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_1466c4bc0::sub_1449a3dc0(struct s_1449a3e00_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) == 0) {
        this->sub_1449a3e00(a2);
    }
    sub_144ecf9b0(); return;
}

void class_1466c4bc0::sub_1449a3e00(struct s_1449a3e00_1 *a2)
{
    struct s_1449a3e00_32 *v1;
    uint64_t v2;
    uint32_t v3, v6, v15, v17, v24;
    float v4, v8, v9, v10, v11, v14, v16, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29, v31, v32,
        v35, v52, v53, v54, v55, v57, v58, v59, v60, v62, v64;
    uint128_t v5, v7, v12, v13, v33, v34, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v56, v61, v63, v65;
    struct s_1449a3e00_33 *v25;
    struct s_144ec2da0_0 *v30;
    struct s_1449a3e00_34 *v37;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint128_t local_b8;

    v1 = (struct s_1449a3e00_32 *)sub_145299740(a2->f0x9c_32);
    v2 = sub_144fd53c0();
    v3 = a2->f0xf8_16;
    if (((uint32_t)v2 + v3) % 1000 < (v3 + *(uint32_u *)&g_14abbef48) % 1000) {
        v4 = a2->f0x54_f32;
        v5 = atan2f(v4, a2->f0x50_32);
        v6 = this->f0x280_32;
        v7 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v4) & 0x40c90fdb;
        v8 = as_f32((uint32_t)v7) + as_f32((uint32_t)v5);
        v9 = v1->f0x234_f32;
        if (v6 == 3) {
            v10 = v8 + 2.0f;
        } else if (v6 == 2) {
            v10 = v8 + -2.0f;
        } else if (v6 != 1) {
            v10 = v9;
        } else {
            v10 = v8;
        }
        v11 = v8 - v10;
        v1->f0x238_f32 = v9 + 3.1415927f;
        v12 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v7, as_u32(v11), 0, 32), insert128(v7, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v11 + -6.2831855f), 0, 32));
        v13 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = as_f32((uint32_t)(~insert128(v13, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v12)) < 0.5235988f), 0, 32) & insert128(v12, as_u32(as_f32((uint32_t)v12) * 1.5f), 0, 32)));
        v15 = 1;
        do {
            v16 = (float)(int32_t)(v15 >> 1) * *(float_u *)(g_1461709b0 + ((uint64_t)(((uint8_t)v15 & 1) == 0) << 2));
            if ((!(0.0f > v16) || !(v16 > v14)) && (!(v16 > 0.0f) || !(v14 > v16))) goto continue_1449a3fc8;
            if (150.0f > as_f32((uint32_t)sub_1449a4620(a2, insert128(__clobbered_xmm5, as_u32(v16 + v10), 0, 32)))) {
                v1->f0x238_f32 = f32_fma(v16, 1.1f, v1->f0x234_f32);
                break;
            }
        continue_1449a3fc8:
            v15 = v15 + 1;
        } while (v15 != 20);
        v17 = 1;
        do {
            v18 = (float)(int32_t)(v17 >> 1) * *(float_u *)(g_1461709b0 + ((uint64_t)(((uint8_t)v17 & 1) == 0) << 2));
            if ((0.0f > v18 && v18 > v14) || (v18 > 0.0f && v14 > v18)) goto continue_1449a4038;
            if (150.0f > as_f32((uint32_t)sub_1449a4620(a2, insert128(__clobbered_xmm5, as_u32(v18 + v10), 0, 32)))) {
                v1->f0x238_f32 = f32_fma(v18, 1.1f, v1->f0x234_f32);
                break;
            }
        continue_1449a4038:
            v17 = v17 + 1;
        } while (v17 != 20);
    }
    v19 = a2->f0x50_f32;
    v20 = a2->f0x54_f32;
    v21 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v20) & 0x40c90fdb)) + as_f32((uint32_t)as_u128(atan2f(v20, v19)));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_c8);
    v22 = v19 * *(float_u *)local_c8;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_d8);
    v23 = f32_fma(v20, *(float_u *)&local_d8[4], v22);
    if (v1->f0x250_f32 > 4.0f) {
        v24 = a2->f0x9c_32;
        v25 = (struct s_1449a3e00_33 *)sub_144da0df0(v24);
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, local_c8);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v24))), local_d8);
        v26 = f32_fma(*(float_u *)&local_d8[8], -2.0f, -*(float_u *)&local_c8[8]);
        v27 = as_f32((uint32_t)as_u128(asinf(a2->f0x58_32)));
        v28 = (v27 - v1->f0x264_f32) * -0.04f / v25->f0x68_f32;
        v1->f0x264_f32 = v27;
        v29 = f32_max_x86(f32_min_x86(((float)(int32_t)v1->f0x22c_32 + v26) * 0.033333335f, 0.4f), -0.4f);
        sub_1458101a0(((struct s_14006d010_1 *)(this->f0x260_64)), (v28 - v27 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < 32.0f), insert128(__clobbered_xmm5, as_u32(f32_min_x86(v29, 0.25f)), 0, 32), insert128(__clobbered_xmm5, as_u32(v29), 0, 32)))) * 0.5f, 0);
        v30 = (struct s_144ec2da0_0 *)this->f0x260_64;
        v31 = v1->f0x238_f32 - v21;
        v32 = f32_max_x86(-0.9f, f32_min_x86(0.9f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31 + 3.1415927f), (uint128_t)as_u32(v31), (uint128_t)as_u32(v31 + 6.2831855f)), (uint128_t)as_u32(v31 + -6.2831855f))) * -1.5f));
        v33 = insert128(0xbf666666, as_u32(v32), 0, 32);
        v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = f32_max_x86(as_f32((uint32_t)v34), v32);
        v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 < 0.1f), 0, 32), insert128(0xbf666666, as_u32(v32 * 4.0f), 0, 32), v33);
        if (0.1f > v35) {
            v34 = 0;
        }
        sub_140a147c0(v30, v36, 0);
        if (38.4f > v23) {
            v34 = insert128(v34, as_u32(as_f32((uint32_t)v34) * f32_max_x86(0.0f, f32_fma(v23, 0.0625f, -1.4000001f))), 0, 32);
        }
        v37 = (struct s_1449a3e00_34 *)sub_144da0df0(a2->f0x9c_32);
        v38 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v39 = v_fmul32x4(v38, v38);
        v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = rsqrtps(v41);
        v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
        v44 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a2)) + 96), 0);
        v45 = v_select32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
        v46 = a2->f0x48_32;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = rcpps(v45);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48), v47);
        v50 = rcpps(v49);
        v51 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v52 = as_f32((uint32_t)v_select32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v49, v50, u128(0xbf800000bf800000, 0xbf800000bf800000)), v50, v_fneg32x4(v50)), v49));
        v53 = v52 * v52;
        v54 = v53 * v53;
        v55 = f32_fma(v54 * v54 * v52, f32_fma(v53, f32_fma(v53, f32_fma(v53, f32_fma(v53, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v53 * v52, f32_fma(v53, f32_fma(v53, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v51 & (((uint32_t)v49 & 0x80000000) | 0x3fc90fdb)) + v52));
        v56 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v43)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v47)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v55 + as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(as_f32((uint32_t)v47) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v55), 0, 32)));
        v57 = as_f32((uint32_t)v56) - this->f0x284_f32;
        v58 = v37->f0x68_f32 * 50.0f;
        this->f0x284_32 = v56;
        v59 = as_f32((uint32_t)v34) - as_f32((uint32_t)v56) + v57 * -30.0f / f32_max_x86(1.0f, v58);
        v60 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v59 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59 + 3.1415927f), insert128(v34, as_u32(v59), 0, 32), insert128(v34, as_u32(v59 + 6.2831855f), 0, 32)), insert128(v34, as_u32(v59 + -6.2831855f), 0, 32)));
        sub_140a14850(((struct s_14006d010_1 *)(this->f0x260_64)), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v60), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32(as_u32(v60) ^ 0x80000000))), 0, 32)), 0);
        v61 = sub_145334cd0(((struct s_14006d010_1 *)(this->f0x260_64)));
        v62 = as_f32((uint32_t)v56) * 0.23f;
        v63 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32), insert128(0x3e6b851f, as_u32(f32_fma(-as_f32((uint32_t)v56), 0.23f, -0.0f)), 0, 32), insert128(v56, as_u32(v62), 0, 32));
        v64 = as_f32((uint32_t)v63) + as_f32((uint32_t)v61);
        v65 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), insert128(v63, as_u32(f32_min_x86(v64, as_f32((uint32_t)v61) * 0.5f)), 0, 32), insert128(v63, as_u32(v64), 0, 32));
        sub_1458101a0(((struct s_14006d010_1 *)(this->f0x260_64)), v_select32x4(insert128(v65, (uint32_t)-(int32_t)(as_f32((uint32_t)v65) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v65))), 0, 32)), 0);
    } else {
        sub_1458101a0(((struct s_14006d010_1 *)(this->f0x260_64)), ~(uint128_t)(uint32_t)-(int32_t)(v23 < 32.0f) & 0x3ecccccd, 0);
        sub_140a147c0(((struct s_14006d010_1 *)(this->f0x260_64)), f32_max_x86(-1.0f, f32_min_x86(1.0f, v21 * 10.0f)), 0);
        sub_140a14850(((struct s_14006d010_1 *)(this->f0x260_64)), 0.0f, 0);
    }
    sub_140a152a0(((struct s_14006d010_1 *)(this->f0x260_64)), 1.0f);
    if (this->f0x280_32 == 0) {
        sub_1458101a0(((struct s_14006d010_1 *)(this->f0x260_64)), 1.0f, 0);
        if (20.0f > v23) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
        }
    }
    return;
}

float sub_1449a4620(struct s_1449a4620_0 *a1, uint128_t a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 112;
    v2 = a1->f0x9c_32;
    local_48 = *(uint128_t *)v1;
    if ((uint8_t)sub_1449a47b0(&local_48, v2, 0.10471976f, a2, ((uint64_t)(&local_9c))) == 0) {
        v3 = a1->f0x9c_32;
        local_58 = *(uint128_t *)v1;
        if ((uint8_t)sub_1449a47b0(&local_58, v3, 0.05235988f, a2, ((uint64_t)(&local_9c))) == 0) {
            v4 = 0;
        } else {
            v4 = as_u32(f32_max_x86(0.0f, as_f32(local_9c)));
        }
        v5 = a1->f0x9c_32;
        local_68 = *(uint128_t *)v1;
        if ((uint8_t)sub_1449a47b0(&local_68, v5, 0.0, a2, ((uint64_t)(&local_9c))) != 0) {
            v4 = as_u32(f32_max_x86(as_f32(v4), as_f32(local_9c)));
        }
        v6 = a1->f0x9c_32;
        local_78 = *(uint128_t *)v1;
        if ((uint8_t)sub_1449a47b0(&local_78, v6, -0.34906584f, a2, ((uint64_t)(&local_9c))) != 0) {
            v4 = as_u32(f32_max_x86(as_f32(v4), as_f32(local_9c)));
        }
        v7 = a1->f0x9c_32;
        local_88 = *(uint128_t *)v1;
        if ((uint8_t)sub_1449a47b0(&local_88, v7, -0.6981317f, a2, ((uint64_t)(&local_9c))) != 0) {
            v4 = as_u32(f32_max_x86(as_f32(v4), as_f32(local_9c)));
        }
        v8 = a1->f0x9c_32;
        local_98 = *(uint128_t *)v1;
        if ((uint8_t)sub_1449a47b0(&local_98, v8, -1.0471976f, a2, ((uint64_t)(&local_9c))) != 0) {
            v4 = as_u32(f32_max_x86(as_f32(v4), as_f32(local_9c)));
        }
    } else {
        v4 = 0x47c35000;
    }
    return as_f32(v4);
}

int32_t sub_1449a47b0(void *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;
    uint64_t v13, v21, v22, v23, v24, v26, v31, v32;
    v256_t v14, v15, v16, v17, v18, v19;
    void *v20, *v28, *v30;
    uint16_t v25;
    struct s_1449a47b0_35 *v27, *v29;
    uint128_t local_1168;
    uint128_t local_1158;
    uint128_t local_1148;
    uint128_t local_1138;
    uint8_t local_1128[40];
    uint8_t local_1100[8];
    uint8_t local_10f8[2032];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    __chkstk();
    local_1148 = *(uint128_t *)a1;
    sub_144dc3790(&local_1148, local_8f8);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2))), &local_1138);
    v1 = v_fadd32x4(*(uint128_t *)local_8f8, local_1138);
    v2 = sinf(a4);
    v3 = cosf(a4);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = (uint32_t)as_u128(cosf(a3));
    v11 = (uint32_t)as_u128(sinf(a3));
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_1128)));
    if (*(uint8_t *)(*(uint64_u *)local_1128 + 30) != 3) {
        memcpy(local_8f8, local_1128, 1264);
    } else {
        v12 = *(uint32_u *)&local_1128[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_1128;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8f8[32] = v12;
            }
            memcpy(local_8d0, local_1100, v13);
            *(uint32_u *)&local_8f8[36] = v12;
        }
        v14 = *(v256_u *)&local_10f8[1016];
        v15 = *(v256_u *)&local_10f8[1093];
        v16 = *(v256_u *)&local_10f8[1080];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_10f8[1048];
        v17 = *(v256_u *)&local_10f8[1136];
        *(v256_u *)&local_8d0[1101] = v15;
        *(v256_u *)&local_8d0[1088] = v16;
        *(v256_u *)&local_8d0[1024] = v14;
        v18 = *(v256_u *)&local_10f8[1168];
        *(v256_u *)local_458 = v17;
        v19 = *(v256_u *)&local_10f8[1184];
        *(v256_u *)&local_458[32] = v18;
        *(v256_u *)&local_458[48] = v19;
    }
    *(ptr_u *)local_1128 = local_10f8;
    *(uint128_u *)&local_1128[8] = 0;
    *(uint64_u *)&local_1128[24] = 0x20ffffffff;
    *(uint32_u *)&local_1128[32] = 0;
    *(uint8_t *)&local_1128[36] = 0;
    *(ptr_u *)local_8f8 = local_458;
    *(ptr_u *)&local_458[376] = local_1128;
    *(v256_u *)&local_10f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[40] = 0xffff;
    *(v256_u *)&local_10f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[104] = 0xffff;
    *(v256_u *)&local_10f8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[168] = 0xffff;
    *(v256_u *)&local_10f8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[232] = 0xffff;
    *(v256_u *)&local_10f8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[296] = 0xffff;
    *(v256_u *)&local_10f8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[360] = 0xffff;
    *(v256_u *)&local_10f8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[424] = 0xffff;
    *(v256_u *)&local_10f8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[488] = 0xffff;
    *(v256_u *)&local_10f8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[552] = 0xffff;
    *(v256_u *)&local_10f8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[616] = 0xffff;
    *(v256_u *)&local_10f8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[680] = 0xffff;
    *(v256_u *)&local_10f8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[744] = 0xffff;
    *(v256_u *)&local_10f8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[808] = 0xffff;
    *(v256_u *)&local_10f8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[872] = 0xffff;
    *(v256_u *)&local_10f8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[936] = 0xffff;
    *(v256_u *)&local_10f8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1000] = 0xffff;
    *(v256_u *)&local_10f8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1064] = 0xffff;
    *(v256_u *)&local_10f8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1128] = 0xffff;
    *(v256_u *)&local_10f8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1192] = 0xffff;
    *(v256_u *)&local_10f8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1256] = 0xffff;
    *(v256_u *)&local_10f8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1320] = 0xffff;
    *(v256_u *)&local_10f8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1384] = 0xffff;
    *(v256_u *)&local_10f8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1448] = 0xffff;
    *(v256_u *)&local_10f8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1512] = 0xffff;
    *(v256_u *)&local_10f8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1576] = 0xffff;
    *(v256_u *)&local_10f8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1640] = 0xffff;
    *(v256_u *)&local_10f8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1704] = 0xffff;
    *(v256_u *)&local_10f8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1768] = 0xffff;
    *(v256_u *)&local_10f8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1832] = 0xffff;
    *(v256_u *)&local_10f8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1896] = 0xffff;
    *(v256_u *)&local_10f8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[1960] = 0xffff;
    *(v256_u *)&local_10f8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10f8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10f8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10f8[2024] = 0xffff;
    if (*(uint32_u *)&local_1128[32] == 3) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_1128[24], 255);
        *(uint16_u *)&local_1128[30] = 0;
        *(uint32_u *)&local_1128[32] = 0;
        v20 = *(ptr_u *)local_1128;
        if (v20 == NULL) goto L_b20;
        memset(v20, 0, (uint32_t)*(uint16_u *)&local_1128[28] << 6);
        if (*(uint16_u *)&local_1128[28] != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = *(uint64_u *)local_1128 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < *(uint16_u *)&local_1128[28]);
        }
    }
    v24 = *(uint64_u *)local_1128;
    if (v24 == 0) {
    L_b20:
        sub_144ec6720();
        v25 = *(uint16_u *)&local_1128[28];
        v26 = (uint32_t)v25 << 6;
        v27 = (struct s_1449a47b0_35 *)sub_144f97130(v26);
        if (v25 != 0 && v27 != NULL) {
            v28 = ((char *)((void *)v27)) + v26;
            v29 = v27;
            do {
                *(v256_u *)(((char *)((void *)v29)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v29 = v256(0, 0, 0, 0);
                v29->f0x20_64 = 0xffffffff00000000;
                v29->f0x28_16 = 0xffff;
                v29 = ((struct s_1400dd220_37 *)(((char *)((void *)v29)) + 64));
            } while (v29 != v28);
        }
        *(ptr_u *)local_1128 = v27;
        sub_144ec6670();
        *(uint8_t *)&local_1128[36] = 1;
        v24 = *(uint64_u *)local_1128;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v24)), *(uint16_u *)&local_1128[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_1128;
    v30 = (void *)sub_144febb80(local_8f8);
    local_1168 = v_fmuladd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x3f800000, 0x0))), u128(0x4348000043480000, 0x4348000043480000), v1);
    local_1158 = v1;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v30, &local_1158, &local_1168, 0);
    *(uint64_u *)&local_8d0[1096] = 4;
    v31 = sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
    if ((uint8_t)v31 != 0) {
        *(float_u *)a5 = f32_max_x86(0.0f, *(float_u *)(*(uint64_u *)local_1128 + 8));
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1128)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v32 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v32 && v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return v31;
}
