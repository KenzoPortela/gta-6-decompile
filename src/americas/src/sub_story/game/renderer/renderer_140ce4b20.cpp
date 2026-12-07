#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/physics/physics_14517df60.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522f3a0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b7170.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b7230.h"
#include "americas/src/sub_story/game/control/control_1454b7740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1466cd1d0::vf5()
{
    uint64_t v1, v3, v4;
    uint8_t v2, v5;

    if (__builtin_expect(!!((uint8_t)sub_140ce4c60(((struct s_140051d40_34 *)(this->f0x8_64))) == 0), 0)) {
        return sub_140ce54b0(((void *)(this->f0x10_64)));
    }
    this->f0x170_8 = 0;
    this->f0x140_32 = 0x1ffff;
    ((void (*)(FD_ANYARGS))sub_140ce4bc0)(this,   &v1);
    v2 = this->f0x12c_8;
    if (v2 == 0) {
        v3 = sub_1454b7230(this);
        v4 = (v3 & 0xffffffffffffff00) | this->f0x12c_8;
    } else {
        v4 = (v1 & 0xffffffffffffff00) | v2;
    }
    if (((uint8_t)v4 & 1) != 0) {
        v4 = sub_140ce4e10(this);
        if ((uint8_t)v4 != 0) {
            v4 = sub_140ce5070(this);
            if (__builtin_expect(!!(this->f0x38_16 != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_140ce6680)(this,   &v4);
            }
        }
    }
    v5 = this->f0x170_8;
    this->f0x171_8 = v5;
    return (v4 & 0xffffffffffffff00) | v5;
}

void sub_140ce4bc0(struct class_1466cd1d0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x12c_8 == 1) {
        v2 = (uint32_t)a1->f0x12d_8 << 4;
        v1 = (void *)a1->f0x8_64;
        VCALL(v1, 138)(v1, &local_38, 0);
        v3 = (void *)a1->f0x8_64;
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + v2 + 336), local_38);
        VCALL(v3, 142)(v3, &local_48, 0);
        v5 = v_shuffle32x4(v_fmul32x4(v4, local_48), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            sub_140ce4de0(a1);
        }
    }
    return;
}

int32_t sub_140ce4c60(struct s_140ce4c60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    struct s_140ce4c60_32 *v3;
    void *v6;
    struct s_140ce4d80_0 *v8;
    uint128_t local_38;
    uint8_t local_28[8];

    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, local_28);
    if ((uint8_t)sub_140ce4d30(((struct s_140ce4d30_0 *)(*(uint64_u *)&g_14ab7f678)), *(uint32_u *)local_28, *(uint32_u *)&local_28[4]) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144fe39f0(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 1480) & 2) != 0 && (*(uint8_t *)(v2 + 1424) & 2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_140ce4c60_32 *)sub_144e24670(v1);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v5);
    }
    if (*(int32_u *)(v3->f0x700_64 + 5616) < 1) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v5 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v5);
    }
    v6 = ((char *)((void *)v3)) + 1488;
    v7 = sub_1454b7170(((struct s_14000e2a0_36 *)(v6)));
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        v5 = (v7 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v5);
    }
    v8 = (struct s_140ce4d80_0 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (v8 != NULL) {
        v5 = sub_140ce4d80(v8);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v5);
    }
    v4 = 0;
    v5 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)v5);
}

int8_t sub_140ce4d30(struct s_140ce4d30_0 *a1, uint128_t a2, uint128_t a3)
{
    uint8_t v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0x14699_8 != 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_144e91d50(a2);
        v3 = (uint32_t)sub_144e91d80(a3) * 60 + (uint32_t)v2;
        v4 = sub_14522f470(a1, v3);
        v1 = (uint8_t)v4 ^ 1;
    }
    return v1;
}

int8_t sub_140ce4d80(struct s_140ce4d80_0 *a1)
{
    uint64_t rax;

    if (a1->f0xec_16 != 0xffff) {
        if (3.4028235e38f > a1->f0x17c_f32) {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((a1->f0x19a_8 & 0x20) != 0), 1)) {
                return rax;
            }
        }
    }
    if (a1->f0x1bc_16 != 0xffff) {
        if (3.4028235e38f > a1->f0x24c_f32) {
            if ((a1->f0x26a_8 & 0x20) != 0) {
                rax = (rax & 0xffffffffffffff00) | 1;
                return rax;
            }
        }
    }
    rax = 0;
    return rax;
}

int32_t sub_140ce4de0(struct class_1466cd1d0 *a1)
{
    a1->f0x138_8 = 0;
    a1->f0x12c_16 = 0;
    a1->f0x12e_8 = 1;
    a1->f0x120_32 = 0;
    a1->f0x188_32 = 0;
    return 0;
}

int32_t sub_140ce4e10(struct class_1466cd1d0 *a1)
{
    uint64_t rbx;
    struct s_140ce4e10_34 *v1;
    uint32_t v2, v12;
    void *v3, *v4, *v13;
    int32_t v5, v6;
    uint8_t v7;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v17, v18;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[112];
    uint8_t local_98[112];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1792)));
    v2 = v1->f0x160c_32;
    if (__builtin_expect(!!(a1->f0x188_32 == v2), 1)) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    a1->f0x188_32 = v2;
    *(uint16_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_108[60] = 0;
    *(uint8_t *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 35;
    *(uint16_u *)&local_108[33] = 0;
    *(uint128_t *)&local_108[16] = 0;
    *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_108[36] = v1->f0x15f4_32 - 1;
    local_118 = *(uint128_t *)(((char *)((void *)a1)) + 240);
    local_128 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    if ((uint8_t)sub_140ce54c0(v1, ((struct s_140005030_32 *)(&local_128)), ((struct s_140005030_32 *)(&local_118)), ((struct s_140ce54c0_3 *)(local_108))) == 0) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 336;
    *(uint128_t *)v3 = *(uint128_t *)&local_108[80];
    *(uint16_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_98[60] = 0;
    *(uint8_t *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 35;
    *(uint16_u *)&local_98[33] = 0;
    *(uint128_t *)&local_98[16] = 0;
    *(v256_u *)&local_98[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[36] = v1->f0x15f4_32 - 1;
    local_138 = *(uint128_t *)(((char *)((void *)a1)) + 272);
    local_148 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    if ((uint8_t)sub_140ce54c0(v1, ((struct s_140005030_32 *)(&local_148)), ((struct s_140005030_32 *)(&local_138)), ((struct s_140ce54c0_3 *)(local_98))) == 0) {
        return 0;
    }
    v4 = ((char *)((void *)a1)) + 352;
    v5 = *(uint32_u *)&local_108[52];
    *(uint128_t *)v4 = *(uint128_t *)&local_98[80];
    v6 = *(uint32_u *)&local_98[52];
    v7 = v5 == v6 ? (uint32_t)(*(float_u *)&local_98[64] > *(float_u *)&local_108[64]) : (uint32_t)(v5 < v6);
    a1->f0x12d_8 = v7;
    v8 = *(uint128_t *)v3;
    v9 = *(uint128_t *)v4;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v10 = v8;
        v8 = v9;
        v9 = v10;
    }
    v11 = v_fsub32x4(v9, v8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
        v12 = 0;
    } else {
        v13 = ((char *)((void *)a1)) + 64;
        v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = a1->f0x184_32;
        *(uint128_t *)v13 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11), v9);
        a1->f0x6c_32 = 0;
        a1->f0x60_8 = 0;
        v12 = (uint32_t)sub_1451bb950(v1, ((struct s_14000bae0_2 *)(v13)));
    }
    return v12;
}

uint64_t sub_140ce5070(struct class_1466cd1d0 *a1)
{
    uint64_t v1, v5, v11, v15, v16, v18, v20, v22, v24, v31, v33, v34;
    void *v2, *v9, *v10, *v14, *v19, *v32;
    int64_t v3, v35;
    uint32_t v4, v7, v8, v12, v13, v27, v28, v29;
    struct s_140ce5070_33 *v6;
    uint16_t v17, v30;
    struct s_140ce5070_35 *v21;
    struct s_140ce5070_34 *v23;
    struct s_140ce5070_36 *v25;
    uint8_t v26;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d4[12];
    uint8_t local_c8[28];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];

    a1->f0x38_16 = 0;
    v1 = sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v2 = (void *)(v1 + 2792);
    if (*(int32_u *)v2 < 1) {
        return v1;
    }
    *(ptr_u *)&local_d4[4] = ((char *)((void *)a1)) + 48;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v1 + (v3 << 2) + 2696);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b13;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b13;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b13;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b13;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b13;
        v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
        v11 = ((uint64_t)(sub_144eb3640(*(uint32_u *)(a1->f0x8_64 + 156))));
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v12 = *(uint32_u *)(((char *)(v10)) + 156);
        } else {
            v13 = *(uint32_u *)(((char *)(v10)) + 156);
            v14 = (void *)(v11 + 0x3c04);
            if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v14)), v13, 8) != 0) goto continue_b13;
            v12 = v13;
        }
        if ((uint8_t)sub_144e238f0(v12) != 0) {
            v15 = *(uint64_u *)&g_14ab7f678;
            *(uint128_t *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint32_u *)&local_c8[24] = 0xffffffff;
            *(uint32_u *)&local_c8[8] = 4;
            local_e8 = v15;
            sub_140291040(local_98, sub_140440d80(((struct s_1400016d0_33 *)(v10))));
            local_a8 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_a8, local_88);
            v16 = ((uint64_t)(sub_14032dad0(((void *)(local_e8)), local_88, local_98, 5.0f, ((uint64_t)(local_c8)), 0xbf800000, 0xbf800000, 0x40a00000)));
            if (v16 != 0) {
                sub_144fe3300(((struct s_1400016d0_33 *)(v10)), local_c8, local_d4);
                v17 = a1->f0x38_16;
                local_e8 = v16;
                if (__builtin_expect(!!(v17 == a1->f0x3a_16), 0)) {
                    sub_140ce77c0(((struct s_140ce77c0_0 *)(*(uint64_u *)&local_d4[4])), (uint64_t)v17 + 16, v17);
                    v18 = a1->f0x38_16;
                } else {
                    v18 = v17;
                }
                v19 = (void *)a1->f0x30_64;
                v20 = (uint64_t)(uint16_t)v18 * 56;
                a1->f0x38_16 = v18 + 1;
                local_e0 = (uint64_t)v19;
                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v19)) + v20)), ((struct s_1400016d0_33 *)(v10)));
                v21 = (struct s_140ce5070_35 *)local_e8;
                v22 = local_e0 + v20;
                *(uint32_u *)(v22 + 40) = v21->f0x0_32;
                *(uint32_u *)(v22 + 44) = v21->f0x4_32;
                *(float_u *)(v22 + 48) = a1->f0x178_f32 + *(float_u *)local_c8;
                goto continue_b13;
            }
            v12 = *(uint32_u *)(((char *)(v10)) + 156);
        }
        v23 = (struct s_140ce5070_34 *)sub_144dd79f0(v12);
        if (v23 == NULL) goto continue_b13;
        if (v23->f0x338_32 == -1 || v23->f0x358_32 == -1) goto continue_b13;
        local_e8 = v23->f0x11e8_64;
        v24 = sub_144eb35f0(*(uint32_u *)(a1->f0x8_64 + 156));
        v25 = (struct s_140ce5070_36 *)local_e8;
        if (v25 == NULL || (uint8_t)v24 != 0) {
            v26 = 0;
        } else {
            v26 = 1.5f > v25->f0x2810_f32;
        }
        if (v23->f0x440_8 == 0 && v23->f0x442_8 == 0 && (v26 == 0 || (v23->f0x441_8 == 0 && v23->f0x443_8 != 1))) goto continue_b13;
        v27 = a1->f0xd0_32;
        v28 = v23->f0x334_32;
        if (v27 != v28 && v27 != v23->f0x354_32) goto continue_b13;
        v29 = a1->f0xd4_32;
        if (v29 == v28 || v29 == v23->f0x354_32) {
            sub_144fe3300(((struct s_1400016d0_33 *)(v10)), local_c8, local_d4);
            v30 = a1->f0x38_16;
            if (__builtin_expect(!!(v30 == a1->f0x3a_16), 0)) {
                sub_140ce77c0(((struct s_140ce77c0_0 *)(*(uint64_u *)&local_d4[4])), (uint64_t)v30 + 16, v30);
                v31 = a1->f0x38_16;
            } else {
                v31 = v30;
            }
            v32 = (void *)a1->f0x30_64;
            v33 = (uint64_t)(uint16_t)v31 * 56;
            a1->f0x38_16 = v31 + 1;
            local_e0 = (uint64_t)v32;
            local_e8 = v33;
            sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v32)) + v33)), ((struct s_1400016d0_33 *)(v10)));
            v34 = local_e0 + local_e8;
            *(uint32_u *)(v34 + 40) = v23->f0x334_32;
            *(uint32_u *)(v34 + 44) = v23->f0x354_32;
            *(float_u *)(v34 + 48) = a1->f0x178_f32 + *(float_u *)local_c8;
        }
    continue_b13:
        v35 = *(int32_u *)v2;
        v3 = v3 + 1;
    } while (v3 < v35);
    return v35;
}

uint64_t sub_140ce54b0(void *a1)
{
    return sub_144dc1d10(a1, 15);
}

int32_t sub_140ce54c0(struct s_140ce54c0_0 *a1, struct s_140ce54c0_1 *a2, struct s_140ce54c0_2 *a3, struct s_140ce54c0_3 *a4)
{
    int32_t v1, v2, v3, v4, v5, v32;
    uint128_t v6, v7, v8, v9, v10, v11, v24, v25, v26, v27, v34, v35, v37;
    void *v12, *v16, *v17, *v21, *v33, *v36, *v40;
    uint32_t v13, v22, v23, v41;
    uint64_t v14, v15, v19, v20, v28, v29;
    uint8_t v18, v38;
    float v30, v39;
    bool v31;
    uint8_t local_258[96];
    uint8_t local_1f8[16];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[112];

    v1 = a4->f0x24_32;
    v2 = a4->f0x28_32;
    v3 = a1->f0x15f0_32 - 1;
    v4 = ~(v1 >> 31) & v1;
    v5 = v2 < v3 ? v2 : v3;
    if (v4 >= v5) {
        return 0;
    }
    v6 = *(uint128_t *)a2;
    v7 = a2->f0x0_32;
    v8 = a2->f0x4_32;
    v9 = *(uint128_t *)a3;
    v10 = a3->f0x0_32;
    v11 = a3->f0x4_32;
    v12 = ((char *)((void *)a1)) + 16;
    v13 = v5 - 1;
    *(ptr_u *)&local_1e8[16] = a1;
    *(ptr_u *)&local_1e8[24] = ((char *)((void *)a1)) + 5968;
    v14 = (uint32_t)v4;
    v15 = 0;
    do {
        v16 = ((char *)(v12)) + (uint64_t)(uint32_t)v14 * 160;
        v17 = ((char *)(v16)) + 156;
        v18 = *(uint8_t *)v17;
        if (v18 <= -1) {
            v19 = (uint32_t)(v14 + 1);
            v20 = (uint64_t)local_258 + ((uint64_t)(uint32_t)v15 << 2);
            *(uint32_u *)(v20 + 384) = *(uint32_u *)(((char *)(v16)) + 32);
            *(uint32_u *)(v20 + 368) = *(uint32_u *)(((char *)(v16)) + 36);
            v21 = ((char *)(v12)) + v19 * 160;
            *(uint32_u *)(v20 + 352) = *(uint32_u *)(((char *)(v21)) + 32);
            v22 = *(uint32_u *)(((char *)(v21)) + 36);
            *(uint32_u *)(local_258 + ((int64_t)(int32_t)v15 << 2) + 320) = v14;
            v23 = (uint32_t)v15 + 1;
            *(uint32_u *)(v20 + 336) = v22;
            if ((uint32_t)v15 != 3 && (uint32_t)v14 != v13) {
                v15 = v23;
                goto continue_b6;
            }
            v24 = *(uint128_t *)&local_138[48];
            v25 = *(uint128_t *)&local_138[64];
            v26 = *(uint128_t *)&local_138[96];
            local_148 = *(uint128_t *)&local_138[80];
            *(uint128_t *)local_138 = v26;
            local_158 = v25;
            local_168 = v24;
            local_178 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            local_188 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            local_198 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            local_1a8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            sub_14517e410(local_1f8, local_1e8, local_138, &local_148, ((uint64_t)(&local_158)), ((uint64_t)(&local_168)), ((uint64_t)(&local_178)), ((uint64_t)(&local_188)), ((uint64_t)(&local_198)), ((uint64_t)(&local_1a8)), 0);
            v27 = *(uint128_t *)local_1f8;
            if (v27 != 0) {
                *(uint128_t *)&local_138[16] = v_select32x4(v27, *(uint128_u *)local_1e8, 0);
                if ((int32_t)v15 >= 0) {
                    v28 = 0;
                    do {
                        v29 = (uint64_t)local_258 + (v28 << 2);
                        v30 = *(float_u *)(v29 + 304);
                        v31 = f32_unordered(v30, 0.0f);
                        if (f32_lessgreater(v30, 0.0f) || v31) {
                            v32 = *(uint32_u *)(v29 + 320);
                            v33 = ((char *)(v12)) + (int64_t)v32 * 160;
                            v34 = *(uint128_t *)(((char *)(v33)) + 32);
                            *(uint128_t *)(((char *)((void *)a4)) + 80) = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v33)) + 192), v34), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v34);
                            a4->f0x34_32 = v32;
                            v35 = (uint128_t)as_u32(v30);
                            a4->f0x40_32 = v35;
                            return (v15 & 0xffffffffffffff00) | 1;
                        }
                        v28 = v28 + 1;
                    } while (v23 != v28);
                }
            }
            v15 = 0;
            goto continue_b6;
        }
        v36 = (void *)((int64_t)v18 * 80 + *(uint64_u *)&local_1e8[24]);
        local_1c8 = v9;
        local_1b8 = v6;
        if (__builtin_expect(!!((uint8_t)sub_14517e0f0(((struct s_1402b1050_0 *)(v36)), ((struct s_140005030_32 *)(&local_1b8)), ((struct s_140005030_32 *)(&local_1c8)), local_1e8, ((uint64_t)(local_1f8))) == 0), 0)) {
            v19 = (uint32_t)v14 + 1 + ((*(uint8_t *)(((char *)(v16)) + 158) & 0x20) == 0);
            goto continue_b6;
        }
        v37 = *(uint32_u *)local_1e8;
        *(uint128_t *)(((char *)((void *)a4)) + 80) = v_fmuladd32x4(v_fsub32x4(v9, v6), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v6);
        a4->f0x30_8 = 1;
        v38 = *(uint8_t *)v17;
        a4->f0x38_32 = v38;
        v39 = *(float_u *)local_1f8;
        a4->f0x3c_f32 = v39;
        v40 = *(ptr_u *)&local_1e8[16];
        v41 = (uint32_t)v14 + !(*(float_u *)(((char *)(v40)) + ((int64_t)v38 << 2) + 7248) > v39) - (((*(uint8_t *)(((char *)(v16)) + 158) & 0x20) >> 5) | (v38 < 0));
        a4->f0x34_32 = v41;
        v35 = sub_1451bca70(v40, v41, v39);
        a4->f0x40_32 = v35;
        return (v15 & 0xffffffffffffff00) | 1;
    continue_b6:
        v14 = (uint32_t)v19;
    } while ((int32_t)v19 < v5);
    return 0;
}

void sub_140ce58e0(uint32_t a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_14ab7f678;
    *(uint128_t *)a3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v1)) + ((uint64_t)(a1 & 0xffff) << 3) + 32) + (a1 >> 16 << 6) + 32), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v1)) + ((uint64_t)(a2 & 0xffff) << 3) + 32) + (a2 >> 16 << 6) + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void *sub_140ce5940(uint8_t a1, uint32_t a2)
{
    struct s_140ce5940_32 *v1;
    void *v2;
    struct s_140ce5940_33 *v3;
    struct s_140ce5940_34 *v4;

    v1 = (struct s_140ce5940_32 *)sub_144eb35a0(a1, a2);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0xec_16 != 0xffff) {
        if (3.4028235e38f > v1->f0x17c_f32) {
            v2 = ((char *)((void *)v1)) + 208;
            v3 = (struct s_140ce5940_33 *)sub_144f4a770(((struct s_1402f5410_3 *)(v2)));
            if (v3 != NULL && v3->f0x6c_32 != 0) {
                return v2;
            }
        }
    }
    if (__builtin_expect(!!(v1->f0x1bc_16 == 0xffff), 1)) {
        return NULL;
    }
    if (!(3.4028235e38f > v1->f0x24c_f32)) {
        return NULL;
    }
    v2 = ((char *)((void *)v1)) + 416;
    v4 = (struct s_140ce5940_34 *)sub_144f4a770(((struct s_1402f5410_3 *)(v2)));
    if (v4 != NULL && v4->f0x6c_32 != 0) {
        return v2;
    }
    return NULL;
}

uint64_t sub_140ce59e0(struct class_1466cd1d0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v9, v11;
    void *v2, *v7, *v12;
    struct s_140ce59e0_33 *v3;
    struct s_140ce59e0_32 *v4;
    uint16_t v6;
    uint64_t v8;
    struct s_140ce59e0_34 *v10;

    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    a1->f0xd0_64 = 0xffffffffffffffff;
    v1 = a2 & 0xffff;
    v2 = *(ptr_u *)&g_14ab7f678;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else if (v1 > 4799) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v1 << 3) + 32)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = a2 >> 16;
            if (v5 >= v4->f0x8_16) {
                v3 = NULL;
            } else {
                v3 = (struct s_140ce59e0_33 *)((v5 << 6) + v4->f0x0_64);
            }
        }
    }
    v6 = v3->f0x10_16;
    if (v6 == 0) {
        return sub_140ce5db0(a1, a2);
    }
    v7 = (void *)v3->f0x8_64;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
        if ((uint16_t)v9 > 4799) goto continue_140ce5a9a;
        v10 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v9 << 3) + 32)));
        if (v10 == NULL) goto continue_140ce5a9a;
        v11 = v9 >> 16;
        if (v11 >= v10->f0x18_16) goto continue_140ce5a9a;
        v12 = (void *)v10->f0x10_64;
        if (v12 != NULL && (*(uint8_t *)(((char *)(v12)) + (uint64_t)v11 * 24 + 12) & 8) != 0) {
            return sub_140ce7570(a1, a2);
        }
    continue_140ce5a9a:
        v8 = v8 + 1;
    } while (v6 != v8);
    return sub_140ce5db0(a1, a2);
}

int8_t sub_140ce5ac0(struct s_144eb6c10_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t xmm6;
    bool v1;
    uint32_t v2, v3, v4, v5, v10, v13, v18, v35;
    int32_t v6, v7, v8, v9, v11;
    uint64_t v12, v19, v36;
    uint128_t v14, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v37, v38, v39, v40, v41, v42,
        v43, v45, v46, v47, v48;
    void *v15, *v50;
    int64_t v16, v33;
    float v17, v27, v32, v34, v44, v49;
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint32_u *)a4 = 0xffffffff;
    }
    v2 = (uint32_t)sub_144eb6c10(a1);
    if (v2 == 0) {
        return 0;
    }
    v3 = a8;
    v4 = a7;
    v5 = a6;
    local_a8 = *(uint128_t *)a2;
    v6 = (uint32_t)sub_1454b7740(a1, &local_a8, v5, v4, v3);
    if (v6 < 0) {
        return 0;
    }
    v7 = v6 + (uint32_t)(v6 == 0);
    v8 = v2 - 1;
    v9 = v6 + 1;
    v10 = v7 - 1;
    v11 = v9 >= v8 ? v8 : v9;
    v12 = sub_144eb7050(a1, v10);
    if (v12 == 0) {
        return 0;
    }
    local_b0 = (uint64_t)a3;
    if (v7 > v11) {
        v13 = 0xffffffff;
    } else {
        v14 = *(uint128_u *)v12;
        v15 = (void *)a5;
        if (__builtin_expect(!!(v15 == NULL), 0)) {
            v16 = v10;
            v17 = 3.4028235e38f;
            v13 = 0xffffffff;
            for (;;) {
                v18 = v16 + 1;
                v19 = sub_144eb7050(a1, v18);
                if (v19 == 0) break;
                v20 = *(uint128_t *)a2;
                v21 = *(uint128_u *)v19;
                v22 = v_fsub32x4(v21, v14);
                v23 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v20, v14), v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v25) > 0.0f)) {
                    v26 = v14;
                    v27 = 0.0f;
                } else {
                    v28 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v27 = as_f32((uint32_t)v_fdiv32x4(v25, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))));
                    if (v27 >= 1.0f) {
                        v26 = v21;
                        v27 = 1.0f;
                    } else {
                        v26 = v_fmuladd32x4(v22, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v14);
                    }
                }
                v30 = v_fsub32x4(v20, v26);
                v31 = v_fmul32x4(v30, v30);
                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v13 = v17 > v32 ? (uint32_t)v16 : v13;
                if (__builtin_expect(!!(v17 > v32), 0)) {
                    xmm6 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v22, v14);
                }
                v17 = f32_min_x86(v32, v17);
                if ((uint32_t)v11 == v18) break;
                v16 = v18;
                v14 = v21;
            }
        } else {
            v33 = v10;
            v34 = 3.4028235e38f;
            v13 = 0xffffffff;
            do {
                v35 = v33 + 1;
                v36 = sub_144eb7050(a1, v35);
                if (v36 == 0) break;
                v37 = *(uint128_t *)a2;
                v38 = *(uint128_u *)v36;
                v39 = v_fsub32x4(v38, v14);
                v40 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(v37, v14), v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v42) > 0.0f)) {
                    v43 = v14;
                    v44 = 0.0f;
                } else {
                    v45 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v44 = as_f32((uint32_t)v_fdiv32x4(v42, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))));
                    if (v44 >= 1.0f) {
                        v43 = v38;
                        v44 = 1.0f;
                    } else {
                        v43 = v_fmuladd32x4(v39, v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v14);
                    }
                }
                v47 = v_fsub32x4(v37, v43);
                v48 = v_fmul32x4(v47, v47);
                v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                if (v34 > v49) {
                    *(float_u *)v15 = v44;
                    v34 = v49;
                    xmm6 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v39, v14);
                    v13 = v33;
                }
                v33 = v35;
                v14 = v38;
            } while ((uint32_t)v11 != v35);
        }
    }
    v50 = (void *)local_b0;
    *(uint128_t *)v50 = xmm6;
    if (!v1) {
        *(uint32_u *)a4 = v13;
    }
    return v13 != -1;
}

uint64_t sub_140ce5db0(struct s_140ce5db0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v23, *v31, *v32, *v46, *v51, *v52, *v58, *v70, *v77, *v78;
    uint32_t v2, v5, v10, v12, v15, v21, v27, v30, v33, v37, v38, v42, v48, v50, v53, v57, v72, v75, v79,
        v83, v86, v87, v99, v100;
    struct s_140ce5db0_33 *v3, *v18, *v19, *v28;
    struct s_140ce5db0_32 *v4;
    uint16_t v6, v9, v22, v43, v69;
    struct s_140ce5db0_34 *v7, *v14;
    uint64_t v8, v16, v17, v24, v25, v34, v35, v39, v47, v54, v55, v71, v80, v81;
    struct s_140ce5db0_35 *v11;
    struct s_140ce5db0_36 *v20;
    uint8_t v26, v62;
    struct s_140ce5db0_37 *v29;
    struct s_140ce5db0_38 *v36;
    struct s_140ce5db0_40 *v40, *v44, *v73;
    struct s_140ce5db0_39 *v41;
    struct s_140ce5db0_43 *v45, *v64;
    struct s_140ce5db0_41 *v49;
    struct s_140ce5db0_42 *v56;
    struct s_140ce5db0_44 *v59;
    struct s_140ce5db0_45 *v60;
    struct s_1451b06a0_0 *v61;
    float v63, v68, v97, v113, v114;
    uint128_t v65, v66, v67, v84, v85, v88, v89, v90, v91, v92, v93, v94, v95, v96, v98, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112;
    struct s_140ce5db0_46 *v74;
    bool v76;
    struct s_140ce5db0_47 *v82;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_14ab7f678;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 32)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = a2 >> 16;
            if (v5 >= v4->f0x8_16) {
                v3 = NULL;
            } else {
                v3 = (struct s_140ce5db0_33 *)((v5 << 6) + v4->f0x0_64);
            }
        }
    }
    if ((v3->f0x38_8 & 2) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)v3)) + 32);
        a1->f0xd0_32 = v3->f0x0_32;
    }
    v6 = v3->f0x10_16;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v8 = 0;
        v7 = NULL;
        v9 = v6;
        do {
            v10 = *(uint32_u *)(v3->f0x8_64 + (v8 << 2));
            if ((uint16_t)v10 <= 4799) {
                v11 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v10 << 3) + 32)));
                if (v11 != NULL) {
                    v12 = v10 >> 16;
                    if (v12 < v11->f0x18_16) {
                        v13 = (void *)v11->f0x10_64;
                        if (v13 != NULL) {
                            v14 = ((struct s_1407a03d0_1 *)(((char *)(v13)) + (uint64_t)v12 * 24));
                            if ((*(uint8_t *)(((char *)((void *)v14)) + 12) & 0xc) != 0) {
                                v15 = v14->f0x0_32;
                                if (__builtin_expect(!!(v15 != v3->f0x0_32), 0)) {
                                    v16 = v15;
                                } else {
                                    v16 = v14->f0x4_32;
                                }
                                v17 = v16 & 0xffff;
                                if (v17 == 0xffff) {
                                    v18 = NULL;
                                    v19 = v3;
                                } else if ((uint32_t)v17 > 4799) {
                                    v18 = NULL;
                                    v19 = v3;
                                } else {
                                    v20 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v1)) + (v17 << 3) + 32)));
                                    if (v20 == NULL) {
                                        v18 = NULL;
                                        v19 = v3;
                                    } else {
                                        v21 = (uint32_t)v16 >> 16;
                                        if (__builtin_expect(!!(v21 >= v20->f0x8_16), 1)) {
                                            v18 = NULL;
                                            v19 = v3;
                                        } else {
                                            v18 = (struct s_140ce5db0_33 *)((v21 << 6) + v20->f0x0_64);
                                            v19 = v3;
                                        }
                                    }
                                }
                                for (;;) {
                                    if (v18 == NULL) {
                                        v7 = v14;
                                        goto continue_b43;
                                    }
                                    if ((v18->f0x38_8 & 2) == 0) {
                                        a1->f0x12e_8 = 0;
                                        v22 = v18->f0x10_16;
                                        if (v22 != 0) {
                                            v23 = (void *)v18->f0x8_64;
                                            v24 = -(uint64_t)v22;
                                            local_a8 = v24;
                                            local_a0 = (uint64_t)v23;
                                            v25 = 1;
                                            v26 = 1;
                                            for (;;) {
                                                v27 = *(uint32_u *)(((char *)(v23)) + (v25 << 2) - 4);
                                                if ((uint16_t)v27 > 4799) {
                                                    v28 = NULL;
                                                } else {
                                                    v29 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v27 << 3) + 32)));
                                                    if (v29 == NULL) {
                                                        v28 = NULL;
                                                    } else {
                                                        v30 = v27 >> 16;
                                                        if (v30 >= v29->f0x18_16) {
                                                            v28 = NULL;
                                                        } else {
                                                            v31 = (void *)v29->f0x10_64;
                                                            if (v31 == NULL) {
                                                                v28 = NULL;
                                                            } else {
                                                                v32 = ((char *)(v31)) + (uint64_t)v30 * 24;
                                                                v33 = *(uint32_u *)v32;
                                                                if (v33 != v18->f0x0_32) {
                                                                    v34 = v33;
                                                                } else {
                                                                    v34 = *(uint32_u *)(((char *)(v32)) + 4);
                                                                }
                                                                v35 = v34 & 0xffff;
                                                                if (v35 == 0xffff) {
                                                                    v28 = NULL;
                                                                } else if ((uint32_t)v35 > 4799) {
                                                                    v28 = NULL;
                                                                } else {
                                                                    v36 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v1)) + (v35 << 3) + 32)));
                                                                    if (v36 == NULL) {
                                                                        v28 = NULL;
                                                                    } else {
                                                                        v37 = (uint32_t)v34 >> 16;
                                                                        if (v37 >= v36->f0x8_16) {
                                                                            v28 = NULL;
                                                                        } else {
                                                                            v28 = (struct s_140ce5db0_33 *)((v37 << 6) + v36->f0x0_64);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (v28 != v19) {
                                                    v19 = v18;
                                                    v18 = v28;
                                                    goto continue_b102;
                                                }
                                                v26 = v25 < v22;
                                                if (local_a8 + v25 == 0) {
                                                    v28 = v18;
                                                    goto continue_b102;
                                                }
                                                v23 = (void *)local_a0;
                                                v25 = v25 + 1;
                                            }
                                        }
                                    }
                                    break;
                                continue_b102:
                                    if (__builtin_expect(!!((v26 & 1) == 0), 1)) {
                                        if (v28 != NULL) {
                                            v18 = v28;
                                            break;
                                        }
                                        v7 = v14;
                                        goto continue_b43;
                                    }
                                }
                                if (a1->f0xd0_16 != 0xffff) {
                                    a1->f0xd4_32 = v18->f0x0_32;
                                    *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)(((char *)((void *)v18)) + 32);
                                    v7 = v14;
                                    goto L_b46;
                                }
                                a1->f0xd0_32 = v18->f0x0_32;
                                *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)(((char *)((void *)v18)) + 32);
                                v9 = v3->f0x10_16;
                                v7 = v14;
                            }
                        }
                    }
                }
            }
        continue_b43:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
L_b46:
    if (__builtin_expect(!!(a1->f0xd4_16 == 0xffff), 1)) {
        return (uint64_t)v7;
    }
    if (__builtin_expect(!!(a1->f0xd0_16 == 0xffff), 1)) {
        return (uint64_t)v7;
    }
    if (__builtin_expect(!!(a1->f0x12e_8 != 1), 0)) {
        v38 = a1->f0xd0_32;
        v39 = (uint64_t)v38 & 0xffff;
        if (v39 == 0xffff) {
            v40 = NULL;
        } else if ((uint32_t)v39 > 4799) {
            v40 = NULL;
        } else {
            v41 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v1)) + (v39 << 3) + 32)));
            if (__builtin_expect(!!(v41 == NULL), 1)) {
                v40 = NULL;
            } else {
                v42 = v38 >> 16;
                if (v42 >= v41->f0x8_16) {
                    v40 = NULL;
                } else {
                    v40 = (struct s_140ce5db0_40 *)((v42 << 6) + v41->f0x0_64);
                }
            }
        }
        v43 = v40->f0x10_16;
        if (__builtin_expect(!!(v43 == 0), 0)) {
            v44 = NULL;
            v45 = NULL;
        } else {
            v46 = (void *)v40->f0x8_64;
            v47 = 0;
            do {
                v48 = *(uint32_u *)(((char *)(v46)) + (v47 << 2));
                if ((uint16_t)v48 <= 4799) {
                    v49 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v48 << 3) + 32)));
                    if (v49 != NULL) {
                        v50 = v48 >> 16;
                        if (v50 < v49->f0x18_16) {
                            v51 = (void *)v49->f0x10_64;
                            if (v51 == NULL) {
                                v44 = NULL;
                            } else {
                                v52 = ((char *)(v51)) + (uint64_t)v50 * 24;
                                v53 = *(uint32_u *)v52;
                                if (v53 != v40->f0x0_32) {
                                    v54 = v53;
                                } else {
                                    v54 = *(uint32_u *)(((char *)(v52)) + 4);
                                }
                                v55 = v54 & 0xffff;
                                if (v55 == 0xffff) {
                                    v44 = NULL;
                                } else if ((uint32_t)v55 > 4799) {
                                    v44 = NULL;
                                } else {
                                    v56 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v1)) + (v55 << 3) + 32)));
                                    if (v56 == NULL) {
                                        v44 = NULL;
                                    } else {
                                        v57 = (uint32_t)v54 >> 16;
                                        if (v57 >= v56->f0x8_16) {
                                            v44 = NULL;
                                        } else {
                                            v44 = (struct s_140ce5db0_40 *)((v57 << 6) + v56->f0x0_64);
                                        }
                                    }
                                }
                            }
                            v58 = (void *)v49->f0x10_64;
                            if (v58 == NULL) goto continue_b73;
                            v45 = ((struct s_1407a03d0_1 *)(((char *)(v58)) + (uint64_t)v50 * 24));
                            if ((*(uint8_t *)(((char *)((void *)v45)) + 12) & 0xc) == 0) goto continue_b73;
                            goto L_b76;
                        }
                    }
                }
                v44 = NULL;
            continue_b73:
                v47 = v47 + 1;
            } while (v43 != v47);
            v45 = NULL;
        }
    L_b76:
        v59 = (struct s_140ce5db0_44 *)a1->f0x8_64;
        local_a0 = (uint64_t)a1;
        v60 = (struct s_140ce5db0_45 *)sub_144e24670(v59->f0x9c_32);
        v61 = (struct s_1451b06a0_0 *)v60->f0x700_64;
        local_a8 = (uint64_t)v61;
        v62 = 1;
        v63 = 3.4028235e38f;
        v64 = NULL;
        for (;;) {
        continue_b77:
            v65 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)v40)) + 32), *(uint128_u *)(((char *)((void *)v44)) + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            local_98 = v65;
            v7 = (struct s_140ce5db0_34 *)sub_1451b06a0(v61, &local_98, &local_88, 0, 0, v62, 0xffffffff, 0xffffffff, v62);
            if ((uint8_t)(uint64_t)v7 != 0) {
                v66 = v_fsub32x4(local_88, v65);
                v67 = v_fmul32x4(v66, v66);
                v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                v64 = v63 > v68 ? v45 : v64;
                v63 = f32_min_x86(v68, v63);
            }
            a1 = (struct s_140ce5db0_0 *)local_a0;
            if ((v44->f0x38_8 & 2) != 0) break;
            v69 = v44->f0x10_16;
            if (v69 == 0) {
                v62 = 1;
                v61 = (struct s_1451b06a0_0 *)local_a8;
            } else {
                v70 = (void *)v44->f0x8_64;
                v71 = 0;
                do {
                    v72 = *(uint32_u *)(((char *)(v70)) + (v71 << 2));
                    if ((uint16_t)v72 > 4799) {
                        v73 = NULL;
                    } else {
                        v74 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v72 << 3) + 32)));
                        if (v74 == NULL) {
                            if (v40 == NULL) goto continue_140ce6479;
                            v73 = NULL;
                        } else {
                            v75 = v72 >> 16;
                            v76 = v75 >= v74->f0x18_16;
                            if (v76) {
                                v73 = NULL;
                            } else {
                                v77 = (void *)v74->f0x10_64;
                                if (v77 == NULL) {
                                    v73 = NULL;
                                } else {
                                    v78 = ((char *)(v77)) + (uint64_t)v75 * 24;
                                    v79 = *(uint32_u *)v78;
                                    if (v79 != v44->f0x0_32) {
                                        v80 = v79;
                                    } else {
                                        v80 = *(uint32_u *)(((char *)(v78)) + 4);
                                    }
                                    v81 = v80 & 0xffff;
                                    if (v81 == 0xffff) {
                                        v73 = NULL;
                                    } else if ((uint32_t)v81 > 4799) {
                                        v73 = NULL;
                                    } else {
                                        v82 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v1)) + (v81 << 3) + 32)));
                                        if (v82 == NULL) {
                                            v73 = NULL;
                                        } else {
                                            v83 = (uint32_t)v80 >> 16;
                                            if (v83 >= v82->f0x8_16) {
                                                v73 = NULL;
                                            } else {
                                                v73 = (struct s_140ce5db0_40 *)((v83 << 6) + v82->f0x0_64);
                                            }
                                        }
                                    }
                                }
                            }
                            if (v73 == v40) goto continue_140ce6479;
                            if (!v76) {
                                v40 = v44;
                                v45 = (struct s_140ce5db0_43 *)(v75 * 24 + v74->f0x10_64);
                                v44 = v73;
                                v62 = 1;
                                v61 = (struct s_1451b06a0_0 *)local_a8;
                                goto continue_b77;
                            }
                        }
                    }
                    v40 = v44;
                    v45 = NULL;
                    v44 = v73;
                    v62 = 1;
                    v61 = (struct s_1451b06a0_0 *)local_a8;
                    goto continue_b77;
                continue_140ce6479:
                    v71 = v71 + 1;
                } while (v69 != v71);
                v62 = 1;
                v61 = (struct s_1451b06a0_0 *)local_a8;
            }
        }
        if (v64 == NULL) {
            v84 = *(uint128_t *)(((char *)((void *)a1)) + 224);
            v85 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            goto L_b51;
        }
        v86 = v64->f0x0_32;
        v87 = v64->f0x4_32;
        v88 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v86 & 0xffff) << 3) + 32) + (v86 >> 16 << 6) + 32);
        v89 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v87 & 0xffff) << 3) + 32) + (v87 >> 16 << 6) + 32);
        v90 = v_fsub32x4(v89, v88);
        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = rsqrtps(v93);
        v95 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94);
        v96 = v_fmul32x4(v95, v90);
        v7 = (struct s_140ce5db0_34 *)(uint64_t)v64->f0x8_8;
        v97 = (float)(int32_t)(uint32_t)v64->f0x9_8 * 0.25f;
        v98 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v96, v96, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v90), v95, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v96, 0, 1, -1, 5);
    } else {
        v99 = v7->f0x0_32;
        v88 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v99 & 0xffff) << 3) + 32) + (v99 >> 16 << 6) + 32);
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v88;
        v100 = v7->f0x4_32;
        v89 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v100 & 0xffff) << 3) + 32) + (v100 >> 16 << 6) + 32);
        v101 = v_fsub32x4(v89, v88);
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v89;
        a1->f0xd0_32 = v7->f0x0_32;
        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        a1->f0xd4_32 = v7->f0x4_32;
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105);
        v107 = v_fmul32x4(v106, v101);
        v97 = (float)(int32_t)(uint32_t)v7->f0x9_8 * 0.25f;
        v98 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v107, v107, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v101), v106, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v107, 0, 1, -1, 5);
        v7 = (struct s_140ce5db0_34 *)(uint64_t)v7->f0x8_8;
    }
    v108 = v_shuffle32x4((uint128_t)as_u32(v97), (uint128_t)as_u32(v97), 0, 0, 0, 0);
    v109 = (uint128_t)as_u32((float)(int32_t)(uint64_t)v7 * -0.25f);
    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    v85 = v_fmuladd32x4(v98, v108, v88);
    v84 = v_fmuladd32x4(v98, v110, v88);
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v84;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fmuladd32x4(v98, v110, v89);
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v_fmuladd32x4(v98, v108, v89);
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v85;
L_b51:
    v111 = v_fsub32x4(v84, v85);
    v112 = v_fmul32x4(v111, v111);
    v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)));
    v114 = as_f32(rsqrtss(as_u32(v113)));
    a1->f0x120_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v113), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v114 * v114 * v113, -0.5f, 0.5f), v114, v114) * v113), 0, 32);
    a1->f0x12c_8 = 1;
    return (uint64_t)v7;
}

void sub_140ce6680(struct class_1466cd1d0 *a1)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v3, v9, v25, v37;
    void *v4, *v17, *v22, *v23, *v40;
    uint32_t v5, v7, v8, v11, v18, v19, v21, v24, v28, v32, v34, v35, v36, v38;
    struct s_140ce6680_43 *v6;
    struct s_140ce6680_35 *v10;
    struct s_140ce6680_36 *v12;
    struct s_140ce6680_33 *v13, *v27;
    struct s_140ce6680_37 *v14;
    uint16_t v15, v16;
    int64_t v20, v26;
    struct s_140ce6680_38 *v29;
    struct s_140ce6680_39 *v30;
    uint16_t v31;
    int32_t v33;
    struct s_140ce6680_34 *v39;
    struct s_145224ba0_1 *v41;
    uint8_t local_4d8[60];
    uint32_t local_49c;
    uint64_t local_498;
    uint32_t local_48c;
    uint8_t local_488[48];
    uint8_t local_458[16];
    uint8_t local_2d0[216];
    uint8_t local_1f8[148];
    uint8_t local_70[24];

    sub_140ce6c50(a1, ((struct s_140ce6c50_1 *)(local_488)));
    local_49c = 0x7f7fffff;
    local_498 = 0;
    if (a1->f0x38_16 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (void *)(a1->f0x30_64 + v2);
            if (__builtin_expect(!!((uint8_t)sub_140ce6f90(a1, ((struct s_140ce6f90_1 *)(v4)), ((struct s_140ce6f90_2 *)(local_488)), ((uint64_t)(&local_49c)), ((uint64_t)(&local_498))) != 0), 1)) {
                v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v4)) + 8)));
                break;
            }
            v3 = v3 + 1;
            if (v3 >= a1->f0x38_16) {
                v1 = NULL;
                break;
            }
            v2 = v2 + 56;
        }
    }
    v5 = a1->f0x140_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v9 = 0;
        } else {
            v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    } else {
        v9 = 0;
    }
    if (__builtin_expect(!!((uint64_t)v1 != v9), 0)) {
        a1->f0x138_8 = 0;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x140_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        a1->f0x170_8 = 1;
        v12 = (struct s_140ce6680_36 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
        if (v12 != NULL) {
            v12->f0x0_32 = 3;
            v12->f0xd3_8 = v12->f0xd3_8 | 4;
            *(uint32_u *)local_1f8 = 0;
            local_48c = 0;
            v13 = (struct s_140ce6680_33 *)a1->f0x8_64;
            v14 = (struct s_140ce6680_37 *)sub_144e24670(v13->f0x9c_32);
            sub_1402f7d20(((struct s_1400016d0_33 *)(v14->f0x700_64)), v13, local_458, insert128(__clobbered_xmm0, as_u32((float)(int32_t)a1->f0x74_32 + a1->f0x80_f32), 0, 32), 0, ((uint64_t)(local_1f8)), ((uint64_t)(&local_48c)));
            v15 = *(uint32_u *)local_1f8;
            v12->f0x4_16 = v15;
            v16 = local_48c + 1;
            v12->f0x6_16 = v16;
            if (v15 < v16) {
                v17 = ((char *)((void *)v12)) + 24;
                v18 = v12->f0xc_32;
                v19 = v12->f0x8_32;
                v20 = v15;
                do {
                    if (v18 == v19) {
                        v21 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                        if (v21 < 11) {
                            v22 = v17;
                        } else {
                            v22 = (void *)sub_144d9c140(4, (uint64_t)v21 << 4);
                            v19 = v12->f0xc_32;
                        }
                        v23 = (void *)v12->f0x10_64;
                        if (v19 != 0) {
                            memcpy(v22, v23, (uint64_t)v19 << 4);
                            v23 = (void *)v12->f0x10_64;
                        }
                        if (((v23 == NULL) | (v17 == v23)) == 0) {
                            sub_144d9c130(((uint64_t)(v23)));
                        }
                        v12->f0x10_64 = (uint64_t)v22;
                        v12->f0x8_32 = v21;
                        v18 = v12->f0xc_32;
                        v19 = v21;
                    } else {
                        v22 = (void *)v12->f0x10_64;
                    }
                    v24 = v18 + 1;
                    v12->f0xc_32 = v24;
                    v25 = ((uint64_t)v18 << 4) + (uint64_t)v22;
                    if (v22 != NULL) {
                        *(uint64_u *)v25 = 0xbf800000;
                        *(uint32_u *)(v25 + 8) = 0;
                        *(uint16_u *)(v25 + 12) = 0xffff;
                    }
                    v26 = v20 + 1;
                    *(uint32_u *)v25 = *(uint32_u *)(local_4d8 + (v20 << 2) + 128);
                    v18 = v24;
                    v20 = v26;
                } while (v20 < (int16_t)v12->f0x6_16);
            }
        }
        v27 = (struct s_140ce6680_33 *)a1->f0x8_64;
        v28 = v27->f0x9c_32;
        v29 = (struct s_140ce6680_38 *)sub_144eb3750(v28);
        v30 = (struct s_140ce6680_39 *)sub_140ce5940(v27->f0x30_8, v28);
        if (__builtin_expect(!!(v30 == NULL || v30->f0xc8_8 != 2), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(v29 == NULL), 0)) {
                return;
            }
            v31 = *(uint16_u *)(sub_144e59150(v29->f0x9c_32) + 348);
            if ((*(uint8_t *)(((char *)(sub_144ef6450(v31))) + 152) & 0x20) == 0) {
                v32 = 0x8b738660;
            } else {
                v33 = *(uint32_u *)&g_14abbef40;
                if (__builtin_expect(!!(a1->f0x138_8 == 1), 0)) {
                    v34 = a1->f0x134_32;
                    v35 = a1->f0x130_32;
                    if ((int32_t)(v33 - v35) < (int32_t)(v34 + 2000)) {
                        if (a1->f0x139_8 != 1) {
                            v36 = v35;
                        } else {
                            a1->f0x130_32 = v33;
                            a1->f0x139_8 = 0;
                            v36 = v33;
                        }
                        if ((int32_t)(v36 + v34) > v33) {
                            v32 = 0x8b738660;
                            goto L_b30;
                        }
                        v37 = sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
                        if (v37 == 0) {
                            v38 = v33;
                        } else {
                            sub_14051f9f0(((struct s_14051f9f0_0 *)(local_458)));
                            *(ptr_u *)local_458 = v1;
                            *(uint32_u *)&local_458[12] = 2;
                            *(uint8_t *)&local_458[9] = *(uint8_t *)&local_458[9] | 0x50;
                            sub_14051fcb0(((struct s_14051fcb0_0 *)(v37 + 7856)), ((struct s_14051fcb0_1 *)(local_458)), 0);
                            v38 = *(uint32_u *)&g_14abbef40;
                        }
                        a1->f0x130_32 = v38;
                        a1->f0x134_32 = 2000;
                        v32 = 0x7c8ff4d8;
                        a1->f0x138_8 = 1;
                        goto L_b30;
                    }
                }
                a1->f0x130_32 = v33;
                a1->f0x134_32 = 5000;
                v32 = 0xf7060f64;
                a1->f0x138_8 = 1;
            }
        } else {
            if (v29 == NULL) {
                return;
            }
            v32 = 0x8b738660;
        }
    L_b30:
        sub_1452a2590(((struct s_1452a2590_0 *)(local_1f8)));
        *(uint32_u *)&local_1f8[144] = v32;
        sub_145224ba0(((struct s_1401013c0_1 *)(local_1f8)), v1, 0);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_458)), 0, 45, ((struct s_14048acc0_3 *)(local_1f8)), 0);
        sub_1452a2530(v29, ((char *)((void *)a1)) + 316, ((struct s_1401013c0_1 *)(local_458)), 1);
        sub_1452a2430(local_2d0);
        sub_1452a2430(local_70);
    } else {
        a1->f0x140_32 = 0x1ffff;
        a1->f0x170_8 = 0;
        v39 = (struct s_140ce6680_34 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v39 != NULL) {
            v40 = ((char *)((void *)a1)) + 316;
            sub_14541a710(v39->f0x9c_32, v40, 0);
            v41 = (struct s_145224ba0_1 *)local_498;
            if (__builtin_expect(!!(v41 != NULL), 0)) {
                sub_1452a2590(((struct s_1452a2590_0 *)(local_1f8)));
                *(uint32_u *)&local_1f8[144] = 0x7bc7e9d5;
                sub_145224ba0(((struct s_1401013c0_1 *)(local_1f8)), v41, 0);
                sub_140908a10(((struct s_140908a10_0 *)(local_458)), 0, 46, 1500, ((uint64_t)(local_1f8)), 0, 1);
                sub_1452a2530(v39, v40, ((struct s_1401013c0_1 *)(local_458)), 1);
                sub_1452a2430(local_2d0);
                sub_1452a2430(local_70);
            }
        }
        a1->f0x138_8 = 0;
    }
    return;
}

void sub_140ce6c50(struct s_140ce6c50_0 *a1, struct s_140ce6c50_1 *a2)
{
    uint8_t v1, v10;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v14, v15, v16, v17;
    struct s_140ce6de0_0 *v9;
    void *v11, *v12;
    uint64_t v13;
    float v18, v19;
    uint128_t local_48;

    v1 = a1->f0x12d_8;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v1 << 4) + 336), *(uint128_u *)(((char *)((void *)a1)) + ((uint32_t)(v1 ^ 1) << 4) + 336));
    *(uint128_t *)a2 = v2;
    v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), v2 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v2, 0, 1, -1, 5);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v7, v7);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v8, v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = (struct s_140ce6de0_0 *)sub_140ce6e70(a1->f0x124_32);
    v10 = 1;
    if (v9 != NULL) {
        v11 = (void *)sub_140ce6de0(v9, a1->f0x124_32, a1->f0x128_32);
        if (v11 != NULL) {
            v10 = (uint8_t)sub_140ce6e30(((struct s_140ce6e30_0 *)(v9)), v11);
        }
    }
    a2->f0x20_8 = v10;
    v12 = (void *)a1->f0x8_64;
    v13 = ((uint32_t)a1->f0x12d_8 ^ 1) << 4;
    VCALL(v12, 138)(v12, &local_48, 0, v8);
    v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + v13 + 336), local_48);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    a2->f0x21_8 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    a2->f0x24_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
    return;
}

void *sub_140ce6de0(struct s_140ce6de0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x8dc_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 2272;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    do {
        v4 = *(uint32_u *)v2;
        if ((v4 == a2 && *(uint32_u *)(((char *)(v2)) + 4) == a3) || (v4 == a3 && *(uint32_u *)(((char *)(v2)) + 4) == a2)) {
            return v2;
        }
        v2 = ((char *)(v2)) + 20;
        v3 = v3 - 20;
    } while (v3 != 0);
    return NULL;
}

int8_t sub_140ce6e30(struct s_140ce6e30_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1->f0xc48_8 != 0 || a1->f0xc49_8 != 0) {
        return 0;
    }
    v1 = a1->f0xbec_32;
    if (v1 != -1) {
        if (*(uint32_u *)(((char *)(a2)) + 8) == 0) {
            return 1;
        }
        return (*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v1 >> 5) << 2) + 8) >> (v1 & 0x1f)) & 1;
    }
    return 0;
}

void *sub_140ce6e70(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v21;
    void *v6, *v10, *v13, *v19;
    uint128_t v7, v11;
    bool v17;
    uint64_t v18;
    struct s_140ce6e70_32 *v20;

    if ((uint16_t)a1 == 0xffff) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a1e78e0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a1e78e8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a1) goto continue_140ce6f66;
                v16 = (v9 << 4) | v15;
                v17 = v16 == -1;
                v18 = v17 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 272) + 16;
                if (v17) {
                    return NULL;
                }
                v19 = (void *)(v18 + 8);
                v20 = ((struct s_140ce6e70_32 *)(*(ptr_u *)v19));
                if ((*(uint8_t *)sub_144da2350(((char *)((void *)v20)) + 3172) & 1) == 0 || v20->f0xbe0_16 == 0xffff) {
                    return NULL;
                }
                return *(ptr_u *)v19;
            continue_140ce6f66:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}

int8_t sub_140ce6f90(struct class_1466cd1d0 *a1, struct s_140ce6f90_1 *a2, struct s_140ce6f90_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140ce6f90_32 *v1;
    int32_t v2, v5, v10, v11, v14, v32;
    struct s_140ce6f90_33 *v3;
    uint64_t v4, v7, v8, v12, v20, v44, v48, v51;
    void *v6, *v15, *v42, *v43, *v47;
    struct s_140ce6f90_34 *v9;
    struct s_140ce6f90_35 *v13;
    uint128_t v16, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38,
        v39, v40;
    float v17, v19, v41;
    struct s_144e40a00_0 *v33;
    struct s_140ce6f90_37 *v45;
    int64_t v46;
    int8_t v49;
    uint8_t v50, v52;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140ce6f90_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140ce6f90_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        if (v3->f0x1630_f32 > 4.0f) {
            return 0;
        }
    }
    if (a3->f0x20_8 == 0) {
        v4 = sub_144dd79f0(v2);
        if (v4 != 0 && *(uint8_t *)(v4 + 1088) == 0 && *(uint8_t *)(v4 + 1090) == 0 && *(uint8_t *)(v4 + 1091) != 1) {
            return 0;
        }
    }
    v5 = a2->f0x28_32;
    v6 = *(ptr_u *)&g_14ab7f678;
    local_f0 = a4;
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 == 0xffff) {
        v8 = 0;
    } else if ((uint32_t)v7 > 4799) {
        v8 = 0;
    } else {
        v9 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) + 32)));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = v5 >> 16;
            if (v10 >= v9->f0x8_16) {
                v8 = 0;
            } else {
                v8 = (v10 << 6) + v9->f0x0_64;
            }
        }
    }
    v11 = a2->f0x2c_32;
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 0;
    }
    v13 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v6)) + (v12 << 3) + 32)));
    if (v13 == NULL) {
        return 0;
    }
    v14 = v11 >> 16;
    if (v14 >= v13->f0x8_16) {
        return 0;
    }
    if (v8 == 0) {
        return 0;
    }
    local_f4 = v2;
    v15 = (void *)v13->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, &local_98);
    v17 = a1->f0x17c_f32 + a2->f0x30_f32;
    v16 = local_98;
    local_a8 = *(uint128_t *)a3;
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 336);
    local_d8 = v16;
    local_c8 = v18;
    v19 = as_f32((uint32_t)sub_140ce7420(&local_c8, &local_a8, &local_d8, 0));
    if (v17 >= v19) {
        v20 = 0;
        return 1;
    }
    v21 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 352), v16);
    v22 = v_fsub32x4(*(uint128_t *)(((char *)(v15)) + (v14 << 6) + 32), *(uint128_u *)(v8 + 32));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v27, v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v21, v27), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0));
    if ((v32 == 0) ^ ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
        return 0;
    }
    if (a3->f0x21_8 == 1) {
        if (a3->f0x24_f32 > a1->f0x120_f32 * 0.6f) {
            return 0;
        }
    }
    v33 = (struct s_144e40a00_0 *)sub_1450bb780(local_f4);
    if (__builtin_expect(!!(v33 == NULL), 0)) {
        *(uint128_t *)local_e8 = 0;
        v34 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v33, local_e8,   &v33);
        v34 = *(uint64_u *)local_e8;
    }
    v35 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v21), v34);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    if (as_f32((uint32_t)v40) > 1e-6f) {
        v41 = (v19 - v17) / as_f32((uint32_t)v40);
        if (a1->f0x180_f32 > v41) {
            return 1;
        }
        v42 = (void *)local_f0;
        if (!(*(float_u *)v42 > v41)) {
            return 0;
        }
        v43 = (void *)a5;
        *(float_u *)v42 = v41;
        *(ptr_u *)v43 = v1;
        return 0;
    }
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v40 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v40)))) {
        return 0;
    }
    v44 = sub_144dd79f0(v1->f0x9c_32);
    if (v44 == 0 || *(uint8_t *)(v44 + 1088) != 0 || *(uint8_t *)(v44 + 1094) != 1) {
        return 0;
    }
    v45 = (struct s_140ce6f90_37 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v46 = (int16_t)v45->f0x6e8_16;
    v47 = ((char *)((void *)v45)) + 1488;
    v48 = v46 << 3;
    if (*(uint16_u *)(((char *)((void *)v45)) + v48 + 1488) == 0xffff) {
        if ((uint8_t)v32 == 0) {
            v49 = 0;
            goto L_b45;
        }
    } else {
        v50 = *(uint8_t *)(((char *)(v47)) + v48 + 6);
        if ((uint8_t)v32 == 0) {
            v49 = v50;
            goto L_b45;
        }
        if (v50 != 0) {
            return 0;
        }
    }
    v20 = sub_14000bb40(v47, v46);
    if ((uint32_t)v20 != 0) {
        return 0;
    }
    return 1;
L_b45:
    v51 = sub_1454038b0(v47, v46);
    v52 = 1;
    if ((uint32_t)v51 != (uint32_t)((int32_t)v49 + 1)) {
        return 0;
    }
    return v52;
}

uint128_t sub_140ce7420(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    local_18 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    local_28 = v1;
    return sub_140ce7460(&local_18, &local_28, a4);
}

uint128_t sub_140ce7460(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v13, v15, v17, v18, v19;
    float v9, v12, v14, v16;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_fmul32x4(v3, v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
    v6 = v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v3));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v9 > 1e-12f)), 0)) {
        v10 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        if (!(v12 > 1e-12f)) {
            v13 = 0x3f800000;
        } else {
            v14 = as_f32(rsqrtss(as_u32(v12)));
            v15 = (uint128_t)as_u32(v14 * -0.5f * f32_fma(v14, v12 * v14, -3.0f));
            v13 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v2 ^ u128(0x8000000080000000, 0x8000000080000000));
        }
    } else {
        v16 = as_f32(rsqrtss(as_u32(v9)));
        v17 = (uint128_t)as_u32(v16 * -0.5f * f32_fma(v16, v9 * v16, -3.0f));
        v13 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v6);
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        *(uint128_t *)a3 = v13;
        v2 = *(uint128_t *)a1;
    }
    v18 = v_shuffle32x4(v_fmul32x4(v2, v13), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
}

uint64_t sub_140ce7570(struct class_1466cd1d0 *a1, uint32_t a2)
{
    void *v1, *v7, *v12, *v13, *v14;
    uint32_t v2, v5, v9, v11, v15, v17;
    struct s_140ce7570_33 *v3;
    struct s_140ce7570_32 *v4;
    uint16_t v6;
    uint64_t v8, v18;
    struct s_140ce7570_34 *v10;
    uint128_t v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    float v36, v37;

    v1 = *(ptr_u *)&g_14ab7f678;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if (v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 32)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = a2 >> 16;
            if (v5 >= v4->f0x8_16) {
                v3 = NULL;
            } else {
                v3 = (struct s_140ce7570_33 *)((v5 << 6) + v4->f0x0_64);
            }
        }
    }
    v6 = v3->f0x10_16;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return (uint64_t)v1;
    }
    v7 = (void *)v3->f0x8_64;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v7)) + (v8 << 2));
        if ((uint16_t)v9 > 4799) goto continue_140ce7620;
        v10 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)(uint16_t)v9 << 3) + 32)));
        if (v10 == NULL) goto continue_140ce7620;
        v11 = v9 >> 16;
        if (v11 >= v10->f0x18_16) goto continue_140ce7620;
        v12 = (void *)v10->f0x10_64;
        if (v12 == NULL) goto continue_140ce7620;
        v13 = ((char *)(v12)) + (uint64_t)v11 * 24;
        if ((*(uint8_t *)(((char *)(v13)) + 12) & 8) != 0) {
            a1->f0xd0_32 = *(uint32_u *)v13;
            v14 = ((char *)(v13)) + 4;
            a1->f0xd4_32 = *(uint32_u *)v14;
            v15 = *(uint32_u *)v13;
            v16 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v15 & 0xffff) << 3) + 32) + (v15 >> 16 << 6) + 32);
            *(uint128_t *)(((char *)((void *)a1)) + 176) = v16;
            v17 = *(uint32_u *)v14;
            v18 = *(uint64_u *)*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v17 & 0xffff) << 3) + 32);
            v19 = *(uint128_t *)(v18 + (v17 >> 16 << 6) + 32);
            v20 = v_fsub32x4(v19, v16);
            *(uint128_t *)(((char *)((void *)a1)) + 192) = v19;
            a1->f0x12e_8 = 1;
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
            v26 = v_fmul32x4(v25, v20);
            v27 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v20), v25, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v26, 0, 1, -1, 5);
            v28 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v13)) + 8) * -0.25f);
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_fmuladd32x4(v27, v29, v16);
            v31 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v13)) + 9) * 0.25f);
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = v_fmuladd32x4(v27, v32, v16);
            *(uint128_t *)(((char *)((void *)a1)) + 224) = v30;
            *(uint128_t *)(((char *)((void *)a1)) + 240) = v_fmuladd32x4(v27, v29, v19);
            v34 = v_fsub32x4(v30, v33);
            *(uint128_t *)(((char *)((void *)a1)) + 256) = v_fmuladd32x4(v27, v32, v19);
            *(uint128_t *)(((char *)((void *)a1)) + 272) = v33;
            v35 = v_fmul32x4(v34, v34);
            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v37 = as_f32(rsqrtss(as_u32(v36)));
            a1->f0x120_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32);
            a1->f0x12c_8 = 1;
            return (v18 & 0xffffffffffffff00) | 1;
        }
    continue_140ce7620:
        v8 = v8 + 1;
    } while (v6 != v8);
    return (uint64_t)v1;
}

void sub_140ce77c0(struct s_140ce77c0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140ce77c0_32 *v1, *v3, *v6;
    uint64_t v2, v4, v5, v7, v11, v12, v14, v16, v17;
    void *v8, *v13, *v18, *v19;
    struct s_1450caf90_0 *v9;
    uint16_t v10, v15;
    struct s_1452e2b10_0 *v20;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_140ce77c0_32 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 56;
    v3 = (struct s_140ce77c0_32 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 * 0xffffffffffffffc8;
        local_60 = v5;
        v6 = v3;
        v7 = 40;
        for (;;) {
            if (v6 != NULL) {
                v8 = ((char *)((void *)v1)) + v7;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v8)) - 32)));
                v6->f0x8_64 = (uint64_t)v9;
                if (v9 != NULL) {
                    v6->f0x0_16 = (uint16_t)sub_1450caf90(v9, ((char *)((void *)v6)) + 8);
                }
                v10 = *(uint16_u *)(((char *)(v8)) - 8);
                *(uint128_u *)(((char *)((void *)v6)) + 16) = 0;
                v6->f0x20_16 = v10;
                v6->f0x28_64 = *(uint64_u *)v8;
                v6->f0x30_32 = *(uint32_u *)(((char *)(v8)) + 8);
            }
            v6 = ((struct s_140ce77c0_32 *)(((char *)((void *)v6)) + 56));
            v11 = v7 + 56;
            local_68 = v11;
            if (v5 + v7 == -16) break;
            v7 = v11;
        }
    }
    if (a3 != a2) {
        v12 = v4 * 56;
        v13 = ((char *)((void *)v3)) + v12;
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                *(uint128_u *)(((char *)(v13)) + 18) = 0;
                *(uint128_u *)(((char *)(v13)) + 8) = 0;
                *(uint64_u *)(((char *)(v13)) + 40) = 0xffffffffffffffff;
            }
            v13 = ((char *)(v13)) + 56;
            v14 = v14 - 56;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 56;
        v17 = 0;
        do {
            v18 = ((char *)((void *)v1)) + v17;
            v19 = ((char *)(v18)) + 8;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                sub_1452e2b10(v20, *(uint16_u *)v18);
            }
            *(uint64_u *)v19 = 0;
            v17 = v17 + 56;
        } while (v16 != v17);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
