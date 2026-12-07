#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/animation/animation_140e76e00.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/physics/physics_145418bc0.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145419860.h"
#include "americas/src/sub_story/game/animation/animation_1457571c0.h"

int32_t class_1466d89c0::vf28()
{
    struct s_1413baf90_32 *v1;
    struct s_1413baf90_33 *v2;
    struct s_1413baf90_34 *v3, *v14, *v18;
    void *v4, *v22, *v27;
    uint128_t v5, v6, v7, v21;
    float v8, v9;
    struct s_144f02e30_0 *v10;
    struct s_1413baf90_35 *v11;
    uint32_t v12, v20, v28;
    struct s_1413baf90_37 *v13;
    uint64_t v15, v26;
    bool v16;
    struct s_1413baf90_38 *v17;
    struct s_1413baf90_39 *v19;
    struct s_1413baf90_40 *v23;
    struct s_1413baf90_41 *v24;
    uint8_t v25;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[109];

    v1 = (struct s_1413baf90_32 *)this->f0x10_64;
    v2 = (struct s_1413baf90_33 *)sub_144dd79f0(v1->f0x9c_32);
    sub_1413bbe60(this, v1, v2);
    v3 = (struct s_1413baf90_34 *)this->f0x100_64;
    if (__builtin_expect(!!(v3 == NULL || (void *)v3 == v1), 0)) {
        return 1;
    }
    v4 = ((char *)((void *)this)) + 320;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) == 0), 0)) {
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_f8, local_c8);
        *(uint128_t *)v4 = *(uint128_t *)local_c8;
    }
    if (__builtin_expect(!!(0.0f > this->f0x130_f32), 0)) {
        local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_108, local_c8);
        local_118 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_118, &local_d8);
        v5 = v_fsub32x4(*(uint128_t *)local_c8, local_d8);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        this->f0x130_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    }
    v10 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v10 != NULL) {
        v11 = (struct s_1413baf90_35 *)sub_144f02e30(v10, 0);
        if (v11 != NULL && *(uint32_u *)(v11->f0x1250_64 + 1152) == 13) {
            if (((uint64_t)(sub_144f3a220(v11->f0xe80_32))) == (uint64_t)v1) {
                return 1;
            }
        }
    }
    v12 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    sub_1413bb6c0(v1, v3->f0x9c_32, v12 == 2, v12 == 4);
    v13 = (struct s_1413baf90_37 *)sub_144da10f0(v1->f0x9c_32);
    v14 = (struct s_1413baf90_34 *)this->f0x100_64;
    if ((uint64_t)v14 != (v13->f0x8_64 & 0xfffffffffffffff0)) {
        if (v13->f0xda0_64 != (uint64_t)v14) {
            v13->f0xdb2_8 = v13->f0xdb2_8 & 0xfe;
        }
        sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v13)) + 3480)), v14);
        v14 = (struct s_1413baf90_34 *)this->f0x100_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_140efeb20(v14->f0x9c_32) != 0), 0)) {
        v15 = sub_144fa1860(v1->f0x9c_32) + 3656;
        *(uint32_u *)v15 = *(uint32_u *)v15 | 0x4000040;
    }
    v16 = v2 == NULL;
    if (!v16) {
        v17 = (struct s_1413baf90_38 *)sub_140a69640(v2);
        if (v17 != NULL) {
            v17->f0x28e0_64 = ((uint32_t)(v12 != 5) << 17) | (v17->f0x28e0_64 & 0xfffffffffffdffff);
            v17->f0x2b7c_f32 = v17->f0x2890_f32 + v17->f0x2880_f32;
        }
        this->f0x344_32 = v2->f0x84_32;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(this)), 2);
    sub_1413bb4f0(this, v1);
    sub_1413bb570(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1400016d0_33 *)(this->f0x100_64)));
    v18 = (struct s_1413baf90_34 *)this->f0x100_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = (struct s_1413baf90_39 *)sub_144dd79f0(v18->f0x9c_32);
    if (v19 == NULL) {
        return 0;
    }
    sub_1413bb600(this, v19);
    if (v12 != 6 || !(7.0f > this->f0xd8_f32)) {
        v20 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v1,   &v21);
        v20 = (uint32_t)(0.1f > as_f32((uint32_t)v21)) << 2;
    }
    v19->f0x14_32 = (v19->f0x14_32 & 0xfffffffb) | v20;
    v22 = ((char *)((void *)this)) + 896;
    local_e8 = *(uint128_t *)v22;
    v23 = (struct s_1413baf90_40 *)v19->f0x11e8_64;
    sub_1413bb9d0(local_c8, ((struct s_1400016d0_33 *)(this->f0x100_64)), v23, &local_e8);
    *(uint128_t *)v22 = *(uint128_t *)local_c8;
    if (__builtin_expect(!!((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 3) < 2), 0)) {
        v24 = (struct s_1413baf90_41 *)sub_144fa1860(v1->f0x9c_32);
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            v25 = 1;
        } else {
            v25 = (v24->f0xe59_8 & 0x10) == 0;
        }
        if (!v16 && v23 != NULL && v25 != 0) {
            sub_145072400(((struct s_1400ff690_0 *)(local_c8)), ((struct s_1404e9720_34 *)(((char *)((void *)v23)) + 8880)));
            *(uint128_t *)&local_c8[64] = *(uint128_t *)(((char *)((void *)v23)) + 8944);
            *(uint64_u *)&local_c8[80] = v23->f0x2300_64;
            *(uint64_u *)&local_c8[88] = v23->f0x2308_64;
            v26 = v23->f0x2310_64;
            *(uint64_u *)&local_c8[101] = v23->f0x2315_64;
            *(uint64_u *)&local_c8[96] = v26;
            v27 = (void *)v2->f0x11e8_64;
            if (v27 == NULL) goto L_b24;
            sub_1411e5b70(((struct s_1411e5b70_0 *)(((char *)(v27)) + 2400)), v1, ((struct s_1411e5b70_2 *)(local_c8)));
            goto L_b24;
        }
    }
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        return 0;
    }
L_b24:
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
    if (__builtin_expect(!!((uint8_t)sub_145156580(v23->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v23->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0 && v23->f0x276b_8 == 0), 0)) {
        if (v23->f0x2a70_8 == 1) {
            if ((int32_t)v23->f0x2a20_32 > -1 && v23->f0x2a28_8 != 1) {
                this->f0x34c_8 = (v19->f0x10_8 >> 1) & 1;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 0x2a30))) & 7) != 0 && (int32_t)v23->f0x2a4c_32 >= 0 && (int32_t)v23->f0x2a44_32 >= 0) {
                if (v23->f0x2a50_8 == 0) {
                    this->f0x34c_8 = (v19->f0x10_8 >> 1) & 1;
                }
            }
        } else {
            this->f0x34c_8 = (v19->f0x10_8 >> 1) & 1;
        }
    }
    if (v16) {
        v28 = 0;
    } else if (as_f32((uint32_t)sub_145418bc0((uint8_t)v23->f0x2dc_32, v23->f0x4d8_32)) >= 0.0f) {
        if (__builtin_expect(!!(!(7.0f > v23->f0x498_f32)), 1)) {
            v28 = 0;
        } else {
            v2->f0x15_8 = v2->f0x15_8 | 1;
            v28 = 0;
        }
    } else {
        v28 = 0;
    }
    return v28;
}

void sub_1413bb4f0(struct class_1466d89c0 *a1, struct s_1413bb4f0_1 *a2)
{
    struct s_145224ba0_1 *v1;
    struct s_1413bb4f0_32 *v2;
    struct s_1413bb4f0_33 *v3;
    uint8_t local_58[64];

    if (a1->f0x348_8 != 1) {
        return;
    }
    v1 = (struct s_145224ba0_1 *)sub_1413bb7c0(a1, a2);
    v2 = (struct s_1413bb4f0_32 *)sub_1406295b0(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1413bb4f0_33 *)v2->f0x18_64;
    if (v3 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   != 0), 0)) {
            if (((uint64_t)(sub_144f200a0(v3->f0xe8_32))) != (uint64_t)v1) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v1);
                sub_1457571c0(((struct s_140003730_35 *)(v3)), ((struct s_1404e9720_34 *)(local_58)));
            }
        }
    }
    return;
}

void sub_1413bb570(struct s_1413bb570_0 *a1, struct s_1413bb570_1 *a2)
{
    uint32_t v1, v2;
    struct s_1413bb570_32 *v3;
    struct s_1413bb570_33 *v4;
    uint64_t local_30;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) == 0), 1)) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v2) == 0) {
        if ((uint8_t)sub_144e71090(v2) == 0) {
            if ((uint8_t)sub_144f988f0(v2) == 0) {
                return;
            }
        }
    }
    v3 = (struct s_1413bb570_32 *)sub_142b83e90(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1413bb570_33 *)v3->f0x18_64;
    if (v4 != NULL && v4->f0x30_8 == 3) {
        if ((uint8_t)sub_14506d5a0(v1) != 0) {
            local_30 = (uint64_t)v4;
            sub_144b52270(a1, a2, &local_30);
        }
    }
    return;
}

void sub_1413bb600(struct class_1466d89c0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[24];
    uint8_t local_40[32];

    local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_a8, &local_98);
    local_b8 = *(uint128_t *)(a1->f0x100_64 + 112);
    sub_144dc3790(&local_b8, local_68);
    a1->f0xdc_8 = a1->f0xdc_8 + 1;
    *(ptr_u *)local_88 = a2;
    v1 = local_98;
    *(ptr_u *)local_40 = local_88;
    *(ptr_u *)&local_40[8] = (void *)sub_144b52130;
    *(ptr_u *)&local_40[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_t *)&local_88[16] = v1;
    *(ptr_u *)&local_68[16] = a1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}

__regs_t sub_1413bb6c0(struct s_1413bb6c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t xmm0;
    struct s_1413bb6c0_32 *v1;
    struct s_1413bb6c0_33 *v2;
    struct s_1413bb6c0_34 *v3;
    struct s_1413bb6c0_35 *v4;

    v1 = (struct s_1413bb6c0_32 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_1413bb6c0_33 *)sub_144dd79f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if (a3 != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffffd) | (v1->f0x10_32 & 2);
        v3 = (struct s_1413bb6c0_34 *)v2->f0x11e8_64;
        if (v3 != NULL) {
            v4 = (struct s_1413bb6c0_35 *)v1->f0x11e8_64;
            if (v4 != NULL) {
                v3->f0x2b78_8 = v4->f0x2b78_8;
            }
        }
    }
    if (a4 == 0) {
        sub_1413bb8a0(((struct s_1413bb8a0_0 *)(((char *)((void *)v2)) + 560)), ((struct s_1413bb8a0_1 *)(((char *)((void *)v1)) + 560)));
    }
    return __tailcall(sub_1413bb780(((struct s_1413bb780_0 *)(((char *)((void *)v2)) + 4672)), v1->f0x12b8_32, v1->f0x12d0_32));
}

void sub_1413bb780(struct s_1413bb780_0 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 == 2), 0)) {
        if (__builtin_expect(!!(a1->f0x78_32 != 2), 0)) {
            a1->f0x78_32 = 2;
        }
        if (a1->f0x90_32 != a3) {
            a1->f0x90_32 = a3;
            return;
        }
    } else if (a1->f0x90_32 != 0) {
        a1->f0x90_32 = 0;
    }
    return;
}

void *sub_1413bb7c0(struct class_1466d89c0 *a1, void *a2)
{
    struct s_1413bb7c0_32 *v1;
    struct s_1413bb7c0_33 *v2;
    struct s_1413bb7c0_34 *v3;
    uint64_t v4;

    v1 = (struct s_1413bb7c0_32 *)a1->f0x100_64;
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x180000), 1)) {
        return (void *)v1;
    }
    if (!(a1->f0xd4_f32 > 1.0f)) {
        return (void *)v1;
    }
    v2 = (struct s_1413bb7c0_33 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (void *)v1;
    }
    v3 = (struct s_1413bb7c0_34 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return (void *)v1;
    }
    if (v3->f0x2a70_8 != 1 || ((int32_t)v3->f0x2a20_32 > -1 && v3->f0x2a28_8 != 1)) {
        return (void *)v1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v3)) + 0x2a30))) & 7) != 0) {
        if ((int32_t)v3->f0x2a4c_32 >= 0 && (int32_t)v3->f0x2a44_32 >= 0 && v3->f0x2a50_8 != 1) {
            return (void *)v1;
        }
    }
    if (v3->f0x2a80_8 == 1) {
        v4 = v3->f0x2a78_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            if (v4 != (uint64_t)a2) {
                return (void *)v4;
            }
        }
    }
    return (void *)v1;
}

void sub_1413bb8a0(struct s_1413bb8a0_0 *a1, struct s_1413bb8a0_1 *a2)
{
    uint128_t v1, v2, v6;
    v256_t v3, v4, v5;
    uint8_t local_38[29];

    a1->f0x212_8 = a2->f0x212_8;
    a1->f0x213_8 = a2->f0x213_8;
    a1->f0x211_8 = a2->f0x211_8;
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)((void *)a2)) + 240);
    *(v256_u *)(((char *)((void *)a1)) + 272) = *(v256_u *)(((char *)((void *)a2)) + 272);
    v1 = *(uint128_u *)(((char *)((void *)a2)) + 200);
    *(uint128_u *)&local_38[13] = *(uint128_u *)(((char *)((void *)a2)) + 213);
    *(uint128_t *)local_38 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 144);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 168);
    a1->f0xa0_64 = a2->f0xa0_64;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 168) = v3;
    *(uint128_u *)(((char *)((void *)a1)) + 200) = *(uint128_t *)local_38;
    *(uint128_u *)(((char *)((void *)a1)) + 213) = *(uint128_u *)&local_38[13];
    v4 = *(v256_u *)(((char *)((void *)a2)) + 304);
    v5 = *(v256_u *)(((char *)((void *)a2)) + 336);
    *(v256_u *)(((char *)((void *)a1)) + 352) = *(v256_u *)(((char *)((void *)a2)) + 352);
    *(v256_u *)(((char *)((void *)a1)) + 336) = v5;
    *(v256_u *)(((char *)((void *)a1)) + 304) = v4;
    v6 = *(uint128_u *)(((char *)((void *)a2)) + 428);
    *(uint128_u *)(((char *)((void *)a1)) + 416) = *(uint128_u *)(((char *)((void *)a2)) + 416);
    *(uint128_u *)(((char *)((void *)a1)) + 428) = v6;
    sub_140bc5950(((struct s_140bc5950_0 *)(a1)), ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x210_8);
    a1->f0x216_8 = a2->f0x216_8;
    return;
}

void sub_1413bb9d0(void *a1, struct s_1413bb9d0_1 *a2, struct s_1413bb9d0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[92];

    if (a3 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        if ((uint8_t)sub_145156580(a3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | a3->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
            if (__builtin_expect(!!(a3->f0x276b_8 != 0), 0)) {
                *(uint128_t *)a1 = *(uint128_t *)a4;
                return;
            }
            if (__builtin_expect(!!(a3->f0x2a70_8 == 1 && ((int32_t)a3->f0x2a20_32 <= -1 || a3->f0x2a28_8 == 1)), 0)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a3)) + 0x2a30))) & 7) == 0) {
                    *(uint128_t *)a1 = *(uint128_t *)a4;
                    return;
                }
                if ((int32_t)a3->f0x2a4c_32 < 0 || (int32_t)a3->f0x2a44_32 < 0 || a3->f0x2a50_8 != 0) {
                    *(uint128_t *)a1 = *(uint128_t *)a4;
                    return;
                }
            }
            v1 = *(uint128_t *)(((char *)((void *)a3)) + 5712);
            v2 = *(uint128_t *)(((char *)((void *)a3)) + 0x27a0);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
                local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_f8, &local_e8);
                v3 = v_fsub32x4(v2, local_e8);
            } else {
                v3 = v_fsub32x4(v1, v2);
            }
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)v6) > 0.0001f), 1)) {
                v7 = rsqrtps(v6);
                v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
                *(uint128_t *)a1 = v8;
                return;
            }
            *(uint128_t *)a1 = *(uint128_t *)a4;
            return;
        }
    }
    v9 = sub_140a00000(a2->f0x9c_32);
    v10 = cosf(v9);
    v11 = as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 4, -1, -1), v11, 0, 1, -1, 4);
    *(uint128_t *)a1 = v8;
    return;
}

void sub_1413bbbb0(struct s_1413bbbb0_0 *a1, struct s_1413bbbb0_1 *a2)
{
    struct s_1413bbbb0_1 *v1;
    struct s_1413bbbb0_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_1413bbbb0_32 *v20;
    struct s_1413bbbb0_33 *v30;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1413bbbb0_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (__builtin_expect(!!(v8 != 0xffff), 0)) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_1413bbe60(struct class_1466d89c0 *a1, struct s_1413bbe60_1 *a2, struct s_1413bbe60_2 *a3)
{
    uint64_t rbp;
    struct s_144f02e30_0 *v1;
    struct s_1413bbe60_32 *v2;
    struct s_1413bbe60_33 *v3;
    uint8_t v4, v5, v9;
    void *v6, *v7, *v36;
    uint64_t v8, v37;
    uint32_t v10, v12, v33, v42;
    struct s_145302dc0_1 *v11;
    struct s_1413bbe60_34 *v13;
    uint128_t v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27;
    float v18, v19, v28, v32, v34, v35, v38, v39, v40, v41, v43, v44;
    struct s_1413bbe60_35 *v29;
    struct s_1413bbe60_36 *v30;
    int32_t v31;
    struct s_1413bbe60_37 *v45;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    *(uint128_u *)&a1->f0x10c_32 = 0;
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1413bbe60_32 *)sub_144f02e30(v1, 0);
    }
    local_f4 = 0;
    v3 = (struct s_1413bbe60_33 *)sub_140916320(a2, v2, 0);
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a1)) + 896;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
            *(uint128_t *)v6 = *(uint128_t *)(((char *)((void *)v3)) + 2384);
        }
        sub_140efd010(a1, ((struct s_140915cd0_34 *)(v3)));
        v7 = ((char *)((void *)v2)) + 32;
        v8 = sub_145264da0(v7, a2);
        sub_1453c3620(((struct class_1465ad3a0 *)(v3)), (uint32_t)v8, ((char *)((void *)a1)) + 336, 0);
        sub_1453c3620(((struct class_1465ad3a0 *)(v3)), 19, local_b8, &local_f4);
        v9 = v3->f0x9a9_8;
        v10 = (rbp & 0xffffffffffffff00) | v9;
        a1->f0x361_8 = v9;
        v4 = v3->f0x4cc_32 == 0;
        v11 = (struct s_145302dc0_1 *)sub_144f3a220(v2->f0xe80_32);
        if (v11 != NULL) {
            sub_145302dc0(((char *)((void *)a1)) + 256, v11);
        }
        if (__builtin_expect(!!(v3->f0x968_8 != 1), 1)) {
            return;
        }
        v12 = a1->f0xd0_32 & 0x1fc0000;
        *(uint32_u *)&local_f0[4] = v10;
        if (v12 == 0x80000) {
            if (__builtin_expect(!!(a3 == NULL), 0)) {
                v13 = NULL;
            } else {
                v13 = (struct s_1413bbe60_34 *)a3->f0x11e8_64;
            }
            if (0.35f > a1->f0x154_f32) {
                v14 = sub_140922210(v3->f0x4d8_32);
                if (v13 != NULL && as_f32((uint32_t)v14) > 3.0f) {
                    if ((uint8_t)sub_145419860(v13->f0x2769_8, v13->f0x2774_32) == 0) {
                        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_d8, &local_e8);
                        sub_140efce20(((struct s_140efbdc0_0 *)(a1)), &local_c8);
                        v15 = v_shuffle32x4(v_fsub32x4(local_e8, local_c8), 0, 0, 1, 6, 3);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                        v19 = as_f32(rsqrtss(as_u32(v18)));
                        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)) > 4.0f)) {
                            v20 = *(uint128_t *)v6;
                            v21 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v20);
                            v22 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v20);
                            v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
                            v24 = a1->f0x388_32;
                            v25 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v22), v_fadd32x4(v22, v23), 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0), 2, 1, 4, 7), v15), 0, 0, 1, 2, 7);
                            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                            if (__builtin_expect(!!(!(a1->f0x150_f32 > 0.0f)), 0)) {
                                if (!(as_f32((uint32_t)v27) > -0.6f)) goto L_1413bc22b;
                                v28 = 0.15f;
                            } else {
                                if (!(as_f32((uint32_t)v27) > -0.15f)) goto L_1413bc22b;
                                v28 = 0.6f;
                            }
                            if (v28 > as_f32((uint32_t)v27)) goto L_1413bc24e;
                        L_1413bc22b:
                            v29 = (struct s_1413bbe60_35 *)a1->f0x100_64;
                            if (v29 != NULL) {
                                v30 = (struct s_1413bbe60_36 *)sub_144dd79f0(v29->f0x9c_32);
                                if (v30 != NULL) {
                                    v30->f0x10_8 = v30->f0x10_8 | 0x20;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_1413bc24e:
        v31 = (uint32_t)sub_145264d00(((struct class_1465ad8c0 *)(v7)));
        if (v31 >= 1) {
            v32 = as_f32((uint32_t)*(uint128_t *)&a1->f0x150_32);
            v33 = 0;
            v34 = a1->f0x110_f32;
            v35 = a1->f0x10c_f32;
            for (;;) {
                v36 = (void *)sub_145264c40(((struct class_1465ad8c0 *)(v7)), v33);
                if (__builtin_expect(!!(v36 != a2), 0)) {
                    v37 = sub_145264da0(v7, v36);
                    sub_1453c3620(((struct class_1465ad3a0 *)(v3)), (uint32_t)v37, &local_e8, local_f0);
                    v38 = as_f32((uint32_t)local_e8);
                    if (!(v38 > v32)) {
                        if (v32 > v38) {
                            v39 = v38 - v32;
                            v40 = f32_max_x86(v35, f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39));
                            a1->f0x10c_f32 = v40;
                            a1->f0x114_32 = *(uint32_u *)local_f0;
                            v35 = v40;
                        }
                    } else {
                        v41 = f32_max_x86(v34, v38 - v32);
                        a1->f0x110_f32 = v41;
                        a1->f0x118_32 = *(uint32_u *)local_f0;
                        v34 = v41;
                    }
                }
                v42 = v33 + 1;
                if ((uint32_t)v31 == v42) break;
                v33 = v42;
            }
        }
        v5 = *(uint32_u *)&local_f0[4];
    }
    v43 = a1->f0x150_f32;
    if (__builtin_expect(!!(!(v43 > 0.0f)), 0)) {
        v44 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v43) ^ u128(0x8000000080000000, 0x8000000080000000))), v43);
        if (v44 > a1->f0x110_f32) {
            a1->f0x118_32 = local_f4;
            a1->f0x110_f32 = v44;
        }
    } else if (v43 > a1->f0x10c_f32) {
        a1->f0x10c_f32 = v43;
        a1->f0x114_32 = local_f4;
    }
    if (__builtin_expect(!!((v4 & v5) != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_144b52330(a1, a2) == 0) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x160_32) < 101) {
        return;
    }
    v45 = (struct s_1413bbe60_37 *)sub_144dd79f0(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v45 != NULL) {
        v45->f0x10_8 = v45->f0x10_8 | 0x20;
    }
    a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
    return;
}
