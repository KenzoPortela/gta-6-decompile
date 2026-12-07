#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143476440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/peds/peds_141c8ac10.h"
#include "americas/src/sub_story/game/audio/audio_1430a92a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"
#include "americas/src/sub_story/game/audio/audio_145e13ab0.h"

int8_t class_14640da50::sub_143476440()
{
    struct s_143476440_32 *v1;
    uint64_t v2, v5, v6, v15;
    int32_t v3;
    uint128_t v4, v8, v9, v10;
    uint8_t v7, v13;
    float v11, v12;
    uint32_t v14, v16;
    uint8_t local_c88[44];
    uint32_t local_c5c;
    uint8_t local_c58[96];
    uint8_t local_bf8[96];
    uint8_t local_b98[96];
    uint8_t local_b38[96];
    uint8_t local_ad8[96];
    uint8_t local_a78[96];
    uint8_t local_a18[96];
    uint8_t local_9b8[96];
    uint8_t local_958[96];
    uint8_t local_8f8[96];
    uint8_t local_898[96];
    uint8_t local_838[96];
    uint8_t local_7d8[96];
    uint8_t local_778[96];
    uint8_t local_718[96];
    uint8_t local_6b8[96];
    uint8_t local_658[96];
    uint8_t local_5f8[96];
    uint8_t local_598[96];
    uint8_t local_538[96];
    uint8_t local_4d8[96];
    uint8_t local_478[96];
    uint8_t local_418[96];
    uint8_t local_3b8[96];
    uint8_t local_358[96];
    uint8_t local_2f8[96];
    uint8_t local_298[96];
    uint8_t local_238[96];
    uint8_t local_1d8[96];
    uint8_t local_178[96];
    uint8_t local_118[96];
    uint8_t local_b8[96];

    v1 = (struct s_143476440_32 *)this->vt->vf169__purecall(this);
    if (v1 != NULL) {
        v2 = v1->f0x398_64;
        if (v2 != 0) {
            local_c5c = 0;
            sub_1454cd600(((struct s_1454cd600_0 *)(local_c58)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_bf8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_b98)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_b38)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_ad8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_a78)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_a18)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_9b8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_958)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_8f8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_898)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_838)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_7d8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_778)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_718)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_6b8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_658)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_5f8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_598)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_538)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_4d8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_478)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_418)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_3b8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_358)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_2f8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_298)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_238)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_1d8)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_178)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_118)));
            sub_1454cd600(((struct s_1454cd600_0 *)(local_b8)));
            ((fn_t)v2)(local_c58, 32, &local_c5c, this->f0x10_64);
            v3 = local_c5c;
            if (v3 >= 1) {
                v4 = *(uint128_t *)(((char *)((void *)this)) + 736);
                v5 = ((int64_t)v3 << 5) + ((int64_t)v3 << 6);
                v6 = 0;
                v7 = 0;
                do {
                    v8 = v_fsub32x4(*(uint128_t *)(local_c88 + v6 + 48), v4);
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                    v12 = as_f32(rsqrtss(as_u32(v11)));
                    v6 = v6 + 96;
                    v13 = v7 | (0.05f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11)));
                    v7 = v13;
                } while (v5 != v6);
                if ((v13 & 1) != 0) {
                    this->f0x300_32 = 0;
                    return 1;
                }
            }
        }
    }
    v14 = this->f0x300_32;
    if (v14 != 0) {
        v15 = v14;
    } else {
        v16 = *(uint32_u *)&g_14abbef40;
        this->f0x300_32 = v16;
        v15 = v16;
    }
    v5 = sub_144dc06c0(v15);
    if ((uint32_t)v5 < 3001) {
        return 1;
    }
    return 0;
}

uint64_t sub_143476750(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = v1 >> 32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + v2;
    *(uint64_u *)&g_146df5b88 = v3;
    return (v2 & 0xffffffffffffff00) | (uint8_t)((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.003051851f > 83.0f);
}

int32_t sub_143476790(struct s_143476790_0 *a1)
{
    uint32_t v1, v2, v3, v8, v9;
    uint64_t v4;
    struct s_143476790_33 *v5;
    struct s_1451dbce0_0 *v6;
    struct s_143476790_34 *v7;
    uint8_t local_11;

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14078c390(v1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1453c37c0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145406fa0(a1, 0) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        return 0;
    }
    if ((*(uint64_u *)(sub_144fa1860(v2) + 3648) & 0x40000000030) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1401e84d0(a1, 1) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    v4 = sub_144dd79f0(v3);
    if (v4 != 0 && (*(uint8_t *)(v4 + 1088) != 0 || *(uint8_t *)(v4 + 1090) != 0)) {
        return 0;
    }
    v5 = (struct s_143476790_33 *)sub_144d9f7c0(v3);
    if (v5 != NULL) {
        v6 = (struct s_1451dbce0_0 *)v5->f0x1db0_64;
        if (v6 != NULL) {
            v7 = (struct s_143476790_34 *)sub_1451dbce0(v6);
            if (v7 != NULL && v7->f0x48_32 != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_141c8b2b0(v3) == 0) {
        local_11 = 0;
        v8 = a1->f0x9c_32;
        if ((uint8_t)sub_140913820(v8, &local_11) == 0) {
            v9 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(sub_1430a92a0(v8) == 0);
            return v9;
        }
    }
    return 0;
}

void sub_1434768b0(struct s_1434768b0_0 *a1)
{
    struct s_1434768b0_32 *v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint128_t local_18;

    v1 = (struct s_1434768b0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x1f0_16 >= 2048) {
        v2 = a1->f0x24_32;
        v3 = a1->f0x20_32;
        v4 = a1->f0x28_32;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_145e13ab0(((struct s_14067fcb0_0 *)(((char *)((void *)v1)) + 464)), ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_18, v3, v2, v4);
    }
    return;
}

int8_t class_1466dfa90__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84ab5abc && a2 != 0xe9f66c05 && a2 != 0x68ba8060) {
        v1 = (a2 == 0x7b631b96) | (a2 == 0xc1c1ee50);
    }
    return v1;
}

void *class_1466dfa90__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x68ba8060;
    return a2;
}

void sub_143476950(struct class_14640da50 *a1)
{
    struct s_143476950_33 *v1;
    struct s_1405bc390_0 *v2;
    struct s_140a6a910_0 *v3;
    struct s_143476950_34 *v4;
    struct s_1452e2b10_0 *v5;
    uint8_t local_348[16];
    uint8_t local_338[800];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_143476950_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_1405bc390_0 *)sub_1414cc750(v1);
    sub_1405bc390(v2, ((struct s_14047f840_33 *)(a1->f0x200_64)), a1->f0x210_32, 0xffffffff, 0);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_348)));
    v3 = (struct s_140a6a910_0 *)sub_140a69640(v1);
    if (v3 != NULL) {
        sub_1414cbb70(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct s_14047f840_33 *)(v1->f0x13b0_64)), ((struct s_1409027d0_1 *)(local_348)), 0, 0, 0);
        sub_140a6a910(v3);
    }
    v4 = (struct s_143476950_34 *)sub_1414cc8b0(a1);
    ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_338))->ctor_2(((struct s_140007b80_0 *)(local_348)));
    *(uint32_u *)&local_338[756] = v4->f0x2f4_32;
    sub_1411e4a00(((struct class_1465f5630 *)(a1)), ((struct s_14014da20_46 *)(local_338)));
    *(ptr_u *)local_338 = (void *)&g_1466dfa90;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_338[792]));
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)&local_338[784]);
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_143476a60(struct class_14640da50 *a1)
{
    uint32_t v1;
    struct s_143476a60_32 *v2;
    uint8_t local_18[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x200_64 == 0) {
        v1 = 1;
    } else {
        if (a1->f0x278_8 == 0) {
            a1->f0x278_8 = 1;
        }
        if (a1->f0x290_8 != 0) {
            a1->f0x290_8 = 0;
        }
        v2 = (struct s_143476a60_32 *)a1->f0x10_64;
        *(uint64_u *)local_18 = 0x3f00000000000000;
        *(uint64_u *)&local_18[8] = 0;
        ((struct class_14640da50 *)(a1))->sub_1414cc1b0(v2->f0x9c_32, ((struct s_1414cc1b0_2 *)(local_18)));
        v1 = 0;
    }
    sub_144ecf9b0();
    return v1;
}

int32_t class_14640da50::sub_143476ae0()
{
    struct s_143476ae0_32 *v1;

    if (this->f0x200_64 != 0) {
        if (this->f0x68_32 == 0 || this->f0x20_64 == 0 || (this->f0xca_8 & 1) != 0) {
            if (this->f0x278_8 == 1) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf154)(this, this->f0x10_64)   != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(this)), 3);
                    return 0;
                }
            }
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
        }
        v1 = (struct s_143476ae0_32 *)this->f0x10_64;
        sub_1414c7f70(this, v1, ((struct s_1403e5eb0_0 *)(sub_144dd79f0(v1->f0x9c_32))));
        return 0;
    }
    return 1;
}

void sub_143476b70(struct class_14640da50 *a1)
{
    if (a1->f0x278_8 != 0) {
        a1->f0x278_8 = 0;
    }
    return;
}

void sub_143476b90(struct class_14640da50 *a1)
{
    uint64_t v1, v3, v9;
    struct s_143476b90_32 *v2;
    struct s_143476b90_33 *v4;
    uint8_t v5;
    struct class_1465f6180 *v6;
    struct s_143476b90_34 *v7;
    struct s_143476b90_35 *v8;
    struct s_1450cb0e0_0 *v10;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[20];
    uint8_t local_188[308];
    uint64_t local_40;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (struct s_143476b90_32 *)a1->f0x10_64;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x2c4_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.10681152f) + 3000;
    v4 = (struct s_143476b90_33 *)sub_144f3e9a0(v2->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint8_t)sub_1452fec40(v4->f0xd0_32, ((struct class_146628a10 *)(v4->f0x1e0_64)), 0);
    }
    a1->f0x2c8_8 = v5;
    sub_143476e30(a1, v2);
    v6 = (struct class_1465f6180 *)a1->f0x200_64;
    if (v6 != NULL) {
        local_1c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_1c8, local_1b8);
        a1->f0x210_32 = (uint32_t)sub_1409828c0(((struct s_14047f840_33 *)(v6)), local_1b8, 0);
        a1->f0x214_32 = 0;
    }
    v7 = (struct s_143476b90_34 *)sub_144dd79f0(v2->f0x9c_32);
    if (v7 == NULL) {
        sub_1411e61f0(((struct class_1465f5630 *)(a1)), 0xffffffff);
        return;
    }
    v8 = (struct s_143476b90_35 *)v7->f0x11e8_64;
    if (v8 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1a8))->ctor_5();
        if ((uint8_t)sub_145156580(v8->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v8->f0x2760_8, *(uint32_u *)&local_188[32], *(uint32_u *)&local_188[56]) != 0) {
            *(ptr_u *)local_1a8 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_188)));
            *(ptr_u *)local_1a8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_188[176] = 0;
            *(uint32_u *)&local_188[180] = 0x3f800000;
            *(uint8_t *)&local_188[192] = 0;
            *(uint64_u *)&local_188[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_188[216] = 0x4234000041a00000;
            *(uint32_u *)&local_1a8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_188)));
            v9 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_188[112] = 0;
            *(uint64_u *)&local_188[136] = v9;
            *(uint64_u *)&local_188[120] = 0;
            *(uint32_u *)&local_188[160] = 0xbf800000;
            *(uint32_u *)&local_188[152] = 0;
            *(uint8_t *)&local_188[176] = 0;
            *(uint8_t *)&local_188[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_1a8)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_1a8)), 40000.0f);
            *(uint128_t *)&local_188[224] = 0;
            *(uint64_u *)&local_188[240] = 0xffffffffffffffff;
            *(uint32_u *)&local_188[252] = 0;
            *(uint8_t *)&local_188[248] = 0;
            *(uint8_t *)&local_188[249] = 0;
            *(uint128_t *)&local_188[256] = 0;
            *(uint8_t *)&local_188[250] = 1;
            *(uint64_u *)&local_188[272] = 0xffffffff00000000;
            *(uint64_u *)&local_188[280] = 0xffffffffffffffff;
            *(uint16_u *)&local_188[288] = 1;
            local_40 = 0;
            sub_1418159e0(((struct s_1418159e0_0 *)(local_1a8)));
            *(uint32_u *)&local_188[304] = a1->f0x2c4_32;
            sub_141095310(v8, ((struct s_141095310_1 *)(local_1a8)));
            v10 = (struct s_1450cb0e0_0 *)local_40;
            if (v10 == NULL) {
                return;
            }
            sub_1450cb0e0(v10, &local_40);
            return;
        }
    }
    sub_1411e61f0(((struct class_1465f5630 *)(a1)), 0xffffffff);
    return;
}

void sub_143476e30(struct class_14640da50 *a1, struct s_143476e30_1 *a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v6;
    float v7;
    uint8_t local_128[239];

    if ((uint8_t)sub_143476f70(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    if (((uint32_t)v2 & 0x7fff) <= 0x3ffe) {
        sub_140cb1280(a2, 0, 3, 0); return;
    }
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint32_t)v3 & 0x7fff;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = (uint32_t)v5 & 0x7fff;
    sub_140d92eb0(((struct s_140c13470_0 *)(local_128)), 0, 2);
    *(uint8_t *)&local_128[81] = 1;
    if (v4 < 0x3fff) {
        v7 = (float)(int64_t)(uint64_t)a1->f0x2c4_32 * 0.001f;
    } else {
        v7 = -1.0f;
    }
    *(float_u *)&local_128[100] = v7;
    *(uint8_t *)&local_128[238] = 0;
    if (__builtin_expect(!!(v6 <= 0x3ffe), 1)) {
        *(uint8_t *)&local_128[120] = *(uint8_t *)&local_128[120] | 0x80;
    }
    sub_140d93a80(a2, ((struct s_140d93a80_1 *)(local_128)));
    return;
}

int32_t sub_143476f70(uint32_t a1)
{
    uint64_t rdi;
    struct s_143476f70_32 *v1;
    struct s_143476f70_33 *v2;
    struct s_143476f70_34 *v3;
    struct s_143476f70_35 *v4;

    v1 = (struct s_143476f70_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14513b880(v1->f0x14_32, v1->f0x30_8) != 0) {
            return 0;
        }
    }
    v2 = (struct s_143476f70_33 *)sub_144fa1860(a1);
    if (v2 != NULL) {
        if ((v2->f0xe4b_8 & 0x10) == 0) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_143476f70_34 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    v4 = (struct s_143476f70_35 *)sub_1409cc960(((struct class_146628a10 *)(v3->f0x1e0_64)), ((void *)(v3->f0x3f0_64)));
    if (v4 == NULL) {
        return 0;
    }
    return (uint32_t)(v4->f0x290_32 == 6);
}

void sub_143476ff0(struct class_14640da50 *a1)
{
    struct s_143476ff0_32 *v1;
    struct s_143476ff0_33 *v2;

    if (a1->f0xd4_f32 > (float)(int64_t)(uint64_t)a1->f0x2c4_32 * 0.001f) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    v1 = (struct s_143476ff0_32 *)a1->f0x10_64;
    v2 = (struct s_143476ff0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (a1->f0x2c8_8 == 1) {
        if (v2 != NULL) {
            if ((uint8_t)sub_1452fec40(v2->f0xd0_32, ((struct class_146628a10 *)(v2->f0x1e0_64)), 0) != 0) {
                return;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    if (v2 == NULL) {
        sub_1414c85d0(v1); return;
    }
    return;
}

void sub_1434770a0(struct class_14640da50 *a1)
{
    a1->f0x2d8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x2cc_64 = 0;
    a1->f0x2d4_32 = 0;
    return;
}

void sub_1434770d0(struct class_14640da50 *a1)
{
    a1->f0x300_32 = 0;
    sub_1411e61f0(((struct class_1465f5630 *)(a1)), 0xffffffff); return;
}

void sub_1434770f0(struct class_14640da50 *a1)
{
    if ((uint8_t)((struct class_14640da50 *)(a1))->sub_143476440() == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}
