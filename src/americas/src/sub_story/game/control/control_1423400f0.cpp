#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423400f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_140119d70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/scene/scene_1422caea0.h"
#include "americas/src/sub_story/game/control/control_1422db460.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"
#include "americas/src/sub_story/game/audio/audio_14233fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3710.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/network/network_144033d60.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/network_14553b770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572a810.h"
#include "americas/src/sub_story/game/task/ai_14572a820.h"
#include "americas/src/sub_story/game/task/ai_14572a830.h"

int8_t class_1461b6090__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142340e90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b4740__vf3(((uint64_t)((struct class_1461b4740 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b6090__vf4(uint64_t a1, void *a2)
{
    sub_142340e90(a2);
    return a2;
}

void class_1461b6090::vf14()
{
    sub_142340e30(this); return;
}

void class_1461b6090::vf15()
{
    struct s_142340160_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_142340160_32 *)sub_144ec8b50();
    *(uint8_t *)&g_1474fb480 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434);
    sub_141601be0(((struct class_1461b4570 *)(this)));
    sub_142340d70(this); return;
}

struct class_1462f3930 *class_1461b6090::vf19(struct class_1462f3930 *a2)
{
    struct s_14080b2c0_0 *v1;
    uint8_t v2;
    uint128_t v3;
    uint64_t v4;
    uint32_t v5, v6, v7, v8;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[12];
    uint8_t local_30[12];

    sub_142340260(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_142340290(((struct class_1461b4740 *)(this)), ((struct s_14010e990_2 *)(&local_6c)));
    v1 = (struct s_14080b2c0_0 *)this->f0x30_64;
    v2 = *(uint8_t *)(((char *)(sub_14530dc70(v1))) + 341);
    sub_1423402d0(v1, &local_68);
    if (a2 != NULL) {
        v3 = local_68;
        v5 = this->f0x98_32;
        v4 = this->f0x90_64;
        v6 = this->f0x9c_32;
        v7 = this->f0xa4_32;
        v8 = local_6c;
        *(uint64_u *)local_30 = v4;
        *(uint64_u *)local_40 = v4;
        *(uint32_u *)&local_40[8] = v5;
        *(uint32_u *)&local_30[8] = v6;
        local_58 = v3;
        ((struct class_1462f3930 *)(a2))->ctor(v2, local_40, local_30, ((uint64_t)(&local_58)), v8, v7);
    }
    return a2;
}

struct s_142340260_16 *sub_142340260(struct s_14080b2c0_0 *a1)
{
    struct s_142340260_16 *v1;

    v1 = (struct s_142340260_16 *)sub_14080b2c0(a1);
    if (v1->f0x155_8 != 1) {
        return v1;
    }
    return ((struct s_14019bd50_35 *)(((struct s_14019bd50_35 * (*)(FD_ANYARGS))sub_1410db630)(((struct s_140591b00_0 *)(v1)))));
}

void sub_142340290(struct class_1461b4740 *a1, struct s_142340290_1 *a2)
{
    uint128_t v1;

    sub_140591ad0(((struct s_14050c330_0 *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64))))), a2);
    ((struct s_142340260_16 * (*)(FD_ANYARGS))sub_142340260)(a1->f0x30_64,   &v1);
    a2->f0x3_8 = f32_to_i32_trunc(as_f32((uint32_t)v1) * 255.0f);
    return;
}

void sub_1423402d0(struct s_14080b2c0_0 *a1, void *a2)
{
    uint128_t v1, v5, v6, v7;
    struct s_140591260_0 *v2;
    float v3, v4;
    uint8_t local_38[16];

    v1 = insert128((uint128_t)*(uint32_u *)&g_1492d7924, *(uint32_u *)&g_1492d7928, 32, 32);
    sub_1405c63f0(local_38);
    v2 = (struct s_140591260_0 *)sub_14080b2c0(a1);
    sub_14108ac40(v2, ((struct s_140007b80_0 *)(local_38)));
    v3 = *(float_u *)local_38;
    v4 = *(float_u *)&local_38[4];
    v5 = v_sitof32x4(v1);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 5, 5);
    v7 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3 + *(float_u *)&local_38[8]), 0, 4, 2, 3), (uint128_t)as_u32(v4), 0, 1, 4, 3), (uint128_t)as_u32(v4 + *(float_u *)&local_38[12]), 0, 1, 2, 4);
    *(uint128_u *)a2 = v_fadd32x4(v_fdiv32x4(v_select32x4(v_fcmp_olt32x4(v7, 0), u128(0x8000000080000000, 0x0), v_fmul32x4(v_fmin_x86_32x4(v6, v7), u128(0xc0000000c0000000, 0x4000000040000000))), v6), u128(0x3f8000003f800000, 0xbf800000bf800000));
    return;
}

struct class_1462f3930 *class_1462f3930::ctor(uint8_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)this))->ctor();
    this->vt = ((struct class_1462f3930_vtbl *)((void *)&g_1462f3930));
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)a3;
    *(uint128_u *)(((char *)((void *)this)) + 40) = *(uint128_u *)a4;
    *(uint128_u *)(((char *)((void *)this)) + 56) = *(uint128_u *)v1;
    this->f0x48_32 = v2;
    this->f0x4c_8 = a2;
    this->f0x50_32 = v3;
    return this;
}

int8_t class_1462f3930__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142340d60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14233c620(v1);
    }
    return 1;
}

void *class_1462f3930__vf1(uint64_t a1, void *a2)
{
    sub_142340d60(a2);
    return a2;
}

void class_1462f3930::vf5()
{
    sub_142340470(this); return;
}

void sub_142340470(struct class_1462f3930 *a1)
{
    struct s_142340470_33 *v1;
    uint64_t v2, v15, v19, v23, v30, v36, v37, v38, v42, v43, v44, v46;
    uint128_t v3, v27, v32;
    float v4, v18, v25, v28, v31, v33, v34, v35, v40;
    uint32_t v5, v11, v12, v45, v48;
    uint8_t v6, v10, v17, v21, v22;
    struct s_142340470_34 *v7;
    struct s_142340470_35 *v8;
    uint16_t v9;
    int32_t v13, v14;
    struct s_142340470_38 *v16, *v26, *v29, *v41, *v49;
    struct s_142340470_40 *v20;
    void *v24;
    struct s_142340470_44 *v39;
    struct s_142340470_47 *v47;
    uint8_t local_205;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[80];
    uint8_t local_138[80];

    if ((uint8_t)sub_142340b70(a1) == 0) {
        return;
    }
    v1 = (struct s_142340470_33 *)((struct class_1461b47f0 *)(a1))->sub_142340ba0();
    v2 = ((struct class_1461b47f0 *)(a1))->sub_142340c80();
    if (__builtin_expect(!!(v1 == NULL || v2 == 0), 0)) {
        return;
    }
    local_1f8 = v2;
    *(uint64_u *)local_1f0 = 0x101053f4019999a;
    sub_1425f3710(local_1f0);
    v3 = *(uint32_u *)local_1f0;
    v4 = *(float_u *)&g_14693a05c;
    v5 = a1->f0x48_32;
    v6 = *(uint8_t *)&local_1f0[4];
    local_200 = *(uint8_t *)&local_1f0[5];
    local_1fc = v5;
    v7 = (struct s_142340470_34 *)((void * (*)(FD_ANYARGS))sub_14031a7f0)(1, (uint8_t)v5);
    v8 = (struct s_142340470_35 *)v7->f0x8_64;
    v9 = v1->f0x38_16;
    v10 = (v7->f0x12_8 >> 1) & 0xf;
    v11 = lshr32((uint32_t)v8->f0x38_16, v10);
    v12 = lshr32((uint32_t)v8->f0x3a_16, v10);
    v13 = v11 + (v11 == 0);
    v14 = v12 + (v12 == 0);
    local_204 = v1->f0x3a_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    v17 = v16->f0x1237c_8;
    local_205 = v17;
    if (v17 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
        }
        sub_1453fa0a0(v16);
    }
    v18 = (float)(int32_t)(uint32_t)v6;
    v19 = ((uint64_t)(sub_14011f9c0()));
    v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v21 = v20->f0x8_8;
    if (v19 == 0) {
        v22 = v21;
    } else {
        *(uint64_u *)local_198 = v19;
        if (v21 == 0) {
            sub_1455db994();
        }
        sub_140119d70(((struct s_140004430_0 *)(*(uint64_u *)v15)), 1, local_198, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)v15 + 0x1237c;
        if (*(uint8_t *)v23 == 1) {
            *(uint8_t *)v23 = 0;
        }
        v24 = (void *)*(uint64_t __seg_gs *)0x58;
        v22 = *(uint8_t *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v25 = v18 * 0.003921569f;
    if (v22 == 0) {
        sub_1455db994();
    }
    v26 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    *(ptr_u *)local_198 = v7;
    sub_140119d70(v26, 1, local_198, 0);
    v27 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_198[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_198[40] = 0x3f800000;
    *(v256_u *)&local_198[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[76] = 0;
    local_1a8 = 0;
    local_1d8 = v_shuffle32x4(v27, 0x3f800000, 0, 1, 2, 4);
    sub_1425d7680(local_198, &local_1d8, &local_1a8);
    sub_140b39840(((struct s_140b39840_0 *)(local_198)), 15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = (float)(int32_t)local_200;
    v29 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    v30 = *(uint64_u *)&g_149dd6f38;
    if (v29->f0x12320_64 != v30) {
        v29->f0x12320_64 = v30;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x80;
    }
    v31 = (float)(int32_t)local_204;
    v32 = insert128(0x3b808081, as_u32(0.003921569f * v28), 0, 32);
    v33 = (float)v13;
    v34 = (float)v14;
    v35 = (float)(int32_t)(uint32_t)v9;
    if (v29->f0x1237d_8 != 17) {
        v29->f0x1237d_8 = 17;
        v29->f0x12520_64 = ((uint32_t)(v29->f0x123fd_8 != 17) << 18) | (v29->f0x12520_64 & 0xfffffffffffbffff);
    }
    v36 = v29->f0x12190_32;
    v37 = v36 << 2;
    *(uint32_u *)(g_149ab3b80 + v37) = 1;
    *(uint32_u *)(g_149ab3be0 + v37) = 3;
    v29->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v36 << 3)) = ((uint64_u)(sub_14517a290(v29, 3, 24, g_149ab3bb0 + v37)));
    v38 = ((uint64_t)v29->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v39 = ((struct s_140124760_42 *)(*(ptr_u *)v38));
    v39->f0x0_64 = 0x3f800000bf800000;
    v39->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v39)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v39)) + 24) = 0xbf800000bf800000;
    v39->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v38 = ((char *)((void *)v39)) + 72;
    *(uint64_u *)(((char *)((void *)v39)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v39)) + 48) = 0xbf8000003f800000;
    v39->f0x38_64 = 0xffffffff00000000;
    v39->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v29);
    sub_141f8e960(((struct s_140b39840_0 *)(local_198)));
    v40 = v33 * (v31 * 0.2f) / (v34 * v35);
    local_1b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, v32, 0, 4, 2, 3), v3, 0, 1, 4, 3), (uint128_t)as_u32(v4), 0, 1, 2, 4);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_138[40] = 0x3f800000;
    *(v256_u *)&local_138[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[76] = 0;
    sub_1401202a0(&local_1c8, insert128(0x3f800000, as_u32(1.0f / v4), 0, 32));
    local_1e8 = local_1c8;
    sub_1425d7680(local_138, &local_1e8, &local_1b8);
    sub_142619cb0(*(uint64_u *)(local_1f8 + 40));
    sub_140b39840(((struct s_140b39840_0 *)(local_138)), 11, ((struct s_140004430_0 *)(v1->f0x28_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    v42 = *(uint64_u *)&g_149dd6f38;
    if (v41->f0x12320_64 != v42) {
        v41->f0x12320_64 = v42;
        v41->f0x12522_8 = v41->f0x12522_8 | 0x80;
    }
    if (v41->f0x1237d_8 != 17) {
        v41->f0x1237d_8 = 17;
        v41->f0x12520_64 = ((uint32_t)(v41->f0x123fd_8 != 17) << 18) | (v41->f0x12520_64 & 0xfffffffffffbffff);
    }
    v43 = v41->f0x12190_32;
    v44 = v43 << 2;
    *(uint32_u *)(g_149ab3b80 + v44) = 1;
    *(uint32_u *)(g_149ab3be0 + v44) = 3;
    v41->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v43 << 3)) = ((uint64_u)(sub_14517a290(v41, 3, 24, g_149ab3bb0 + v44)));
    v45 = local_1fc;
    v46 = ((uint64_t)v41->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v47 = ((struct s_142340470_47 *)(*(ptr_u *)v46));
    v47->f0x0_32 = 0xbe4ccccd;
    v47->f0x4_f32 = v40;
    v47->f0x8_32 = 0;
    v47->f0xc_32 = v45;
    v47->f0x10_64 = 0;
    v47->f0x18_32 = 0xbe4ccccd;
    v48 = as_u32(v40) ^ 0x80000000;
    v47->f0x1c_32 = v48;
    v47->f0x20_32 = 0;
    v47->f0x24_32 = v45;
    v47->f0x28_64 = 0x3f80000000000000;
    *(ptr_u *)v46 = ((char *)((void *)v47)) + 72;
    v47->f0x30_32 = 0x3e4ccccd;
    v47->f0x34_32 = v48;
    v47->f0x38_32 = 0;
    v47->f0x3c_32 = v45;
    v47->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v41);
    sub_141f8e960(((struct s_140b39840_0 *)(local_138)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    if (v49->f0x1237c_8 == 1) {
        v49->f0x1237c_8 = 0;
    }
    if (local_205 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
        }
        sub_1453f9fa0(v49);
    }
    return;
}

int8_t sub_142340b70(struct class_1462f3930 *a1)
{
    return (a1->f0x20_32 != 0) & (a1->f0x18_64 != 0) & a1->f0x4c_8 & (a1->f0xc_f32 > 0.0f);
}

void *class_1461b47f0::sub_142340ba0()
{
    uint32_t v1, v3, v8, v9, v18, v19;
    struct s_142340ba0_32 *v2;
    uint16_t v4, v14;
    void *v5, *v15;
    uint64_t v6, v7, v10, v16, v17;
    bool v11, v20;
    int32_t v12, v13, v21, v22;
    uint32_t local_14;

    sub_144033d60(&local_14, this->f0x18_64);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return NULL;
    }
    v2 = ((struct s_142340ba0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v1)));
    v3 = this->f0x20_32;
    for (;;) {
        v4 = v2->f0x28_16;
        if (v4 == 0) goto continue_142340c19;
        v5 = (void *)v2->f0x20_64;
        v6 = (uint32_t)v4 - 1;
        v7 = 0;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2));
            if (v9 == v3) {
                v10 = v8;
                return *(ptr_u *)(v2->f0x30_64 + (v10 << 3));
            }
            v11 = v9 < v3;
            v12 = v11 ? (uint32_t)v6 : v8 - 1;
            v13 = v11 ? v8 + 1 : (uint32_t)v7;
            v6 = (uint32_t)v12;
            v7 = (uint32_t)v13;
        } while (v13 <= v12);
    continue_142340c19:
        v2 = (struct s_142340ba0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            v2 = ((struct s_142340ba0_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v2 == NULL) break;
            v14 = v2->f0x28_16;
            if (v14 == 0) {
                return NULL;
            }
            v15 = (void *)v2->f0x20_64;
            v16 = (uint32_t)v14 - 1;
            v17 = 0;
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
                if (v19 == v3) {
                    v10 = v18;
                    return *(ptr_u *)(v2->f0x30_64 + (v10 << 3));
                }
                v20 = v19 < v3;
                v21 = v20 ? (uint32_t)v16 : v18 - 1;
                v22 = v20 ? v18 + 1 : (uint32_t)v17;
                v16 = (uint32_t)v21;
                v17 = (uint32_t)v22;
            } while (v22 <= v21);
            return NULL;
        }
    }
    return NULL;
}

uint64_t class_1461b47f0::sub_142340c80()
{
    uint32_t v1, v3, v8, v9, v18, v19;
    struct s_142340c80_32 *v2;
    uint16_t v4, v14;
    void *v5, *v15;
    uint64_t v6, v7, v10, v16, v17;
    bool v11, v20;
    int32_t v12, v13, v21, v22;
    uint32_t local_14;

    sub_144033d60(&local_14, this->f0x28_64);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = ((struct s_142340c80_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v1)));
    v3 = this->f0x30_32;
    for (;;) {
        v4 = v2->f0x28_16;
        if (v4 == 0) goto continue_142340cf9;
        v5 = (void *)v2->f0x20_64;
        v6 = (uint32_t)v4 - 1;
        v7 = 0;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2));
            if (v9 == v3) {
                v10 = v8;
                return *(uint64_u *)(v2->f0x30_64 + (v10 << 3));
            }
            v11 = v9 < v3;
            v12 = v11 ? (uint32_t)v6 : v8 - 1;
            v13 = v11 ? v8 + 1 : (uint32_t)v7;
            v6 = (uint32_t)v12;
            v7 = (uint32_t)v13;
        } while (v13 <= v12);
    continue_142340cf9:
        v2 = (struct s_142340c80_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            v2 = ((struct s_142340c80_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v2 == NULL) break;
            v14 = v2->f0x28_16;
            if (v14 == 0) {
                return 0;
            }
            v15 = (void *)v2->f0x20_64;
            v16 = (uint32_t)v14 - 1;
            v17 = 0;
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
                if (v19 == v3) {
                    v10 = v18;
                    return *(uint64_u *)(v2->f0x30_64 + (v10 << 3));
                }
                v20 = v19 < v3;
                v21 = v20 ? (uint32_t)v16 : v18 - 1;
                v22 = v20 ? v18 + 1 : (uint32_t)v17;
                v16 = (uint32_t)v21;
                v17 = (uint32_t)v22;
            } while (v22 <= v21);
            return 0;
        }
    }
    return 0;
}

void sub_142340d60(void *a1)
{
    *(uint32_u *)a1 = 0x6b71c061;
    return;
}

void sub_142340d70(struct class_1461b6090 *a1)
{
    void *v1, *v2;

    if (a1->f0xa8_8 != 0) {
        return;
    }
    if (a1->f0xa0_8 != 1) {
        sub_14572a820(((struct class_1461b4740 *)(a1)));
    } else {
        sub_14572a830(((struct class_1461b4740 *)(a1)));
    }
    sub_1427f8610(a1);
    if (a1->f0x90_64 == 0) {
        a1->f0xa8_8 = 1;
        return;
    }
    if (a1->f0x98_32 != 0) {
        v1 = ((char *)((void *)a1)) + 96;
        sub_14066a1e0(((struct s_1404f4210_37 *)(v1)), a1->f0xa1_8);
        sub_1422caea0(((struct s_1404f4210_37 *)(v1)), a1->f0x90_64, a1->f0x98_32);
        if (a1->f0x90_64 == 0) {
            a1->f0xa8_8 = 1;
            return;
        }
    }
    if (a1->f0x9c_32 != 0) {
        v2 = ((char *)((void *)a1)) + 120;
        sub_14066a1e0(((struct s_1404f4210_37 *)(v2)), a1->f0xa1_8);
        sub_1422caea0(((struct s_1404f4210_37 *)(v2)), a1->f0x90_64, a1->f0x9c_32);
    }
    a1->f0xa8_8 = 1;
    return;
}

void sub_142340e30(struct class_1461b6090 *a1)
{
    if (a1->f0xa8_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xa0_8 != 1), 0)) {
        sub_14572a810(((struct class_1461b4740 *)(a1)));
    } else {
        sub_1422db460(((struct class_1461b4740 *)(a1)));
    }
    sub_1427f8760(a1);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 96)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 120)));
    a1->f0xa8_8 = 0;
    return;
}

void sub_142340e90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865250;
    return;
}
