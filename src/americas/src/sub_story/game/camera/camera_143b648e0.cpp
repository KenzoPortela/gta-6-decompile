#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b648e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140076d40.h"
#include "americas/src/sub_story/game/audio/audio_1400771c0.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f50c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/network/network_1403db300.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_1404a4b10.h"
#include "americas/src/sub_story/game/network/network_14068df50.h"
#include "americas/src/sub_story/game/network/network_1406b6000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6070.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/audio/audio_14089e360.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/camera/camera_140b71170.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/network/network_141221830.h"
#include "americas/src/sub_story/game/network/network_1412218c0.h"
#include "americas/src/sub_story/game/network/network_1412e8190.h"
#include "americas/src/sub_story/game/audio/audio_1414ddc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14160a6f0.h"
#include "americas/src/sub_story/game/network/network_141fd4370.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"

int8_t sub_143b648e0(uint32_t a1, void *a2, struct s_143b648e0_2 *a3)
{
    struct s_143b648e0_32 *v1;
    uint32_t v2, v15;
    struct s_143b648e0_33 *v3;
    uint64_t v4, v5, v6, v9;
    int32_t v7;
    uint8_t v8, v28;
    uint128_t v10, v11, v12, v16, v17, v18, v19, v23, v24, v25, v26, v27;
    float v13, v14, v20, v21, v22;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143b648e0_32 *)a3->f0x0_64;
    v2 = v1->f0x14_32;
    local_58 = *(uint128_t *)v1;
    v3 = (struct s_143b648e0_33 *)sub_14089e360(a1, a2, &local_58, (uint16_t)v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_64;
        a3->f0x28_64 = v4;
        if (v4 == 0) {
            v5 = 40;
            sub_140a2c340(((struct s_140073c90_0 *)(a3)), v5);
            return 0;
        }
        v6 = sub_143b656c0(a3, ((struct s_143b656c0_1 *)(v3->f0x8_64)));
        if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
            v5 = 46;
            sub_140a2c340(((struct s_140073c90_0 *)(a3)), v5);
            return 0;
        }
        v7 = a3->f0x18_32;
        v8 = v7 > 1;
        v9 = (v6 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!(((uint8_t)((v2 >> 10) & 1) & v8) == 1), 0)) {
            v5 = 47;
            sub_140a2c340(((struct s_140073c90_0 *)(a3)), v5);
            return 0;
        }
        v10 = *(uint128_t *)&g_14926e840;
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        if (!(10.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))))) {
            v15 = v7;
        } else {
            v16 = *(uint128_t *)&g_14926e810;
            v17 = *(uint128_t *)a3->f0x0_64;
            v18 = v_fsub32x4(v16, v17);
            v19 = atan2f(as_f32((uint32_t)v17) - as_f32((uint32_t)v16), v_shuffle32x4(v18, v18, 1, 1, 3, 3));
            v20 = a3->f0x8_f32;
            v21 = as_f32((uint32_t)v19) - v20;
            v22 = f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21);
            v23 = sub_143b65810();
            if (!(1.5707964f > v22)) {
                if (40.0f > as_f32((uint32_t)v23)) {
                    v5 = 56;
                    sub_140a2c340(((struct s_140073c90_0 *)(a3)), v5);
                    return 0;
                }
            } else if (as_f32((uint32_t)v23) > 65.0f) {
                v5 = 56;
                sub_140a2c340(((struct s_140073c90_0 *)(a3)), v5);
                return 0;
            }
            v24 = cosf(v20);
            v25 = insert128(v24, as_u32(as_f32((uint32_t)v24) * 16.0f), 0, 32);
            v26 = sinf(v20);
            v27 = insert128(v26, as_u32(as_f32((uint32_t)v26) * -16.0f), 0, 32);
            local_68 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v27, v25, 0, 4, -1, -1), v27, 0, 1, -1, 4), v17);
            v9 = sub_140948150(0x1adcbf33, &local_68);
            if ((uint8_t)v9 == 0) {
                v5 = 56;
                sub_140a2c340(((struct s_140073c90_0 *)(a3)), v5);
                return 0;
            }
            v15 = a3->f0x18_32;
        }
        v28 = 1;
        if (v15 < 5) {
            return v28;
        }
        a3->f0x18_32 = 4;
        return v28;
    }
    a3->f0x28_64 = 0;
    v5 = 40;
    sub_140a2c340(((struct s_140073c90_0 *)(a3)), v5);
    return 0;
}

void *sub_143b64ae0(struct class_14652bb90 *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_143b64ae0_32 *v1;
    uint32_t v2, v3, v4, v5, v12;
    uint64_t v6, v8, v9, v10, v13, v16, v18, v19;
    void *v7, *v14;
    bool v11, v15;
    uint8_t v17;
    uint128_t local_68;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275080));
    v2 = a8;
    v3 = a7;
    v4 = a6;
    v5 = a5;
    v6 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) {
            v7 = NULL;
            break;
        }
        v8 = (uint64_t)(uint32_t)v6 << 2;
        v9 = (*(uint32_u *)(v1->f0x28_64 + v8) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v1->f0x20_64, v6, v9);
        v11 = v6 == v10;
        if (v6 == v10) {
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v13 = v1->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v1->f0x30_32;
            v14 = (void *)v1->f0x0_64;
            v7 = ((char *)(v14)) + v1->f0x8_32 * (uint32_t)v6;
            v15 = v14 == NULL;
            if (__builtin_expect(!!(v15 || v1->f0x18_64 == 0), 0)) {
                if (v15) {
                    v7 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v7);
            }
            v16 = a10;
            v17 = a9;
            v18 = a12;
            v19 = a11;
            local_68 = *(uint128_t *)a2;
            ((struct class_14652c620 *)((struct class_14652c620 *)v7))->ctor_2(a1, &local_68, a3, a4, v5, v4, v3, v2, v17, v16, v19, v18);
            break;
        }
        v6 = v11 ? v6 : v10;
    }
    return v7;
}

struct class_14652c620 *class_14652c620::ctor_2(struct class_14652bb90 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint128_t v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v8;
    void *v7;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = ((uint128_t)a12 << 64) | a11;
    v2 = a10;
    v3 = a9;
    v4 = a8;
    v5 = a7;
    v6 = a5;
    ((struct class_14652c220 *)((struct class_14652c220 *)this))->ctor(a2);
    this->vt = ((struct class_14652c620_vtbl *)((void *)&g_14652c620));
    v7 = (void *)a13;
    this->f0x80_32 = as_u32(a4);
    this->f0x84_32 = v6;
    this->f0x88_32 = v5;
    this->f0x8c_32 = v4;
    this->f0x90_32 = v3;
    this->f0x94_8 = v2;
    *(uint128_u *)(((char *)((void *)this)) + 152) = v1;
    this->f0xa8_8 = 255;
    this->f0xac_32 = *(uint32_u *)v7;
    this->f0xb0_32 = 0xfffcffff;
    if (a2->f0x1d8_8 == 1) {
        local_78 = *(uint128_t *)a3;
        sub_144decea0(((struct s_1401decb0_0 *)(&local_7c)), &local_78, 0);
        this->f0xb0_32 = local_7c;
    }
    v8 = a6;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a3;
    sub_1412218c0(((struct s_140d880e0_1 *)(this)), v8);
    return this;
}

struct s_143b64d70_0 *sub_143b64d70(struct s_143b64d70_0 *a1, void *a2, uint64_t a3)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_64 = a3;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0x100000000;
    a1->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    return a1;
}

int8_t class_14652c0d8::sub_143b64db0(struct s_143b64db0_1 *a2)
{
    uint128_t xmm0;
    struct s_143b64db0_32 *v1;
    struct s_143b64db0_33 *v2;
    int32_t v3, v15, v16, v17, v18, v20, v27, v28;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v29, v30, v31, v32, v33, v36;
    uint128_t v11, v13;
    uint64_t v12, v14, v22, v23;
    void *v19, *v25;
    float v21, v26;
    uint32_t v24, v34, v35;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f8[144];

    this->f0x32_8 = 1;
    v1 = (struct s_143b64db0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    this->f0xc_32 = v1->f0x24_32;
    v2 = (struct s_143b64db0_33 *)a2->f0x18_64;
    if (v2 == NULL) {
        v3 = v1->f0x44_32;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v4 = (int32_t)sub_141fd4370(((struct s_140073030_34 *)(v1))) < v3;
        }
        v5 = *(uint8_t *)&g_146d30fed;
        v6 = *(uint8_t *)&g_149df79e0;
        sub_1407cdb40(((struct s_1407cdb40_0 *)(local_f8)));
        *(uint8_t *)&local_f8[118] = 1;
        *(uint8_t *)&local_f8[108] = 1;
        *(uint8_t *)&local_f8[125] = 1;
        v7 = (v5 ^ 1) | v6;
        v8 = v7;
        v9 = a2->f0x28_8;
        *(uint8_t *)&local_f8[127] = (v4 ^ 1) & v7;
        v10 = v9 & 1;
        *(uint8_t *)&local_f8[111] = v10;
        *(uint8_t *)&local_f8[115] = v10;
        *(uint8_t *)&local_f8[128] = (v9 >> 1) & 1;
        *(uint32_u *)&local_f8[140] = a2->f0x2c_32;
        *(uint128_u *)&local_f8[72] = *(uint128_u *)(((char *)((void *)a2)) + 48);
        if (v4 != 0) {
            v11 = 0x43480000;
        } else {
            v11 = 0x41700000;
        }
        v12 = (uint64_t)local_f8;
        v13 = *(uint128_t *)a2;
        v14 = (uint64_t)local_138;
    } else {
        v15 = a2->f0x24_32;
        v16 = v2->f0x20_16;
        v17 = a2->f0x20_32;
        v18 = v16 >= v15 ? v15 : v16;
        if (v17 >= v18) {
            if (v18 < 1) {
                return 0;
            }
            v19 = (void *)v2->f0x18_64;
            v20 = v17 - v18;
            v21 = (float)(v15 - v18) * 0.01f;
            v22 = (uint64_t)(uint32_t)v18 << 4;
            v23 = 0;
            v24 = 0;
            for (;;) {
                v25 = ((char *)(v19)) + v23;
                v1 = ((struct s_1437b7070_96 *)(*(ptr_u *)(((char *)(v25)) + 8)));
                if (__builtin_expect(!!(v1 != NULL), 0)) {
                    v26 = v21 * (float)(int64_t)(uint64_t)*(uint32_u *)v25;
                    v27 = v24 + f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v26);
                    if (v20 < v27) break;
                    v24 = v27;
                }
                v23 = v23 + 16;
                if (v22 == v23) {
                    return 0;
                }
            }
        } else {
            v1 = ((struct s_1437b7070_96 *)(*(ptr_u *)(v2->f0x18_64 + ((uint64_t)(uint32_t)v17 << 4) + 8)));
            if (v1 == NULL) {
                return 0;
            }
        }
        v28 = v1->f0x44_32;
        if (v28 < 1) {
            v4 = 0;
        } else {
            v4 = (int32_t)sub_141fd4370(((struct s_140073030_34 *)(v1))) < v28;
        }
        v29 = *(uint8_t *)&g_146d30fed;
        v30 = *(uint8_t *)&g_149df79e0;
        sub_1407cdb40(((struct s_1407cdb40_0 *)(local_f8)));
        *(uint8_t *)&local_f8[118] = 1;
        *(uint8_t *)&local_f8[108] = 1;
        *(uint8_t *)&local_f8[125] = 1;
        v31 = (v29 ^ 1) | v30;
        v8 = v31;
        v32 = a2->f0x28_8;
        *(uint8_t *)&local_f8[127] = (v4 ^ 1) & v31;
        v33 = v32 & 1;
        *(uint8_t *)&local_f8[111] = v33;
        *(uint8_t *)&local_f8[115] = v33;
        *(uint8_t *)&local_f8[128] = (v32 >> 1) & 1;
        *(uint32_u *)&local_f8[140] = a2->f0x2c_32;
        *(ptr_u *)&local_f8[48] = v1;
        *(uint128_u *)&local_f8[72] = *(uint128_u *)(((char *)((void *)a2)) + 48);
        if (v4 != 0) {
            v11 = 0x43480000;
        } else {
            v11 = 0x41700000;
        }
        v12 = (uint64_t)local_f8;
        v13 = *(uint128_t *)a2;
        v14 = (uint64_t)local_128;
    }
    *(uint128_t *)v14 = v13;
    sub_1407e6d20(((struct s_14003aff0_32 *)(v12)), ((void *)(v14)), v11);
    *(v256_u *)local_118 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0), *(v256_u *)&g_146177b40);
    sub_1406b6000(((struct s_1404a2380_0 *)(v1)), &local_13c, ((struct s_140214ba0_0 *)(local_118)), ((struct s_14115abc0_1 *)(v12)));
    v34 = local_13c;
    this->f0x8_32 = v34;
    v35 = v34 & 0x3fffff;
    v36 = v35 != 0x3fffff;
    if (v35 == 0x3fffff) {
        return v36;
    }
    this->f0x30_8 = v4 & v8;
    return v36;
}

void sub_143b65070(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint32_t local_14;

    v1 = a5;
    local_14 = 0;
    if ((uint8_t)sub_143b65520(&local_14, a2, a3, v1) == 0) {
        v2 = 0;
    } else {
        v2 = local_14;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_143b650a0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b650a0_32 *v1;
    struct s_1414ddc10_0 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[144];

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe8c8));
    if (v1->f0xc_32 == v1->f0x10_32) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v2 = (struct s_1414ddc10_0 *)sub_1400bf900(a2);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    sub_1407cdb40(((struct s_1407cdb40_0 *)(local_e8)));
    *(uint8_t *)&local_e8[127] = (uint8_t)sub_14040cd10(9) ^ 1;
    *(uint32_u *)&local_e8[140] = a3;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    sub_1406b6070(v2, &local_10c, ((struct s_1414ddc10_2 *)(local_108)), ((struct s_14115abc0_1 *)(local_e8)));
    v3 = local_10c;
    if ((~v3 & 0x3fffff) == 0) {
        v4 = 0x3fffff;
        *(uint32_u *)a1 = v4;
        return;
    }
    v5 = ((uint64_t)(sub_144e929d0(v3)));
    if (v5 == 0 || (*(uint8_t *)(v5 + 153) & 7) != 5) {
        v4 = 0x3fffff;
    } else if (*(uint8_t *)&g_14a94fdb1 != 0 || (*(uint8_t *)(v5 + 1047) & 0x40) != 0) {
        v4 = v3;
    } else {
        v4 = 0x3fffff;
    }
    *(uint32_u *)a1 = v4;
    return;
}

void sub_143b65180(void *a1, void *a2, float a3, void *a4)
{
    uint128_t xmm5;
    uint128_t xmm14;
    uint32_t v1, v4, v6, v8, v9, v13, v16;
    void *v2, *v5, *v7, *v17;
    struct s_143b65180_32 *v3;
    uint64_t v10, v11, v14;
    struct s_143b65180_33 *v12;
    struct s_143b65180_34 *v15;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;

    if (*(uint16_u *)a4 == 0xffff) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = *(uint32_u *)a4;
    if ((uint16_t)v1 > 4799) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v1 << 3) + 32)));
    if (v3 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = v1 >> 16;
    if (v4 >= v3->f0x18_16) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v5 = (void *)v3->f0x10_64;
    if (v5 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v6 = *(uint32_u *)&g_149271d48;
    v7 = ((char *)(v5)) + (uint64_t)v4 * 24;
    v8 = *(uint32_u *)v7;
    if (v8 == v6) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 4);
    if (v9 == v6) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v10 = (uint64_t)v8 & 0xffff;
    if (v10 == 0xffff) {
        v11 = 0;
    } else if ((uint32_t)v10 > 4799) {
        v11 = 0;
    } else {
        v12 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + (v10 << 3) + 32)));
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v8 >> 16;
            if (v13 >= v12->f0x8_16) {
                v11 = 0;
            } else {
                v11 = (v13 << 6) + v12->f0x0_64;
            }
        }
    }
    v14 = (uint64_t)v9 & 0xffff;
    if (v14 == 0xffff || (uint32_t)v14 > 4799) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v15 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + (v14 << 3) + 32)));
    if (v15 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v16 = v9 >> 16;
    if (v16 < v15->f0x8_16 && v11 != 0) {
        v17 = (void *)v15->f0x0_64;
        if (v17 != NULL) {
            v18 = *(uint128_t *)(v11 + 32);
            v19 = *(uint128_t *)a2;
            v20 = *(uint128_t *)(((char *)(v17)) + (v16 << 6) + 32);
            v21 = v_fsub32x4(v20, v18);
            v22 = insert128(xmm5, as_u32(f32_fma(0.25f, (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v7)) + 9), -a3)), 0, 32);
            v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fadd32x4(v20, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v28 = v_fsub32x4(v19, v27);
            v29 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
            v30 = insert128(xmm14, as_u32(f32_fma(-0.25f, (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v7)) + 8), a3)), 0, 32);
            v31 = insert128(v29, as_u32(as_f32((uint32_t)v29) * as_f32((uint32_t)v25)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v25)), 0, 32);
            v32 = insert128(v31, as_u32(as_f32((uint32_t)v31) - a3), 0, 32);
            v33 = v_fmul32x4(v29, v21);
            v34 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
            v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
            v36 = v_fmuladd32x4(v35, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v34, 0x3f80000000000000));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
            v42 = v_shuffle32x4(v41, v33, 0, 4, 1, 5);
            v43 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v35));
            v44 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
            v45 = (uint32_t)v28;
            v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v41, v33, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v42, v44, 2, 6, 3, 7), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v44, 0, 4, 1, 5), v_shuffle32x4(v45, v45, 0, 0, 0, 0)))), insert128(v_shuffle32x4(0, v30, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v30, 0, 4, -1, -1), 64, 64)), insert128(v_shuffle32x4(0, v22, 4, 1, 2, 3), (uint64_t)v_shuffle32x4(v32, v22, 0, 4, -1, -1), 64, 64));
            v47 = (uint32_t)v46;
            *(uint128_t *)a1 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v33, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27))), v19, 0, 1, 6, 3), v19);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

int8_t sub_143b654c0(void *a1, int32_t a2)
{
    uint128_t v1;
    uint64_t v2, v5;
    uint8_t v3;
    int32_t v4;
    uint128_t local_28;

    v1 = *(uint128_t *)(((char *)(sub_142fa9580(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), (uint32_t)a2))) + 64);
    v2 = sub_144f86280();
    if ((uint32_t)v2 < 4) {
        v3 = 1;
    } else {
        v4 = *(uint32_u *)a1;
        local_28 = v1;
        v5 = sub_140b72550(&local_28, 1.0f, v4, 0.0f);
        v3 = (uint8_t)v5 ^ 1;
    }
    return v3;
}

int32_t sub_143b65520(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_143b65520_32 *v1;
    uint32_t v2;

    *(uint32_u *)a1 = 0;
    if ((uint32_t)a4 == 0) {
        v1 = (struct s_143b65520_32 *)sub_1401a3430(a2);
        if (v1 != NULL) {
            v2 = v1->f0x2c_32;
            if (v2 != 0) {
                a4 = v2;
                *(uint32_u *)a1 = a4;
                return sub_143b65570((uint32_t)a4, a3);
            }
        }
        return 0;
    }
    *(uint32_u *)a1 = a4;
    return sub_143b65570((uint32_t)a4, a3);
}

int32_t sub_143b65570(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v6, v8;
    struct s_143b65570_32 *v2;
    uint16_t v3;
    void *v4;
    struct s_143b65570_33 *v7;
    uint32_t local_34;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((uint8_t)a2 & 4) == 0), 1)) {
        return v1;
    }
    if (((uint8_t)a2 & 0x10) == 0) {
        return 0;
    }
    if ((a2 & 0x1e0) == 0 || *(uint8_t *)&g_14a94fdb0 != 0) {
        return v1;
    }
    v2 = (struct s_143b65570_32 *)sub_1400bf900(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = 0;
    do {
        sub_144f52410(v4, &local_34, v5);
        v6 = local_34;
        if ((~v6 & 0x3fffff) == 0) goto continue_143b6560f;
        v7 = (struct s_143b65570_33 *)sub_144e929d0(v6);
        if (v7 != NULL && (v7->f0x99_8 & 7) == 5) {
            if (((uint32_t)sub_1412e8190(((struct class_1463e5de0 *)(v7))) & a2) == 0) {
                return v1;
            }
        }
    continue_143b6560f:
        v8 = v5 + 1;
        v5 = v8;
    } while (v3 != v5);
    return 0;
}

void sub_143b65620(void *a1, struct s_1407ccc00_0 *a2)
{
    uint64_t v1;
    uint8_t local_998[16];
    uint8_t local_988[2400];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149f13f48)));
    *(ptr_u *)&local_998[8] = local_988;
    *(uint64_u *)local_998 = 300;
    sub_1452578f0(((struct s_140058f30_0 *)(local_998)), ((struct s_1400095e0_32 *)(&g_14928dc50)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f13f48)));
    sub_1404a4b10(((struct s_140058f30_0 *)(local_998)), 4098);
    sub_140b71170(a1, a2, ((struct s_1400095e0_32 *)(local_998)), *(uint32_u *)&local_998[4]);
    *(uint32_u *)&local_998[4] = 0;
    v1 = *(uint64_u *)&local_998[8];
    if (__builtin_expect(!!((uint64_t)local_988 != v1 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    return;
}

int8_t sub_143b656c0(struct s_143b656c0_0 *a1, struct s_143b656c0_1 *a2)
{
    uint64_t rax;
    float v1, v2;
    int32_t v3, v9;
    uint32_t v4, v10;
    uint64_t v5, v6;
    struct s_143b656c0_33 *v7;
    struct s_143b656c0_34 *v8;
    uint8_t v11;

    a1->f0x20_64 = 0;
    if (a2 != NULL) {
        v1 = *(float_u *)&g_14ab46204;
        v2 = *(float_u *)(*(uint64_u *)&g_14927f7a8 + 188);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x38e4dd71)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xd09b163)   == 0) {
                return 0;
            }
            v3 = a2->f0x8_32;
            if (!(v1 > v2)) {
                v4 = a2->f0xc_32;
            } else {
                if (v3 >= 3) {
                    return 0;
                }
                v4 = 2;
            }
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            a1->f0x18_32 = f32_to_i32_trunc((float)(int32_t)(v4 - v3 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff)) + v3;
            rax = (uint32_t)v3;
            return 1;
        }
        v7 = (struct s_143b656c0_33 *)a2->f0x10_64;
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_143b656c0_34 *)sub_14068df50(((void *)(v7->f0x8_64)), v7->f0x10_16);
        if (v8 != NULL && v8->f0x20_16 != 0) {
            a1->f0x20_64 = (uint64_t)v8;
            v9 = (uint32_t)sub_143b65840(v8->f0x29_8, v8->f0x2a_8, (uint32_t)(v1 > v2) << 1);
            if (v9 >= 0) {
                a1->f0x18_32 = v9 + (uint32_t)(v9 == 0);
                a1->f0xc_32 = v8->f0x4_32;
                a1->f0x10_32 = v8->f0x8_32;
                v10 = v8->f0xc_32;
                a1->f0x14_32 = v10;
                v11 = v8->f0x2b_8;
                a1->f0x1c_8 = v11;
                rax = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
                return 1;
            }
        }
        return 0;
    }
    a1->f0x18_32 = 1;
    return 1;
}

float sub_143b65810(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_14926e96a;
    if (v1 == 0) {
        return 0.0f;
    }
    return (float)(int32_t)(uint32_t)*(uint16_u *)&g_14926e968 * 100.0f / (float)(int32_t)(uint32_t)v1;
}

int32_t sub_143b65840(uint8_t a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = a1 >= a2 ? (uint32_t)a2 : (uint32_t)a1;
    if (__builtin_expect(!!((int32_t)a3 > 0), 0)) {
        if (v1 > a3) {
            return 0xffffffff;
        }
        v2 = a3;
    } else {
        v2 = a2;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    return f32_to_i32_trunc((float)(int32_t)(v2 - v1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) + v1;
}
