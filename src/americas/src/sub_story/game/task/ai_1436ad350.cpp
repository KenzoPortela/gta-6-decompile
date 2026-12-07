#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ad350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_140511910.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_1419d4c90.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141b460c0.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/peds/peds_141c38f10.h"
#include "americas/src/sub_story/game/audio/audio_142040ec0.h"
#include "americas/src/sub_story/game/audio/audio_142058790.h"
#include "americas/src/sub_story/game/task/ai_14223c1b0.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/task/ai_142365e10.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_1436968f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696b90.h"
#include "americas/src/sub_story/game/streaming/streaming_143696c30.h"
#include "americas/src/sub_story/game/streaming/streaming_143696cd0.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/renderer/renderer_1436acab0.h"
#include "americas/src/sub_story/game/task/ai_1436ad320.h"
#include "americas/src/sub_story/game/renderer/renderer_14379daa0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/control/control_14469c440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/animation/animation_145f28910.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

struct class_1464bc800 *class_1464bc800::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->ctor(0x966204c2, a2, a3);
    this->vt = ((struct class_1464bc800_vtbl *)((void *)&g_1464bc800));
    *(uint128_t *)(((char *)((void *)this)) + 2720) = 0;
    this->f0xab8_32 = *(uint32_u *)&g_14a4a0238;
    this->f0xabc_32 = 0;
    this->f0xac0_8 = 0;
    this->f0xab0_64 = 0;
    sub_1436ad410(((struct class_1464b7f40 *)(this)), ((char *)((void *)this)) + 2736);
    this->f0xaa8_64 = (uint64_t)this;
    return this;
}

struct s_1436ad3d0_16 *sub_1436ad3d0(struct s_1436ad3d0_0 *a1, void *a2, struct s_1456e8a50_1 *a3)
{
    struct s_1436ad3d0_16 *v1;

    v1 = (struct s_1436ad3d0_16 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)(a2)) + 1664)), a3, 1);
    a1->f0xaa0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x134_8 = v1->f0x134_8 | 0x40;
    }
    return v1;
}

struct class_1464b7f40 *sub_1436ad410(struct class_1464b7f40 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1436ad3d0;
    return a1;
}

struct class_1464bc800 *class_1464bc800::deleting_dtor(uint32_t a2)
{
    struct s_1436ad420_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->dtor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1464bc800__vf50(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_142058790(*(uint32_u *)(*(uint64_u *)a2 + 156)) != 0 ? (uint32_t)462 : 1;
    return v1;
}

int32_t class_1464bc800::vf56(void *a2)
{
    struct s_1437b5720_1 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_1437b5720_1 *)sub_144f200a0(this->f0x58_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 8;
    if ((uint32_t)sub_1437b5720(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1, &local_1c) != 0) {
        v2 = 283;
    } else {
        v2 = this->f0x70_32;
    }
    return v2;
}

void sub_1436ad590(struct s_1436ad590_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xac0_8 == 0), 1)) {
        a1->f0xac0_8 = 1;
        a1->f0xabc_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1436ad5b0(struct s_1436ad5b0_0 *a1)
{
    a1->f0xabc_32 = 0;
    a1->f0xac0_8 = 0;
    return;
}

int32_t class_1464bc800::vf63(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3;
    struct s_140a51600_1 *v2;
    struct s_1452e2b10_0 *v4;
    uint8_t local_158[269];

    v1 = sub_144f47580(a2->f0x9c_32, 0, 0);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_140a51600_1 *)sub_144f200a0(this->f0x58_32);
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v2);
    sub_14286b3a0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)), ((struct s_1400028d0_0 *)(local_158)));
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_158[252] = 0;
    v3 = *(uint64_u *)&local_158[256];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_158[248] = 0;
    *(uint64_u *)&local_158[256] = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_158[232]);
    }
    v1 = ((struct class_1464b7f40 *)(this))->sub_1436ad320(a2);
    if ((uint8_t)v1 != 0) {
        this->f0xaa0_64 = 0;
    }
    return v1;
}

void sub_1436ad740(struct s_1436ad740_0 *a1, struct s_145072460_1 *a2, void *a3)
{
    struct s_1436ad740_32 *v1;
    struct s_1403e2d30_0 *v2;
    int32_t v3;
    uint128_t v4, v5;
    uint128_t local_38;

    class_146488ca0__vf71((struct class_146488ca0 *)a1, a2, a3);
    v1 = (struct s_1436ad740_32 *)sub_144f200a0(a1->f0x58_32);
    if (v1 != NULL) {
        v2 = (struct s_1403e2d30_0 *)sub_144fa1030(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_1403e2d30(v2, 0x34c53e77, &local_38) != 0) {
                v3 = *(uint32_u *)&g_14a951450;
                v4 = sinf(v3);
                v5 = cosf(v3);
                *(uint128_t *)(((char *)((void *)a1)) + 1104) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4), u128(0x3e6147ae3e6147ae, 0x3e6147ae3e6147ae), local_38);
            }
        }
    }
    return;
}

int32_t class_1464bc800::vf75(void *a2)
{
    struct s_1436adde0_1 *v1;
    uint64_t v2;

    if (*(uint32_u *)&g_148efeb80 != 0) {
        return 484;
    }
    if (this->f0xac0_8 == 1) {
        v1 = (struct s_1436adde0_1 *)sub_144f200a0(this->f0x58_32);
        if ((uint8_t)sub_1436adde0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1) != 0) {
            v2 = sub_144dc06c0(this->f0xabc_32);
            if ((uint32_t)v2 > this->f0xab8_32) {
                return 1;
            }
        }
    }
    return 484;
}

uint64_t class_1464bc800::vf76()
{
    struct s_1422d60e0_0 *v1;
    struct s_1436ad850_33 *v2;
    uint64_t v3, v10, v11, v12, v15, v17, v18;
    struct s_1436ad850_34 *v4;
    void *v5, *v14;
    uint32_t v6, v9, v25, v28;
    struct s_1436ad850_35 *v7;
    struct s_142845e80_0 *v8;
    int8_t v13;
    uint8_t v16, v20;
    struct s_1436ad850_43 *v19;
    struct s_1436ad850_38 *v21;
    uint128_t v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1436ad850_40 *v24;
    struct s_1450cb0e0_0 *v26;
    struct s_1436ad850_41 *v27;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint8_t local_238[20];
    uint8_t local_218[12];
    uint8_t local_208[64];
    uint8_t local_1c8[100];
    uint8_t local_158[40];
    uint64_t local_e8;
    uint8_t local_70[40];

    v1 = (struct s_1422d60e0_0 *)this->f0x1f0_64;
    v2 = (struct s_1436ad850_33 *)sub_14139c7b0(this->f0x58_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = sub_1406af070(v2->f0x9c_32, 0);
    v4 = ((struct s_140f29720_0 *)(*(ptr_u *)&g_149e25800));
    v5 = ((char *)((void *)v4)) + 480;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v5, 0);
    v6 = v4->f0xf70_32;
    if (v6 != 0) {
        v7 = ((struct s_1436ad850_35 *)(*(ptr_u *)(v4->f0xf68_64 + ((uint64_t)((uint32_t)v3 % v6) << 3))));
        for (; v7 != NULL; v7 = ((struct s_1436ad850_35 *)(v7->f0x120_64))) {
            if (v7->f0x0_32 == (uint32_t)v3) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                v2 = (struct s_1436ad850_33 *)sub_140508870(v1, 18, 0);
                return (uint64_t)v2;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_248)), 0, 0);
    if (*(uint8_t *)&g_14a4a0132 == 1 && v2->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
            v8 = (struct s_142845e80_0 *)sub_14161fd90();
            if (v8 != NULL) {
                sub_142846170(v8, v2, ((struct s_140008d40_0 *)(local_248)), 0);
            }
        }
    }
    v9 = this->f0x80_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_238)), 0, 0);
    *(uint32_u *)&local_238[16] = 0;
    if (v9 == 1) {
        v10 = *(uint64_u *)local_248;
        v11 = *(int8_t *)&local_248[15] < 0 ? (uint64_t)local_248 : (v10 != 0 ? v10 : (uint64_t)&g_14678d1bb);
        v12 = strlen(((void *)(v11)));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_158)), ((void *)(v11)), (uint32_t)v12);
        *(uint32_u *)&local_158[16] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_238)));
        *(uint128_t *)local_238 = *(uint128_t *)local_158;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_158 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_158)));
    }
    v13 = *(uint8_t *)&local_238[15];
    if ((v13 < 0 ? (uint32_t)(uint8_t)v13 & 0x7f : (uint32_t)*(uint16_u *)&local_238[8]) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint64_u *)v14 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
            } else {
                v16 = 0;
            }
        } else {
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v16 = 0;
        }
        *(uint64_u *)local_218 = 0;
        *(uint32_u *)&local_218[8] = 0;
        sub_145072400(((struct s_1400ff690_0 *)(local_208)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)));
        *(uint64_u *)local_1c8 = 0;
        *(uint64_u *)&local_1c8[8] = 0x4348000000000000;
        *(uint64_u *)&local_1c8[16] = 0x3f80000043480000;
        *(uint32_u *)&local_1c8[24] = 1000;
        if (v16 != 0) {
            sub_1455db994();
            v17 = *(uint32_u *)&g_146e08b2c;
            v18 = *(uint64_u *)v15;
            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + (v17 << 3))));
            *(uint64_u *)&local_1c8[32] = 0;
            if (v19->f0x8_8 != 0) {
                v20 = 1;
            } else {
                sub_1455db994();
                v20 = *(uint64_u *)&local_1c8[32] == 0;
                v18 = *(uint64_u *)v15;
            }
        } else {
            v18 = *(uint64_u *)v15;
            *(uint64_u *)&local_1c8[32] = 0;
            v20 = 1;
        }
        *(uint64_u *)&local_1c8[40] = 0;
        *(uint64_u *)&local_1c8[48] = 0xffffffff00000000;
        *(uint32_u *)&local_1c8[56] = 0x10000;
        *(uint64_u *)&local_1c8[64] = 0;
        *(uint128_t *)&local_1c8[80] = 0;
        *(uint32_u *)&local_1c8[96] = 0xbf800000;
        if (v20 != 0) {
            *(uint64_u *)&local_1c8[32] = 1;
        }
        v21 = ((struct s_140504ab0_0 *)(*(ptr_u *)&g_14a9b3e18));
        v22 = sub_140505100(((struct s_140005030_32 *)(v21->f0x40108_64)), v21->f0x40110_16, 0x492fb37e);
        local_24c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = *(uint64_u *)v15;
        }
        if (v18 == 0) {
            local_24c = 0;
        }
        sub_14223c1b0(((struct s_14223c1b0_0 *)(local_158)), ((struct s_14223c1b0_1 *)(local_238)), ((struct s_14223c1b0_2 *)(local_218)), (uint32_t)v3, ((uint64_t)(&local_24c)), 0, 0, (uint32_t)v22);
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_158)));
        sub_1422d60e0(v1, (uint32_t)v3);
        sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
        v23 = (struct s_1450cb0e0_0 *)local_e8;
        if (v23 != NULL) {
            sub_1450cb0e0(v23, &local_e8);
        }
        local_e8 = 0;
        v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_158[32]));
        if (v24 != NULL) {
            v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v24, 3)(v24, 1);
            }
        }
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1c8));
        if (v26 != NULL) {
            sub_1450cb0e0(v26, local_1c8);
        }
        *(uint64_u *)local_1c8 = 0;
        v27 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_218));
        if (v27 != NULL) {
            v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
            if (v28 == 1) {
                VCALL(v27, 3)(v27, 1);
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_238)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
    v2 = (struct s_1436ad850_33 *)sub_140508870(v1, 18, 0);
    return (uint64_t)v2;
}

void *class_1464bc800__vf150(uint64_t a1, void *a2, void *a3)
{
    struct s_1436add20_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_1c;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    v2 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 4200) + 152);
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1406d3e40(((struct s_14004d9c0_0 *)(&local_1c)), v1);
        v4 = local_1c;
        if ((v4 & 0x300) != 0) {
            v3 = 0x6244fbc5;
        } else if (((uint8_t)v4 & 0xc0) != 0) {
            v3 = 0x6775e77b;
        } else {
            v3 = (v4 & 0x40c01) != 0 ? (uint32_t)0 : 0x4222025e;
        }
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

uint64_t sub_1436add90(struct s_1436add90_0 *a1, struct s_140082c90_2 *a2)
{
    void *v1;
    uint32_t local_24;

    v1 = ((char *)((void *)a1)) + 2728;
    sub_140511970(&local_24);
    sub_14469cac0(a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2432)), local_24, v1);
    return a1->f0xaa0_64;
}

int32_t sub_1436adde0(struct s_1436adde0_0 *a1, struct s_1436adde0_1 *a2)
{
    uint32_t v1, v5, v7;
    bool v2;
    uint64_t v3, v9;
    struct s_1436adde0_32 *v4;
    struct s_1436adde0_33 *v6;
    struct s_1436adde0_34 *v8;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47580(v1, 0, 0) != 0) {
        return 0;
    }
    v2 = a2 == NULL;
    if (!v2) {
        v3 = ((uint64_t)(sub_144eda700(a2->f0x9c_32)));
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 1579) & 0x20) != 0 || (*(uint8_t *)(v3 + 1587) & 0x20) != 0) {
                return 1;
            }
        }
    }
    v4 = (struct s_1436adde0_32 *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_144f47310(v1, 0) != 0) {
        v5 = 1;
    } else {
        v6 = (struct s_1436adde0_33 *)((void * (*)(FD_ANYARGS))sub_144fc0590)(v1, 0);
        if (v6 == NULL || v6->f0x247_8 == 0) {
            if (sub_140493a30(a1, 1, 0) == 0) {
                v7 = a1->f0x9c_32;
                v8 = (struct s_1436adde0_34 *)sub_144f68b80(v7);
                if (v8 != NULL) {
                    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_48, local_38);
                    sub_140019da0(v8->f0xcc00_32, &local_4c);
                    if ((uint8_t)sub_14037dc10(local_4c, v7, 0x1ffff, local_38) != 0) {
                        return 1;
                    }
                }
                if (!v2) {
                    v9 = ((uint64_t)(sub_144ef6110(a2->f0x9c_32)));
                    if (v9 != 0) {
                        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v9))))) + 15) & 4) != 0) {
                            return 1;
                        }
                    }
                }
                v5 = 0;
            } else {
                v5 = 1;
            }
        } else {
            v5 = 1;
        }
    }
    return v5;
}

void class_1464b7f40::dtor_2()
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    *(uint128_u *)(((char *)((void *)this)) + 2728) = 0;
    this->vt = ((struct class_1464b7f40_vtbl *)((void *)&g_1464b7f40));
    this->f0x980_64 = (uint64_t)&g_1466e4b68;
    this->f0xa7c_32 = 0;
    v1 = this->f0xa80_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    this->f0xa78_32 = 0;
    this->f0xa80_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xa70_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xa68_16);
    }
    this->f0xa70_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}

struct class_1464bc2d0 *class_1464bc2d0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->ctor(0xd3397b24, a2, a3);
    this->vt = ((struct class_1464bc2d0_vtbl *)((void *)&g_1464bc2d0));
    *(uint128_t *)(((char *)((void *)this)) + 2720) = 0;
    this->f0xab8_32 = *(uint32_u *)&g_14a4a0238;
    this->f0xab0_64 = 0;
    this->f0xabf_32 = 0;
    this->f0xabc_32 = 0;
    sub_1436ad410(((struct class_1464b7f40 *)(this)), ((char *)((void *)this)) + 2736);
    this->f0xaa8_64 = (uint64_t)this;
    return this;
}

int32_t class_1464bc2d0::vf50(void *a2)
{
    struct s_1436ae030_34 *v1;
    uint32_t v2, v3;

    if (this->f0xac1_8 != 1) {
        return 1;
    }
    v1 = (struct s_1436ae030_34 *)sub_1452dd690(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156)) + 1616))));
    if (v1 == NULL) {
        v2 = 65;
    } else if ((v1->f0x134_8 & 0x40) == 0) {
        v2 = 318;
    } else if (this->f0xac2_8 != 0) {
        v2 = 122;
    } else {
        v3 = this->f0x70_32;
        v2 = v3 - 2 < 5 ? v3 : 1;
    }
    return v2;
}

void class_1464bc2d0::vf62(struct s_1400016d0_33 *a2)
{
    void *v1;

    if (this->f0xac1_8 == 0) {
        v1 = ((char *)((void *)this)) + 2432;
        sub_144fdb460(((struct s_1400028d0_0 *)(v1)));
        sub_1436a6790(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, ((struct s_1400028d0_0 *)(v1)), this->f0x2e8_16, this->f0x2ea_8);
        if ((uint8_t)((struct class_1464b7f40 *)(this))->sub_1436ad320(a2) != 0) {
            this->f0xac1_8 = 1;
            this->f0xaa0_64 = 0;
        }
    }
    return;
}

void class_1464bc2d0::vf63()
{
    this->f0xac2_8 = 1;
    return;
}

int32_t class_1464bc2d0::vf75(void *a2)
{
    struct s_1436adde0_1 *v1;
    uint64_t v2;

    if (this->f0xac0_8 == 1) {
        v1 = (struct s_1436adde0_1 *)sub_144f200a0(this->f0x58_32);
        if ((uint8_t)sub_1436adde0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v1) != 0) {
            v2 = sub_144dc06c0(this->f0xabc_32);
            if ((uint32_t)v2 > this->f0xab8_32) {
                return 1;
            }
        }
    }
    return 484;
}

uint64_t class_1464bc2d0::vf76()
{
    struct s_1422d60e0_0 *v1;
    struct s_1436ae1a0_33 *v2;
    uint64_t v3, v10, v11, v12, v14, v16, v17;
    struct s_1436ae1a0_34 *v4;
    void *v5, *v13;
    uint32_t v6, v9, v24, v27;
    struct s_1436ae1a0_35 *v7;
    struct s_142845e80_0 *v8;
    uint8_t v15, v19;
    struct s_1436ae1a0_43 *v18;
    struct s_1436ae1a0_38 *v20;
    uint128_t v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1436ae1a0_40 *v23;
    struct s_1450cb0e0_0 *v25;
    struct s_1436ae1a0_41 *v26;
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_248[20];
    uint8_t local_228[12];
    uint8_t local_218[64];
    uint8_t local_1d8[100];
    uint8_t local_168[40];
    uint64_t local_f8;
    uint8_t local_80[40];

    v1 = (struct s_1422d60e0_0 *)this->f0x1f0_64;
    v2 = (struct s_1436ae1a0_33 *)sub_14139c7b0(this->f0x58_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_1406af070(v2->f0x9c_32, 0);
    v4 = ((struct s_140f29720_0 *)(*(ptr_u *)&g_149e25800));
    v5 = ((char *)((void *)v4)) + 480;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v5, 0);
    v6 = v4->f0xf70_32;
    if (v6 != 0) {
        v7 = ((struct s_1436ae1a0_35 *)(*(ptr_u *)(v4->f0xf68_64 + ((uint64_t)((uint32_t)v3 % v6) << 3))));
        for (; v7 != NULL; v7 = ((struct s_1436ae1a0_35 *)(v7->f0x120_64))) {
            if (v7->f0x0_32 == (uint32_t)v3) {
                v2 = (struct s_1436ae1a0_33 *)sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
                goto L_b37;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_258)), 0, 0);
    if (*(uint8_t *)&g_14a4a0132 == 1 && v2->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
            v8 = (struct s_142845e80_0 *)sub_14161fd90();
            if (v8 != NULL) {
                sub_142846170(v8, v2, ((struct s_140008d40_0 *)(local_258)), 0);
            }
        }
    }
    v9 = this->f0x80_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_248)), 0, 0);
    *(uint32_u *)&local_248[16] = 0;
    if (v9 == 1) {
        v10 = *(uint64_u *)local_258;
        v11 = *(int8_t *)&local_258[15] < 0 ? (uint64_t)local_258 : (v10 != 0 ? v10 : (uint64_t)&g_14678d1bb);
        v12 = strlen(((void *)(v11)));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_168)), ((void *)(v11)), (uint32_t)v12);
        *(uint32_u *)&local_168[16] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
        *(uint128_t *)local_248 = *(uint128_t *)local_168;
        *(uint32_u *)&local_248[16] = 0;
        *(uint128_t *)local_168 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_168)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(uint64_u *)v13 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
        } else {
            v15 = 0;
        }
    } else {
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v15 = 0;
    }
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)&local_228[8] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_218)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)));
    *(uint64_u *)local_1d8 = 0;
    *(uint64_u *)&local_1d8[8] = 0x4348000000000000;
    *(uint64_u *)&local_1d8[16] = 0x3f80000043480000;
    *(uint32_u *)&local_1d8[24] = 1000;
    if (v15 != 0) {
        sub_1455db994();
        v16 = *(uint32_u *)&g_146e08b2c;
        v17 = *(uint64_u *)v14;
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + (v16 << 3))));
        *(uint64_u *)&local_1d8[32] = 0;
        if (v18->f0x8_8 != 0) {
            v19 = 1;
        } else {
            sub_1455db994();
            v19 = *(uint64_u *)&local_1d8[32] == 0;
            v17 = *(uint64_u *)v14;
        }
    } else {
        v17 = *(uint64_u *)v14;
        *(uint64_u *)&local_1d8[32] = 0;
        v19 = 1;
    }
    *(uint64_u *)&local_1d8[40] = 0;
    *(uint64_u *)&local_1d8[48] = 0xffffffff00000000;
    *(uint32_u *)&local_1d8[56] = 0x10000;
    *(uint64_u *)&local_1d8[64] = 0;
    *(uint128_t *)&local_1d8[80] = 0;
    *(uint32_u *)&local_1d8[96] = 0xbf800000;
    if (v19 != 0) {
        *(uint64_u *)&local_1d8[32] = 1;
    }
    v20 = ((struct s_140504ab0_0 *)(*(ptr_u *)&g_14a9b3e18));
    v21 = sub_140505100(((struct s_140005030_32 *)(v20->f0x40108_64)), v20->f0x40110_16, 0x492fb37e);
    local_25c = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(uint64_u *)v14;
    }
    if (v17 == 0) {
        local_25c = 0;
    }
    sub_14223c1b0(((struct s_14223c1b0_0 *)(local_168)), ((struct s_14223c1b0_1 *)(local_248)), ((struct s_14223c1b0_2 *)(local_228)), (uint32_t)v3, ((uint64_t)(&local_25c)), 0, 0, (uint32_t)v21);
    if (v9 != 1) {
        *(uint8_t *)&local_168[4] = *(uint8_t *)&local_168[4] | 8;
    }
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_168)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_80)));
    v22 = (struct s_1450cb0e0_0 *)local_f8;
    if (v22 != NULL) {
        sub_1450cb0e0(v22, &local_f8);
    }
    local_f8 = 0;
    v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_168[32]));
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v23, 3)(v23, 1);
        }
    }
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1d8));
    if (v25 != NULL) {
        sub_1450cb0e0(v25, local_1d8);
    }
    *(uint64_u *)local_1d8 = 0;
    v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_228));
    if (v26 != NULL) {
        v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v26, 3)(v26, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_258,   &v2);
L_b37:
    if ((uint32_t)v3 != 0) {
        sub_1422d60e0(v1, (uint32_t)v3);
        v2 = (struct s_1436ae1a0_33 *)sub_140508870(v1, 18, 0);
    }
    return (uint64_t)v2;
}

void *class_1464bc2d0__vf150(uint64_t a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156)))) + 4200) + 152);
    return a2;
}

struct class_1464bbd90 *class_1464bbd90::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464bb310 *)((struct class_1464bb310 *)this))->ctor(0xdefdc6c3, a2, a3, ((uint64_t)(&g_1465058f4)));
    this->vt = ((struct class_1464bbd90_vtbl *)((void *)&g_1464bbd90));
    this->f0xb50_16 = 0;
    return this;
}

struct class_1464bb310 *class_1464bb310::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->ctor(a2, a3, a4);
    v2 = ((char *)((void *)this)) + 2736;
    this->vt = ((struct class_1464bb310_vtbl *)((void *)&g_1464bb310));
    this->f0xaa0_32 = *(uint32_u *)v1;
    *(uint128_t *)v2 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2752) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2760) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 2768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2784) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2792) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 2800) = 0;
    this->f0xb00_32 = 0x1ffff;
    this->f0xb04_64 = 0;
    this->f0xb0c_16 = 255;
    this->f0xb0e_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2832) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2840) = 0x1ffff;
    this->f0xb20_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2856) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 2864) = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v2)));
    this->f0xb40_32 = 0;
    return this;
}

struct class_1464bb310 *sub_1436ae7a0(struct class_1464bb310 *a1, uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3, v9, v11, v13;
    struct s_1452e2b10_0 *v4;
    struct s_1436ae7a0_32 *v5;
    uint32_t v6, v7, v8, v10, v12;
    bool v14;

    a1->vt = ((struct class_1464bb310_vtbl *)((void *)&g_1464bb310));
    v1 = (struct s_1450cb0e0_0 *)a1->f0xab8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 2744);
    }
    a1->f0xab8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0xab0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 2736);
    }
    a1->f0xab0_64 = 0;
    a1->vt = ((struct class_1464bb310_vtbl *)((void *)&g_1464b7f40));
    a1->f0x980_64 = (uint64_t)&g_1466e4b68;
    a1->f0xa7c_32 = 0;
    v3 = a1->f0xa80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xa78_32 = 0;
    a1->f0xa80_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0xa70_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0xa68_16);
    }
    a1->f0xa70_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)a1))->dtor();
    if (a2 == 0) {
        return a1;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v6 = ((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a1);
    }
    return a1;
}

int32_t class_1464bbd90::vf50(void *a2)
{
    uint32_t v1;

    if (this->f0xb50_8 != 0) {
        v1 = 370;
    } else {
        if (this->f0xb51_8 == 0) {
            return ((struct class_1464bb310 *)((struct class_1464bb310 *)this))->vf50(a2);
        }
        v1 = 667;
    }
    return v1;
}

int32_t class_1464bb310::vf56(void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf149)(this)   == 0) {
        return this->sub_1436aeb40(((struct s_1401af390_1 *)(*(uint64_u *)a2)));
    }
    return 1;
}

int32_t class_1464bb310::vf74()
{
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf149)(this)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf166)(this)   != 0) {
            if (this->f0xab0_64 == 0) {
                return 178;
            }
        }
    }
    return 1;
}

uint64_t class_1464bbd90::vf162()
{
    struct s_1436ae9e0_32 *v1;
    struct s_1436ae9e0_33 *v2;
    struct s_1436ae9e0_34 *v3;
    uint64_t v4;

    this->f0xb50_16 = 0;
    v1 = (struct s_1436ae9e0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xfcc22d5b);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f9fed0(v1) != 0) {
            if ((uint8_t)sub_1403d3f40(this->f0x2e8_16, this->f0x2ea_8, v1->f0x2e8_16, v1->f0x2ea_8) != 0) {
                this->f0xb50_8 = 1;
            }
        }
    }
    v2 = (struct s_1436ae9e0_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb60931bc);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f9fed0(v2) != 0) {
            if ((uint8_t)sub_1403d3f40(this->f0x2e8_16, this->f0x2ea_8, v2->f0x2e8_16, v2->f0x2ea_8) != 0) {
                this->f0xb50_8 = 1;
            }
        }
    }
    v3 = (struct s_1436ae9e0_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4c0f8a00);
    if (v3 != NULL) {
        v4 = sub_144f9fed0(v3);
        if ((uint8_t)v4 == 0) {
            v3 = (struct s_1436ae9e0_34 *)v4;
        } else {
            v3 = (struct s_1436ae9e0_34 *)sub_1403d3f40(this->f0x2e8_16, this->f0x2ea_8, v3->f0x2e8_16, v3->f0x2ea_8);
            if ((uint8_t)(uint64_t)v3 != 0) {
                this->f0xb51_8 = 1;
            }
        }
    }
    return (uint64_t)v3;
}

uint64_t class_1464bb310::vf163()
{
    return ((uint64_t)(sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)), ((struct s_143442c10_32 *)(((char *)((void *)this)) + 2736)), 1)));
}

int8_t class_1464bbd90__vf165(uint64_t a1, struct s_14379e6e0_0 *a2, struct s_14379e6e0_1 *a3)
{
    bool v1;

    v1 = (uint32_t)sub_14379e6e0(a2, a3, 0, 0, 0) == 0;
    return v1;
}

int32_t class_1464bb310::sub_1436aeb40(struct s_1401af390_1 *a2)
{
    struct s_140a51600_1 *v1;
    void *v2;
    uint64_t v3, v5, v7, v9;
    struct s_1452e2b10_0 *v4;
    uint32_t v6, v10, v11, v12;
    struct s_1436aeb40_33 *v8;
    uint32_t local_abc;
    uint8_t local_ab8[2230];
    uint8_t local_1c8[408];

    v1 = (struct s_140a51600_1 *)sub_144f200a0(this->f0x58_32);
    *(uint32_u *)&local_ab8[40] = 0;
    *(v256_u *)&local_ab8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_ab8 = (void *)&g_1466e4b68;
    *(v256_u *)&local_ab8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ab8[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_ab8[96] = 0x1ffff;
    *(uint128_u *)&local_ab8[100] = 0;
    *(uint128_u *)&local_ab8[112] = 0;
    *(uint32_u *)&local_ab8[128] = 0xffffff;
    *(uint8_t *)&local_ab8[268] = 0;
    *(uint128_u *)&local_ab8[136] = 0;
    *(uint32_u *)&local_ab8[152] = 0;
    *(uint128_t *)&local_ab8[160] = 0;
    *(uint8_t *)&local_ab8[176] = 0;
    *(uint128_u *)&local_ab8[184] = 0;
    *(uint8_t *)&local_ab8[200] = 0;
    *(uint32_u *)&local_ab8[224] = 0;
    *(uint128_t *)&local_ab8[208] = 0;
    *(uint128_t *)&local_ab8[240] = 0;
    *(uint64_u *)&local_ab8[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_ab8)));
    sub_140a51600(((struct class_1466e4b68 *)(local_ab8)), v1);
    v2 = ((char *)((void *)this)) + 2432;
    sub_14286b3a0(((struct s_1400028d0_0 *)(v2)), ((struct s_1400028d0_0 *)(local_ab8)));
    *(ptr_u *)local_ab8 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_ab8[252] = 0;
    v3 = *(uint64_u *)&local_ab8[256];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_ab8[248] = 0;
    *(uint64_u *)&local_ab8[256] = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_ab8[240]));
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_ab8[232]);
    }
    v5 = sub_1436a6790(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32, ((struct s_1400028d0_0 *)(v2)), this->f0x2e8_16, this->f0x2ea_8);
    if ((uint32_t)v5 != 1) {
        return v5;
    }
    v6 = this->f0x9e0_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf165__purecall)(this, a2, v9)   == 0) {
        return 283;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_abc = 0;
    }
    sub_141bbec10(((struct s_1406d2e80_0 *)(local_ab8)), a2, ((struct s_1400028d0_0 *)(v2)), &local_abc);
    *(uint32_u *)&local_ab8[2216] = ((uint32_t (*)(FD_ANYARGS))this->vt->vf167__purecall)(this);
    *(uint8_t *)&local_ab8[2229] = *(uint8_t *)&local_ab8[2229] | 4;
    sub_1406d5560(local_1c8, local_ab8);
    v12 = (uint8_t)sub_1436a6900(((struct s_1406d2d80_0 *)(local_1c8)), ((char *)((void *)this)) + 2720, ((struct s_140a0ac80_0 *)(((char *)((void *)this)) + 2736))) != 0 ? (uint32_t)1 : 178;
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_ab8)));
    return (uint64_t)v12;
}

int32_t class_1464bb310::vf50(void *a2)
{
    uint64_t v1;

    if (sub_144f200a0(this->f0x58_32) == 0) {
        v1 = 55;
    } else {
        v1 = class_1464b7f40__vf50(((uint64_t)((struct class_1464b7f40 *)__noarg)), a2);
        if ((uint32_t)v1 != 1) {
            return v1;
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf149)(this)   == 0) {
            this->f0xb40_32 = *(uint32_u *)&g_14abbef40;
            return 1;
        }
        v1 = this->sub_1436aeb40(((struct s_1401af390_1 *)(*(uint64_u *)a2)));
        if ((uint32_t)v1 != 1) {
            if ((uint32_t)v1 != 178) {
                return v1;
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf166)(this)   != 0) {
                return 1;
            }
            return 178;
        }
        this->f0xb40_32 = *(uint32_u *)&g_14abbef40;
        v1 = 1;
    }
    return v1;
}

struct class_1464bb850 *class_1464bb850::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464bb310 *)((struct class_1464bb310 *)this))->ctor(0x20eeccd, a2, a3, ((uint64_t)(&g_1465058e4)));
    this->vt = ((struct class_1464bb850_vtbl *)((void *)&g_1464bb850));
    this->f0xb50_8 = 0;
    this->f0xb54_32 = 0;
    return this;
}

int32_t class_1464bb850::vf50(struct s_1436aeee0_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1436aeee0_35 *v3;

    v1 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156)))) + 4296) + 5360);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if (v3->f0x0_64 != 0) {
                        return 435;
                    }
                }
            }
        }
    }
    if ((int8_t)a2->f0x70_8 >= 0) {
        return ((struct class_1464bb310 *)((struct class_1464bb310 *)this))->vf50(a2);
    }
    if (__builtin_expect(!!(this->f0xb50_8 != 0), 0)) {
        return 207;
    }
    v6 = this->f0xb54_32;
    if (v6 != 0) {
        if ((uint32_t)sub_144dc06c0(v6) <= 999) {
            return 207;
        }
    }
    return ((struct class_1464bb310 *)((struct class_1464bb310 *)this))->vf50(a2);
}

uint64_t class_1464bb850::vf162()
{
    struct s_1436aefc0_32 *v1;
    uint32_t v2;

    this->f0xb50_8 = 0;
    v1 = (struct s_1436aefc0_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xedffb99d);
    if (v1 != NULL) {
        v1 = (struct s_1436aefc0_32 *)sub_1403d3f40(this->f0x2e8_16, this->f0x2ea_8, v1->f0x2e8_16, v1->f0x2ea_8);
        if ((uint8_t)(uint64_t)v1 != 0) {
            this->f0xb50_8 = 1;
            v2 = *(uint32_u *)&g_14a943768;
            this->f0xb54_32 = v2;
            v1 = (struct s_1436aefc0_32 *)(uint64_t)v2;
        }
    }
    return (uint64_t)v1;
}

int8_t class_1464bb850__vf165(uint64_t a1, struct s_140082c90_2 *a2, struct s_1437b5720_1 *a3)
{
    bool v1;

    v1 = (uint32_t)sub_141811db0(a2, a3, 0) == 0;
    return v1;
}

int8_t class_1464bb850::vf166()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0xb40_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if ((uint32_t)v2 < 250) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1464bade0::vf56(void *a2)
{
    uint64_t v1, v5, v10;
    struct s_14379eda0_1 *v2;
    uint32_t v3, v4, v8, v9, v13, v14;
    struct s_1436af080_33 *v6;
    struct s_14379e6e0_1 *v7;
    void *v11, *v12;
    uint32_t local_ac4;
    uint64_t local_ac0;
    uint64_t local_ab8;
    uint8_t local_928[2230];

    v1 = ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->vf56(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_14379eda0_1 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v1 = 19;
    } else {
        sub_14379eda0(&local_ac0, v2);
        v3 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_ac0))))), 0, 0.5f, v3) == 0) {
            return 387;
        }
        v4 = this->f0x9e0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v8 = v6->f0x30_32;
                v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v7 = (struct s_14379e6e0_1 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            }
        } else {
            v7 = NULL;
        }
        v10 = sub_14379e6e0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v7, 0, 0, 0);
        if ((uint32_t)v10 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = ((char *)((void *)this)) + 2432;
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_ac4 = 0;
            }
            sub_141bbec10(((struct s_1406d2e80_0 *)(local_928)), ((void *)(*(uint64_u *)a2)), ((struct s_1400028d0_0 *)(v11)), &local_ac4);
            *(uint8_t *)&local_928[2229] = *(uint8_t *)&local_928[2229] | 4;
            sub_1406d5560(&local_ab8, local_928);
            if ((uint8_t)sub_1436a6900(((struct s_1406d2d80_0 *)(&local_ab8)), ((void *)(&g_1465058f0)), ((struct s_140a0ac80_0 *)(((char *)((void *)this)) + 2720))) == 0) {
                v12 = (void *)sub_1419d4c90(((struct s_1406d3150_0 *)(local_ab8)));
                if ((uint8_t)sub_1437b57c0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1400028d0_0 *)(v11)), 10, v12, 317, 0, 1) == 0) {
                    v13 = 284;
                    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
                    return (uint64_t)v13;
                }
            }
            v13 = 1;
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
            return (uint64_t)v13;
        }
        if (((uint32_t)v10 & 0xfffffffe) == 6) {
            sub_142365e10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v7);
            v10 = (uint32_t)v10;
        }
        v14 = (uint32_t)sub_1406322e0((uint32_t)v10);
        v1 = v14 != 0 ? v14 : 283;
    }
    return v1;
}

uint64_t class_1464bade0::vf163()
{
    void *v1, *v2, *v11, *v12;
    struct s_1436af2b0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = ((char *)((void *)this)) + 2432;
    if (__builtin_expect(!!(this->f0xaa0_64 != 0), 0)) {
        v2 = (void *)sub_1456e8a50(((struct s_1400028d0_0 *)(v1)), ((struct s_143442c10_32 *)(((char *)((void *)this)) + 2720)), 1);
        *(uint8_t *)(((char *)(v2)) + 2696) = *(uint8_t *)(((char *)(v2)) + 2696) | 0x40;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(this->f0x9e0_32, this->f0xa30_8) != 0), 0)) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v2 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v2);
                    }
                    ((struct class_146660100 *)((struct class_146660100 *)v2))->ctor(((struct s_1400028d0_0 *)(v1)));
                    v12 = ((char *)(v2)) + 304;
                    *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
                    sub_145f28910(((struct s_140a516f0_0 *)(v2)), 317);
                    *(uint32_u *)(((char *)(v2)) + 2264) = 0x17aa88a0;
                    return (uint64_t)v2;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        v2 = NULL;
    }
    return (uint64_t)v2;
}

int32_t class_1464ba8b0::vf56(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v6, v7, v8, v10;
    struct s_1436af3b0_33 *v4;
    struct s_1437b5720_1 *v5;
    void *v9;
    uint32_t local_a9c;
    uint8_t local_a98[400];
    uint8_t local_908[2230];

    v1 = ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->vf56(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = this->f0x9e0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_1437b5720_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    v8 = (uint32_t)sub_141811db0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v5, 0);
    if (v8 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = ((char *)((void *)this)) + 2432;
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_a9c = 0;
        }
        sub_141bbec10(((struct s_1406d2e80_0 *)(local_908)), ((void *)(*(uint64_u *)a2)), ((struct s_1400028d0_0 *)(v9)), &local_a9c);
        *(uint8_t *)&local_908[2229] = *(uint8_t *)&local_908[2229] | 4;
        sub_1406d5560(local_a98, local_908);
        v10 = (uint8_t)sub_1436a6900(((struct s_1406d2d80_0 *)(local_a98)), ((void *)(&g_1465058ec)), ((struct s_140a0ac80_0 *)(((char *)((void *)this)) + 2720))) != 0 ? (uint32_t)1 : 178;
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
        v1 = v10;
    } else if ((v8 & 0xfffffffe) != 6) {
        v1 = 283;
    } else {
        sub_142365e10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v5);
        v1 = 283;
    }
    return v1;
}

int8_t class_1464ba8b0::vf128()
{
    return (this->f0xb30_8 ^ 1) & ((this->f0xdf_8 & 1) == 0);
}

uint64_t class_1464ba8b0::vf163()
{
    return ((uint64_t)(sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)), ((struct s_143442c10_32 *)(((char *)((void *)this)) + 2720)), 1)));
}

struct class_1464ba370 *class_1464ba370::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464b93d0 *)((struct class_1464b93d0 *)this))->ctor(0x58e3314a, a2, a3, ((uint64_t)(&g_1465058f8)));
    this->vt = ((struct class_1464ba370_vtbl *)((void *)&g_1464ba370));
    this->f0xb40_64 = 0;
    this->f0xb48_32 = *(uint32_u *)&g_14a4a0238;
    this->f0xb4c_32 = 0;
    this->f0xb50_8 = 0;
    return this;
}
