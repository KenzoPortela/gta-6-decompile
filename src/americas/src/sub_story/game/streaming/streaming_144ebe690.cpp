#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006b980.h"
#include "americas/src/sub_story/game/system/system_14006b9c0.h"
#include "americas/src/sub_story/game/system/system_14006bbb0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/network/network_140d3b6e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299a40.h"

void class_146629a40::vf68()
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v27,
        v31, v35, v37, v40, v45, v46, v47, v49, v50, v52, v54, v62;
    float v2, v3, v19, v20, v21, v22, v28, v29, v30, v32, v33, v34, v36, v38, v39, v41, v42, v43, v44,
        v57, v60, v61, v63;
    struct s_144ebe690_32 *v4, *v56;
    bool v26;
    uint64_t v48, v55, v58, v59;
    struct s_144ebe690_33 *v51;
    struct s_144ebe690_34 *v53;
    uint8_t local_98[12];

    if (this->f0xa2_16 == 0xffff) {
        return;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x3f6edae0, this->f0x5f0_32);
    ((void (*)(FD_ANYARGS))sub_14506cc20)(this->f0xa2_16, 0xe9fe9142,   &v1);
    v2 = this->f0x5d8_f32;
    v3 = (v2 - as_f32((uint32_t)v1)) * *(float_u *)&g_14abbef54;
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xe9fe9142, v2);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x8e9587cf, v3);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xa30d9493, this->f0x170_32);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xca466304, this->f0x174_32);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xc0674f46, this->f0x178_32);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x3b1283f4, this->f0x5dc_32);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x222063d, this->f0x5e4_32);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x711c2caa, this->f0x5e8_32);
    this->f0x600_32 = this->f0x5fc_32;
    this->f0x608_32 = this->f0x604_32;
    this->f0x610_32 = this->f0x60c_32;
    v4 = (struct s_144ebe690_32 *)this->f0xb0_64;
    v5 = *(uint128_t *)(((char *)((void *)v4)) + 64);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v4)) + 96), 0);
    v12 = v_select32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
    v13 = v4->f0x48_32;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rcpps(v12);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14);
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = as_f32((uint32_t)v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16));
    v20 = v19 * v19;
    v21 = v20 * v20;
    v22 = f32_fma(v21 * v21 * v19, f32_fma(v20, f32_fma(v20, f32_fma(v20, f32_fma(v20, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v20 * v19, f32_fma(v20, f32_fma(v20, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v18 & (((uint32_t)v16 & 0x80000000) | 0x3fc90fdb)) + v19));
    this->f0x5fc_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v14)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v22 + as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v22), 0, 32)));
    v23 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v4)) + 80), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = !(as_f32((uint32_t)v25) > -1.0f);
    if (__builtin_expect(!!(v26 || !(1.0f > as_f32((uint32_t)v25))), 0)) {
        v27 = ~insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < as_f32((uint32_t)v25)), 0, 32) & 0x40490fdb;
        if (!v26) {
            if (1.0f > as_f32((uint32_t)v25)) {
                v27 = acosf(v25);
            }
        }
    } else {
        v27 = acosf(v25);
    }
    this->f0x604_32 = v27;
    this->f0x60c_32 = (uint32_t)as_u128(atan2f(v4->f0x44_32, v4->f0x54_32));
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x3acd7836, f32_fma(57.295776f, as_f32((uint32_t)v27), -90.0f));
    v28 = this->f0x5fc_f32;
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x55b84f54, 57.295776f * f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28));
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xf92196d3, 57.295776f * this->f0x60c_f32);
    v29 = this->f0x5fc_f32 - this->f0x600_f32;
    v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, 0xc0490fdb));
    v31 = fmodf(v30 + v29, 6.2831855f);
    v32 = as_f32((uint32_t)v31) - v30;
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xcfd31c7d, as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x43340000, insert128(0x42652ee0, as_u32(57.295776f * v32), 0, 32))) * *(float_u *)&g_14abbef54);
    v33 = this->f0x604_f32 - this->f0x608_f32;
    v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, 0xc0490fdb));
    v35 = fmodf(v34 + v33, 6.2831855f);
    v36 = as_f32((uint32_t)v35) - v34;
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x85043526, as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x43340000, insert128(0x42652ee0, as_u32(57.295776f * v36), 0, 32))) * *(float_u *)&g_14abbef54);
    ((void (*)(FD_ANYARGS))sub_14506cc20)(this->f0xa2_16, 0x17edc27e,   &v37);
    v38 = this->f0x60c_f32 - this->f0x610_f32;
    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, 0xc0490fdb));
    v40 = fmodf(v39 + v38, 6.2831855f);
    v41 = *(float_u *)&g_14abbef54;
    v42 = as_f32((uint32_t)v40) - v39;
    v43 = as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x43340000, insert128(0x42652ee0, as_u32(57.295776f * v42), 0, 32))) * v41;
    v44 = (v43 - as_f32((uint32_t)v37)) * v41;
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x17edc27e, v43);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xe9d81968, v44);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xb8f9d92f, sub_144ebf090(((struct class_1465fb480 *)(this))));
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xb07b0712, sub_144ebefe0(((struct class_1461f7650 *)(this->f0xb0_64))));
    ((void (*)(FD_ANYARGS))sub_144ebefd0)(this->f0xb0_64,   &v45);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x7fdb8677, v45);
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x275e18c2, sub_144ebf1a0(((struct class_1461f7650 *)(this->f0xb0_64)), 0));
    if ((this->f0x680_8 & 8) != 0) {
        ((void (*)(FD_ANYARGS))sub_14006bbb0)(  &v46);
        v47 = insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) != 0.0f), 0, 32) & 0x3f800000;
    } else {
        v48 = this->f0xb0_64;
        if (*(uint64_u *)&g_149e26120 == v48) {
            ((void (*)(FD_ANYARGS))sub_14006bbb0)(  &v49);
            v47 = insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) != 0.0f), 0, 32) & 0x3f800000;
        } else if (*(uint64_u *)&g_149e26110 == v48) {
            ((void (*)(FD_ANYARGS))sub_14006bbb0)(  &v50);
            v47 = insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) != 0.0f), 0, 32) & 0x3f800000;
        } else {
            v47 = 0;
        }
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x907d6df9, v47);
    v51 = (struct s_144ebe690_33 *)sub_144e68150(*(uint32_u *)(this->f0xb0_64 + 156));
    if (__builtin_expect(!!(v51 == NULL || (v51->f0x4e9_8 & 8) == 0), 0)) {
        v52 = 0;
    } else {
        v52 = 0x3f800000;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xa0102dba, v52);
    v53 = (struct s_144ebe690_34 *)sub_1450572a0(*(uint32_u *)(this->f0xb0_64 + 156));
    if (v53 == NULL) {
        v54 = 0;
    } else {
        sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x7c46ecec, sub_144e68600(v53->f0xc4_32, ((void *)(v53->f0xc8_64))));
        if ((v53->f0x10_8 & 4) == 0) {
            v54 = 0;
        } else {
            v54 = 0x3f800000;
        }
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x8533d7ae, v54);
    v55 = (uint64_t)this->vt->vf25;
    if (__builtin_expect(!!(v55 != (uint64_t)class_1465fb190__vf25), 0)) {
        ((fn_t)v55)(this, local_98);
    } else {
        class_1465fb190__vf25((struct class_1465fb190 *)this, local_98);
    }
    v56 = (struct s_144ebe690_32 *)this->f0xb0_64;
    v57 = *(float_u *)&local_98[8];
    v58 = *(uint64_u *)(v56->f0x0_64 + 1152);
    if (__builtin_expect(!!(v58 != (uint64_t)class_1461f7650__vf144), 0)) {
        if (v58 != (uint64_t)class_146511430__vf144) {
            v59 = ((fn_t)v58)(v56, 0x145299a01);
        } else {
            v59 = ((int32_t (*)(FD_ANYARGS))class_146511430__vf144)((struct class_146511430 *)v56, 0);
        }
    } else {
        v59 = class_1461f7650__vf144((struct class_1461f7650 *)v56, 1);
    }
    if (__builtin_expect(!!((uint8_t)v59 != 0), 0)) {
        v60 = this->f0x614_f32;
        v61 = this->f0x61c_f32 + *(float_u *)&g_14abbef4c;
        this->f0x61c_f32 = v61;
        if (!(v60 >= v57)) {
            this->f0x618_32 = 0;
            v62 = (uint128_t)as_u32(v61);
        } else {
            this->f0x618_f32 = v60 - v57 + this->f0x618_f32;
            v62 = (uint128_t)as_u32(v61);
        }
    } else {
        v63 = this->f0x61c_f32;
        if (__builtin_expect(!!(v63 > 0.0f), 0)) {
            sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0xca44dbb4, v63);
            sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x8a36a825, this->f0x618_32);
        }
        this->f0x618_64 = 0;
        v62 = 0;
    }
    sub_144ebeeb0(((struct class_1465fb480 *)(this)), 0x7dc6c8e0, v62);
    this->f0x614_f32 = v57;
    return;
}

int8_t sub_144ebeeb0(struct s_144ebeeb0_0 *a1, uint32_t a2, uint128_t a3)
{
    int16_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144ebef60(((struct s_140004850_16 *)(a1)), a2) == 0), 1)) {
        v1 = a1->f0xa2_16;
        if (v1 >= 0) {
            sub_144ebef10(((struct s_144ebef90_0 *)(g_149eddf08 + (int64_t)v1 * 144)), a2, a3);
            return 1;
        }
    }
    return 0;
}

int8_t sub_144ebef10(struct s_144ebef90_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144ebef40(a1, a2)));
    if (v1 != 0) {
        *(float_u *)v1 = a3;
    }
    return v1 != 0;
}

void *sub_144ebef40(struct s_144ebef90_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144ebef90(a1, a2);
    return (void *)(v1 != 0 ? v1 + 4 : v1);
}

uint64_t sub_144ebef60(struct s_144ebef60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x5c_32;
    v2 = ((char *)((void *)a1)) + 96;
    v3 = (uint64_t)v1 << 2;
    v4 = ((char *)((void *)a1)) + v3 + 96;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
    }
    do {
        if (*(uint32_u *)v2 == a2) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
        }
        v2 = ((char *)(v2)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    v2 = v4;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}

uint64_t sub_144ebef90(struct s_144ebef90_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_144ebef90_0 *v2;
    uint64_t v3;

    for (;;) {
        v1 = a1->f0x80_32;
        if (v1 == 0) goto continue_144ebefbe;
        v2 = a1;
        v3 = (int64_t)v1 << 3;
        do {
            if (v2->f0x0_32 == a2) {
                return (uint64_t)v2;
            }
            v2 = ((struct s_144ebef90_0 *)(((char *)((void *)v2)) + 8));
            v3 = v3 - 8;
        } while (v3 != 0);
    continue_144ebefbe:
        a1 = (struct s_144ebef90_0 *)a1->f0x88_64;
        if (a1 == NULL) {
            v2 = NULL;
            break;
        }
    }
    return (uint64_t)v2;
}

void sub_144ebefd0(struct s_144fb3d90_0 *a1)
{
    sub_144fb3d90(a1); return;
}

float sub_144ebefe0(struct s_144ebefe0_0 *a1)
{
    struct s_144ebefe0_32 *v1;
    float v2, v3, v8;
    uint128_t v4;
    int32_t v5;
    void *v6;
    uint64_t v7;

    v1 = (struct s_144ebefe0_32 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1.0f;
        v3 = 1.0f - v2;
        ((void (*)(FD_ANYARGS))sub_144fb4270)(a1, 13,   &v4);
        return f32_max_x86(as_f32((uint32_t)v4), v3);
    }
    v5 = v1->f0x94_32;
    if (v5 < 1) {
        v2 = 1.0f;
    } else {
        v6 = (void *)v1->f0x98_64;
        v7 = 0;
        v8 = 1000.0f;
        do {
            v8 = f32_min_x86(as_f32((uint32_t)sub_144fb3f40(((struct s_144fb3f40_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + (v7 << 3)) + 4880))))), v8);
            v7 = v7 + 1;
        } while ((uint64_t)v5 != v7);
        v2 = v8 * 0.001f;
    }
    v3 = 1.0f - v2;
    ((void (*)(FD_ANYARGS))sub_144fb4270)(a1, 13,   &v4);
    return f32_max_x86(as_f32((uint32_t)v4), v3);
}

uint128_t sub_144ebf090(struct s_144ebf090_0 *a1)
{
    uint128_t v1, v3, v10;
    float v2, v6, v7, v9;
    struct s_144ebf090_32 *v4, *v8;
    uint64_t v5;

    v1 = sub_144fb3fc0(((struct class_1461f7650 *)(a1->f0xb0_64)));
    v2 = f32_fma(as_f32((uint32_t)v1), -0.001f, 1.0f);
    v3 = insert128(v1, as_u32(v2), 0, 32);
    if (__builtin_expect(!!(!(v2 > 1.0f)), 0)) {
        if (!(0.0f > v2)) {
            v4 = (struct s_144ebf090_32 *)a1->f0xb0_64;
            v5 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xfa_8;
            if ((uint8_t)(v5 - 5) >= 2) goto L_b3;
            v6 = as_f32((uint32_t)sub_14006b980(a1));
            v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
            return insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), v7)), 0, 32);
        }
    }
    v8 = (struct s_144ebf090_32 *)a1->f0xb0_64;
    v3 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)!(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2)))));
    v5 = ((uint64_t)v8 & 0xffffffffffffff00) | v8->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(v5 - 5) < 2), 0)) {
        v9 = as_f32((uint32_t)sub_14006b980(a1));
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
        return insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), v7)), 0, 32);
    }
L_b3:
    if ((uint8_t)v5 == 1) {
        v10 = sub_14006b9c0(a1);
        v3 = ~insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v10))), 0, 32);
    }
    return v3;
}
