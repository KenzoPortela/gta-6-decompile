#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144627930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/camera/camera_145584bc0.h"

struct class_146655340 *class_146655340::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146655340_vtbl *)((void *)&g_146655340));
    this->f0x6a8_32 = 0;
    this->f0x6ac_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x139;
    if ((*(uint8_t *)&g_14a955037 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x200000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x200000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x200000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146655340 *class_146655340::vf4()
{
    struct s_1446279d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146655340 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146655340 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146655340 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void *class_146655340::vf136(void *a2, void *a3, float a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144627a70_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144627a70_33 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
            v4 = 0;
            *(uint128_t *)a2 = v4;
            return a2;
        }
    }
    sub_145404590(v2, local_58);
    v5 = *(uint32_u *)&local_58[4];
    v6 = *(uint32_u *)local_58;
    v7 = *(uint32_u *)&local_58[8];
    v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16))));
    *(uint128_t *)a2 = v8;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v1))), local_68);
    if (!(as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) > *(float_u *)&local_68[8])) {
        return a2;
    }
    v9 = (uint128_t)as_u32(a4 * 147.0f + *(float_u *)&local_68[8]);
    v4 = v_shuffle32x4(v8, v_fmin_x86_32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 2, 2, 6, 6)), 0, 1, 6, 3);
    *(uint128_t *)a2 = v4;
    return a2;
}

int32_t class_146655340::vf165()
{
    uint64_t rdi;
    uint32_t v1;
    void *v2;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (this->f0x6ad_8 != 0) {
        return v1;
    }
    v2 = (void *)sub_141223540(*(uint32_u *)(this->f0x10_64 + 156), 1);
    if (v2 != NULL) {
        if ((uint32_t)sub_145450f20(v2, 13) != 0) {
            return v1;
        }
        if ((uint32_t)sub_145450f20(v2, 15) == 0) {
            return ((int8_t (*)(FD_ANYARGS))sub_14098a4f0)(this->f0x378_64, 15);
        }
    }
    return 0;
}

uint64_t class_146655340::vf185()
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_9;

    sub_1411b3730(*(uint32_u *)(this->f0x10_64 + 156), 100);
    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 1;
        v1 = sub_140264ac0(v2, 0x82a90d3, &local_9, 2);
    }
    return v1;
}

int32_t class_146655340::vf188(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            v1 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v1 = 0;
        }
    } else {
        if ((uint32_t)a2 != 0) {
            return 1;
        }
        if ((uint32_t)a3 == 2) {
            sub_144628110(this);
        } else if ((uint32_t)a3 == 1) {
            sub_144627e60(this, a2, a3, a4);
        } else {
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_144627d50(this);
        }
        v1 = 0;
    }
    return v1;
}

void class_146655340::vf193()
{
    struct s_144627ca0_32 *v1;
    struct s_140004b40_0 *v2;
    struct s_144627ca0_33 *v3;
    uint128_t v4, v5, v6;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_144627ca0_32 *)this->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    v3 = (struct s_144627ca0_33 *)sub_144dd1230(v1->f0x9c_32);
    sub_1411b42f0(v1, &local_38, local_48, 0);
    v4 = v_shuffle32x4(v_fmul32x4(local_38, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (v3 == NULL) {
        if (!(as_f32((uint32_t)v6) > -1.5f)) {
            return;
        }
    } else if (!(as_f32((uint32_t)v6) > -1.5f) && (v3->f0x10_8 & 1) == 0) {
        return;
    }
    sub_1412dd3d0(v2, 13, 0); return;
}

void sub_144627d50(struct class_146655340 *a1)
{
    struct s_144627d50_32 *v1;
    void *v2;
    struct class_1463ce850 *v3;
    uint64_t v4;
    struct s_14003bdc0_3 *v5;
    struct s_145584bc0_0 *v6;

    v1 = (struct s_144627d50_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v2, ((void *)(&g_1466594a0)));
    sub_1404b27c0(((struct class_146657060 *)(v2)), v1, 0);
    sub_140210500(((struct class_146657060 *)(v2)));
    v3 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v4 = sub_144da28f0(v1->f0x9c_32);
    v5 = (struct s_14003bdc0_3 *)v3->vt->vf9(v3, 0xefe0008, (uint8_t)v4 != 0 ? (uint32_t)0xae7d9251 : 0x3612ee1e);
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0xf6072fd3, v5);
    sub_1446281c0(a1, v1->f0x9c_32, 1);
    if ((uint8_t)sub_1446208f0(v1) != 0) {
        v6 = (struct s_145584bc0_0 *)sub_144f12500(v1->f0x9c_32);
        if (v6 != NULL) {
            sub_1402007f0(v6, 0, 4, 0x92c3d102, 0x3f800000, 0);
            sub_1402007f0(v6, 0, 4, 0xa85e2766, 0x3f800000, 0);
            a1->f0x6ac_8 = 1;
        }
    }
    return;
}

void sub_144627e60(struct class_146655340 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    struct s_144627e60_32 *v1;
    uint128_t v2, v3, v4, v7, v8, v13, v14;
    float v5, v6, v9;
    uint32_t v10, v12;
    struct s_144627e60_33 *v11;
    struct s_145584bc0_0 *v15;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (struct s_144627e60_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e52750(v1, ((void *)(a2)), a3, a4) != 0) {
        sub_1411b42f0(v1, &local_48, local_58, 0);
        v2 = local_48;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (!(1.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)))) {
            a1->f0x6a8_32 = *(uint32_u *)&g_14abbef40 + 2000;
        }
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        if ((uint8_t)sub_140a28be0(&local_68, 203) != 0) {
            v9 = 8.0f;
        } else {
            v9 = 3.0f;
        }
        if (!(a1->f0xd4_f32 > v9)) {
            v10 = a1->f0x6a8_32;
            if (v10 == 0) goto L_144628071;
            if ((uint8_t)sub_144f982f0(v10) != 0) goto L_144628071;
        }
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v11 = (struct s_144627e60_33 *)sub_1450718b0(v1, 1);
            if (v11 != NULL) {
                sub_14501bda0(v11->f0x308_64, v11->f0x2a45_8, &local_70, v11->f0x2b54_16, v11->f0x2b56_8);
                v12 = *(uint32_u *)&g_14a9b3f50;
                v13 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_70))))), v12);
                if (!(f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) > 0.5f)) {
                    sub_14501bda0(v11->f0x308_64, v11->f0x2a45_8, &local_78, v11->f0x2b58_16, v11->f0x2b5a_8);
                    v14 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_78))))), v12);
                    if (!(f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 0.5f)) goto L_144628071;
                }
            }
        }
        a1->f0x6ad_8 = 1;
        sub_144628180(v1->f0x9c_32);
    }
L_144628071:
    if ((uint8_t)sub_1446208f0(v1) != 0) {
        v15 = (struct s_145584bc0_0 *)sub_144f12500(v1->f0x9c_32);
        if (v15 != NULL) {
            if (a1->f0x6ac_8 == 0) {
                sub_1402007f0(v15, 0, 4, 0x92c3d102, 0x3f800000, 0);
                sub_1402007f0(v15, 0, 4, 0xa85e2766, 0x3f800000, 0);
                a1->f0x6ac_8 = 1;
            }
        }
    }
    sub_1446281c0(a1, v1->f0x9c_32, 0); return;
}

void sub_144628110(struct class_146655340 *a1)
{
    struct s_145584bc0_0 *v1;

    v1 = (struct s_145584bc0_0 *)sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && a1->f0x6ac_8 == 1) {
        sub_1401ff740(v1, 0, 4, 0x92c3d102);
        sub_1401ff740(v1, 0, 4, 0xa85e2766);
    }
    a1->f0x6ac_8 = 0;
    return;
}

void sub_144628180(uint32_t a1)
{
    struct s_144628180_32 *v1;
    uint32_t v2;

    v1 = (struct s_144628180_32 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abbef40 + 5000;
        if ((uint8_t)sub_144e3f230(v2, v1->f0x1a8_32) != 0) {
            v1->f0x1a8_32 = v2;
        }
    }
    return;
}

void sub_1446281c0(struct s_1446281c0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v4, v6;
    struct s_140004b40_0 *v5;
    uint8_t local_209;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[198];
    uint8_t local_128[205];

    v1 = (struct s_140004b40_0 *)sub_141223540(a2, 1);
    if (v1 == NULL) {
        sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x391ff438, 0);
        sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x147289f6, 0); return;
    }
    v2 = (uint32_t)sub_145450f20(v1, 15);
    if (v2 != 0) {
        local_209 = a3;
        local_208 = (uint64_t)v1;
        local_200 = (uint64_t)a1;
        *(uint8_t *)&local_128[32] = 0;
        *(ptr_u *)&local_128[40] = (void *)&g_146659790;
        *(uint16_u *)&local_128[48] = 0;
        *(uint128_u *)&local_128[52] = 0;
        *(uint64_u *)&local_128[68] = 0xffffffff00000000;
        *(uint16_u *)&local_128[76] = 0;
        *(ptr_u *)&local_128[80] = (void *)&g_146659790;
        *(uint16_u *)&local_128[88] = 0;
        *(uint128_u *)&local_128[92] = 0;
        *(uint64_u *)&local_128[108] = 0xffffffff00000000;
        *(uint16_u *)&local_128[116] = 0;
        *(ptr_u *)&local_128[120] = (void *)&g_146659790;
        *(uint16_u *)&local_128[128] = 0;
        *(uint128_u *)&local_128[132] = 0;
        *(uint64_u *)&local_128[148] = 0xffffffff00000000;
        *(uint16_u *)&local_128[156] = 0;
        *(ptr_u *)&local_128[160] = (void *)&g_146659790;
        *(uint16_u *)&local_128[168] = 0;
        *(uint128_u *)&local_128[172] = 0;
        *(uint32_u *)&local_128[188] = 0;
        *(uint32_u *)&local_128[192] = 0xffffffff;
        *(uint16_u *)&local_128[196] = 0;
        *(ptr_u *)local_128 = (void *)&g_14665a270;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (struct s_140004b40_0 *)local_208;
            *(uint8_t *)&local_1f8[32] = 0;
            *(ptr_u *)&local_1f8[40] = (void *)&g_146659790;
            *(uint16_u *)&local_1f8[48] = 0;
            *(uint32_u *)&local_1f8[68] = 0;
            *(uint128_u *)&local_1f8[52] = 0;
            *(uint32_u *)&local_1f8[72] = 0xffffffff;
            *(uint16_u *)&local_1f8[76] = 0;
            *(ptr_u *)&local_1f8[80] = (void *)&g_146659790;
            *(uint16_u *)&local_1f8[88] = 0;
            *(uint32_u *)&local_1f8[108] = 0;
            *(uint128_u *)&local_1f8[92] = 0;
            *(uint32_u *)&local_1f8[112] = 0xffffffff;
            *(uint16_u *)&local_1f8[116] = 0;
            *(ptr_u *)&local_1f8[120] = (void *)&g_146659790;
            *(uint16_u *)&local_1f8[128] = 0;
            *(uint32_u *)&local_1f8[148] = 0;
            *(uint128_u *)&local_1f8[132] = 0;
            *(uint32_u *)&local_1f8[152] = 0xffffffff;
            *(uint16_u *)&local_1f8[156] = 0;
            *(ptr_u *)&local_1f8[160] = (void *)&g_146659790;
            *(uint16_u *)&local_1f8[168] = 0;
            *(uint32_u *)&local_1f8[188] = 0;
            *(uint128_u *)&local_1f8[172] = 0;
            *(uint32_u *)&local_1f8[192] = 0xffffffff;
            *(uint16_u *)&local_1f8[196] = 0;
            *(ptr_u *)local_1f8 = (void *)&g_14665a270;
            if ((uint8_t)sub_1412dd620(v5, v3, ((struct class_14665a2d0 *)(local_1f8))) == 0) goto continue_b6;
            if (*(uint32_u *)&local_1f8[36] > v4) {
                sub_1412dd870(((struct class_14665a2d0 *)(local_128)), ((struct class_1466597a0 *)(local_1f8)));
                v4 = *(uint32_u *)&local_1f8[36];
            }
        continue_b6:
            v6 = v3 + 1;
            v3 = v6;
        } while (v2 != v3);
        a1 = (struct s_1446281c0_0 *)local_200;
        if (local_209 != 0) {
            sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x391ff438, *(uint32_u *)&local_128[200]);
        }
        v1 = (struct s_140004b40_0 *)local_208;
        if (*(uint8_t *)&local_128[204] == 1) {
            sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x147289f6, *(uint32_u *)&local_128[200]);
        }
    }
    if ((uint8_t)((struct class_146655340 *)((struct class_146655340 *)a1))->vf165() == 0) {
        sub_1412dd3d0(v1, 15, 1);
    }
    return;
}

struct class_146655340 *class_146655340::ctor_2(struct class_146655340 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146655340_vtbl *)((void *)&g_146655340));
    this->f0x6a8_32 = 0;
    this->f0x6ac_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x139;
    if ((*(uint8_t *)&g_14a955037 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x200000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x200000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x200000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
