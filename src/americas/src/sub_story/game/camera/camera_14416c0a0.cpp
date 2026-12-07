#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416c0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/peds/peds_141a09220.h"
#include "americas/src/sub_story/game/camera/camera_142140150.h"
#include "americas/src/sub_story/game/audio/audio_1432365d0.h"
#include "americas/src/sub_story/game/audio/audio_1432373a0.h"
#include "americas/src/sub_story/game/camera/camera_1440a4130.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/camera/camera_144b8f900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/camera/camera_145dedef0.h"
#include "americas/src/sub_story/game/camera/camera_145e8e600.h"

int32_t class_1465ae550::vf23()
{
    struct class_1465ae550 *self = this;
    struct s_14416c0a0_32 *v1;
    float v2;
    uint128_t v3, v8, v9, v10, v11, v15;
    uint8_t v4, v5, v12, v14;
    uint32_t v6, v7, v13;
    uint64_t v16;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14416c0a0_32 *)self->f0x4b0_64;
    v2 = v1->f0x60_f32;
    v3 = v_fcmp_ugt32x4(0, (uint128_t)as_u32(v2)) | v_fcmp_ugt32x4(0x3c23d70a, (uint128_t)as_u32(v2));
    v4 = !(0.5f >= v2) | (uint8_t)v3;
    v5 = v1->f0x64_8;
    if ((v4 & v5 & 1) == 0) {
        if ((v5 & 1) != 0) {
            v6 = self->f0x484_32;
        } else {
            v6 = 0xbf800000;
        }
        v7 = *(uint32_u *)((v4 & 1) != 0 ? (uint64_t)&self->f0x480_32 : (uint64_t)&v1->f0x60_32);
        self->f0x484_32 = v6;
        self->f0x480_32 = v7;
        v3 = v7;
    }
    ((struct class_1465adc20 *)((struct class_1465adc20 *)self))->vf23(v3);
    v8 = *(uint128_t *)(((self->f0x29c_8 & 2) == 0 ? (uint64_t)self + 32 : (uint64_t)self + 208) + 48);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v11 = *(uint32_u *)(self->f0x4b0_64 + 60);
    local_38 = v10;
    v12 = (uint8_t)sub_14416c280(&local_38, v11);
    self->f0x4e0_8 = (self->f0x4e0_8 & 0xfe) | v12;
    if (v12 != 0) {
        return 0;
    }
    local_59 = 0;
    local_48 = v10;
    v13 = (uint8_t)((as_f32((uint32_t)sub_140039840(&local_48, &local_59, 0, 0.0, 4)) >= as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2))) << 2);
    v14 = local_59 != 0 ? v13 : 4;
    self->f0x4e0_8 = (self->f0x4e0_8 & 0xfb) | v14;
    if (v14 != 0) {
        return 0;
    }
    sub_14416c560(self);
    if (self->f0x18_32 == 0 && (self->f0x4e0_8 & 8) != 0) {
        v15 = *(uint32_u *)(self->f0x4b0_64 + 60);
        local_58 = v10;
        v16 = sub_14416c6e0(self, &local_58, v15);
        self->f0x4e0_8 = (self->f0x4e0_8 & 0xfd) | (uint8_t)(v16 << 1);
        if ((uint8_t)v16 != 0) {
            return 0;
        }
    }
    sub_14416c880(self);
    return 1;
}

int32_t sub_14416c280(void *a1, uint128_t a2)
{
    uint64_t v1, v2, v6, v8, v15, v16;
    uint128_t v3, v4, v5;
    uint32_t v7;
    v256_t v9, v10, v11, v12, v13, v14;
    uint8_t local_e48[117];
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[17];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = sub_144b8f900();
    *(uint128_u *)&local_e48[20] = 0;
    *(uint128_u *)&local_e48[8] = 0;
    v2 = v1 & 0xffffffffffffffbf;
    *(uint32_u *)&local_e48[44] = 0;
    *(uint8_t *)&local_e48[48] = 0;
    *(uint64_u *)&local_e48[36] = 0x41200000;
    *(uint128_u *)&local_e48[56] = 0;
    *(ptr_u *)local_e48 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint8_t *)&local_e48[116] = 0;
    *(uint64_u *)&local_e48[72] = v2;
    v3 = *(uint128_t *)a1;
    *(uint64_u *)&local_e48[80] = 64;
    *(uint8_t *)&local_8d8[16] = 20;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)&local_e48[96] = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    *(uint32_u *)&local_e48[112] = a2;
    *(uint8_t *)&local_e48[88] = 16;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8b8, local_dc8, 1264);
    } else {
        v7 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8b8[32] = v7;
            }
            memcpy(local_890, local_da0, v8);
            *(uint32_u *)&local_8b8[36] = v7;
        }
        v9 = *(v256_u *)&local_da0[1024];
        v10 = *(v256_u *)&local_da0[1101];
        v11 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_da0[1056];
        v12 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_890[1101] = v10;
        *(v256_u *)&local_890[1088] = v11;
        *(v256_u *)&local_890[1024] = v9;
        v13 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_418 = v12;
        v14 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_418[32] = v13;
        *(v256_u *)&local_418[48] = v14;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)local_8d8 = (void *)&g_1466e1980;
    v15 = sub_140fef080(((struct s_140fef080_0 *)(local_8d8)), ((struct s_140fef080_1 *)(local_e48)));
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v16 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v16 && v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v15;
}

void sub_14416c560(struct class_1465ae550 *a1)
{
    uint128_t v1, v2, v3, v12, v13;
    uint64_t v4, v14;
    void *v5, *v10, *v11;
    uint32_t v6, v8, v9;
    struct s_14416c560_32 *v7;
    struct s_141a09220_0 *v15;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(v2, 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v5 = ((char *)((void *)a1)) + 1232;
    *(uint128_t *)v5 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    v6 = a1->f0x4c8_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
        sub_144ef49b0(((void *)(sub_144fa1020(*(uint32_u *)(((char *)(v11)) + 156)))), 1, local_88);
        v12 = *(uint128_t *)&local_88[48];
        v13 = v_fround_rtz32x4(v_fmul32x4(v12, v2));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v13, u128(0xc2000000c2000000, 0xc2000000c2000000), v12), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        v15 = (struct s_141a09220_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v11);
        if (v15 != NULL) {
            if ((uint8_t)sub_1440a4130(((struct s_140038110_0 *)(((char *)((void *)a1)) + 1208)), v15, &local_98) != 0) {
                *(uint128_t *)v5 = local_98;
            }
        }
    }
    return;
}

int32_t sub_14416c6e0(struct class_1465ae550 *a1, void *a2, uint128_t a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_14416c6e0_32 *v3;
    void *v6, *v7;
    struct s_14416c6e0_33 *v8;
    struct s_1453ab2d0_0 *v9;
    uint128_t v10, v11, v12;
    uint64_t v13, v14;
    uint8_t local_78[48];
    uint128_t local_48;

    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[24] = 127;
    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
    *(uint32_u *)&local_78[32] = 0;
    *(uint32_u *)&local_78[44] = 1000;
    v1 = a1->f0x4c8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
                sub_1453ab2d0(((struct s_1400016d0_33 *)(v7)), 0, ((struct s_140003fc0_0 *)(local_78)));
                v8 = (struct s_14416c6e0_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v7)) + 156));
                if (v8 != NULL) {
                    v9 = (struct s_1453ab2d0_0 *)v8->f0x898_64;
                    if (((v9 == NULL) | ((v8->f0x10_8 & 0x20) == 0)) == 0) {
                        sub_1453ab2d0(v9, 0, ((struct s_140003fc0_0 *)(local_78)));
                    }
                }
                v10 = *(uint128_t *)a2;
                v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v10));
                v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
                local_48 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
                v2 = (uint32_t)sub_145dedef0(&local_48, ((char *)((void *)a1)) + 1232, a3, sub_145e8e710(), ((uint64_t)(local_78)), 0);
            } else {
                v2 = 0;
            }
        }
    }
    *(uint32_u *)&local_78[4] = 0;
    v14 = *(uint64_u *)&local_78[8];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v2;
}

void sub_14416c880(struct class_1465ae550 *a1)
{
    uint32_t v1, v3;
    struct s_14416c880_32 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    float v11, v12;

    if ((a1->f0x4e0_8 & 0x10) == 0) {
        return;
    }
    v1 = a1->f0x4c8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if (__builtin_expect(!!((~v3 & v2->f0x30_32) == 0), 1)) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 1232);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v6)));
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            a1->f0x488_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
            a1->f0x48c_32 = 0x3f800000;
        }
    }
    return;
}
