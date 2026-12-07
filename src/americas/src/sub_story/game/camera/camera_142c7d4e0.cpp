#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c7d4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14043b010.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed5b0.h"
#include "americas/src/sub_story/game/audio/audio_1404f6e60.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/network/network_14079f5d0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf380.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/audio/audio_1413a8e60.h"
#include "americas/src/sub_story/game/network/network_1416445e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/task/ai_141736d50.h"
#include "americas/src/sub_story/game/task/ai_141736e30.h"
#include "americas/src/sub_story/game/scene/scene_142012e50.h"
#include "americas/src/sub_story/game/audio/audio_1420e6350.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/text/text_1422d3350.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142391730.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/physics/physics_142678940.h"
#include "americas/src/sub_story/game/peds/peds_143206b20.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b660.h"
#include "americas/src/sub_story/game/peds/peds_1439b0a70.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/camera/camera_1440fb720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_145384c10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456c4c90.h"
#include "americas/src/sub_story/game/peds/peds_1457bac40.h"

struct class_146343ac0 *class_146343ac0::ctor(uint64_t a2)
{
    ((struct class_146343980 *)((struct class_146343980 *)this))->ctor(a2);
    this->vt = ((struct class_146343ac0_vtbl *)((void *)&g_146343ac0));
    this->f0xb0_16 = 0;
    this->f0xb8_32 = 0;
    return this;
}

int8_t class_146343ac0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4e19ff7e) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x6f8e42f9);
    }
    return v1;
}

void *class_146343ac0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4e19ff7e;
    return a2;
}

void class_146343ac0::vf4(uint8_t a2, uint8_t a3, uint32_t a4)
{
    ((struct class_146343980 *)((struct class_146343980 *)this))->vf4(a2, a3, a4);
    this->sub_142c7d780(); return;
}

int32_t class_146343ac0::vf11(struct s_140001550_33 *a2, void *a3)
{
    uint64_t rsi;
    struct s_1450aa8f0_0 *v1;
    uint64_t v2, v3, v5, v12, v13, v19, v20;
    uint8_t v4;
    void *v6, *v10, *v17;
    uint32_t v7, v8, v9, v11, v14, v15, v16, v18, v21, v22;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = (struct s_1450aa8f0_0 *)sub_1450aa6c0(this->f0x10_32);
    if (this->f0x28_8 == 0) {
        if (this->f0x2a_8 != 1 || this->f0xb8_32 != 0) {
            v2 = 0;
        } else {
            v3 = 0;
            v2 = (v3 & 0xffffffffffffff00) | (this->f0xb0_8 ^ 1);
        }
    } else if (this->f0xb8_32 == 0) {
        v2 = (rsi & 0xffffffffffffff00) | (this->f0xb0_8 ^ 1);
    } else {
        v2 = 0;
    }
    v4 = 1;
    if (v1 != NULL && this->f0x29_8 != 0) {
        v5 = sub_1450aa7c0(v1, 0xffffffff);
        v4 = (uint8_t)v5 ^ 1;
    }
    v6 = ((char *)(a3)) + 4;
    v7 = *(uint32_u *)v6;
    if (v7 != 9) {
        v8 = v7;
        if (v8 != 8 || a2->f0x4_32 == 8) {
            return (v2 & 0xffffffffffffff00) | ((v8 == 1) & (v4 & ((uint8_t)v2 ^ 1)));
        }
        return (v2 & 0xffffffffffffff00) | this->f0x29_8;
    }
    v9 = *(uint32_u *)&g_149fefaf8;
    local_4c = 0x5c66421b;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_149fefb00;
        v11 = v9 - 1;
        v12 = v11 & 0x5c66421b;
        for (;;) {
            v13 = v12 << 3;
            v14 = *(uint32_u *)(((char *)(v10)) + v13);
            if (v14 == 0) break;
            if (v14 != 0x5c66421b) goto continue_142c7d626;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v15 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
            if ((int32_t)v15 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v15 >> 5) << 2) + 24) >> (v15 & 0x1f)) & 1)) break;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (this->f0xb1_8 ^ 1));
        continue_142c7d626:
            v12 = (uint32_t)((v13 + 8) >> 3) & v11;
        }
    }
    v16 = *(uint32_u *)&g_149fefaf8;
    local_4c = 0x568f620c;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_149fefb00;
        v18 = v16 - 1;
        v19 = v18 & 0x568f620c;
        for (;;) {
            v20 = v19 << 3;
            v21 = *(uint32_u *)(((char *)(v17)) + v20);
            if (v21 == 0) break;
            if (v21 != 0x568f620c) goto continue_142c7d6b5;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v22 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
            if ((int32_t)v22 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v22 >> 5) << 2) + 24) >> (v22 & 0x1f)) & 1)) break;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & this->f0xb1_8);
        continue_142c7d6b5:
            v19 = (uint32_t)((v20 + 8) >> 3) & v18;
        }
    }
    v8 = *(uint32_u *)v6;
    if (v8 != 8 || a2->f0x4_32 == 8) {
        return (v2 & 0xffffffffffffff00) | ((v8 == 1) & (v4 & ((uint8_t)v2 ^ 1)));
    }
    return (v2 & 0xffffffffffffff00) | this->f0x29_8;
}

uint64_t class_146343ac0::vf18()
{
    struct s_142c7d740_33 *v1;
    uint8_t v2;

    ((struct class_146343980 *)((struct class_146343980 *)this))->vf18();
    v1 = (struct s_142c7d740_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 != NULL) {
        this->f0xb8_32 = v1->f0x6ec4_32;
        v2 = v1->f0x6ecd_8;
        this->f0xb0_8 = v2;
        v1 = (struct s_142c7d740_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
    }
    return (uint64_t)v1;
}

void class_146343ac0::sub_142c7d780()
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    this->f0xb1_8 = 0;
    sub_1404f7250(((struct s_1400016d0_33 *)(this->f0x8_64)), local_28, &local_58, 0, 1);
    local_38 = local_58;
    this->sub_142c7d7f0(&local_38);
    if (this->f0xb1_8 == 0) {
        local_48 = local_58;
        sub_142c7dc10(this, &local_48);
    }
    return;
}

void class_146343ac0::sub_142c7d7f0(void *a2)
{
    struct s_1400d0320_1 *v1;
    uint128_t v2, v3, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28;
    uint32_t v4;
    uint64_t v5, v29;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v19;
    struct s_142c7d7f0_33 *v20;
    struct s_144f65500_0 *v21;
    uint8_t v22;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[8];
    uint8_t local_dc8[1232];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_1400d0320_1 *)this->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    *(uint32_u *)&local_458[368] = 0;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    sub_1405ca410(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8f8, local_df8, 1280);
    } else {
        v4 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8f8[32] = v4;
            }
            memcpy(local_8d0, local_dd0, v5);
            *(uint32_u *)&local_8f8[36] = v4;
        }
        v6 = *(v256_u *)&local_dc8[1016];
        v7 = *(v256_u *)&local_dc8[1093];
        v8 = *(v256_u *)&local_dc8[1080];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dc8[1048];
        v9 = *(v256_u *)&local_dc8[1136];
        *(v256_u *)&local_8d0[1101] = v7;
        *(v256_u *)&local_8d0[1088] = v8;
        *(v256_u *)&local_8d0[1024] = v6;
        v10 = *(v256_u *)&local_dc8[1168];
        *(v256_u *)local_458 = v9;
        v11 = *(v256_u *)&local_dc8[1200];
        *(v256_u *)&local_458[32] = v10;
        *(v256_u *)&local_458[64] = v11;
    }
    v12 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), u128(0x3f0ccccd, 0x0));
    *(ptr_u *)local_8f8 = local_458;
    v13 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    v19 = (void *)sub_144febb80(local_8f8);
    *(uint128_t *)local_df8 = v_fmuladd32x4(v_fneg32x4(v18), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v12);
    *(uint128_t *)&local_df8[16] = v_fmuladd32x4(v18, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v12);
    local_e08 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v19, local_df8, &local_e08);
    *(uint32_u *)&local_2c8[568] = 128;
    v20 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8f8));
    v20->f0x1f_8 = (v20->f0x1f_8 & 0xf8) | 4;
    v20->f0x8_64 = sub_1452b3730(128);
    *(uint64_u *)&local_8d0[1104] = 0x800000;
    *(uint64_u *)&local_8d0[1112] = 0x920d0000;
    *(uint64_u *)&local_8d0[1096] = 0x20020c4;
    sub_144f64030(((struct s_140095710_0 *)(local_8f8)), v1, 0);
    *(ptr_u *)&local_458[376] = local_df8;
    v21 = ((struct class_146208640 *)(*(ptr_u *)local_8f8));
    *(ptr_u *)local_df8 = local_dc8;
    *(uint128_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_df8[24] = 0x1ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    sub_144f65500(v21, local_dc8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_df8;
    v22 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8f8, 0, 1);
    this->f0xb1_8 = v22;
    if (v22 != 0) {
        v23 = *(uint128_t *)a2;
        local_e28 = v12;
        v24 = v_fsub32x4(v23, v12);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        local_e18 = v_fadd32x4(v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmul32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), v12);
        this->sub_142c7dd80(&local_e28, &local_e18, 0.2f);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_df8)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v29 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v29 && v29 != 0), 0)) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_142c7dc10(struct class_146343ac0 *a1, void *a2)
{
    struct s_142c7dc10_32 *v1;
    struct s_1400746e0_0 *v2;
    struct s_142c7dc10_33 *v3;
    void *v4, *v6;
    struct s_142c7dc10_34 *v5;
    uint128_t v7, v8, v9, v10, v11, v12;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_142c7dc10_32 *)a1->f0x8_64;
    v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v2 == NULL) {
        return;
    }
    local_9c = 0xffffffff;
    v3 = (struct s_142c7dc10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = (void *)&g_146343b60;
    } else {
        v5 = (struct s_142c7dc10_34 *)sub_144e71260(v3->f0x1ea8_32, v3->f0x1eb0_64);
        if (v5 == NULL) {
            v4 = (void *)&g_146343b60;
        } else {
            v6 = (void *)v5->f0x20_64;
            if (v6 == NULL) {
                v4 = (void *)&g_146343b60;
            } else {
                v4 = (uint8_t)sub_145272f60(((char *)(v6)) + 24, 4, 2) != 0 ? (void *)&g_146343b64 : (void *)&g_146343b60;
            }
        }
    }
    if ((uint8_t)sub_1400746e0(v2, *(uint32_u *)v4, &local_9c) != 0) {
        sub_145026220(v2, local_9c, local_78);
        v7 = *(uint128_t *)&local_78[48];
        v8 = v_fsub32x4(*(uint128_t *)a2, v7);
        local_98 = v7;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        local_88 = v_fadd32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmul32x4(v8, u128(0x3f3333333f333333, 0x3f3333333f333333)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), v7);
        ((struct class_146343ac0 *)(a1))->sub_142c7dd80(&local_98, &local_88, 0.075f);
    }
    return;
}

void class_146343ac0::sub_142c7dd80(void *a2, void *a3, uint128_t a4)
{
    struct s_142c7dd80_32 *v1;
    uint32_t v2;
    uint64_t v3, v16, v17, v18, v19, v21, v52, v53, v62;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v10, v11, v13, v30, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v54, v55, v56, v57, v58, v59, v60;
    void *v12, *v15, *v23, *v26, *v34, *v51;
    struct s_142c7dd80_34 *v14;
    int16_t v20, v31;
    struct s_142c7dd80_39 *v22, *v24;
    struct s_142c7dd80_36 *v25;
    struct s_140e77fd0_0 *v27;
    struct s_142c7dd80_37 *v28;
    struct s_142c7dd80_38 *v29;
    uint8_t v50;
    bool v61;
    uint128_t local_1138;
    uint8_t local_1128[40];
    uint8_t local_1100[8];
    uint8_t local_10f8[2032];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    __chkstk();
    this->f0xb1_8 = 0;
    v1 = (struct s_142c7dd80_32 *)this->f0x8_64;
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    sub_1405ca410(((struct s_14010a590_0 *)(local_1128)));
    if (*(uint8_t *)(*(uint64_u *)local_1128 + 30) != 3) {
        memcpy(local_8f8, local_1128, 1280);
    } else {
        v2 = *(uint32_u *)&local_1128[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_1128;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8f8[32] = v2;
            }
            memcpy(local_8d0, local_1100, v3);
            *(uint32_u *)&local_8f8[36] = v2;
        }
        v4 = *(v256_u *)&local_10f8[1016];
        v5 = *(v256_u *)&local_10f8[1093];
        v6 = *(v256_u *)&local_10f8[1080];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_10f8[1048];
        v7 = *(v256_u *)&local_10f8[1136];
        *(v256_u *)&local_8d0[1101] = v5;
        *(v256_u *)&local_8d0[1088] = v6;
        *(v256_u *)&local_8d0[1024] = v4;
        v8 = *(v256_u *)&local_10f8[1168];
        *(v256_u *)local_458 = v7;
        v9 = *(v256_u *)&local_10f8[1200];
        *(v256_u *)&local_458[32] = v8;
        *(v256_u *)&local_458[64] = v9;
    }
    v10 = *(uint128_t *)a3;
    v11 = *(uint128_t *)a2;
    *(ptr_u *)local_8f8 = local_458;
    v12 = (void *)sub_144febb80(local_8f8);
    v13 = (uint32_t)a4;
    *(uint128_t *)local_1128 = v11;
    local_1138 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)&local_1128[16] = v10;
    sub_1453159b0(v12, local_1128, &local_1138);
    *(uint32_u *)&local_2c8[568] = 128;
    v14 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_8f8));
    v14->f0x1f_8 = (v14->f0x1f_8 & 0xf8) | 4;
    v14->f0x8_64 = sub_1452b3730(128);
    *(uint64_u *)&local_8d0[1104] = 0x800000;
    *(uint64_u *)&local_8d0[1112] = 0x920d0000;
    *(uint64_u *)&local_8d0[1096] = 0x20020c4;
    sub_144f64030(((struct s_140095710_0 *)(local_8f8)), v1, 0);
    *(ptr_u *)&local_458[376] = local_1128;
    *(ptr_u *)local_1128 = local_10f8;
    *(uint128_u *)&local_1128[8] = 0;
    *(uint64_u *)&local_1128[24] = 0x20ffffffff;
    *(uint32_u *)&local_1128[32] = 0;
    *(uint8_t *)&local_1128[36] = 0;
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
    if (__builtin_expect(!!(*(uint32_u *)&local_1128[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1128[24]);
        *(uint16_u *)&local_1128[30] = 0;
        *(uint32_u *)&local_1128[32] = 0;
        v15 = *(ptr_u *)local_1128;
        if (v15 == NULL) goto L_b33;
        memset(v15, 0, (uint32_t)*(uint16_u *)&local_1128[28] << 6);
        if (*(uint16_u *)&local_1128[28] != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = *(uint64_u *)local_1128 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < *(uint16_u *)&local_1128[28]);
        }
    }
    v19 = *(uint64_u *)local_1128;
    if (__builtin_expect(!!(v19 == 0), 0)) {
    L_b33:
        sub_144ec6720();
        v20 = *(uint16_u *)&local_1128[28];
        v21 = (uint32_t)v20 << 6;
        v22 = (struct s_142c7dd80_39 *)sub_144f97130(v21);
        if (__builtin_expect(!!(v20 != 0 && v22 != NULL), 1)) {
            v23 = ((char *)((void *)v22)) + v21;
            v24 = v22;
            do {
                *(v256_u *)(((char *)((void *)v24)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v24 = v256(0, 0, 0, 0);
                v24->f0x20_64 = 0xffffffff00000000;
                v24->f0x28_16 = 0xffff;
                v24 = ((struct s_1400dd220_37 *)(((char *)((void *)v24)) + 64));
            } while (v24 != v23);
        }
        *(ptr_u *)local_1128 = v22;
        sub_144ec6670();
        *(uint8_t *)&local_1128[36] = 1;
        v19 = *(uint64_u *)local_1128;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v19)), *(uint16_u *)&local_1128[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_1128;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0) != 0) {
        v25 = (struct s_142c7dd80_36 *)sub_144da10f0(v1->f0x9c_32);
        if (v25 == NULL) {
            this->f0xb1_8 = 1;
        } else {
            v26 = (void *)sub_145203a10(((void *)(v25->f0x660_64)), 67);
            if (v26 == NULL) {
                this->f0xb1_8 = 1;
            } else {
                v27 = (struct s_140e77fd0_0 *)VCALL(v26, 148)(v26);
                v28 = (struct s_142c7dd80_37 *)sub_140e77fd0(v27);
                if (v28 == NULL) {
                    this->f0xb1_8 = 1;
                } else {
                    v29 = (struct s_142c7dd80_38 *)sub_143a47da0(((struct s_140036d30_32 *)(v28)));
                    if (v29 == NULL) {
                        v30 = 0x3e800000;
                    } else {
                        v30 = v29->f0xc_32;
                    }
                    v31 = *(uint16_u *)&local_1128[30];
                    if (v31 != 0) {
                        v32 = *(uint128_t *)(((char *)((void *)v27)) + 96);
                        v33 = *(uint128_t *)(((char *)((void *)v27)) + 144);
                        v34 = *(ptr_u *)local_1128;
                        v35 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                        v36 = *(uint128_t *)(((char *)((void *)v27)) + 128);
                        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v33);
                        v39 = insert128(v30, as_u32(as_f32((uint32_t)v30) * -0.6f), 0, 32);
                        v40 = insert128(v30, as_u32(as_f32((uint32_t)v30) * 0.6f), 0, 32);
                        v41 = v_shuffle32x4(v_shuffle32x4(v39, 0xbd4ccccd, 0, 4, -1, -1), v39, 0, 1, -1, 4);
                        v42 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v40, 0x3dcccccd, 0, 4, 2, 3), (uint128_t)as_u32(v28->f0x18_f32 - v28->f0x8_f32), 0, 1, 4, 3), v40, 0, 1, 2, 4);
                        v43 = v_fsub32x4(*(uint128_t *)v34, v38);
                        v44 = v_shuffle32x4(v_fmul32x4(v43, v32), 0, 0, 1, 2, 7);
                        v45 = v_shuffle32x4(v_fmul32x4(v43, v35), 0, 0, 1, 2, 7);
                        v46 = v_shuffle32x4(v_fmul32x4(v43, v36), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
                        v50 = this->f0xb1_8 | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v41, v49) & v_fcmp_ole32x4(v49, v42)) & 7) != 0);
                        this->f0xb1_8 = v50;
                        if (v50 == 0 && v31 != 1) {
                            v51 = ((char *)(v34)) + 64;
                            v52 = (uint64_t)v31 - 2;
                            for (;;) {
                                v53 = v52 - 1;
                                v54 = v_fsub32x4(*(uint128_t *)v51, v38);
                                v55 = v_shuffle32x4(v_fmul32x4(v54, v32), 0, 0, 1, 2, 7);
                                v56 = v_shuffle32x4(v_fmul32x4(v54, v35), 0, 0, 1, 2, 7);
                                v57 = v_shuffle32x4(v_fmul32x4(v54, v36), 0, 0, 1, 2, 7);
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
                                v59 = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
                                v61 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v41, v60) & v_fcmp_ole32x4(v60, v42)) & 7) != 0;
                                this->f0xb1_8 = v61;
                                if (v61) break;
                                if (v52 == 0) break;
                                v51 = ((char *)(v51)) + 64;
                                v52 = v53;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1128)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v62 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v62 && v62 != 0), 1)) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

struct class_146343b70 *class_146343b70::ctor(uint64_t a2)
{
    ((struct class_146343be0 *)((struct class_146343be0 *)this))->ctor(a2);
    this->vt = ((struct class_146343b70_vtbl *)((void *)&g_146343b70));
    return this;
}

struct class_146343be0 *class_146343be0::ctor(uint64_t a2)
{
    ((struct class_1463440f0 *)((struct class_1463440f0 *)this))->ctor(a2);
    this->vt = ((struct class_146343be0_vtbl *)((void *)&g_146343be0));
    this->f0x28_32 = 0x1000000;
    this->f0x2c_8 = 1;
    this->f0x30_32 = 0;
    return this;
}

int8_t class_146343b70__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xdb2b53f) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x89f6a612);
    }
    return v1;
}

void *class_146343b70__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdb2b53f;
    return a2;
}

void *sub_142c7e7d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x89f6a612;
    return a2;
}

uint64_t class_146343b70::vf4()
{
    sub_142c7eb70(this);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142c7ec40)(this)));
}

int8_t class_146343be0::vf11(uint64_t a2, void *a3, uint64_t a4)
{
    struct s_142c7e800_32 *v1;
    struct s_144fe0120_1 *v2;
    uint64_t v3, v17, v18, v24, v25, v30, v31, v37, v38;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    float v11, v12;
    uint32_t v13, v14, v16, v19, v20, v21, v23, v26, v27, v29, v32, v33, v34, v36, v39, v40;
    void *v15, *v22, *v28, *v35;
    uint8_t v41;
    uint32_t local_44;
    uint8_t local_40[40];

    v1 = (struct s_142c7e800_32 *)this->f0x8_64;
    v2 = (struct s_144fe0120_1 *)sub_142c7eb30(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        *(uint128_t *)&local_40[24] = v_sub16x8(v4, v5);
        v6 = v_shuffle32x4(v_fsub32x4(v4, v5), *(uint128_u *)&local_40[24], 0, 1, 2, 7);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        if (3.0f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)))) {
            v3 = sub_144fe0120(v1, v2, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1);
        } else {
            v3 = 0;
        }
    }
    if (__builtin_expect(!!(this->f0x29_8 != 0 || this->f0x2a_8 == 1), 1)) {
        v13 = *(uint32_u *)(((char *)(a3)) + 4);
        if ((uint8_t)v3 == 0) {
            if (v13 != 9) {
                return 0;
            }
            if (this->f0x28_8 == 1) {
                v14 = *(uint32_u *)&g_149fefaf8;
                local_44 = 0x5c66421b;
                if (v14 != 0) {
                    v15 = *(ptr_u *)&g_149fefb00;
                    v16 = v14 - 1;
                    v17 = v16 & 0x5c66421b;
                    for (;;) {
                        v18 = v17 << 3;
                        v19 = *(uint32_u *)(((char *)(v15)) + v18);
                        if (v19 == 0) break;
                        if (v19 != 0x5c66421b) goto continue_142c7e9b3;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                        v20 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                        if ((int32_t)v20 < 0) break;
                        if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1)) break;
                        return 1;
                    continue_142c7e9b3:
                        v17 = (uint32_t)((v18 + 8) >> 3) & v16;
                    }
                }
            }
            if (__builtin_expect(!!(this->f0x28_8 != 0), 0)) {
                return 0;
            }
            v21 = *(uint32_u *)&g_149fefaf8;
            local_44 = 0xd809f78b;
            if (v21 == 0) {
                return 0;
            }
            v22 = *(ptr_u *)&g_149fefb00;
            v23 = v21 - 1;
            v24 = v23 & 0xd809f78b;
            for (;;) {
                v25 = v24 << 3;
                v26 = *(uint32_u *)(((char *)(v22)) + v25);
                if (v26 == 0xd809f78b) break;
                if (v26 == 0) {
                    return 0;
                }
                v24 = (uint32_t)((v25 + 8) >> 3) & v23;
            }
        } else {
            if (v13 != 16) {
                return 0;
            }
            if (this->f0x28_8 == 1) {
                v27 = *(uint32_u *)&g_149fefaf8;
                local_44 = 0x5c66421b;
                if (v27 != 0) {
                    v28 = *(ptr_u *)&g_149fefb00;
                    v29 = v27 - 1;
                    v30 = v29 & 0x5c66421b;
                    for (;;) {
                        v31 = v30 << 3;
                        v32 = *(uint32_u *)(((char *)(v28)) + v31);
                        if (v32 == 0) break;
                        if (v32 != 0x5c66421b) goto continue_142c7e94c;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                        v33 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                        if ((int32_t)v33 < 0) break;
                        if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v33 >> 5) << 2) + 24) >> (v33 & 0x1f)) & 1)) break;
                        return 1;
                    continue_142c7e94c:
                        v30 = (uint32_t)((v31 + 8) >> 3) & v29;
                    }
                }
            }
            if (this->f0x28_8 != 0) {
                return 0;
            }
            v34 = *(uint32_u *)&g_149fefaf8;
            local_44 = 0xd809f78b;
            if (v34 == 0) {
                return 0;
            }
            v35 = *(ptr_u *)&g_149fefb00;
            v36 = v34 - 1;
            v37 = v36 & 0xd809f78b;
            for (;;) {
                v38 = v37 << 3;
                v39 = *(uint32_u *)(((char *)(v35)) + v38);
                if (v39 == 0xd809f78b) break;
                if (v39 == 0) {
                    return 0;
                }
                v37 = (uint32_t)((v38 + 8) >> 3) & v36;
            }
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
        v40 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
        if ((int32_t)v40 < 0) {
            v41 = 0;
        } else if ((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v40 >> 5) << 2) + 24) >> (v40 & 0x1f)) & 1) {
            v41 = 1;
        } else {
            v41 = 0;
        }
    } else {
        v41 = *(uint32_u *)(((char *)(a3)) + 4) == 1;
    }
    return v41;
}

void *sub_142c7eb30(uint32_t a1)
{
    struct s_142c7eb30_32 *v1;
    struct s_142c7eb30_33 *v2;
    struct s_142c7eb30_34 *v3;

    v1 = (struct s_142c7eb30_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_142c7eb30_33 *)v1->f0x10b0_64;
        if (v2 != NULL) {
            v3 = (struct s_142c7eb30_34 *)v2->f0xf80_64;
            if (v3 != NULL) {
                return v3->f0x30_8 == 3 ? (void *)v3 : NULL;
            }
        }
    }
    return NULL;
}

void sub_142c7eb70(struct class_146343b70 *a1)
{
    struct s_142c7eb70_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t v4;
    bool v5;
    uint64_t local_20;

    v1 = (struct s_142c7eb70_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
    if (v1 == NULL) {
        return;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x32e4_16, v1->f0x32e6_8);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), v2);
    if (a1->f0x2c_8 == 0) {
        v4 = (0.5f > as_f32((uint32_t)v3)) | a1->f0x2b_8;
        a1->f0x29_8 = 0;
        v5 = !(as_f32((uint32_t)v3) > 0.7f);
        a1->f0x2b_8 = v5;
        if (v5 || v4 == 0) goto L_b7;
    } else {
        a1->f0x29_8 = 0;
        a1->f0x2b_8 = !(as_f32((uint32_t)v3) > 0.7f);
    }
    if (a1->f0x2a_8 == 0) {
        sub_142c7ec50(a1, 1);
    }
L_b7:
    sub_142c7ec70(a1);
    a1->f0x2c_8 = 0;
    return;
}

void sub_142c7ec40(struct class_146343b70 *a1)
{
    if (a1->f0x28_8 == 1) {
        a1->f0x28_8 = 0;
    }
    return;
}

void sub_142c7ec50(struct class_146343b70 *a1, uint8_t a2)
{
    if (a2 != 0) {
        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x2a_8 = a2;
    return;
}

void sub_142c7ec70(struct class_146343b70 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        if (*(uint32_u *)&g_14abbef40 > v1 + 3000) {
            a1->f0x30_32 = 0;
            sub_142c7ec50(a1, 0); return;
        }
    }
    return;
}

int8_t class_146343be0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xa80d5573) | (a2 == 0x89f6a612);
}

struct class_146343c50 *class_146343c50::ctor(uint64_t a2)
{
    ((struct class_146343cc0 *)((struct class_146343cc0 *)this))->ctor(a2);
    this->vt = ((struct class_146343c50_vtbl *)((void *)&g_146343c50));
    this->f0x38_32 = 0;
    return this;
}

struct class_146343cc0 *class_146343cc0::ctor(uint64_t a2)
{
    ((struct class_1463440f0 *)((struct class_1463440f0 *)this))->ctor(a2);
    this->vt = ((struct class_146343cc0_vtbl *)((void *)&g_146343cc0));
    this->f0x2c_16 = 0;
    this->f0x28_32 = 0;
    this->f0x2e_8 = 1;
    this->f0x30_32 = 0;
    return this;
}

int8_t class_146343c50__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x49b577e2) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x76051ea5);
    }
    return v1;
}

void *class_146343c50__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x49b577e2;
    return a2;
}

void *sub_142c7ed60(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x76051ea5;
    return a2;
}

uint64_t class_146343c50::vf4()
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint8_t v3;
    struct s_140140130_0 *v6;

    v1 = sub_14526f780(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 != 0) {
        v2 = (void *)(v1 + 6016);
        if ((uint8_t)sub_1404e9070(((struct s_1404c2bb0_0 *)(v2))) == 0) {
            this->f0x2d_8 = 0;
        } else {
            v3 = (uint8_t)sub_1404e9140(((struct s_1404c2bb0_0 *)(v2)), 1);
            this->f0x2d_8 = v3;
            if (v3 != 0) {
                sub_142c7f190(this);
            }
        }
    }
    v4 = sub_144e6ea40(*(uint32_u *)(this->f0x8_64 + 156));
    if (v4 == 0) {
        v5 = ((char *)((void *)this)) + 56;
    } else {
        v6 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v4)));
        this->f0x38_32 = 0;
        v4 = sub_140140130(v6, 0xd740670, ((char *)((void *)this)) + 56);
        if ((uint8_t)v4 != 0) {
            if (__builtin_expect(!!(this->f0x38_32 != 1), 0)) {
                this->f0x28_8 = 1;
                return v4;
            }
            return v4;
        }
        v5 = ((char *)((void *)this)) + 56;
    }
    *(uint32_u *)v5 = 0;
    this->f0x28_8 = 1;
    return v4;
}

uint64_t class_146343cc0::vf11(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    struct s_142c7ee20_32 *v1;
    void *v2, *v7, *v9;
    uint64_t v3, v13, v15, v18, v19;
    uint8_t v4, v10, v12, v16, v22;
    struct s_142c7ee20_34 *v5;
    struct s_142c7ee20_35 *v6, *v8, *v11;
    int32_t v14, v17, v20, v21;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142c7ee20_32 *)sub_1450aa6c0(this->f0x10_32);
    v2 = (void *)sub_144f3a1d0(*(uint32_u *)(this->f0x8_64 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = __clobbered_rcx;
        v4 = 0;
    } else {
        v5 = (struct s_142c7ee20_34 *)sub_144f3a100(v2, 0, 0);
        if (v5 == NULL) {
            v3 = __clobbered_rcx;
            v4 = 0;
        } else {
            v6 = (struct s_142c7ee20_35 *)v5->f0x8_64;
            local_68 = 0;
            local_78 = 0;
            v7 = (void *)sub_1412e1d30(((void *)(v6->f0x20_64)), v6->f0x28_16, 10, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)));
            v8 = (struct s_142c7ee20_35 *)v5->f0x8_64;
            local_68 = 0;
            local_78 = 0;
            v9 = (void *)sub_1412e1d30(((void *)(v8->f0x20_64)), v8->f0x28_16, 1, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)));
            v10 = v7 == NULL;
            if (((v9 == NULL) | v10) != 0) {
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | v10;
                v4 = 0;
            } else {
                v11 = (struct s_142c7ee20_35 *)v5->f0x8_64;
                v3 = v11->f0x30_64;
                v4 = sub_1412e1c80(((void *)(v3)), v11->f0x38_16, v9, v7) == 0;
            }
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v12 = 0;
    } else {
        v12 = (v1->f0x11c8_8 & 2) >> 1;
    }
    v13 = sub_140c34df0((v3 & 0xffffffffffffff00) | this->f0x20_8);
    if (this->f0x29_8 == 1) {
        v14 = a3->f0x4_32;
        if (v14 == 9) {
            if (this->f0x28_8 != 0 || this->f0x2d_8 == 1) {
                v15 = (v13 & 0xffffffffffffff00) | this->f0x2a_8;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            v15 = 0;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        v16 = ((uint8_t)v13 ^ 1) | (v14 != 7);
        if (v16 != 0) {
            v17 = v14;
            v18 = (v13 & 0xffffffffffffff00) | v16;
            if (v17 != 1) {
                v15 = 0;
                return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
            }
            v19 = (v18 & 0xffffffffffffff00) | (this->f0x2d_8 | this->f0x28_8);
            v15 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        if (a2->f0x4_32 == 1) {
            v15 = (v13 & 0xffffffffffffff00) | 1;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        if (this->f0x28_8 != 0 || this->f0x2d_8 == 1) {
            v19 = (v13 & 0xffffffffffffff00) | this->f0x2a_8;
            v15 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    if (this->f0x2b_8 == 1) {
        if ((uint8_t)v13 == 0) {
            v15 = 0;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        v20 = a3->f0x4_32 - 7;
        v15 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)((v20 & 0xfffffffd) == 0);
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v21 = a3->f0x4_32;
    if ((((v4 | v12) ^ 1) | (v21 != 9)) == 0 || (v12 | (v21 != 10)) == 0) {
        v15 = (v13 & 0xffffffffffffff00) | this->f0x28_8;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v22 = ((uint8_t)v13 ^ 1) | (v21 != 7);
    v18 = (v13 & 0xffffffffffffff00) | v22;
    if (v22 == 0) {
        if (a2->f0x4_32 != 9) {
            v15 = 0;
            return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
        }
        v15 = (v13 & 0xffffffffffffff00) | (this->f0x2d_8 & this->f0x28_8);
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    if (v21 == 11) {
        return sub_142c7f090(((struct s_1400016d0_33 *)(this->f0x8_64)), this->f0x10_32);
    }
    v17 = v21;
    if (v17 != 1) {
        v15 = 0;
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
    }
    v19 = (v18 & 0xffffffffffffff00) | (this->f0x2d_8 | this->f0x28_8);
    v15 = (v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
    return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1);
}

void *class_146343c50::vf12(struct s_142c7f030_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)sub_14526f780(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 != NULL && a2->f0x0_32 == 2) {
        if (*(uint32_u *)(a2->f0x20_64 + 4) == 7) {
            v2 = ((char *)(v1)) + 6016;
            sub_140540cd0(((struct s_140540cd0_0 *)(v2)));
            return ((void *)(this->vt->vf4__purecall(this)));
        }
    }
    return v1;
}

int32_t sub_142c7f090(struct s_142c7f090_0 *a1, uint32_t a2)
{
    struct s_142c7f090_32 *v1;
    struct s_142c7f090_33 *v2;
    struct s_142c7f090_34 *v3;
    uint32_t v4;
    bool v5;
    uint128_t v6, v7;
    uint64_t v8, v9;
    void *v10;

    v1 = (struct s_142c7f090_32 *)sub_1450aa6c0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c7f090_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142c7f090_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144e58980(v4) != 0;
    ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v3->f0x110_64, v3->f0x118_16, v5, 0,   &v6);
    v7 = sub_14254b640(v1, a1, *(uint32_u *)&g_14abbef40);
    v8 = ((uint64_t)(sub_144f3a1d0(v4)));
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)(v8 + 5136);
        v8 = sub_140bc1d20(((struct s_140407090_0 *)(v10)), 0, 1);
        v9 = (uint32_t)v8;
    }
    if (as_f32((uint32_t)v6) > 0.0f) {
        if (f32_lessgreater(as_f32((uint32_t)v6), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v6), 3.4028235e38f)) {
            if (0.5f >= as_f32((uint32_t)v7)) {
                return (v8 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & ((v1->f0x11c8_8 & 2) >> 1));
}

void sub_142c7f190(struct class_146343c50 *a1)
{
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x2c_8 = 1;
    return;
}

int8_t class_146343cc0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xa80d5573) | (a2 == 0x76051ea5);
}

struct class_146343d30 *class_146343d30::ctor(uint64_t a2)
{
    ((struct class_1463440f0 *)((struct class_1463440f0 *)this))->ctor(a2);
    this->vt = ((struct class_146343d30_vtbl *)((void *)&g_146343d30));
    this->f0x28_8 = this->f0x28_8 & 0x20;
    this->f0x29_8 = this->f0x29_8 & 0xfc;
    return this;
}

int8_t class_146343d30__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xa80d5573) | (a2 == 0x643fc7fb);
}

void *sub_142c7f210(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x643fc7fb;
    return a2;
}

void class_146343d30::vf7()
{
    struct s_1450e18b0_0 *v1;
    uint8_t v2, v4, v6;
    struct s_142c7f220_32 *v3;
    struct s_142c7f220_33 *v5;
    struct s_1409c9560_2 *v7;
    uint32_t local_1c;

    v1 = (struct s_1450e18b0_0 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = this->f0x28_8;
    } else {
        v3 = (struct s_142c7f220_32 *)sub_1450aa6c0(this->f0x10_32);
        if (v3 == NULL) {
            v4 = 0;
            v2 = (this->f0x28_8 & 0xdf) | v4;
        } else {
            v5 = (struct s_142c7f220_33 *)v3->f0x28_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = (struct s_1409c9560_2 *)v5->f0x28_64;
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    sub_1409c9560(&local_1c, v1, v7, 0);
                    v6 = (local_1c == 0xd93c868) << 5;
                }
            }
            v2 = (this->f0x28_8 & 0xdf) | v6;
        }
    }
    this->f0x28_8 = v2 & 0x3f;
    this->f0x29_8 = this->f0x29_8 & 0xfc;
    return;
}

int32_t class_146343d30::vf9(uint64_t a2, void *a3)
{
    uint64_t rsi;
    void *v1, *v6, *v13, *v22;
    uint32_t v2, v3, v4, v5, v7, v10, v11, v12, v14, v17, v18, v19, v20, v21, v23, v26, v27;
    uint64_t v8, v9, v15, v16, v24, v25;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (__builtin_expect(!!((this->f0x28_8 & 0x20) == 0), 1)) {
        return 0;
    }
    v1 = ((char *)(a3)) + 4;
    v2 = *(uint32_u *)v1;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 1) {
        return v3;
    }
    if (v2 != 2) {
        v4 = v2;
    } else {
        v5 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0xfc2df478;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_149fefb00;
            v7 = v5 - 1;
            v8 = v7 & 0xfc2df478;
            for (;;) {
                v9 = v8 << 3;
                v10 = *(uint32_u *)(((char *)(v6)) + v9);
                if (v10 == 0xfc2df478) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v11 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v11 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1)) break;
                    goto L_b13;
                }
                if (v10 == 0) break;
                v8 = (uint32_t)((v9 + 8) >> 3) & v7;
            }
        }
        if (__builtin_expect(!!((this->f0x28_8 & 0x40) != 0), 0)) {
            return v3;
        }
    L_b13:
        v4 = *(uint32_u *)v1;
    }
    if (v4 == 10) {
        v12 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x8b081223;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_149fefb00;
            v14 = v12 - 1;
            v15 = v14 & 0x8b081223;
            for (;;) {
                v16 = v15 << 3;
                v17 = *(uint32_u *)(((char *)(v13)) + v16);
                if (v17 == 0x8b081223) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v18 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v18 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1) || (int8_t)this->f0x28_8 >= 0) break;
                    return v3;
                }
                if (v17 == 0) break;
                v15 = (uint32_t)((v16 + 8) >> 3) & v14;
            }
        }
    }
    v19 = *(uint32_u *)v1;
    if (v19 != 10) {
        v20 = v19;
        if (__builtin_expect(!!(v20 != 11 || (this->f0x29_8 & 2) == 0), 0)) {
            return 0;
        }
        return v3;
    }
    v21 = *(uint32_u *)&g_149fefaf8;
    local_3c = 0x3c66376d;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_149fefb00;
        v23 = v21 - 1;
        v24 = v23 & 0x3c66376d;
        for (;;) {
            v25 = v24 << 3;
            v26 = *(uint32_u *)(((char *)(v22)) + v25);
            if (v26 == 0) break;
            if (v26 != 0x3c66376d) goto continue_142c7f470;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v27 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v27 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v27 >> 5) << 2) + 24) >> (v27 & 0x1f)) & 1) || (this->f0x29_8 & 1) == 0) break;
            return v3;
        continue_142c7f470:
            v24 = (uint32_t)((v25 + 8) >> 3) & v23;
        }
    }
    v20 = *(uint32_u *)v1;
    if (v20 == 11 && (this->f0x29_8 & 2) != 0) {
        return v3;
    }
    return 0;
}

void class_146343d30::vf10(struct s_1401a0620_0 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5, v7, v10, v11;
    uint64_t v8, v9;
    uint32_t local_34;
    uint8_t local_30[16];

    if ((this->f0x28_8 & 0x20) == 0) {
        return;
    }
    if (a2->f0x0_32 != 2) {
        return;
    }
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) + 4;
    v3 = *(uint32_u *)v2;
    if (v3 != 2) {
        v4 = v3;
    } else {
        v5 = *(uint32_u *)&g_149fefaf8;
        local_34 = 0xfc2df478;
        if (v5 == 0) {
            this->f0x28_8 = this->f0x28_8 & 0xbf;
            return;
        }
        v6 = *(ptr_u *)&g_149fefb00;
        v7 = v5 - 1;
        v8 = v7 & 0xfc2df478;
        for (;;) {
            v9 = v8 << 3;
            v10 = *(uint32_u *)(((char *)(v6)) + v9);
            if (v10 == 0xfc2df478) break;
            if (v10 == 0) {
                this->f0x28_8 = this->f0x28_8 & 0xbf;
                return;
            }
            v8 = (uint32_t)((v9 + 8) >> 3) & v7;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
        v11 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
        if ((int32_t)v11 < 0 || !((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1)) {
            this->f0x28_8 = this->f0x28_8 & 0xbf;
            return;
        }
        v4 = *(uint32_u *)v2;
    }
    if (v4 == 11) {
        this->f0x29_8 = this->f0x29_8 & 0xfd;
    } else if (v4 == 10) {
        this->f0x28_8 = this->f0x28_8 & 0x7f;
        this->f0x29_8 = this->f0x29_8 & 0xfe;
    }
    return;
}

int32_t class_146343d30::vf12(struct s_142c7f5e0_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v15;
    uint32_t v2, v6, v7, v9, v12, v13, v14;
    void *v3, *v5, *v8;
    struct s_142c7f5e0_32 *v4;
    uint64_t v10, v11;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = this->f0x28_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 0x20) == 0), 1)) {
        return v2;
    }
    v3 = (void *)a2->f0x20_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_142c7f5e0_32 *)a2->f0x10_64;
    if (v4 == NULL || a2->f0x0_32 != 1) {
        return v2;
    }
    v5 = ((char *)(v3)) + 4;
    v6 = *(uint32_u *)v5;
    if (!(v6 == 9)) {
        if (v6 == 10) {
            v15 = v1 | 0x40;
            this->f0x28_8 = v15;
            return (rax & 0xffffffffffffff00) | v15;
        }
        v14 = v6;
    } else {
        v7 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x8b081223;
        if (v7 == 0) {
            v2 = v7;
        } else {
            v8 = *(ptr_u *)&g_149fefb00;
            v9 = v7 - 1;
            v10 = v9 & 0x8b081223;
            for (;;) {
                v11 = v10 << 3;
                v12 = *(uint32_u *)(((char *)(v8)) + v11);
                if (v12 == 0x8b081223) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v13 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v13 < 0 || !((*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v13 >> 5) << 2) + 24) >> (v13 & 0x1f)) & 1)) {
                        v2 = v13;
                        break;
                    }
                    this->f0x28_8 = this->f0x28_8 | 0x80;
                    return v13;
                }
                if (v12 == 0) {
                    v2 = v9;
                    break;
                }
                v10 = (uint32_t)((v11 + 8) >> 3) & v9;
            }
        }
        v14 = *(uint32_u *)v5;
    }
    if (v4->f0x4_32 != 10 || v14 != 7) {
        if (v14 == 11) {
            this->f0x29_8 = this->f0x29_8 | 2;
        }
    } else {
        this->f0x29_8 = this->f0x29_8 | 1;
    }
    return v2;
}

int8_t class_146343d30::vf13()
{
    return (this->f0x28_8 & 2) >> 1;
}

struct class_146343df0 *class_146343df0::ctor(uint64_t a2)
{
    ((struct class_146343d30 *)((struct class_146343d30 *)this))->ctor(a2);
    this->vt = ((struct class_146343df0_vtbl *)((void *)&g_146343df0));
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    return this;
}

int8_t class_146343df0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd1706bb) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x643fc7fb);
    }
    return v1;
}

void *class_146343df0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd1706bb;
    return a2;
}

int8_t class_146343df0::vf4()
{
    uint64_t v1, v4, v5;
    void *v2, *v6, *v8;
    uint8_t v3, v9, v10, v11;
    struct s_140140130_0 *v7;

    if (this->f0x20_8 != 1) {
        v1 = sub_14526f780(*(uint32_u *)(this->f0x8_64 + 156));
        if (v1 != 0) {
            v2 = (void *)(v1 + 6016);
            if ((uint8_t)sub_1404e9070(((struct s_1404c2bb0_0 *)(v2))) == 0) {
                v3 = 0;
            } else {
                v4 = sub_1404e9140(((struct s_1404c2bb0_0 *)(v2)), 1);
                v3 = (uint8_t)v4 << 1;
            }
            this->f0x28_8 = (this->f0x28_8 & 0xfd) | v3;
        }
    } else {
        this->f0x28_8 = this->f0x28_8 & 0xfd;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(this->f0x8_64 + 156));
    if (v5 == 0) {
        this->f0x28_8 = this->f0x28_8 & 0xfe;
        v6 = ((char *)((void *)this)) + 48;
        *(uint32_u *)v6 = 0;
    } else {
        v7 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v5)));
        this->f0x30_32 = 0;
        v5 = sub_140140130(v7, 0xd740670, ((char *)((void *)this)) + 48);
        if ((uint8_t)v5 == 0) {
            v8 = ((char *)((void *)this)) + 48;
            *(uint32_u *)v8 = 0;
            v9 = this->f0x28_8 | 1;
            this->f0x28_8 = v9;
            v10 = v9;
            this->f0x34_8 = this->f0x34_8 | ((v10 >> 1) & v10 & 1);
            return v10;
        }
        if (this->f0x30_32 == 1) {
            v10 = this->f0x28_8;
            this->f0x34_8 = this->f0x34_8 | ((v10 >> 1) & v10 & 1);
            return v10;
        }
    }
    v11 = this->f0x28_8 | 1;
    this->f0x28_8 = v11;
    v10 = v11;
    this->f0x34_8 = this->f0x34_8 | ((v10 >> 1) & v10 & 1);
    return v10;
}

int8_t class_146343df0::vf11(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    uint32_t v1, v5, v6, v9, v10, v11;
    struct s_142c7f830_32 *v2;
    uint64_t v3, v4, v7;
    struct s_142c7f830_33 *v8;
    uint8_t v12, v14;
    void *v13;

    v1 = this->f0x10_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = (struct s_142c7f830_32 *)this->f0x8_64;
    v3 = sub_140a3f400(v2);
    if ((uint8_t)v3 != 0) {
        v4 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v4 = sub_1450aa1a0(v2->f0x9c_32, 1);
    }
    v5 = a2->f0x4_32;
    if (((uint8_t)v4 & (v5 == 1)) != 0) {
        return 0;
    }
    v6 = a3->f0x4_32;
    if (v6 == 1) {
        if ((((uint8_t)v4 | ~this->f0x28_8) & 1) != 0) {
            return 1;
        }
        v7 = sub_140e07e90(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
        return (uint8_t)v7 ^ 1;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v9 = v1 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v1 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
        v12 = 0;
    } else {
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v12 = (*(uint8_t *)(((char *)(v13)) + v9 * v8->f0x8_32 + 4552) & 2) >> 1;
        }
    }
    if (v6 == 10 && v12 == 0) {
        return this->f0x34_8;
    }
    if (v5 != 10) {
        return 0;
    }
    if (__builtin_expect(!!(((v12 ^ 1) | (v6 != 11)) == 0), 1)) {
        if ((this->f0x28_8 & 1) == 0) {
            return 1;
        }
        return sub_140a3f400(v2);
    }
    if (__builtin_expect(!!(v6 == 7), 0)) {
        v14 = 1;
        if (this->f0x34_8 != 0) {
            return v14;
        }
    }
    return 0;
}

uint64_t class_146343df0::vf12(struct s_142c7f5e0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;

    ((struct class_146343d30 *)((struct class_146343d30 *)this))->vf12(a2);
    v1 = (void *)sub_14526f780(*(uint32_u *)(this->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x0_32;
    if (v2 == 2) {
        if (*(uint32_u *)(a2->f0x20_64 + 4) == 7) {
            v3 = ((char *)(v1)) + 6016;
            sub_140540cd0(((struct s_140540cd0_0 *)(v3)));
            return this->vt->vf4__purecall(this);
        }
    } else if (v2 == 1) {
        v1 = (void *)a2->f0x20_64;
        if (*(uint32_u *)(((char *)(v1)) + 4) == 7) {
            this->f0x34_8 = 0;
        }
    }
    return (uint64_t)v1;
}

struct class_146343eb0 *class_146343eb0::ctor(uint64_t a2)
{
    ((struct class_146343d30 *)((struct class_146343d30 *)this))->ctor(a2);
    this->vt = ((struct class_146343eb0_vtbl *)((void *)&g_146343eb0));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    this->f0x48_8 = this->f0x48_8 & 0xe0;
    return this;
}

int8_t class_146343eb0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x974a3) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x643fc7fb);
    }
    return v1;
}

void *sub_142c7fa50(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x974a3;
    return a2;
}

uint64_t class_146343eb0::vf7()
{
    uint64_t v1, v2, v5, v7, v14, v17;
    uint8_t v3, v4, v8, v16, v18, v19, v22, v26;
    struct s_142c7fa60_33 *v6;
    uint32_t v9, v10, v11, v12, v25;
    void *v13;
    struct s_142c7fa60_34 *v15;
    struct s_142c7fa60_36 *v20;
    uint16_t v21;
    struct s_142c7fa60_37 *v23;
    uint128_t v24;

    ((struct class_146343d30 *)((struct class_146343d30 *)this))->vf7();
    v1 = this->f0x8_64 + 156;
    v2 = sub_1402a19a0(*(uint32_u *)v1);
    v3 = (this->f0x46_8 & 0xef) | ((uint8_t)v2 << 4);
    v4 = v3;
    this->f0x46_8 = v3;
    v5 = sub_144e6ea40(*(uint32_u *)v1);
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x2a89d3cf);
        v4 = this->f0x46_8;
        v6 = (struct s_142c7fa60_33 *)((v7 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v7 << 3));
    }
    v8 = (v4 & 0xf7) | (uint8_t)(uint64_t)v6;
    this->f0x46_8 = v8;
    v9 = this->f0x10_32;
    if (__builtin_expect(!!(v9 == 0x1ffff), 1)) {
        return (uint64_t)v6;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v10 = v9 & 0x1ffff;
    v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
    if ((v9 ^ v11) > 0x1ffff || (v12 = v6->f0x30_32, (v11 & v12) != v12)) {
        return (uint64_t)v6;
    }
    v13 = (void *)v6->f0x0_64;
    if (v13 == NULL) {
        return (uint64_t)v6;
    }
    v14 = (uint64_t)v13 + v10 * v6->f0x8_32 + 40;
    v15 = ((struct s_142c7fa60_34 *)(*(ptr_u *)v14));
    if (v15 != NULL) {
        v16 = (v8 & 0xdf) | ((uint8_t)sub_1450e1330(v15, 243) << 5);
        this->f0x46_8 = v16;
        v17 = sub_1450e1330(v15, 220);
        v18 = (v16 & 0x7f) | ((uint8_t)v17 << 7);
        this->f0x46_8 = v18;
        if ((uint8_t)v17 != 0) {
            v19 = 1;
        } else {
            v20 = ((struct s_142c7fa60_36 *)(*(ptr_u *)(*(uint64_u *)v14 + 40)));
            v21 = v20->f0x118_16;
            v19 = v20->f0x38_32 < v21;
        }
        v22 = (this->f0x47_8 & 0xfe) | v19;
        this->f0x47_8 = v22;
        this->f0x47_8 = (v22 & 0xfd) | ((uint8_t)sub_1450e1330(v15, 227) << 1);
        v23 = (struct s_142c7fa60_37 *)v15->f0x28_64;
        ((uint128_t (*)(FD_ANYARGS))sub_142012e50)(v23->f0x110_64, v23->f0x118_16, 0, 0,   &v24);
        v25 = v_fcmp_olt32x4(0, v24) & v_fcmp_une32x4(v24, 0x7f7fffff);
        v26 = ((uint8_t)v25 & 1) << 1;
        this->f0x46_8 = (v18 & 0xfd) | v26;
        v6 = (struct s_142c7fa60_33 *)(((uint64_t)v25 & 0xffffffffffffff00) | v26);
    }
    return (uint64_t)v6;
}

uint64_t class_146343eb0::vf8()
{
    uint64_t v1;
    uint8_t v2;
    struct s_140ceb220_0 *v3;
    struct s_142c7fbf0_32 *v4;

    v1 = sub_142c81560(0);
    v2 = this->f0x46_8 & 0x60;
    if (v2 != 32) {
        v3 = (struct s_140ceb220_0 *)((v1 & 0xffffffffffffff00) | v2);
    } else {
        v4 = (struct s_142c7fbf0_32 *)this->f0x8_64;
        v3 = (struct s_140ceb220_0 *)sub_1416445e0(v4->f0x30_8, v4->f0x9c_32);
        if (v3 != NULL) {
            return sub_140ceb220(v3);
        }
    }
    return (uint64_t)v3;
}

uint64_t class_146343eb0::vf11(void *a2, void *a3)
{
    void *v1, *v8, *v15, *v23, *v38, *v54, *v64, *v73, *v81, *v92, *v102, *v110;
    uint64_t v2, v3, v10, v11, v17, v18, v25, v26, v33, v35, v40, v41, v46, v47, v48, v49, v51, v56, v57,
        v66, v67, v75, v76, v83, v84, v94, v95, v104, v105, v112, v113;
    struct s_142c7fc40_32 *v4;
    uint32_t v5, v6, v7, v9, v12, v13, v14, v16, v19, v20, v22, v24, v27, v28, v29, v31, v34, v37, v39,
        v42, v43, v44, v45, v52, v53, v55, v58, v59, v60, v63, v65, v68, v69, v72, v74, v77, v78, v80,
        v82, v85, v86, v87, v88, v91, v93, v96, v97, v98, v100, v101, v103, v106, v107, v108, v109, v111,
        v114, v115;
    int8_t v21, v32, v50, v61, v62, v70, v71, v79, v89, v90, v99;
    bool v30, v36;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = ((char *)(a3)) + 4;
    if (__builtin_expect(!!(*(uint32_u *)v1 == 1), 1)) {
        v2 = sub_143206b20(((struct s_1400016d0_33 *)(this->f0x8_64)));
        if ((uint8_t)v2 != 0) {
            v3 = (v2 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v4 = (struct s_142c7fc40_32 *)this->f0x8_64;
    if ((uint8_t)sub_140a3f400(v4) != 0) {
        v5 = *(uint32_u *)v1;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v5 == 1) | (v5 == 11));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((uint8_t)sub_1451540e0(v4->f0x9c_32, 1) != 0) {
        v5 = *(uint32_u *)v1;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v5 == 1) | (v5 == 11));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (__builtin_expect(!!((uint8_t)class_14660e8d0__vf4() != 0), 1)) {
        v5 = *(uint32_u *)v1;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v5 == 1) | (v5 == 11));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (__builtin_expect(!!((this->f0x47_8 & 4) != 0), 0)) {
        v6 = *(uint32_u *)v1;
        if (v6 == 11) {
            v3 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(a2)) + 4) != 10);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (v6 == 9) {
            v7 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0x8b081223;
            if (v7 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v8 = *(ptr_u *)&g_149fefb00;
            v9 = v7 - 1;
            v10 = v9 & 0x8b081223;
            for (;;) {
                v11 = v10 << 3;
                v12 = *(uint32_u *)(((char *)(v8)) + v11);
                if (v12 == 0x8b081223) break;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v10 = (uint32_t)((v11 + 8) >> 3) & v9;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v13 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v13 < 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v13 >> 5) << 2) + 24) >> (v13 & 0x1f)) & 1);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (__builtin_expect(!!(v6 != 1), 1)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v3 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(a2)) + 4) != 10);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this)   != 0), 1)) {
        return this->vt->vf22(this, a2, a3);
    }
    if ((this->f0x46_8 & 8) == 0) {
        v14 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x81a98c01;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_149fefb00;
            v16 = v14 - 1;
            v17 = v16 & 0x81a98c01;
            for (;;) {
                v18 = v17 << 3;
                v19 = *(uint32_u *)(((char *)(v15)) + v18);
                if (v19 == 0x81a98c01) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v20 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v20 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1)) break;
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if (v19 == 0) break;
                v17 = (uint32_t)((v18 + 8) >> 3) & v16;
            }
        }
    }
    v21 = this->f0x46_8;
    if ((v21 & 8) != 0) {
        if (*(uint32_u *)v1 == 7) {
            v22 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0x81a98c01;
            if (v22 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v23 = *(ptr_u *)&g_149fefb00;
            v24 = v22 - 1;
            v25 = v24 & 0x81a98c01;
            for (;;) {
                v26 = v25 << 3;
                v27 = *(uint32_u *)(((char *)(v23)) + v26);
                if (v27 == 0x81a98c01) break;
                if (v27 == 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v25 = (uint32_t)((v26 + 8) >> 3) & v24;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v28 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v28 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v28 >> 5) << 2) + 24) >> (v28 & 0x1f)) & 1)) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        v29 = *(uint32_u *)(((char *)(a2)) + 4);
        if (__builtin_expect(!!(v29 == 1), 0)) {
            v30 = *(uint32_u *)v1 == 10;
            v3 = v29;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v30;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (v29 == 7) {
            v30 = *(uint32_u *)v1 == 1;
            v3 = v29;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v30;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (__builtin_expect(!!(v29 != 10), 1)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v31 = *(uint32_u *)v1;
        v32 = this->f0x47_8;
        if (v31 != 9) {
            v3 = ((uint64_t)v29 & 0xffffffffffffff00) | ((v31 == 7) & ((v32 & 0x40) == 0));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v33 = ((uint64_t)v29 & 0xffffffffffffff00) | v32;
        v3 = (v33 & 0xffffffffffffff00) | (((uint8_t)v33 & 0x40) >> 6);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v34 = *(uint32_u *)(((char *)(a2)) + 4) - 1;
    if ((v21 & 0x10) != 0) {
        if (v34 > 10) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v35 = *(int32_u *)(g_14675301c + ((uint64_t)v34 << 2)) + (uint64_t)g_14675301c;
        switch ((uint64_t)v34) {
        case 0:
            v36 = *(uint32_u *)v1 == 10;
            if (v36) {
                v3 = (v35 & 0xffffffffffffff00) | 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 1: case 2: case 3: case 4: case 5: case 7:
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 6: case 10:
            v36 = *(uint32_u *)v1 == 1;
            if (v36) {
                v3 = (v35 & 0xffffffffffffff00) | 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 8:
            v37 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0x8b081223;
            if (v37 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v38 = *(ptr_u *)&g_149fefb00;
            v39 = v37 - 1;
            v40 = v39 & 0x8b081223;
            for (;;) {
                v41 = v40 << 3;
                v42 = *(uint32_u *)(((char *)(v38)) + v41);
                if (v42 == 0x8b081223) break;
                if (v42 == 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v40 = (uint32_t)((v41 + 8) >> 3) & v39;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v43 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v43 < 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v44 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v43 >> 5) << 2) + 24);
            if (!((v44 >> (v43 & 0x1f)) & 1)) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v45 = *(uint32_u *)v1;
            if (__builtin_expect(!!(v45 == 1), 0)) {
                v46 = v45;
                v3 = (v46 & 0xffffffffffffff00) | ((this->f0x47_8 & 4) >> 2);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            if (v45 == 7) {
                v47 = v45;
                v48 = (v47 & 0xffffffffffffff00) | this->f0x48_8;
                v3 = (v48 & 0xffffffffffffff00) | (((uint8_t)v48 & 8) >> 3);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            if (__builtin_expect(!!(v45 != 11), 1)) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v46 = v45;
            v49 = (v46 & 0xffffffffffffff00) | this->f0x47_8;
            v50 = this->f0x48_8 >> 1;
            v51 = (v49 & 0xffffffffffffff00) | (((uint8_t)v49 & 4) >> 2);
            v3 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 & v50);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 9:
            v52 = *(uint32_u *)v1;
            if (v52 == 7) {
                v47 = v52;
                v48 = (v47 & 0xffffffffffffff00) | this->f0x48_8;
                v3 = (v48 & 0xffffffffffffff00) | (((uint8_t)v48 & 8) >> 3);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            if (__builtin_expect(!!(v52 != 9), 0)) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v53 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0x8b081223;
            if (v53 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v54 = *(ptr_u *)&g_149fefb00;
            v55 = v53 - 1;
            v56 = v55 & 0x8b081223;
            for (;;) {
                v57 = v56 << 3;
                v58 = *(uint32_u *)(((char *)(v54)) + v57);
                if (v58 == 0x8b081223) break;
                if (v58 == 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v56 = (uint32_t)((v57 + 8) >> 3) & v55;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v59 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v59 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v59 >> 5) << 2) + 24) >> (v59 & 0x1f)) & 1)) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v30 = (this->f0x48_8 & 8) == 0;
            v3 = v59;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v30;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        default:
            __unreachable();
        }
    }
    if (v34 > 10) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    switch ((uint64_t)v34) {
    case 0:
        v60 = *(uint32_u *)v1;
        if (__builtin_expect(!!(v60 == 7), 0)) {
            v3 = ((uint64_t)v60 & 0xffffffffffffff00) | this->f0x48_8;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (v60 == 10) {
            v61 = this->f0x48_8;
            if ((v61 & 2) != 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = ((uint64_t)v60 & 0xffffffffffffff00) | 1;
            if ((v61 & 1) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v62 = this->f0x47_8;
            if ((v62 & 2) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (uint32_t)(((uint64_t)g_146753048 & 0xffffffffffffff00) | ((v62 & 0x40) >> 6));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (__builtin_expect(!!(v60 != 9), 0)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v63 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0xafd53e15;
        if (v63 != 0) {
            v64 = *(ptr_u *)&g_149fefb00;
            v65 = v63 - 1;
            v66 = v65 & 0xafd53e15;
            for (;;) {
                v67 = v66 << 3;
                v68 = *(uint32_u *)(((char *)(v64)) + v67);
                if (v68 == 0xafd53e15) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v69 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v69 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v69 >> 5) << 2) + 24) >> (v69 & 0x1f)) & 1)) break;
                    v70 = this->f0x28_8;
                    v71 = (v70 >> 1) | ~v70;
                    v3 = ((uint64_t)v69 & 0xffffffffffffff00) | v71;
                    if ((v71 & 1) != 0) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v30 = (this->f0x47_8 & 4) == 0;
                    v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v30;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if (v68 == 0) break;
                v66 = (uint32_t)((v67 + 8) >> 3) & v65;
            }
        }
        v72 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x8b081223;
        if (v72 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v73 = *(ptr_u *)&g_149fefb00;
        v74 = v72 - 1;
        v75 = v74 & 0x8b081223;
        for (;;) {
            v76 = v75 << 3;
            v77 = *(uint32_u *)(((char *)(v73)) + v76);
            if (v77 == 0x8b081223) break;
            if (v77 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v75 = (uint32_t)((v76 + 8) >> 3) & v74;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        v78 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
        if ((int32_t)v78 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v78 >> 5) << 2) + 24) >> (v78 & 0x1f)) & 1)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v79 = this->f0x47_8 & 0x44;
        v30 = v79 == 64;
        v3 = ((uint64_t)v78 & 0xffffffffffffff00) | v79;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v30;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 1: case 2: case 3: case 4: case 5: case 7:
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 6:
        v35 = *(int32_u *)(g_146753048 + ((uint64_t)v34 << 2)) + (uint64_t)g_146753048;
        v36 = *(uint32_u *)v1 == 1;
        if (v36) {
            v3 = (v35 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 8:
        v80 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0xafd53e15;
        if (v80 != 0) {
            v81 = *(ptr_u *)&g_149fefb00;
            v82 = v80 - 1;
            v83 = v82 & 0xafd53e15;
            for (;;) {
                v84 = v83 << 3;
                v85 = *(uint32_u *)(((char *)(v81)) + v84);
                if (v85 == 0xafd53e15) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v86 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v86 < 0) break;
                    v87 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v86 >> 5) << 2) + 24);
                    if (!((v87 >> (v86 & 0x1f)) & 1)) break;
                    v88 = *(uint32_u *)v1;
                    if (v88 == 1) {
                        v89 = this->f0x28_8;
                        v51 = ((uint64_t)v88 & 0xffffffffffffff00) | (v89 ^ 1);
                        v50 = (v89 & 2) == 0;
                        v3 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 & v50);
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    if (v88 != 10) {
                        if (v88 == 9) {
                            v3 = v88;
                            v33 = (v3 & 0xffffffffffffff00) | this->f0x47_8;
                            v3 = (v33 & 0xffffffffffffff00) | (((uint8_t)v33 & 0x40) >> 6);
                            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                        }
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v90 = this->f0x48_8;
                    if ((v90 & 2) != 0) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v3 = ((uint64_t)v88 & 0xffffffffffffff00) | 1;
                    if ((v90 & 1) != 0) {
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v33 = (v3 & 0xffffffffffffff00) | this->f0x47_8;
                    v3 = (v33 & 0xffffffffffffff00) | (((uint8_t)v33 & 0x40) >> 6);
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if (v85 == 0) break;
                v83 = (uint32_t)((v84 + 8) >> 3) & v82;
            }
        }
        v91 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x8b081223;
        if (__builtin_expect(!!(v91 == 0), 0)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v92 = *(ptr_u *)&g_149fefb00;
        v93 = v91 - 1;
        v94 = v93 & 0x8b081223;
        for (;;) {
            v95 = v94 << 3;
            v96 = *(uint32_u *)(((char *)(v92)) + v95);
            if (v96 == 0x8b081223) break;
            if (v96 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v94 = (uint32_t)((v95 + 8) >> 3) & v93;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        v97 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
        if ((int32_t)v97 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v97 >> 5) << 2) + 24) >> (v97 & 0x1f)) & 1)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v98 = *(uint32_u *)v1 - 1;
        if (v98 > 10) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v46 = *(int32_u *)(g_146753074 + ((uint64_t)v98 << 2)) + (uint64_t)g_146753074;
        switch ((uint64_t)v98) {
        case 0:
            v3 = (v46 & 0xffffffffffffff00) | ((this->f0x47_8 & 4) >> 2);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 1: case 2: case 3: case 4: case 5: case 7:
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 6:
            v48 = (v46 & 0xffffffffffffff00) | this->f0x28_8;
            v3 = (v48 & 0xffffffffffffff00) | (((uint8_t)v48 & 8) >> 3);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 8:
            v49 = (v46 & 0xffffffffffffff00) | this->f0x47_8;
            v50 = (this->f0x48_8 & 2) == 0;
            v51 = (v49 & 0xffffffffffffff00) | (((uint8_t)v49 & 4) >> 2);
            v3 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 & v50);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 9:
            v99 = this->f0x48_8;
            if ((v99 & 2) != 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v46 & 0xffffffffffffff00) | 1;
            if ((v99 & 1) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v30 = (this->f0x47_8 & 0x40) == 0;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v30;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 10:
            v49 = (v46 & 0xffffffffffffff00) | this->f0x47_8;
            v50 = this->f0x48_8 >> 1;
            v51 = (v49 & 0xffffffffffffff00) | (((uint8_t)v49 & 4) >> 2);
            v3 = (v51 & 0xffffffffffffff00) | ((uint8_t)v51 & v50);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        default:
            __unreachable();
        }
        break;
    case 9:
        v100 = *(uint32_u *)v1;
        if (v100 == 1) {
            v3 = ((uint64_t)v100 & 0xffffffffffffff00) | ((this->f0x47_8 & 2) >> 1);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (v100 == 7) {
            if ((this->f0x28_8 & 8) == 0 && (this->f0x48_8 & 1) == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = v100;
        } else {
            if (__builtin_expect(!!(v100 != 9), 0)) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v101 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0x8b081223;
            if (v101 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v102 = *(ptr_u *)&g_149fefb00;
            v103 = v101 - 1;
            v104 = v103 & 0x8b081223;
            for (;;) {
                v105 = v104 << 3;
                v106 = *(uint32_u *)(((char *)(v102)) + v105);
                if (v106 == 0x8b081223) break;
                if (v106 == 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v104 = (uint32_t)((v105 + 8) >> 3) & v103;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v107 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v107 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v107 >> 5) << 2) + 24) >> (v107 & 0x1f)) & 1) || (this->f0x48_8 & 1) != 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            if ((this->f0x28_8 & 8) != 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = v107;
        }
        v30 = (this->f0x47_8 & 2) == 0;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v30;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    case 10:
        v108 = *(uint32_u *)v1;
        if (v108 == 1) {
            v3 = ((uint64_t)v108 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if (v108 != 9) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v109 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x8b081223;
        if (v109 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v110 = *(ptr_u *)&g_149fefb00;
        v111 = v109 - 1;
        v112 = v111 & 0x8b081223;
        for (;;) {
            v113 = v112 << 3;
            v114 = *(uint32_u *)(((char *)(v110)) + v113);
            if (v114 == 0x8b081223) break;
            if (v114 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v112 = (uint32_t)((v113 + 8) >> 3) & v111;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        v115 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
        if ((int32_t)v115 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v115 >> 5) << 2) + 24) >> (v115 & 0x1f)) & 1)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v3 = v115;
        v33 = (v3 & 0xffffffffffffff00) | this->f0x47_8;
        v3 = (v33 & 0xffffffffffffff00) | (((uint8_t)v33 & 0x40) >> 6);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    default:
        __unreachable();
    }
}

int32_t class_146343eb0::vf12(struct s_142c7f5e0_1 *a2)
{
    struct s_1402191e0_0 *v1, *v3;
    struct s_142c805f0_32 *v2;
    void *v4, *v5, *v7, *v10, *v20;
    uint8_t v6, v16, v17, v18, v32;
    uint32_t v8, v9, v11, v14, v15, v19, v21, v24, v25, v28, v29, v30, v31;
    uint64_t v12, v13, v22, v23;
    struct s_142c805f0_33 *v26;
    struct s_142c805f0_34 *v27;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (struct s_1402191e0_0 *)((struct class_146343d30 *)((struct class_146343d30 *)this))->vf12(a2);
    v2 = (struct s_142c805f0_32 *)this->f0x8_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v1 = (struct s_1402191e0_0 *)sub_144e6ea40(v2->f0x9c_32);
        if (v1 == NULL) {
            v3 = NULL;
        } else {
            v1 = (struct s_1402191e0_0 *)sub_144e6e9f0(v1);
            v3 = v1;
        }
    }
    v4 = (void *)a2->f0x20_64;
    v5 = (void *)a2->f0x10_64;
    v6 = v4 != NULL;
    if (((v5 != NULL) & v6) != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v6;
    }
    this->f0x47_8 = this->f0x47_8 & 0xef;
    v7 = ((char *)(v4)) + 4;
    v8 = *(uint32_u *)v7;
    if (v8 == 1) {
        if (a2->f0x0_32 == 2 && v3 != NULL && *(uint32_u *)(((char *)(v5)) + 4) == 7) {
            if ((uint8_t)sub_14044d3a0(v3, 0x6d1918e3) != 0) {
                sub_1402191e0(v3, 0x6d1918e3);
            }
        }
        this->f0x47_8 = this->f0x47_8 | 0x10;
    } else if (v8 == 9) {
        v9 = *(uint32_u *)&g_149fefaf8;
        local_5c = 0x35861dd;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_149fefb00;
            v11 = v9 - 1;
            v12 = v11 & 0x35861dd;
            for (;;) {
                v13 = v12 << 3;
                v14 = *(uint32_u *)(((char *)(v10)) + v13);
                if (v14 == 0) break;
                if (v14 != 0x35861dd) goto continue_142c806c7;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                v15 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                if ((int32_t)v15 < 0 || !((*(uint32_u *)(((char *)(v4)) + ((uint64_t)(v15 >> 5) << 2) + 24) >> (v15 & 0x1f)) & 1)) break;
                if ((this->f0x47_8 & 0x40) != 0 || v3 == NULL) break;
                if ((this->f0x46_8 & 0x20) == 0) break;
                *(uint8_t *)local_58 = 1;
                sub_140264ac0(v3, 0xafbf6716, local_58, 0x8000);
                break;
            continue_142c806c7:
                v12 = (uint32_t)((v13 + 8) >> 3) & v11;
            }
        }
        v16 = this->f0x47_8;
        if ((((v16 >> 3) | ~v16) & 1) == 0) {
            ((void (*)(FD_ANYARGS))sub_1432380f0)(__noarg, __noarg);
        }
        this->f0x46_8 = this->f0x46_8 & 0xf7;
        if (v3 != NULL) {
            if ((uint8_t)sub_14044d3a0(v3, 0x2a89d3cf) != 0) {
                sub_1402191e0(v3, 0x2a89d3cf);
            }
        }
    } else if (v8 == 7) {
        v17 = this->f0x46_8;
        if ((v17 & 0x20) != 0) {
            this->f0x46_8 = v17 | 0x40;
        }
    }
    if (*(uint32_u *)v7 == 10 && a2->f0x0_32 == 1) {
        v18 = this->f0x48_8;
        if ((v18 & 1) != 0) {
            this->f0x48_8 = v18 | 4;
        }
        if (*(uint32_u *)(((char *)(v5)) + 4) == 9) {
            v19 = *(uint32_u *)&g_149fefaf8;
            local_5c = 0xafd53e15;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_149fefb00;
                v21 = v19 - 1;
                v22 = v21 & 0xafd53e15;
                for (;;) {
                    v23 = v22 << 3;
                    v24 = *(uint32_u *)(((char *)(v20)) + v23);
                    if (__builtin_expect(!!(v24 == 0xafd53e15), 1)) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
                        v25 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
                        if ((int32_t)v25 < 0 || !((*(uint32_u *)(((char *)(v5)) + ((uint64_t)(v25 >> 5) << 2) + 24) >> (v25 & 0x1f)) & 1)) break;
                        v26 = (struct s_142c805f0_33 *)sub_144da6540(v2->f0x9c_32);
                        if (v26 == NULL) break;
                        v27 = (struct s_142c805f0_34 *)v26->f0x10a8_64;
                        if (v27 == NULL) break;
                        if ((uint8_t)sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | v27->f0xcb0_8) == 0) break;
                        this->f0x48_8 = this->f0x48_8 & 0xfb;
                        break;
                    }
                    if (v24 == 0) break;
                    v22 = (uint32_t)((v23 + 8) >> 3) & v21;
                }
            }
        }
        this->f0x48_8 = this->f0x48_8 | 2;
        v28 = *(uint32_u *)&g_14abbef40;
        this->sub_142c81480(((struct s_1400b3550_1 *)(sub_1450aa6c0(this->f0x10_32))), 1, v28);
    }
    if ((this->f0x48_8 & 4) != 0) {
        if ((uint8_t)sub_1407bf380(v2) != 0 && a2->f0x0_32 == 1) {
            *(uint8_t *)local_58 = 1;
            sub_140264ac0(v3, 0x6d1918e3, local_58, 0x8000);
        }
    }
    v29 = *(uint32_u *)v7;
    if (v29 != 1) {
        if (__builtin_expect(!!(v29 != 11 || a2->f0x0_32 != 1), 0)) {
            v30 = v29;
            goto L_b60;
        }
    } else if (a2->f0x0_32 != 1) {
        v31 = 1;
        v30 = v29;
        goto L_b61;
    }
    v32 = this->f0x47_8;
    if ((v32 & 4) == 0) {
        v30 = v29;
    } else {
        this->f0x47_8 = v32 & 0xfb;
        this->f0x48_8 = (this->f0x48_8 & 0xee) | ((this->f0x46_8 >> 1) & 0x10);
        v30 = *(uint32_u *)v7;
    }
L_b60:
    if (v30 != 11) {
        v31 = v30;
    L_b61:
        if (*(uint32_u *)(((char *)(v5)) + 4) == 7 || v31 != 1) {
            return v30;
        }
    }
    if (a2->f0x0_32 == 2) {
        this->f0x48_8 = this->f0x48_8 & 0xfd;
        this->f0x40_32 = 0;
        this->f0x44_16 = 0;
        this->f0x46_8 = this->f0x46_8 & 0xfe;
        return sub_142c81560(0);
    }
    return v30;
}

int8_t class_146343eb0::vf15()
{
    return (this->f0x46_8 & 4) >> 2;
}

int32_t class_146343eb0::vf16()
{
    if ((this->f0x46_8 & 0x20) != 0) {
        return sub_144f3e8f0();
    }
    return 0;
}

int8_t class_146343eb0::vf17()
{
    return this->f0x48_8 & 1;
}

int8_t class_146343eb0::vf18()
{
    return (this->f0x46_8 & 0x10) >> 4;
}

int8_t class_146343eb0::vf19()
{
    return (this->f0x48_8 & 8) >> 3;
}

int8_t class_146343eb0::vf20()
{
    return (this->f0x47_8 & 4) >> 2;
}

void class_146343eb0::vf21()
{
    this->f0x46_8 = this->f0x46_8 & 0xef;
    this->f0x48_8 = this->f0x48_8 & 0xf7;
    return;
}

int32_t class_146343eb0::vf22(void *a2, void *a3)
{
    uint64_t rsi;
    uint64_t rbp;
    uint8_t v1, v4, v39, v65, v66, v69;
    uint64_t v2, v9, v10, v14, v18, v19, v26, v27, v33, v34, v38, v44, v45, v53, v54, v61, v62, v67, v72,
        v73;
    bool v3, v50;
    uint32_t v5, v6, v8, v11, v12, v13, v15, v17, v20, v21, v22, v23, v25, v28, v29, v30, v32, v35, v36,
        v40, v41, v43, v46, v47, v48, v49, v52, v55, v56, v57, v58, v60, v63, v64, v68, v71, v74, v75;
    void *v7, *v16, *v24, *v31, *v42, *v51, *v59, *v70;
    struct s_142c809f0_33 *v37;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = this->f0x48_8;
    v2 = (rsi & 0xffffffffffffff00) | v1;
    if ((v1 & 0x10) != 0) {
        v3 = *(uint32_u *)(((char *)(a3)) + 4) == 1;
        return (v2 & 0xffffffffffffff00) | (uint8_t)v3;
    }
    v4 = this->f0x46_8;
    if ((v4 & 0x10) != 0) {
        v5 = *(uint32_u *)(((char *)(a2)) + 4);
        if (v5 == 9) {
            v6 = *(uint32_u *)&g_149fefaf8;
            local_4c = 0xafd53e15;
            if (v6 == 0) {
                return 0;
            }
            v7 = *(ptr_u *)&g_149fefb00;
            v8 = v6 - 1;
            v9 = v8 & 0xafd53e15;
            for (;;) {
                v10 = v9 << 3;
                v11 = *(uint32_u *)(((char *)(v7)) + v10);
                if (v11 == 0xafd53e15) break;
                if (__builtin_expect(!!(v11 == 0), 0)) {
                    return 0;
                }
                v9 = (uint32_t)((v10 + 8) >> 3) & v8;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v12 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
            if (__builtin_expect(!!((int32_t)v12 < 0), 0)) {
                return 0;
            }
            if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1)) {
                return 0;
            }
            v13 = *(uint32_u *)(((char *)(a3)) + 4);
            if (v13 == 1) {
                v14 = (uint64_t)local_48;
                return (v14 & 0xffffffffffffff00) | ((this->f0x47_8 & 4) >> 2);
            }
            if (v13 != 7) {
                return 0;
            }
            v15 = *(uint32_u *)&g_149fefaf8;
            local_4c = 0x6bc4afe8;
            if (v15 == 0) {
                return ((uint64_t)local_48 & 0xffffffffffffff00) | (((this->f0x48_8 & 8) >> 3) & ((this->f0x46_8 & 0x40) == 0));
            }
            v16 = *(ptr_u *)&g_149fefb00;
            v17 = v15 - 1;
            v18 = v17 & 0x6bc4afe8;
            for (;;) {
                v19 = v18 << 3;
                v20 = *(uint32_u *)(((char *)(v16)) + v19);
                if (v20 == 0) break;
                if (v20 != 0x6bc4afe8) goto continue_142c80d0e;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                v21 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
                if ((int32_t)v21 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v21 >> 5) << 2) + 24) >> (v21 & 0x1f)) & 1)) break;
                return 0;
            continue_142c80d0e:
                v18 = (uint32_t)((v19 + 8) >> 3) & v17;
            }
            return ((uint64_t)local_48 & 0xffffffffffffff00) | (((this->f0x48_8 & 8) >> 3) & ((this->f0x46_8 & 0x40) == 0));
        }
        if (v5 != 1) {
            return 0;
        }
        v22 = *(uint32_u *)(((char *)(a3)) + 4);
        if (v22 == 9) {
            v23 = *(uint32_u *)&g_149fefaf8;
            local_4c = 0xafd53e15;
            if (v23 == 0) {
                return 0;
            }
            v24 = *(ptr_u *)&g_149fefb00;
            v25 = v23 - 1;
            v26 = v25 & 0xafd53e15;
            for (;;) {
                v27 = v26 << 3;
                v28 = *(uint32_u *)(((char *)(v24)) + v27);
                if (v28 == 0xafd53e15) break;
                if (v28 == 0) {
                    return 0;
                }
                v26 = (uint32_t)((v27 + 8) >> 3) & v25;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v29 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
            if ((int32_t)v29 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v29 >> 5) << 2) + 24) >> (v29 & 0x1f)) & 1)) {
                return 0;
            }
            v3 = (this->f0x48_8 & 8) == 0;
            v2 = (uint64_t)local_48;
            return (v2 & 0xffffffffffffff00) | (uint8_t)v3;
        }
        if (v22 != 7) {
            return 0;
        }
        v30 = *(uint32_u *)&g_149fefaf8;
        local_4c = 0x6bc4afe8;
        if (v30 == 0) {
            return (v2 & 0xffffffffffffff00) | (((this->f0x48_8 & 8) >> 3) & ((this->f0x46_8 & 0x40) == 0));
        }
        v31 = *(ptr_u *)&g_149fefb00;
        v32 = v30 - 1;
        v33 = v32 & 0x6bc4afe8;
        for (;;) {
            v34 = v33 << 3;
            v35 = *(uint32_u *)(((char *)(v31)) + v34);
            if (v35 == 0) break;
            if (v35 != 0x6bc4afe8) goto continue_142c80ad5;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v36 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
            if ((int32_t)v36 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v36 >> 5) << 2) + 24) >> (v36 & 0x1f)) & 1)) {
                v2 = (uint64_t)local_48;
                break;
            }
            return 0;
        continue_142c80ad5:
            v33 = (uint32_t)((v34 + 8) >> 3) & v32;
        }
        return (v2 & 0xffffffffffffff00) | (((this->f0x48_8 & 8) >> 3) & ((this->f0x46_8 & 0x40) == 0));
    }
    v37 = (struct s_142c809f0_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x8_64 + 156));
    if (v37 == NULL || v37->f0x40_8 != 0) {
        return 0;
    }
    v38 = (rbp & 0xffffffffffffff00) | 1;
    if (v37->f0x14_32 != 1) {
        v39 = this->f0x47_8;
        if ((v39 & 8) == 0) {
            v38 = (uint32_t)(((uint64_t)a3 & 0xffffffffffffff00) | ((v39 & 0x20) >> 5));
        }
    }
    v40 = *(uint32_u *)(((char *)(a2)) + 4);
    if (v40 == 9) {
        v41 = *(uint32_u *)&g_149fefaf8;
        local_4c = 0xafd53e15;
        if (v41 == 0) {
            return 0;
        }
        v42 = *(ptr_u *)&g_149fefb00;
        v43 = v41 - 1;
        v44 = v43 & 0xafd53e15;
        for (;;) {
            v45 = v44 << 3;
            v46 = *(uint32_u *)(((char *)(v42)) + v45);
            if (v46 == 0xafd53e15) break;
            if (v46 == 0) {
                return 0;
            }
            v44 = (uint32_t)((v45 + 8) >> 3) & v43;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        v47 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
        if ((int32_t)v47 < 0) {
            return 0;
        }
        if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v47 >> 5) << 2) + 24) >> (v47 & 0x1f)) & 1)) {
            return 0;
        }
        v48 = *(uint32_u *)(((char *)(a3)) + 4);
        if (v48 == 1) {
            v14 = (uint64_t)local_48;
            return (v14 & 0xffffffffffffff00) | ((this->f0x47_8 & 4) >> 2);
        }
        if (v48 != 7) {
            return 0;
        }
        v49 = *(uint32_u *)&g_149fefaf8;
        local_4c = 0x6bc4afe8;
        if (v49 == 0) {
            v50 = (this->f0x28_8 & 2) == 0;
            return (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & v50);
        }
        v51 = *(ptr_u *)&g_149fefb00;
        v52 = v49 - 1;
        v53 = v52 & 0x6bc4afe8;
        for (;;) {
            v54 = v53 << 3;
            v55 = *(uint32_u *)(((char *)(v51)) + v54);
            if (v55 == 0) break;
            if (v55 != 0x6bc4afe8) goto continue_142c80ecf;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
            v56 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
            if ((int32_t)v56 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v56 >> 5) << 2) + 24) >> (v56 & 0x1f)) & 1)) break;
            v50 = (this->f0x28_8 & 2) == 0;
            v38 = (v38 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v38;
            return (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & v50);
        continue_142c80ecf:
            v53 = (uint32_t)((v54 + 8) >> 3) & v52;
        }
        v50 = (this->f0x28_8 & 2) == 0;
        return (v38 & 0xffffffffffffff00) | ((uint8_t)v38 & v50);
    }
    if (v40 != 1) {
        return 0;
    }
    v57 = *(uint32_u *)(((char *)(a3)) + 4);
    if (v57 == 9) {
        v58 = *(uint32_u *)&g_149fefaf8;
        local_4c = 0xafd53e15;
        if (v58 == 0) {
            return 0;
        }
        v59 = *(ptr_u *)&g_149fefb00;
        v60 = v58 - 1;
        v61 = v60 & 0xafd53e15;
        for (;;) {
            v62 = v61 << 3;
            v63 = *(uint32_u *)(((char *)(v59)) + v62);
            if (v63 == 0xafd53e15) break;
            if (v63 == 0) {
                return 0;
            }
            v61 = (uint32_t)((v62 + 8) >> 3) & v60;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        v64 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
        if ((int32_t)v64 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v64 >> 5) << 2) + 24) >> (v64 & 0x1f)) & 1)) {
            return 0;
        }
        v65 = this->f0x47_8;
        if ((v65 & 0x40) == 0 || (this->f0x46_8 & 0x40) != 0) {
            return 0;
        }
        v3 = (v65 & 4) == 0;
        v2 = (uint64_t)local_48;
        return (v2 & 0xffffffffffffff00) | (uint8_t)v3;
    }
    if (v57 != 7) {
        return 0;
    }
    v66 = this->f0x47_8;
    if ((v66 & 0x40) != 0) {
        v67 = 0;
    } else if ((v66 & 1) != 0 || (this->f0x28_8 & 8) == 0) {
        if ((((v4 & 0x40) == 0) & v1) == 0) {
            v67 = 0;
        } else {
            v67 = (rsi & 0xffffffffffffff00) | (uint8_t)((v66 & 4) == 0);
        }
    } else if ((v4 & 0x40) == 0) {
        v67 = (rsi & 0xffffffffffffff00) | (uint8_t)((v66 & 4) == 0);
    } else {
        v67 = 0;
    }
    v68 = *(uint32_u *)&g_149fefaf8;
    local_4c = 0x6bc4afe8;
    if (v68 == 0) {
        v69 = 0;
        return (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & ((uint8_t)v38 ^ v69));
    }
    v70 = *(ptr_u *)&g_149fefb00;
    v71 = v68 - 1;
    v72 = v71 & 0x6bc4afe8;
    for (;;) {
        v73 = v72 << 3;
        v74 = *(uint32_u *)(((char *)(v70)) + v73);
        if (v74 == 0) break;
        if (v74 != 0x6bc4afe8) goto continue_142c80f99;
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        v75 = *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4);
        if ((int32_t)v75 < 0) break;
        v69 = (*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v75 >> 5) << 2) + 24) >> (v75 & 0x1f)) & 1;
        return (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & ((uint8_t)v38 ^ v69));
    continue_142c80f99:
        v72 = (uint32_t)((v73 + 8) >> 3) & v71;
    }
    v69 = 0;
    return (v67 & 0xffffffffffffff00) | ((uint8_t)v67 & ((uint8_t)v38 ^ v69));
}

uint64_t class_146343eb0::vf23()
{
    struct class_146343eb0 *self = this;
    uint32_t v1, v3, v5, v13;
    struct s_142c810a0_33 *v2;
    uint8_t v4, v11, v12, v14, v17, v18, v19, v20, v21, v22, v23, v27, v32, v33, v34, v40, v41, v42, v43,
        v45, v46, v47;
    struct s_142c810a0_34 *v6;
    struct s_142c810a0_35 *v7;
    uint128_t v8, v10, v38;
    struct s_142c810a0_36 *v9;
    bool v15, v26, v44;
    uint64_t v16, v25, v29, v30, v31, v35, v36, v37, v39;
    struct s_142c810a0_37 *v24;
    struct s_140066b50_0 *v28;
    struct s_142c810a0_38 *v48;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = *(uint32_u *)(self->f0x8_64 + 156);
    v2 = (struct s_142c810a0_33 *)sub_144da28f0(v1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 0)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142c810a0_33 *)sub_1450aa6c0(self->f0x10_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((v2->f0x11c8_8 & 2) == 0) {
        v3 = v1;
    } else {
        v4 = self->f0x46_8;
        if ((v4 & 2) == 0) {
            v3 = v1;
        } else {
            v5 = *(uint32_u *)&g_14abbef40;
            if (v5 <= self->f0x44_16 + self->f0x40_32) {
                v3 = v1;
            } else {
                self->sub_142c81480(v2, ~v4 & 1, v5);
                v3 = *(uint32_u *)(self->f0x8_64 + 156);
            }
        }
    }
    v6 = (struct s_142c810a0_34 *)sub_144da6540(v3);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_142c810a0_35 *)v6->f0x10a8_64;
    }
    if ((uint8_t)sub_1440fb720(v7) != 0) {
        v8 = 0;
    } else {
        v8 = sub_14089ed30(v7);
    }
    v9 = (struct s_142c810a0_36 *)v2->f0x11c0_64;
    if (v9 == NULL) {
        v10 = self->f0x30_32;
    } else {
        v10 = v9->f0x44_64;
        *(uint128_t *)&self->f0x30_32 = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
    }
    v11 = self->f0x28_8;
    v12 = self->f0x47_8;
    v13 = ((uint64_t)v2 & 0xffffffffffffff00) | v12;
    v14 = !(as_f32((uint32_t)v10) >= as_f32((uint32_t)v8)) ? (uint32_t)(v11 & 8) : 8;
    v15 = (v11 & 2) == 0;
    if (__builtin_expect(!!(v15 || !(as_f32((uint32_t)v8) > as_f32((uint32_t)v10))), 0)) {
        v16 = as_f32((uint32_t)v8) > self->f0x34_f32;
        v17 = v16 << 1;
    } else {
        v16 = 1;
        v17 = 2;
    }
    v18 = v15 | (uint8_t)v16;
    self->f0x28_8 = (uint8_t)(v14 == 0 ? 0 : (uint32_t)(uint8_t)(((uint8_t)v16 ^ 1) << 3)) | ((v11 & 0xf1) | v17) | (((v14 != 0) & (uint8_t)v16) << 2);
    v19 = (v12 & 0x7f) | (uint8_t)((uint32_t)(v18 == 0) << 7);
    v20 = v7->f0xcb2_8 & 8;
    self->f0x47_8 = v19;
    v21 = (v19 & 0xbf) | (v20 << 3);
    self->f0x47_8 = v21;
    v22 = self->f0x48_8;
    self->f0x48_8 = (~v18 & (v20 == 0) & ((v12 & 0x40) == 0)) | v22;
    if ((((v22 & 8) == 0) | (uint8_t)v16) == 0) {
        v23 = v12 & 4;
    } else {
        v24 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v23 = (uint8_t)sub_14014c9a0(v24->f0xe94_32, ((void *)(v24->f0xe98_64)), 0x30f8d5d2) == 0 ? (uint32_t)(v12 & 4) : 4;
    }
    self->f0x47_8 = (v21 & 0xfb) | v23;
    v25 = sub_144e6ea40(*(uint32_u *)(self->f0x8_64 + 156));
    v26 = v25 == 0;
    if (v26) {
        v27 = 0;
        v28 = NULL;
    } else {
        v28 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v25)));
        v29 = sub_140066b50(v28, 0x85f13c30);
        if ((uint8_t)v29 != 0) {
            v27 = 8;
        } else {
            v30 = sub_140066b50(v28, 0x529da3c6);
            v27 = (uint8_t)v30 << 3;
        }
    }
    self->f0x47_8 = (self->f0x47_8 & 0xf7) | v27;
    v31 = sub_140117e30(((struct s_1400016d0_33 *)(self->f0x8_64)), 0x6fb74c59, 0);
    v32 = self->f0x47_8;
    v33 = self->f0x46_8;
    v34 = v33;
    self->f0x47_8 = (v32 & 0xdf) | ((uint8_t)v31 << 5);
    if (__builtin_expect(!!(((v32 & 0x40) | (v33 & 0x10)) == 0), 1)) {
        v35 = sub_144ed0390(*(uint32_u *)(self->f0x8_64 + 156));
        if (!v26 && (uint8_t)v35 != 0) {
            if ((self->f0x28_8 & 8) != 0) {
                local_29 = 1;
                sub_140264ac0(v28, 0xafbf6716, &local_29, 0x8000);
                v34 = self->f0x46_8;
            }
        }
    }
    if (!v26) {
        if ((v34 & 8) != 0) {
            local_2a = 1;
            sub_140264ac0(v28, 0x2a89d3cf, &local_2a, 0x8000);
        }
    }
    v36 = sub_14089f610(v7);
    if (__builtin_expect(!!((uint8_t)v36 == 0), 0)) {
        v37 = ((uint64_t (*)(FD_ANYARGS))sub_1456c53b0)(v7,   &v38);
        v39 = (v37 & 0xffffffffffffff00) | 1;
        if (!(as_f32((uint32_t)v38) >= 0.039f)) {
            v39 = (v39 & 0xffffffffffffff00) | (v7->f0xcb2_8 >> 7);
        }
    } else {
        v39 = (v36 & 0xffffffffffffff00) | (v7->f0xcb2_8 >> 7);
    }
    self->f0x28_8 = (self->f0x28_8 & 0xfe) | (uint8_t)v39;
    if ((self->f0x47_8 & 0x10) != 0) {
        v40 = self->f0x46_8;
        self->f0x46_8 = v40 & 0xfb;
    } else {
        v39 = sub_140d1bb00(((struct s_1400016d0_33 *)(self->f0x8_64)), 0);
        v41 = self->f0x46_8;
        if ((uint8_t)v39 == 0) {
            v42 = v41;
            self->f0x46_8 = v42 & 0xfb;
        } else {
            self->f0x46_8 = v41 | 4;
            v43 = self->f0x28_8;
            v44 = (v43 & 2) == 0;
            if (((v41 >> 5) & v44) == 0) {
                if ((self->f0x48_8 & 2) != 0) {
                    if (v44) {
                        self->f0x47_8 = self->f0x47_8 | 4;
                    }
                } else if ((((v43 >> 1) | v43) & 1) == 0) {
                    self->f0x47_8 = self->f0x47_8 | 4;
                }
            } else {
                self->f0x47_8 = self->f0x47_8 | 4;
            }
            v39 = sub_144f3eb50(((struct s_1400016d0_33 *)(self->f0x8_64)));
            if ((uint8_t)v39 != 0) {
                self->f0x47_8 = self->f0x47_8 | 4;
            }
        }
    }
    v45 = self->f0x28_8;
    v46 = (v45 & 0xef) | ((~v45 << 4) & (uint8_t)(((v39 & 0xffffffffffffff00) | v45) << 3) & 0x10);
    v2 = (struct s_142c810a0_33 *)((v39 & 0xffffffffffffff00) | v46);
    self->f0x28_8 = v46;
    if ((self->f0x46_8 & 0x10) != 0) {
        v47 = self->f0x48_8;
        if ((v47 & 8) == 0) {
            v48 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            v2 = (struct s_142c810a0_33 *)sub_14014c9a0(v48->f0xe94_32, ((void *)(v48->f0xe98_64)), 0x5a3f8886);
            if ((uint8_t)(uint64_t)v2 == 0) {
                self->f0x48_8 = v47 | 8;
            }
        }
    }
    return (uint64_t)v2;
}

void class_146343eb0::sub_142c81480(struct s_1400b3550_1 *a2, uint8_t a3, uint32_t a4)
{
    uint8_t v1;
    float v2;
    int32_t v3, v4;
    struct s_142c81480_33 *v5;
    struct s_142c81480_34 *v6;

    v1 = this->f0x46_8;
    if ((v1 & 1) == 0) {
        v2 = *(float_u *)&g_149dc61e0;
        v3 = *(uint32_u *)&g_149dc61e4;
        v4 = f32_to_i32_trunc(v2 * 500.0f * as_f32((uint32_t)sub_14254b640(a2, ((struct s_1400016d0_33 *)(this->f0x8_64)), a4)));
        this->f0x44_16 = (uint16_t)v3 > (uint16_t)v4 ? v3 : v4;
    }
    this->f0x46_8 = (v1 & 0xfe) | a3;
    this->f0x40_32 = a4;
    sub_142c81560(a3);
    if ((this->f0x46_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_142c81480_33 *)sub_144da6540(*(uint32_u *)(this->f0x8_64 + 156));
    if (v5 != NULL) {
        v6 = (struct s_142c81480_34 *)v5->f0x10a8_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | v6->f0xcb0_8) != 0) {
                sub_14337b750(((void *)(&g_14634b2f8))); return;
            }
        }
    }
    return;
}

int32_t sub_142c81560(uint8_t a1)
{
    void *v1;

    sub_144ec8b40();
    v1 = (void *)sub_1422d3350();
    return sub_142391730(v1, a1);
}

struct class_146343f70 *class_146343f70::ctor(uint64_t a2)
{
    ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->ctor(a2);
    this->vt = ((struct class_146343f70_vtbl *)((void *)&g_146343f70));
    this->f0x50_64 = 0;
    this->f0x58_8 = 0;
    return this;
}

int8_t class_146343f70__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x974a3 && a2 != 0xd809b33) {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x643fc7fb);
    }
    return v1;
}

void *class_146343f70__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd809b33;
    return a2;
}

uint64_t class_146343f70::vf4()
{
    struct s_142c815f0_32 *rbx;
    struct s_142c815f0_33 *v1, *v37, *v44;
    struct s_142c815f0_32 *v2, *v20;
    struct s_142c815f0_34 *v3;
    uint64_t v4, v34, v39, v51, v53;
    uint32_t v5, v7, v8, v11, v13, v14, v15, v50;
    struct s_142c815f0_35 *v6;
    void *v9, *v16, *v17, *v41;
    uint8_t v10, v19, v22, v23, v24, v25, v26, v27, v31, v32, v33, v35, v36, v38, v40, v42, v47, v49,
        v54;
    struct s_142c815f0_38 *v12;
    int32_t v18;
    struct s_142c815f0_36 *v21, *v29, *v30;
    struct s_142c815f0_37 *v28;
    struct s_142c815f0_39 *v43;
    struct s_142c815f0_40 *v45;
    struct s_142c815f0_41 *v46;
    uint8_t v48;
    struct s_142c815f0_42 *v52;
    uint8_t local_68[72];

    v1 = (struct s_142c815f0_33 *)this->f0x8_64;
    v2 = (struct s_142c815f0_32 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142c815f0_34 *)v2->f0x88_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x18_32;
            if (v5 == 0x1ffff) {
                v4 = 0;
            } else {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v4 = 0;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v4 = 0;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v4 = 0;
                    } else {
                        v4 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156))));
                    }
                }
            }
        }
        v10 = (this->f0x58_8 & 0xfd) | ((v4 != 0) << 1);
        this->f0x58_8 = v10;
        v11 = this->f0x10_32;
        if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((v11 ^ v14) <= 0x1ffff) {
                v15 = v12->f0x30_32;
                if ((v14 & v15) == v15) {
                    v16 = (void *)v12->f0x0_64;
                    if (v16 != NULL) {
                        v17 = ((char *)(v16)) + v13 * v12->f0x8_32;
                        if ((*(uint8_t *)(((char *)(v17)) + 4555) & 2) != 0) {
                            v18 = *(uint32_u *)(*(uint64_u *)(((char *)(v17)) + 808) + (uint64_t)*(uint32_u *)(((char *)(v17)) + 824) * 20 + 16);
                        } else {
                            v18 = *(int16_u *)(((char *)(v17)) + 794);
                        }
                        v19 = (v10 & 0xdf) | ((v18 > 0) << 5);
                        this->f0x58_8 = v19;
                        rbx = v2;
                        goto L_b22;
                    }
                }
            }
        }
        v20 = (struct s_142c815f0_32 *)v2->f0x90_64;
        rbx = v20 != NULL ? v20 : (struct s_142c815f0_32 *)&g_14abb6900;
        v21 = (struct s_142c815f0_36 *)sub_1450ab0d0(v1->f0x9c_32);
        if (v21 == NULL) {
            v22 = 0;
            v23 = (this->f0x58_8 & 0xdf) | v22;
            this->f0x58_8 = v23;
        } else {
            if (rbx->f0x0_64 == 0) {
                v24 = 0;
                v25 = (this->f0x58_8 & 0xdf) | v24;
            } else {
                if (rbx->f0x8_64 == 0) {
                    v26 = 0;
                    v27 = (this->f0x58_8 & 0xdf) | v26;
                    this->f0x58_8 = v27;
                    goto L_b22;
                }
                v28 = (struct s_142c815f0_37 *)v21->f0x10_64;
                v29 = (struct s_142c815f0_36 *)sub_140c59a70(v28->f0x60_32, ((void *)(v28->f0x68_64)), rbx);
                if (v29 != NULL) {
                    v30 = (struct s_142c815f0_36 *)sub_140bff3c0(((struct s_140064f50_34 *)(v29)));
                    v31 = ((int32_t)(uint64_t)v30 > 0) << 5;
                    v32 = (this->f0x58_8 & 0xdf) | v31;
                    this->f0x58_8 = v32;
                    goto L_b22;
                }
                v33 = 0;
                v25 = (this->f0x58_8 & 0xdf) | v33;
            }
            this->f0x58_8 = v25;
        }
    }
L_b22:
    v34 = sub_1404e2670(v1, 0);
    v35 = this->f0x28_8;
    this->f0x58_8 = ((uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v35) << 3) & 0x10) | ((this->f0x58_8 & 0xee) | (uint8_t)v34);
    ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf4();
    v36 = this->f0x28_8;
    if ((v35 & 1) != 0 && (v36 & 1) == 0) {
        this->f0x50_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((v36 & 4) != 0 || ((v36 & 2) != 0 && this->f0x54_32 == 0)) {
        this->f0x54_32 = *(uint32_u *)&g_14abbef40;
    }
    v37 = (struct s_142c815f0_33 *)this->f0x8_64;
    if ((uint8_t)sub_140a3f400(v37) != 0) {
        v38 = 1;
    } else {
        v38 = (uint8_t)sub_1451540e0(v37->f0x9c_32, 1);
    }
    v39 = class_14660e8d0__vf4();
    v40 = this->f0x47_8;
    this->f0x47_8 = (v40 & 0xfb) | (uint8_t)(v38 != 0 ? 4 : ((uint8_t)v39 != 0 ? 4 : (uint32_t)(v40 & 4)));
    v41 = (void *)sub_144f3a1d0(*(uint32_u *)(this->f0x8_64 + 156));
    if (v41 == NULL) {
        v42 = 0;
    } else {
        v43 = (struct s_142c815f0_39 *)sub_144f3a0a0(v41);
        if (v43 == NULL) {
            v42 = 0;
        } else {
            v42 = (uint8_t)sub_141241af0(((struct s_1404832b0_32 *)(v43->f0x8_64)), ((void *)(v43->f0x28_64)));
        }
    }
    v44 = (struct s_142c815f0_33 *)this->f0x8_64;
    v45 = (struct s_142c815f0_40 *)sub_144dd7540(v44->f0x9c_32);
    v46 = (struct s_142c815f0_41 *)sub_1404f71f0(v44);
    if (__builtin_expect(!!(v45 == NULL || v46 == NULL || (v45->f0x14_32 & 0x20) == 0), 0)) {
        v47 = 0;
    } else {
        v47 = (v46->f0x18_8 << 3) & 0x40;
    }
    v48 = this->f0x58_8;
    v49 = (v48 > -1) & (v42 & (v47 != 0));
    this->f0x58_8 = (v48 & 0xbf) | v47;
    if (__builtin_expect(!!(v49 != 1), 0)) {
        return ((uint64_t)v46 & 0xffffffffffffff00) | v49;
    }
    v50 = v44->f0x9c_32;
    v51 = sub_144da28f0(v50);
    if ((uint8_t)v51 == 0) {
        return v51;
    }
    v51 = sub_144ef6280(v50);
    if (v51 != 0) {
        if ((*(uint8_t *)(v51 + 79) & 0x40) != 0 || (*(uint8_t *)(v51 + 219) & 0x40) != 0) {
            return v51;
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v44);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x2b134a7a, ((struct s_1404e9720_34 *)(local_68)));
    v52 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v53 = sub_14014c9a0(v52->f0xe94_32, ((void *)(v52->f0xe98_64)), 0x2b134a7a);
    v54 = (uint8_t)v53 << 7;
    this->f0x58_8 = (this->f0x58_8 & 0x7f) | v54;
    return (v53 & 0xffffffffffffff00) | v54;
}

uint64_t class_146343f70::vf7()
{
    struct s_142c81960_32 *v1;
    struct s_142c81960_33 *v2;
    struct s_142c81960_34 *v3;
    struct s_1409c9560_2 *v4;
    struct s_142c81960_35 *v5;
    struct s_142c81960_36 *v6;
    struct s_1409c9560_3 *v7;
    uint64_t v8, v11, v12;
    uint8_t v9, v13;
    void *v10;

    ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf7();
    v1 = (struct s_142c81960_32 *)this->f0x8_64;
    v2 = (struct s_142c81960_33 *)sub_1450e1520(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        this->f0x47_8 = this->f0x47_8 & 0xfb;
        return (uint64_t)v2;
    }
    v3 = (struct s_142c81960_34 *)v2->f0x90_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_142c81960_35 *)v3->f0x20_64;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_1409c9560_2 *)v5->f0x28_64;
        }
    }
    v6 = (struct s_142c81960_36 *)v2->f0xb8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v6 = (struct s_142c81960_36 *)v6->f0x20_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1409c9560_3 *)v6->f0x28_64;
        }
    }
    if (v4 == NULL) {
        v8 = ((uint64_t)v6 & 0xffffffffffffff00) | (this->f0x58_8 & 0xfb);
        v9 = 0;
        v10 = ((char *)((void *)this)) + 88;
    } else {
        v11 = sub_1413a8e60(v1, v4, v7, 0x111e3fa4, 1);
        this->f0x58_8 = (this->f0x58_8 & 0xfb) | ((v11 != 0) << 2);
        v12 = sub_1413a8e60(((struct s_1400016d0_33 *)(this->f0x8_64)), v4, v7, 0x374da6e4, 1);
        v8 = (v12 & 0xffffffffffffff00) | this->f0x58_8;
        v9 = (v12 != 0) << 3;
        v10 = ((char *)((void *)this)) + 88;
    }
    v13 = ((uint8_t)v8 & 0xf7) | v9;
    *(uint8_t *)v10 = v13;
    v2 = (struct s_142c81960_33 *)((v8 & 0xffffffffffffff00) | v13);
    this->f0x47_8 = this->f0x47_8 & 0xfb;
    return (uint64_t)v2;
}

int32_t class_146343f70::vf11(void *a2, void *a3)
{
    uint64_t rsi;
    void *v1, *v4, *v6, *v19, *v23, *v31, *v38, *v50;
    uint32_t v2, v5, v7, v10, v11, v13, v14, v16, v17, v18, v22, v24, v27, v28, v29, v32, v35, v36, v37,
        v39, v42, v43, v48, v51, v52, v55, v56, v57;
    uint64_t v3, v8, v9, v25, v26, v30, v33, v34, v40, v41, v53, v54, v60;
    uint8_t v12, v20, v21, v44, v45, v49, v58, v59;
    struct s_142c81a50_32 *v15;
    bool v46, v47;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = ((char *)(a3)) + 4;
    v2 = *(uint32_u *)v1;
    if ((this->f0x47_8 & 4) != 0) {
        v3 = (rsi & 0xffffffffffffff00) | ((v2 == 1) | (v2 == 11));
    } else {
        if (v2 != 1) {
            v4 = ((char *)(a2)) + 4;
            if (__builtin_expect(!!(*(uint32_u *)v4 == 1), 1)) {
                rsi = this->f0x8_64;
                if ((uint8_t)sub_140a3f400(((struct s_1400016d0_33 *)(rsi))) != 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if ((uint8_t)sub_1451540e0(*(uint32_u *)(rsi + 156), 1) != 0) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
            if (v2 == 7) {
                v5 = *(uint32_u *)&g_149fefaf8;
                local_44 = 0x81a98c01;
                if (v5 != 0) {
                    v6 = *(ptr_u *)&g_149fefb00;
                    v7 = v5 - 1;
                    v8 = v7 & 0x81a98c01;
                    for (;;) {
                        v9 = v8 << 3;
                        v10 = *(uint32_u *)(((char *)(v6)) + v9);
                        if (__builtin_expect(!!(v10 == 0x81a98c01), 0)) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                            v11 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                            if ((int32_t)v11 < 0) {
                                rsi = (uint64_t)local_40;
                                break;
                            }
                            if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v11 >> 5) << 2) + 24) >> (v11 & 0x1f)) & 1)) {
                                rsi = (uint64_t)local_40;
                                break;
                            }
                            v12 = this->f0x58_8;
                            if ((v12 & 4) == 0) {
                                rsi = (uint64_t)local_40;
                                break;
                            }
                            if ((v12 & 2) != 0) {
                                v3 = ((uint64_t)local_40 & 0xffffffffffffff00) | ((this->f0x46_8 & 8) >> 3);
                                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                            }
                            v3 = 0;
                            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                        }
                        if (v10 == 0) break;
                        v8 = (uint32_t)((v9 + 8) >> 3) & v7;
                    }
                }
                v13 = *(uint32_u *)v1;
            } else {
                if (v2 == 10) {
                    v14 = this->f0x10_32;
                    if (v14 == 0x1ffff) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((v14 ^ v17) > 0x1ffff || (v18 = v15->f0x30_32, (v17 & v18) != v18)) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v19 = (void *)v15->f0x0_64;
                    if (v19 == NULL || (*(uint8_t *)(((char *)(v19)) + v16 * v15->f0x8_32 + 4552) & 2) != 0) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v20 = this->f0x28_8;
                    if ((v20 & 2) != 0) {
                        v3 = 1;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    if ((v20 & 8) != 0) {
                        rsi = 1;
                        v3 = (rsi & 0xffffffffffffff00) | (uint8_t)(this->f0x54_32 != 0);
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v13 = v2;
            }
            if (v13 != 9) {
                if (*(uint32_u *)v4 != 9) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if (v13 == 7) {
                    if (__builtin_expect(!!((this->f0x58_8 & 2) == 0 || (this->f0x28_8 & 8) == 0), 0)) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    v3 = (rsi & 0xffffffffffffff00) | (uint8_t)(this->f0x54_32 != 0);
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                if (__builtin_expect(!!(v13 != 11), 0)) {
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
                v21 = this->f0x28_8;
                if ((this->f0x58_8 & 1) == 0) {
                    if ((v21 & 2) == 0) {
                        v3 = (rsi & 0xffffffffffffff00) | 1;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                } else {
                    v3 = (rsi & 0xffffffffffffff00) | 1;
                    if ((((v21 >> 1) | v21) & 1) == 0) {
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                }
                return sub_140a3f400(((struct s_1400016d0_33 *)(this->f0x8_64)));
            }
            if ((this->f0x58_8 & 0x20) == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v22 = *(uint32_u *)&g_149fefaf8;
            local_44 = 0xafd53e15;
            if (__builtin_expect(!!(v22 != 0), 1)) {
                v23 = *(ptr_u *)&g_149fefb00;
                v24 = v22 - 1;
                v25 = v24 & 0xafd53e15;
                for (;;) {
                    v26 = v25 << 3;
                    v27 = *(uint32_u *)(((char *)(v23)) + v26);
                    if (v27 == 0xafd53e15) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                        v28 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                        if ((int32_t)v28 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v28 >> 5) << 2) + 24) >> (v28 & 0x1f)) & 1) || (this->f0x58_8 & 8) != 0) {
                            rsi = (uint64_t)local_40;
                            break;
                        }
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    if (v27 == 0) break;
                    v25 = (uint32_t)((v26 + 8) >> 3) & v24;
                }
            }
            v29 = *(uint32_u *)&g_149fefaf8;
            local_44 = 0x8b081223;
            if (v29 == 0) {
                v30 = v29;
            } else {
                v31 = *(ptr_u *)&g_149fefb00;
                v32 = v29 - 1;
                v33 = v32 & 0x8b081223;
                for (;;) {
                    v34 = v33 << 3;
                    v35 = *(uint32_u *)(((char *)(v31)) + v34);
                    if (v35 == 0x8b081223) {
                        v30 = sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                        v36 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                        if ((int32_t)v36 < 0) {
                            rsi = (uint64_t)local_40;
                            break;
                        }
                        if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v36 >> 5) << 2) + 24) >> (v36 & 0x1f)) & 1) || *(uint32_u *)v4 != 9) {
                            rsi = (uint64_t)local_40;
                            break;
                        }
                        v37 = *(uint32_u *)&g_149fefaf8;
                        local_44 = 0xafd53e15;
                        if (v37 == 0) {
                            v30 = v37;
                            rsi = (uint64_t)local_40;
                            break;
                        }
                        v38 = *(ptr_u *)&g_149fefb00;
                        v39 = v37 - 1;
                        v40 = v39 & 0xafd53e15;
                        for (;;) {
                            v41 = v40 << 3;
                            v42 = *(uint32_u *)(((char *)(v38)) + v41);
                            if (v42 == 0xafd53e15) {
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                                v43 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 3) + 4);
                                if ((int32_t)v43 < 0 || !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v43 >> 5) << 2) + 24) >> (v43 & 0x1f)) & 1)) {
                                    v30 = v43;
                                    rsi = (uint64_t)local_40;
                                    goto break_b88;
                                }
                                v44 = this->f0x58_8;
                                if ((v44 & 2) == 0) {
                                    v3 = 0;
                                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                                }
                                v45 = this->f0x28_8;
                                v3 = ((uint64_t)local_40 & 0xffffffffffffff00) | 1;
                                v46 = (v45 & 8) == 0;
                                v47 = this->f0x54_32 == 0;
                                if (__builtin_expect(!!((v45 & 2) != 0 || (v46 | v47) == 0), 1)) {
                                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                                }
                                if ((v44 & 8) != 0) {
                                    v3 = 0;
                                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                                }
                                v48 = ((uint64_t)v43 & 0xffffffffffffff00) | ((v44 ^ 1) & v45);
                                v3 = v48;
                                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                            }
                            if (v42 == 0) {
                                v30 = v39;
                                rsi = (uint64_t)local_40;
                                goto break_b88;
                            }
                            v40 = (uint32_t)((v41 + 8) >> 3) & v39;
                        }
                    }
                    if (v35 == 0) {
                        v30 = v32;
                        break;
                    }
                    v33 = (uint32_t)((v34 + 8) >> 3) & v32;
                }
            }
        break_b88:
            v49 = this->f0x28_8;
            if (__builtin_expect(!!((this->f0x58_8 & 1) == 0), 0)) {
                if ((v49 & 1) != 0) {
                    v3 = (rsi & 0xffffffffffffff00) | 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
            v48 = (v30 & 0xffffffffffffff00) | ((v49 & 2) >> 1);
            v3 = v48;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((this->f0x58_8 & 0x20) == 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v50 = ((char *)(a2)) + 4;
        if (*(uint32_u *)v50 == 7) {
            v51 = *(uint32_u *)&g_149fefaf8;
            local_44 = 0x81a98c01;
            if (v51 != 0) {
                a3 = *(ptr_u *)&g_149fefb00;
                v52 = v51 - 1;
                v53 = v52 & 0x81a98c01;
                for (;;) {
                    v54 = v53 << 3;
                    v55 = *(uint32_u *)(((char *)(a3)) + v54);
                    if (v55 == 0x81a98c01) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
                        a3 = (void *)(uint64_t)*(uint32_u *)&local_40[12];
                        v56 = *(uint32_u *)(*(uint64_u *)local_40 + ((uint64_t)a3 << 3) + 4);
                        if ((int32_t)v56 < 0) break;
                        v57 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)(v56 >> 5) << 2) + 24);
                        if (!((v57 >> (v56 & 0x1f)) & 1)) {
                            a3 = (void *)(uint64_t)v57;
                            break;
                        }
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                    if (v55 == 0) break;
                    v53 = (uint32_t)((v54 + 8) >> 3) & v52;
                }
            }
        }
        v58 = this->f0x28_8;
        if ((((v58 & 8) == 0) | ((this->f0x58_8 & 2) == 0)) == 0) {
            v59 = this->f0x54_32 != 0;
        } else {
            v59 = 0;
        }
        if (((v58 & 2) != 0 || (v58 & 1) != 0 || v59 != 0) && *(uint32_u *)v50 != 10) {
            v60 = this->f0x8_64;
            if ((uint8_t)sub_140a3f400(((struct s_1400016d0_33 *)(v60))) == 0) {
                return sub_1451540e0(*(uint32_u *)(v60 + 156), 1);
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t class_146343f70::vf12(struct s_142c7f5e0_1 *a2)
{
    struct s_142c82030_32 *v1;
    struct s_140a3f400_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_40;
    uint8_t local_38[24];

    v1 = (struct s_142c82030_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(a2);
    }
    if (v1->f0x4_32 != 7) {
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(a2);
    }
    v2 = (struct s_140a3f400_0 *)this->f0x8_64;
    if ((uint8_t)sub_140a3f400(v2) != 0) {
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(a2);
    }
    v3 = a2->f0x0_32;
    if (v3 == 2) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_142c82130;
        local_40 = (uint64_t)v2;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v4 = (uint64_t)sub_140004380;
        v5 = (uint64_t)local_38;
    } else {
        if (__builtin_expect(!!(v3 != 1), 0)) {
            return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(a2);
        }
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)v2;
        *(ptr_u *)&local_38[8] = (void *)sub_142c82100;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v4 = (uint64_t)sub_140004380;
        v5 = (uint64_t)local_38;
    }
    *(uint64_u *)(v5 + 24) = v4;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v5)));
    return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(a2);
}

void sub_142c82100(void *a1)
{
    struct s_1439b0a70_0 *v1;

    v1 = (struct s_1439b0a70_0 *)sub_1450e1520(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1439b0a70(v1); return;
}

uint64_t sub_142c82130(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_1416b6b50(((struct s_1405322e0_0 *)(v2 + 88)), 0, (a3 & 0xffffffffffffff00) | 1);
        v3 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    }
    v4 = ((uint64_t)(sub_144f3a1d0(v3)));
    if (v4 == 0) {
        return v4;
    }
    return sub_14079f5d0(((void *)(v4)));
}

struct class_146344030 *class_146344030::ctor(uint64_t a2)
{
    ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->ctor(a2);
    this->vt = ((struct class_146344030_vtbl *)((void *)&g_146344030));
    this->f0x50_8 = this->f0x50_8 & 0xf8;
    return this;
}

int8_t class_146344030__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x9f3c3504 && a2 != 0x974a3) {
        v1 = (a2 == 0xa80d5573) | (a2 == 0x643fc7fb);
    }
    return v1;
}

void *class_146344030__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9f3c3504;
    return a2;
}

uint64_t class_146344030::vf7()
{
    return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf7();
}

uint64_t class_146344030::vf8()
{
    return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf8();
}

uint64_t class_146344030::vf9(void *a2, void *a3)
{
    struct class_146344030 *self = this;
    uint32_t v1, v2, v4, v7, v8, v12, v13, v15, v18, v19, v20, v22, v24, v27, v28, v29, v31, v33, v36,
        v37, v38, v40, v43, v44, v45, v46, v48, v51, v52;
    void *v3, *v14, *v23, *v32, *v39, *v47;
    uint64_t v5, v6, v9, v10, v11, v16, v17, v21, v25, v26, v34, v35, v41, v42, v49, v50;
    bool v30;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = *(uint32_u *)(((char *)(a2)) + 4);
    if ((self->f0x50_8 & 4) != 0) {
        if (v1 != 7) {
            if (v1 != 1 || *(uint32_u *)(((char *)(a3)) + 4) != 7) {
                return 0;
            }
            v2 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0x9086d130;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_149fefb00;
                v4 = v2 - 1;
                v5 = v4 & 0x9086d130;
                for (;;) {
                    v6 = v5 << 3;
                    v7 = *(uint32_u *)(((char *)(v3)) + v6);
                    if (v7 == 0x9086d130) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                        v8 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                        if ((int32_t)v8 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v8 >> 5) << 2) + 24) >> (v8 & 0x1f)) & 1)) break;
                        v9 = v8;
                        v10 = (v9 & 0xffffffffffffff00) | self->f0x50_8;
                        v11 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
                        v12 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (((uint8_t)v10 & 2) >> 1);
                        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
                    }
                    if (v7 == 0) break;
                    v5 = (uint32_t)((v6 + 8) >> 3) & v4;
                }
            }
            v13 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0x43c9333c;
            if (v13 == 0) {
                return 0;
            }
            v14 = *(ptr_u *)&g_149fefb00;
            v15 = v13 - 1;
            v16 = v15 & 0x43c9333c;
            for (;;) {
                v17 = v16 << 3;
                v18 = *(uint32_u *)(((char *)(v14)) + v17);
                if (v18 == 0) {
                    return 0;
                }
                if (v18 != 0x43c9333c) goto continue_142c82580;
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                v19 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                if ((int32_t)v19 < 0) {
                    return 0;
                }
                v20 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)(v19 >> 5) << 2) + 24);
                if ((v20 >> (v19 & 0x1f)) & 1) {
                    v21 = v20;
                    v12 = (v21 & 0xffffffffffffff00) | self->f0x50_8;
                    v11 = ((uint64_t)v12 & 0xffffffffffffff00) | (((uint8_t)v12 & 2) >> 1);
                    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
                }
                return 0;
            continue_142c82580:
                v16 = (uint32_t)((v17 + 8) >> 3) & v15;
            }
        }
        v22 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x9086d130;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_149fefb00;
            v24 = v22 - 1;
            v25 = v24 & 0x9086d130;
            for (;;) {
                v26 = v25 << 3;
                v27 = *(uint32_u *)(((char *)(v23)) + v26);
                if (__builtin_expect(!!(v27 == 0x9086d130), 1)) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v28 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v28 < 0) break;
                    if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v28 >> 5) << 2) + 24) >> (v28 & 0x1f)) & 1)) break;
                    v29 = *(uint32_u *)(((char *)(a3)) + 4);
                    if (v29 == 1) {
                        v30 = (self->f0x50_8 & 2) == 0;
                        self = (struct class_146344030 *)(uint64_t)v29;
                        return ((uint64_t)self & 0xffffffffffffff00) | (uint8_t)v30;
                    }
                    if (v29 != 7) {
                        return 0;
                    }
                    v31 = *(uint32_u *)&g_149fefaf8;
                    local_3c = 0x43c9333c;
                    if (v31 == 0) {
                        v9 = v31;
                        v10 = (v9 & 0xffffffffffffff00) | self->f0x50_8;
                        v11 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
                        v12 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (((uint8_t)v10 & 2) >> 1);
                        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
                    }
                    v32 = *(ptr_u *)&g_149fefb00;
                    v33 = v31 - 1;
                    v34 = v33 & 0x43c9333c;
                    for (;;) {
                        v35 = v34 << 3;
                        v36 = *(uint32_u *)(((char *)(v32)) + v35);
                        if (__builtin_expect(!!(v36 == 0), 0)) {
                            v9 = v33;
                            v10 = (v9 & 0xffffffffffffff00) | self->f0x50_8;
                            v11 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
                            v12 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (((uint8_t)v10 & 2) >> 1);
                            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
                        }
                        if (v36 != 0x43c9333c) goto continue_142c823c3;
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                        v37 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                        if (__builtin_expect(!!((int32_t)v37 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v37 >> 5) << 2) + 24) >> (v37 & 0x1f)) & 1)), 0)) {
                            v9 = v37;
                            v10 = (v9 & 0xffffffffffffff00) | self->f0x50_8;
                            v11 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
                            v12 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (((uint8_t)v10 & 2) >> 1);
                            return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
                        }
                        v12 = ((uint64_t)self & 0xffffffffffffff00) | self->f0x50_8;
                        v11 = ((uint64_t)v12 & 0xffffffffffffff00) | (((uint8_t)v12 & 2) >> 1);
                        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
                    continue_142c823c3:
                        v34 = (uint32_t)((v35 + 8) >> 3) & v33;
                    }
                } else if (v27 == 0) break;
                v25 = (uint32_t)((v26 + 8) >> 3) & v24;
            }
        }
        v38 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x43c9333c;
        if (v38 == 0) {
            return 0;
        }
        v39 = *(ptr_u *)&g_149fefb00;
        v40 = v38 - 1;
        v41 = v40 & 0x43c9333c;
        for (;;) {
            v42 = v41 << 3;
            v43 = *(uint32_u *)(((char *)(v39)) + v42);
            if (v43 == 0) {
                return 0;
            }
            if (v43 != 0x43c9333c) goto continue_142c82416;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v44 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v44 < 0) {
                return 0;
            }
            if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v44 >> 5) << 2) + 24) >> (v44 & 0x1f)) & 1)) {
                return 0;
            }
            v45 = *(uint32_u *)(((char *)(a3)) + 4);
            if (v45 == 1) {
                v30 = (self->f0x50_8 & 2) == 0;
                return ((uint64_t)self & 0xffffffffffffff00) | (uint8_t)v30;
            }
            if (v45 != 7) {
                return 0;
            }
            v46 = *(uint32_u *)&g_149fefaf8;
            local_3c = 0x9086d130;
            if (v46 == 0) {
                v21 = v46;
                v12 = (v21 & 0xffffffffffffff00) | self->f0x50_8;
                v11 = ((uint64_t)v12 & 0xffffffffffffff00) | (((uint8_t)v12 & 2) >> 1);
                return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
            }
            v47 = *(ptr_u *)&g_149fefb00;
            v48 = v46 - 1;
            v49 = v48 & 0x9086d130;
            for (;;) {
                v50 = v49 << 3;
                v51 = *(uint32_u *)(((char *)(v47)) + v50);
                if (v51 == 0x9086d130) break;
                if (v51 == 0) {
                    v21 = v48;
                    v12 = (v21 & 0xffffffffffffff00) | self->f0x50_8;
                    v11 = ((uint64_t)v12 & 0xffffffffffffff00) | (((uint8_t)v12 & 2) >> 1);
                    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
                }
                v49 = (uint32_t)((v50 + 8) >> 3) & v48;
            }
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v52 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v52 < 0 || !((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v52 >> 5) << 2) + 24) >> (v52 & 0x1f)) & 1)) {
                v21 = v52;
                v12 = (v21 & 0xffffffffffffff00) | self->f0x50_8;
                v11 = ((uint64_t)v12 & 0xffffffffffffff00) | (((uint8_t)v12 & 2) >> 1);
                return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
            }
            v10 = ((uint64_t)self & 0xffffffffffffff00) | self->f0x50_8;
            break;
        continue_142c82416:
            v41 = (uint32_t)((v42 + 8) >> 3) & v40;
        }
        v11 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        v12 = ((uint64_t)(uint32_t)v10 & 0xffffffffffffff00) | (((uint8_t)v10 & 2) >> 1);
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & (uint8_t)v12);
    }
    if (v1 == 7) {
        if (*(uint32_u *)(((char *)(a3)) + 4) == 1) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

uint64_t class_146344030::vf11(void *a2, void *a3)
{
    struct class_146344030 *self = this;
    uint32_t v1, v2, v4, v7, v8, v11, v12, v14, v17, v18, v20, v22, v25, v26, v27, v29, v31, v34, v35,
        v36;
    void *v3, *v13, *v21, *v30;
    uint64_t v5, v6, v9, v10, v15, v16, v23, v24, v32, v33;
    uint8_t v19;
    bool v28;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = *(uint32_u *)(((char *)(a2)) + 4);
    if ((self->f0x50_8 & 4) == 0) {
        if (v1 != 1 || *(uint32_u *)(((char *)(a3)) + 4) != 9) {
            return ((struct class_146343eb0 *)((struct class_146343eb0 *)self))->vf11(a2, a3);
        }
        v2 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x9086d130;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_149fefb00;
            v4 = v2 - 1;
            v5 = v4 & 0x9086d130;
            for (;;) {
                v6 = v5 << 3;
                v7 = *(uint32_u *)(((char *)(v3)) + v6);
                if (v7 == 0x9086d130) {
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                    v8 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v8 < 0) break;
                    if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v8 >> 5) << 2) + 24) >> (v8 & 0x1f)) & 1)) break;
                    v9 = ((uint64_t)v8 & 0xffffffffffffff00) | self->f0x50_8;
                    v10 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
                    v11 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (((uint8_t)v9 & 2) >> 1);
                    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v11);
                }
                if (v7 == 0) break;
                v5 = (uint32_t)((v6 + 8) >> 3) & v4;
            }
        }
        v12 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x43c9333c;
        if (v12 == 0) {
            return ((struct class_146343eb0 *)((struct class_146343eb0 *)self))->vf11(a2, a3);
        }
        v13 = *(ptr_u *)&g_149fefb00;
        v14 = v12 - 1;
        v15 = v14 & 0x43c9333c;
        for (;;) {
            v16 = v15 << 3;
            v17 = *(uint32_u *)(((char *)(v13)) + v16);
            if (v17 == 0) break;
            if (v17 != 0x43c9333c) goto continue_142c82945;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
            v18 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v18 < 0) break;
            if (!((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1)) break;
            v19 = self->f0x50_8;
            v11 = ((uint64_t)self & 0xffffffffffffff00) | v19;
            v10 = ((uint64_t)v11 & 0xffffffffffffff00) | ((v19 & 2) >> 1);
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v11);
        continue_142c82945:
            v15 = (uint32_t)((v16 + 8) >> 3) & v14;
        }
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)self))->vf11(a2, a3);
    }
    if (v1 != 9) {
        return 0;
    }
    v20 = *(uint32_u *)&g_149fefaf8;
    local_3c = 0x9086d130;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_149fefb00;
        v22 = v20 - 1;
        v23 = v22 & 0x9086d130;
        for (;;) {
            v24 = v23 << 3;
            v25 = *(uint32_u *)(((char *)(v21)) + v24);
            if (v25 == 0x9086d130) {
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                v26 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                if ((int32_t)v26 < 0) break;
                if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v26 >> 5) << 2) + 24) >> (v26 & 0x1f)) & 1)) break;
                v27 = *(uint32_u *)(((char *)(a3)) + 4);
                if (v27 == 1) {
                    v28 = (self->f0x50_8 & 2) == 0;
                    self = (struct class_146344030 *)(uint64_t)v27;
                    return ((uint64_t)self & 0xffffffffffffff00) | (uint8_t)v28;
                }
                if (v27 == 9) {
                    v19 = self->f0x50_8;
                    v11 = ((uint64_t)self & 0xffffffffffffff00) | v19;
                    v10 = ((uint64_t)v11 & 0xffffffffffffff00) | ((v19 & 2) >> 1);
                    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v11);
                }
                return 0;
            }
            if (v25 == 0) break;
            v23 = (uint32_t)((v24 + 8) >> 3) & v22;
        }
    }
    v29 = *(uint32_u *)&g_149fefaf8;
    local_3c = 0x43c9333c;
    if (v29 == 0) {
        return 0;
    }
    v30 = *(ptr_u *)&g_149fefb00;
    v31 = v29 - 1;
    v32 = v31 & 0x43c9333c;
    for (;;) {
        v33 = v32 << 3;
        v34 = *(uint32_u *)(((char *)(v30)) + v33);
        if (v34 == 0) break;
        if (v34 != 0x43c9333c) goto continue_142c8281d;
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        v35 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
        if ((int32_t)v35 < 0) break;
        if (!((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v35 >> 5) << 2) + 24) >> (v35 & 0x1f)) & 1)) break;
        v36 = *(uint32_u *)(((char *)(a3)) + 4);
        if (v36 == 1) {
            v28 = (self->f0x50_8 & 2) == 0;
            return ((uint64_t)self & 0xffffffffffffff00) | (uint8_t)v28;
        }
        if (v36 != 9) break;
        v9 = ((uint64_t)self & 0xffffffffffffff00) | self->f0x50_8;
        v10 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
        v11 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (((uint8_t)v9 & 2) >> 1);
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v11);
    continue_142c8281d:
        v32 = (uint32_t)((v33 + 8) >> 3) & v31;
    }
    return 0;
}

int32_t class_146344030::vf12(struct class_146344030 *a2)
{
    struct class_146344030 *r14;
    void *v1, *v5, *v7, *v14, *v25;
    uint8_t v2, v3, v4;
    uint32_t v6, v8, v11, v12, v13, v15, v18, v19, v20, v22, v23, v24, v28;
    uint64_t v9, v10, v16, v17;
    struct s_142c829e0_32 *v21;
    struct s_142c829e0_33 *v26;
    struct s_142c829e0_34 *v27;
    uint32_t local_54;
    uint8_t local_50[16];

    if (__builtin_expect(!!(*(uint32_u *)a2 != 1), 0)) {
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(((struct s_142c7f5e0_1 *)(a2)));
    }
    v1 = (void *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = ((char *)(v1)) + 4;
        if (*(uint32_u *)v5 != 9) {
            v2 = 0;
        } else {
            v6 = *(uint32_u *)&g_149fefaf8;
            local_54 = 0x43c9333c;
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_149fefb00;
                v8 = v6 - 1;
                v9 = v8 & 0x43c9333c;
                for (;;) {
                    v10 = v9 << 3;
                    v11 = *(uint32_u *)(((char *)(v7)) + v10);
                    if (v11 == 0) break;
                    if (v11 != 0x43c9333c) goto continue_142c82a48;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                    v12 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                    if ((int32_t)v12 < 0) {
                        r14 = a2;
                        break;
                    }
                    r14 = a2;
                    v2 = (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v12 >> 5) << 2) + 24) >> (v12 & 0x1f)) & 1;
                    goto L_b13;
                continue_142c82a48:
                    v9 = (uint32_t)((v10 + 8) >> 3) & v8;
                }
            }
            v2 = 0;
        L_b13:
            if (*(uint32_u *)v5 == 9) {
                v13 = *(uint32_u *)&g_149fefaf8;
                local_54 = 0x9086d130;
                if (v13 != 0) {
                    v14 = *(ptr_u *)&g_149fefb00;
                    v15 = v13 - 1;
                    v16 = v15 & 0x9086d130;
                    for (;;) {
                        v17 = v16 << 3;
                        v18 = *(uint32_u *)(((char *)(v14)) + v17);
                        if (__builtin_expect(!!(v18 == 0x9086d130), 0)) {
                            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
                            v19 = *(uint32_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 3) + 4);
                            if ((int32_t)v19 < 0) {
                                r14 = this;
                                break;
                            }
                            r14 = this;
                            v3 = (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v19 >> 5) << 2) + 24) >> (v19 & 0x1f)) & 1;
                            goto L_b22;
                        }
                        if (v18 == 0) break;
                        v16 = (uint32_t)((v17 + 8) >> 3) & v15;
                    }
                }
            }
        }
        v3 = 0;
    L_b22:
        v4 = *(uint32_u *)v5 == 1;
    }
    if (__builtin_expect(!!(v2 == 0 && v3 == 0 && v4 == 0), 0)) {
        this->f0x50_8 = (this->f0x50_8 & 0xfb) | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v3 | v2) << 2) : 0);
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(((struct s_142c7f5e0_1 *)(a2)));
    }
    v20 = this->f0x10_32;
    if (__builtin_expect(!!(v20 == 0x1ffff), 1)) {
        this->f0x50_8 = (this->f0x50_8 & 0xfb) | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v3 | v2) << 2) : 0);
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(((struct s_142c7f5e0_1 *)(a2)));
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v22 = v20 & 0x1ffff;
    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
    if ((v20 ^ v23) > 0x1ffff) {
        this->f0x50_8 = (this->f0x50_8 & 0xfb) | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v3 | v2) << 2) : 0);
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(((struct s_142c7f5e0_1 *)(a2)));
    }
    v24 = v21->f0x30_32;
    if ((v23 & v24) != v24) {
        this->f0x50_8 = (this->f0x50_8 & 0xfb) | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v3 | v2) << 2) : 0);
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(((struct s_142c7f5e0_1 *)(a2)));
    }
    v25 = (void *)v21->f0x0_64;
    if (v25 == NULL) {
        this->f0x50_8 = (this->f0x50_8 & 0xfb) | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v3 | v2) << 2) : 0);
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(((struct s_142c7f5e0_1 *)(a2)));
    }
    v26 = ((struct s_14047fa70_0 *)(*(ptr_u *)(((char *)(v25)) + v22 * v21->f0x8_32 + 1920)));
    if (v26 == NULL) {
        this->f0x50_8 = (this->f0x50_8 & 0xfb) | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v3 | v2) << 2) : 0);
        return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(((struct s_142c7f5e0_1 *)(a2)));
    }
    v27 = (struct s_142c829e0_34 *)v26->f0x28_64;
    if ((uint64_t)v27 == v26->f0x10_64) {
        v28 = v26->f0xc4_32;
        if ((uint8_t)sub_1450aae20(v28) != 0 && v27->f0x4_32 == 7) {
            sub_1404832e0(v26, v27);
        }
    }
    this->f0x50_8 = (this->f0x50_8 & 0xfb) | (uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)((v3 | v2) << 2) : 0);
    return ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf12(((struct s_142c7f5e0_1 *)(a2)));
}

int32_t class_146344030::vf23()
{
    struct s_142c82c60_32 *v1;
    uint64_t v2, v3, v6;
    uint8_t v4, v7;
    struct s_142c82c60_33 *v5;

    ((struct class_146343eb0 *)((struct class_146343eb0 *)this))->vf23();
    v1 = (struct s_142c82c60_32 *)this->f0x8_64;
    v2 = sub_144da28f0(v1->f0x9c_32);
    if ((uint8_t)v2 != 0) {
        v3 = sub_145384c10(v1, 0, 0);
        v4 = (this->f0x50_8 & 0xfe) | (uint8_t)v3;
        this->f0x50_8 = v4;
        v5 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v6 = sub_14014c9a0(v5->f0xe94_32, ((void *)(v5->f0xe98_64)), 0x9ca4c5e3);
        v7 = (uint8_t)v6 << 1;
        this->f0x50_8 = (v4 & 0xfd) | v7;
        v2 = (v6 & 0xffffffffffffff00) | v7;
    }
    return v2;
}

struct class_146344030 *class_14634b3c0__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146344030 *v1;

    v1 = (struct class_146344030 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_146344030 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146343f70 *class_14634b3b0__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343f70 *v1;

    v1 = (struct class_146343f70 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_146343f70 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146343eb0 *class_14634b3a0__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343eb0 *v1;

    v1 = (struct class_146343eb0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_146343eb0 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146343df0 *class_14634b390__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343df0 *v1;

    v1 = (struct class_146343df0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146343df0 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146343d30 *class_14634b380__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343d30 *v1;

    v1 = (struct class_146343d30 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_146343d30 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146343c50 *class_14634b370__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343c50 *v1;

    v1 = (struct class_146343c50 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_146343c50 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146343b70 *class_14634b360__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343b70 *v1;

    v1 = (struct class_146343b70 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_146343b70 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146343ac0 *class_14634b350__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343ac0 *v1;

    v1 = (struct class_146343ac0 *)sub_144f97130(192);
    if (v1 != NULL) {
        ((struct class_146343ac0 *)(v1))->ctor(a2);
    }
    return v1;
}
