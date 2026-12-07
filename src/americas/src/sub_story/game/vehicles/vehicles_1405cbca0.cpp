#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/physics/physics_145380a20.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/peds/peds_145406ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cc380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cc390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cc3f0.h"

int32_t sub_1405cbca0(struct s_1405cbca0_0 *a1, struct s_1405cbca0_1 *a2, struct s_1405cbca0_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint8_t a15, uint8_t a16, uint8_t a17, uint8_t a18, uint8_t a19, uint8_t a20, uint8_t a21)
{
    void *v1;
    uint64_t v2, v7, v8, v14, v19, v24, v26, v28, v30, v31;
    uint8_t v3, v4, v9, v11, v15, v16, v17, v22, v23, v25;
    struct s_1405cc550_0 *v5;
    struct s_1405cc120_2 *v6;
    struct s_1405cc120_3 *v10;
    uint32_t v12, v27;
    struct s_1405ccb00_3 *v13;
    uint128_t v18;
    bool v20;
    struct s_144f02e30_0 *v21;
    struct s_1405cbca0_32 *v29;
    uint8_t local_41;

    v1 = (void *)a5;
    v2 = a12;
    v3 = a18;
    v4 = a19;
    v5 = (struct s_1405cc550_0 *)a7;
    v6 = (struct s_1405cc120_2 *)a8;
    v7 = a10;
    v8 = a11;
    v9 = a20;
    v10 = (struct s_1405cc120_3 *)a14;
    v11 = a21;
    v12 = a6;
    v13 = (struct s_1405ccb00_3 *)a9;
    v14 = a13;
    v15 = a16;
    v16 = a17;
    v17 = a15;
    a1->f0xc4_8 = v17;
    if (v12 != 4) {
        ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a2, &g_14a94ff78,   &v18);
        sub_1405cc050((uint16_t)a1->f0x10_32, v18);
    }
    v19 = sub_1405ccb00(((struct class_1462e6510 *)(a2)), a4, v6, v13, v7, v8, v14, ((uint64_t)(v10)), v17, v15, v16, v9, v11);
    if ((uint8_t)v19 == 0) {
        return v19;
    }
    v20 = a3 != NULL;
    if (v20) {
        v21 = (struct s_144f02e30_0 *)sub_144f02de0(a3->f0x9c_32);
    } else {
        v21 = NULL;
    }
    if (v5 != NULL) {
        if ((uint8_t)sub_1405cc360(((struct s_140003730_35 *)(v5))) != 0) {
            v22 = 1;
            goto L_b10;
        }
    }
    if (v21 != NULL) {
        v23 = a3 == NULL;
        v24 = sub_1405cc360(v21);
        v25 = v23 | (uint8_t)v24;
        local_41 = v25;
        if (v25 != 0) {
            v22 = v24;
        } else {
            v22 = (uint8_t)sub_144e238f0(a3->f0x9c_32);
        }
    } else if (v20) {
        v22 = (uint8_t)sub_144e238f0(a3->f0x9c_32);
    } else {
        v22 = 0;
    }
L_b10:
    sub_1405cc3c0(a4, a3, v5, v22);
    sub_1405cc230(a2, a4, v10, v4, v9, v11, v3, v22);
    sub_1405cc120(a2, a4, v6, v10, v22);
    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        v26 = 0;
    } else {
        v27 = a2->f0xa0_32;
        v26 = (uint32_t)sub_144d9d7a0((uint16_t)v27, v27 >> 16);
    }
    sub_1405cbf90((uint16_t)a1->f0x10_32, v26);
    v28 = sub_1405cc0a0(a2);
    sub_1405cbff0((uint16_t)a1->f0x10_32, (uint8_t)v28);
    v29 = (struct s_1405cbca0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v30 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea40(((struct class_146628a10 *)(v29->f0x650_64)), 1) != 0);
    }
    sub_1405cc020((uint16_t)a1->f0x10_32, v30);
    v31 = sub_144e52860(a2->f0x9c_32);
    sub_1405cbfc0((uint16_t)a1->f0x10_32, (uint8_t)v31);
    sub_1405cc5b0(a1->f0xb0_32, a2, a4, *(uint32_u *)v1, ((uint64_t)(v6)), v7, v8, v2, v22, v4);
    return v19;
}

void sub_1405cbf90(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3959) = a2;
    }
    return;
}

void sub_1405cbfc0(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3969) = a2;
    }
    return;
}

void sub_1405cbff0(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3971) = a2;
    }
    return;
}

void sub_1405cc020(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3972) = a2;
    }
    return;
}

void sub_1405cc050(uint16_t a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(float_u *)(((char *)(sub_144ee7160((uint16_t)v1))) + 128) = f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
    }
    return;
}

int8_t sub_1405cc0a0(struct s_1405cc0a0_0 *a1)
{
    uint32_t v1;
    struct s_1405cc0a0_32 *v2;
    struct s_1405cc0a0_33 *v3;
    float v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1405cc0a0_32 *)sub_145238d70(v1);
    if (v2 != NULL && v2->f0x58_32 != -1 && v2->f0x5c_32 != 0xffff && (v2->f0x77_8 & 4) != 0) {
        return 1;
    }
    v3 = (struct s_1405cc0a0_33 *)sub_144dd79f0(v1);
    if (v3 == NULL) {
        return 0;
    }
    v2 = (struct s_1405cc0a0_32 *)v3->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    v4 = v2->f0x90_f32;
    if (!(v4 >= 0.0f) || !(3.0f > v4)) {
        return 0;
    }
    return 1;
}

void sub_1405cc120(struct s_145238e00_0 *a1, void *a2, struct s_1405cc120_2 *a3, struct s_1405cc120_3 *a4, uint8_t a5)
{
    uint8_t v1, v5;
    struct s_1405cc120_32 *v2;
    struct s_1405cc120_34 *v3;
    uint64_t v4;
    struct s_1405cc120_33 *v6;

    v1 = a5;
    v2 = (struct s_1405cc120_32 *)sub_145238e00(a1);
    if (v2 != NULL) {
        v3 = (struct s_1405cc120_34 *)v2->f0x338_64;
        if (v3 == NULL || v3->f0x34_8 != 1) {
            v4 = 0;
            v5 = 0;
        } else if ((int8_t)a3->f0xe43_8 > -1) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = v3->f0x30_32;
            v5 = 5;
        }
    } else {
        v4 = 0;
        v5 = 0;
    }
    sub_1405cc1d0(((struct s_1405cc1d0_0 *)(*(uint64_u *)a2)), v4);
    if (((v1 ^ 1) | (a4 == NULL)) == 0) {
        v6 = (struct s_1405cc120_33 *)sub_144f3a220(a4->f0xe80_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_144e238f0(v6->f0x9c_32) != 0) {
                sub_1405cc200(((struct s_1405cc200_0 *)(*(uint64_u *)a2)), v5); return;
            }
        }
        v5 = v5 | 8;
    }
    sub_1405cc200(((struct s_1405cc200_0 *)(*(uint64_u *)a2)), v5); return;
}

void sub_1405cc1d0(struct s_1405cc1d0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0xf60_32 = a2;
    }
    return;
}

void sub_1405cc200(struct s_1405cc200_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0xf70_8 = a2;
    }
    return;
}

void sub_1405cc230(struct s_145478e80_0 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v4;
    uint32_t v3;
    struct s_1405cc230_32 *v5;
    uint64_t v6, v8;
    struct s_1405cc2e0_0 *v7;

    v1 = a7;
    v2 = a4 << 2;
    v3 = v2 | 2;
    v4 = (uint8_t)((uint8_t)a4 != 0 ? v3 : (a8 != 0 ? v3 : (uint32_t)v2)) + a5;
    sub_1405cc2e0(((struct s_1402c8430_33 *)(*(uint64_u *)a2)), (uint8_t)(a6 == 0 ? (uint32_t)v4 : (uint32_t)(v4 | 8)));
    if (v1 != 0) {
        v5 = (struct s_1405cc230_32 *)sub_1456cc380(a3);
        v6 = (uint32_t)sub_1456cc3f0(((struct s_140231120_60 *)(v5)), a1);
        v7 = ((struct s_1402c8430_33 *)(*(ptr_u *)a2));
        v8 = v5->f0x178_32;
    } else {
        if ((uint8_t)sub_1405cc320(((struct s_1405cc320_0 *)(*(uint64_u *)a2))) == 0) {
            return;
        }
        v7 = ((struct s_1402c8430_33 *)(*(ptr_u *)a2));
        v8 = 0xffffffff;
        v6 = 0;
    }
    sub_1456cc390(((struct s_1405cc320_0 *)(v7)), v8, v6); return;
}

void sub_1405cc2e0(struct s_1405cc2e0_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0x108_32 = (uint32_t)sub_1405cc310(a1->f0x108_32, a2);
    }
    return;
}

int32_t sub_1405cc310(uint32_t a1, uint8_t a2)
{
    return ((uint32_t)a2 << 16) | (a1 & 0xff00ffff);
}

int32_t sub_1405cc320(struct s_1405cc320_0 *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    sub_144ee7210();
    if (a1->f0xf58_32 != -1) {
        v1 = a1->f0xf5c_32;
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v1 == 0) {
            return v2;
        }
        if ((uint32_t)sub_144dc06c0(v1) >= 0x2711) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1405cc360(struct s_144f02e30_0 *a1)
{
    uint64_t rsi;
    struct s_1405cc360_32 *v1;
    struct s_1405cc360_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    struct s_1405cc360_34 *v6;

    v1 = (struct s_1405cc360_32 *)sub_144f02e30(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405cc360_33 *)sub_144f3a220(v1->f0xe80_32);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        v4 = sub_144e52850(v3);
        v5 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
        v6 = (struct s_1405cc360_34 *)sub_144fa1860(v3);
        if (v6 != NULL && (v6->f0xe47_8 & 1) != 0) {
            return v5;
        }
    }
    return 0;
}

void sub_1405cc3c0(void *a1, struct s_1405cc3c0_1 *a2, struct s_1405cc550_0 *a3, uint8_t a4)
{
    bool v1;
    struct s_1405cc550_0 *v2;
    struct s_1405cc4d0_0 *v3, *v5;
    uint128_t v4, v6;
    uint32_t v7;
    uint64_t v8;

    v1 = a2 != NULL;
    if (v1) {
        v2 = (struct s_1405cc550_0 *)sub_144f02de0(a2->f0x9c_32);
    } else {
        v2 = NULL;
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_1405cc550(a3) != 0) goto L_1405cc42c;
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_1405cc550(v2) != 0) goto L_1405cc42c;
    }
    v3 = ((struct s_1400921b0_35 *)(*(ptr_u *)a1));
    if (a4 != 0) {
        sub_1405cc4d0(v3, 0.5f);
        v4 = 0x3f400000;
    } else {
        sub_1405cc4d0(v3, 0.1f);
        v4 = 0x3dcccccd;
    }
    sub_1405cc510(((struct s_1405cc510_0 *)(*(uint64_u *)a1)), v4); return;
L_1405cc42c:
    if (!v1) {
        v5 = ((struct s_1400921b0_35 *)(*(ptr_u *)a1));
        v6 = 0x40200000;
        sub_1405cc4d0(v5, v6);
        v4 = 0x40000000;
        sub_1405cc510(((struct s_1405cc510_0 *)(*(uint64_u *)a1)), v4); return;
    }
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v7) != 0) {
        v8 = sub_1446b2810(((struct s_140004550_0 *)(*(uint64_u *)(((char *)(sub_144da6540(v7))) + 2816))));
        v5 = ((struct s_1400921b0_35 *)(*(ptr_u *)a1));
        if ((uint8_t)v8 == 0) {
            v6 = 0x3f800000;
            sub_1405cc4d0(v5, v6);
            v4 = 0x40000000;
            sub_1405cc510(((struct s_1405cc510_0 *)(*(uint64_u *)a1)), v4); return;
        }
        v6 = 0x3fc00000;
        sub_1405cc4d0(v5, v6);
        v4 = 0x40000000;
        sub_1405cc510(((struct s_1405cc510_0 *)(*(uint64_u *)a1)), v4); return;
    }
    v5 = ((struct s_1400921b0_35 *)(*(ptr_u *)a1));
    v6 = 0x40200000;
    sub_1405cc4d0(v5, v6);
    v4 = 0x40000000;
    sub_1405cc510(((struct s_1405cc510_0 *)(*(uint64_u *)a1)), v4); return;
}

void sub_1405cc4d0(struct s_1405cc4d0_0 *a1, float a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0xe8_f32 = f32_max_x86(a2, 0.1f);
    }
    return;
}

void sub_1405cc510(struct s_1405cc510_0 *a1, float a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0xec_f32 = f32_max_x86(a2, 0.1f);
    }
    return;
}

int8_t sub_1405cc550(struct s_1405cc550_0 *a1)
{
    struct s_1405cc550_32 *v1;
    void *v2;
    uint64_t v3, v5;
    struct s_1405cc550_33 *v4;

    v1 = (struct s_1405cc550_32 *)sub_144f02e30(((struct s_140003730_35 *)(a1)), 1);
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v3 = ((uint64_t)(sub_144e23ca0(v1->f0xe80_32, v2)));
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = (struct s_1405cc550_33 *)sub_144fa1860(*(uint32_u *)(((char *)(v2)) + 156));
    if (v4 != NULL) {
        v5 = sub_140e6e370(v4->f0x8_64);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1405cc5b0(uint32_t a1, struct s_1405cca20_0 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t rbp;
    struct s_1405cc8e0_0 *v1;
    struct s_1405cc5b0_35 *v2;
    struct s_1405cc5b0_34 *v3;
    uint8_t v4, v5, v8, v9, v13, v14, v16, v22, v24, v28;
    struct s_1405cc5b0_33 *v6;
    uint32_t v7, v10, v12, v15, v17, v18, v20, v21, v30, v31;
    uint16_t v11;
    bool v19;
    struct s_144fe0120_1 *v23;
    struct s_1405cc940_0 *v25;
    uint64_t v26, v27, v32;
    struct s_1405cc5b0_32 *v29;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1405cc8e0_0 *)a7;
    v2 = (struct s_1405cc5b0_35 *)a5;
    v3 = (struct s_1405cc5b0_34 *)a8;
    v4 = a9;
    v5 = a10;
    v6 = (struct s_1405cc5b0_33 *)a6;
    local_48 = (uint64_t)a2;
    v7 = (rbp & 0xffffffffffffff00) | v5;
    v8 = v4;
    local_50 = (uint64_t)v6;
    if (v3 == NULL) {
        v9 = 0;
        v10 = 0;
    } else {
        local_51 = v4;
        v11 = v3->f0x28_32;
        if ((v11 >> 9) & 1 || (v3->f0xb5_8 & 2) != 0) {
            v9 = (v2->f0xe5c_8 & 0x20) == 0;
        } else {
            v9 = 0;
        }
        if ((uint8_t)sub_1405cc8e0(v1) != 0) {
            v10 = 0;
        } else if ((v11 >> 10) & 1 || (v3->f0xb5_8 & 4) != 0) {
            v10 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((v2->f0xe5c_8 & 0x10) == 0);
        } else {
            v10 = 0;
        }
        v7 = v7;
        v8 = v4;
    }
    v12 = *(uint32_u *)&g_14abbef40;
    v13 = 14;
    v14 = (v9 ^ 1) | (uint8_t)v7;
    if (a4 != 8 && a4 != 2 && a4 != 4) {
        if (a4 == 32) {
            v13 = 47;
        } else {
            v13 = 111;
        }
    }
    v15 = v9 != 0 ? (uint32_t)v13 : 0;
    v16 = (uint8_t)v10 ^ 1;
    v17 = (uint8_t)((((uint64_t)v10 & 0xffffffffffffff00) | v16) + 16);
    v18 = (uint8_t)v10 == 0 ? v15 : (uint32_t)((uint8_t)v15 | 0x10);
    v19 = v12 < a1;
    v20 = v8 == 0 ? v17 : (v19 ? v17 : (uint32_t)v16);
    v21 = v14 == 0 ? v20 : (uint32_t)((uint8_t)v20 | 4);
    if (v8 != 0 || (uint8_t)v7 != 0 || v19 || (v2->f0xe58_8 & 0x40) == 0) {
        v22 = (uint8_t)v21 | 0x20;
    } else {
        v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v23 == NULL) {
            v22 = v21;
        } else {
            v22 = (uint8_t)sub_144fe0120(a2, v23, 1, ((uint64_t)v15 & 0xffffffffffffff00) | 1, 1, 1) == 0 ? v21 : (uint32_t)((uint8_t)v21 | 0x20);
        }
    }
    v24 = ((uint8_t)(v2->f0xe48_32 >> 2) & 0x40) | v22;
    sub_1405cc850(((struct s_1405cc850_0 *)(*(uint64_u *)a3)), (uint8_t)v18);
    sub_1405cc880(((struct s_1405cc880_0 *)(*(uint64_u *)a3)), (uint8_t)~v24);
    if (v6 != NULL) {
        v25 = (struct s_1405cc940_0 *)v6->f0x11e8_64;
        v26 = ((uint64_t)v18 & 0xffffffffffffff00) | 6;
        if (v25 != NULL) {
            if ((uint8_t)sub_1405cc940(v25) != 0) {
                v27 = sub_1405cca20(a2, 0);
                v26 = ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 ^ 7);
                v28 = 1;
                v29 = (struct s_1405cc5b0_32 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(v6)), 0);
                v30 = (uint8_t)v26;
                v31 = (v29->f0x94_32 >> 9) & 1 ? v30 : (uint32_t)(uint8_t)(v26 + 8);
                v32 = v28 == 0 ? v30 : v31;
                sub_1405cc8b0(((struct s_1405cc8b0_0 *)(*(uint64_u *)a3)), v32); return;
            }
        }
        v28 = 0;
        v29 = (struct s_1405cc5b0_32 *)sub_1453a7e30(((struct s_1403e5eb0_0 *)(v6)), 0);
        v30 = (uint8_t)v26;
        v31 = (v29->f0x94_32 >> 9) & 1 ? v30 : (uint32_t)(uint8_t)(v26 + 8);
        v32 = v28 == 0 ? v30 : v31;
        sub_1405cc8b0(((struct s_1405cc8b0_0 *)(*(uint64_u *)a3)), v32); return;
    }
    v32 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
    sub_1405cc8b0(((struct s_1405cc8b0_0 *)(*(uint64_u *)a3)), v32); return;
}

void sub_1405cc850(struct s_1405cc850_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0xf6c_8 = a2;
    }
    return;
}

void sub_1405cc880(struct s_1405cc880_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0xf6d_8 = a2;
    }
    return;
}

void sub_1405cc8b0(struct s_1405cc8b0_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0xf6e_8 = ~a2;
    }
    return;
}

int8_t sub_1405cc8e0(struct s_1405cc8e0_0 *a1)
{
    struct s_1405cc8e0_32 *v1;
    uint64_t v2;

    if ((a1->f0xb79_8 & 8) != 0) {
        v1 = (struct s_1405cc8e0_32 *)sub_1450021b0(a1->f0x688_64);
        if (v1 != NULL && v1->f0x30_8 == 2) {
            return 1;
        }
    }
    v2 = ((uint64_t)(sub_1450021f0(a1->f0x234_32, a1->f0xb30_32)));
    return v2 != 0;
}

int32_t sub_1405cc940(struct s_1405cc940_0 *a1)
{
    uint32_t v1;
    float v2;
    struct s_1405cc940_32 *v3;
    uint128_t v4;
    uint8_t local_b8[92];

    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    if ((uint8_t)sub_145156580(a1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2760_8, *(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
        return ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
    }
    if (a1->f0x2b0_8 != 0 || a1->f0x18_64 != 0) {
        v1 = 0;
    } else {
        v2 = f32_min_x86(f32_min_x86(a1->f0x16f0_f32 * 0.5f, a1->f0x2860_f32), a1->f0x2870_f32);
        v3 = (struct s_1405cc940_32 *)a1->f0x0_64;
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v3, 0,   &v4);
        if (!(1.5f > f32_max_x86(0.0f, v2 - as_f32((uint32_t)v4)))) {
            v1 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616))), 157) == 0;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1405cca20(struct s_1405cca20_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v7;
    struct s_1405cca20_32 *v2;
    int16_t v3;
    struct s_1453a7e30_0 *v5;
    uint64_t v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405cca20_32 *)sub_144e59150(v1);
    v3 = v2->f0x15c_16;
    if (v3 < 0) {
        v4 = v1;
    } else {
        if ((uint8_t)sub_1405ccac0(((struct s_1401af7e0_32 *)(sub_144ef6450((uint16_t)v3)))) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_1453a7e30_0 *)sub_144dd79f0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        v6 = sub_144ef62d0(((struct s_14003a110_32 *)(v2)), 0);
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 != 0) {
            return v7;
        }
        if ((*(uint8_t *)(((char *)(sub_1453a7e30(v5, 0))) + 145) & 0x20) != 0) {
            return v7;
        }
    } else if ((*(uint8_t *)(((char *)(sub_1453a7e30(v5, 0))) + 145) & 0x40) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_1405ccac0(struct s_1405ccac0_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (a1->f0x98_8 & 2) >> 1;
}

int8_t sub_1405ccb00(struct class_1462e6510 *a1, void *a2, void *a3, struct s_1405ccb00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13)
{
    struct s_1405ccb00_32 *v1;
    struct s_1405ccb00_33 *v2, *v43;
    struct s_1405ccb00_34 *v3;
    struct s_1405ccb00_36 *v4;
    uint128_t v5, v6, v7, v8, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v90, v94, v95, v96, v97, v98, v104,
        v105;
    uint64_t v9, v10, v11, v88, v102;
    float v12, v14, v45, v91, v92, v93, v99, v100, v101, v103, v106, v107;
    uint8_t v16, v87;
    struct s_1405ccb00_35 *v34;
    struct s_1405ccb00_38 *v35;
    bool v44;
    struct s_1405ccb00_37 *v46;
    uint32_t v47, v89;
    uint8_t local_21a;
    uint8_t local_219;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[32];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = (struct s_1405ccb00_32 *)a6;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1405ccb00_33 *)v1->f0x928_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405ccb00_34 *)a5;
    if (a9 != 0) {
        v4 = (struct s_1405ccb00_36 *)a8;
        if (a10 != 0) {
            v5 = v4->f0x1240_32;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.5f);
            local_d8 = 0;
            v8 = v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v6, u128(0x3e4ccccd, 0x3dcccccd00000000)), 0, 5, 6, 3);
            v9 = (uint64_t)local_e8;
            v10 = (uint64_t)&local_d8;
            *(uint128_t *)v9 = v8;
            v11 = 3;
            sub_144ee7640(((struct s_140b03b70_32 *)(*(uint64_u *)a2)), v11, ((void *)(v9)), ((void *)(v10)));
            return 1;
        }
        if (a11 != 0) {
            v12 = 0.0f;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a1, 0,   &v13);
            if (as_f32((uint32_t)v13) > 1.501f) {
                v12 = 0.22f;
            } else if (v3 == NULL) {
                v12 = 0.05f;
            } else if ((uint8_t)sub_145406ff0(v3->f0x8_64, v3->f0x1600_8) != 0) {
                v12 = 0.22f;
            } else {
                v12 = 0.05f;
            }
        }
        v14 = v12 + v4->f0x1240_f32;
        local_f8 = 0;
        v15 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
        v9 = (uint64_t)local_108;
        v10 = (uint64_t)&local_f8;
    } else {
        v16 = v2->f0xc_8;
        if (v16 == 4) {
            v17 = v2->f0x94_32;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = (uint128_t)as_u32(v2->f0x98_f32 * 0.5f);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            if (v2->f0x128_8 != 1) {
                v21 = v_shuffle32x4(v20, (uint128_t)v2->f0xa4_32, -1, 4, -1, -1);
                v22 = v_fadd32x4(v20, v18);
            } else {
                v23 = v2->f0xa4_32;
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = v2->f0xe4_32;
                v26 = v2->f0xf4_32;
                v27 = v2->f0xd8_32;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = v_fadd32x4(v24, v20);
                v30 = v_fmin_x86_32x4(v_fsub32x4(v24, v_fadd32x4(v18, v20)), v_fsub32x4(v_fadd32x4(v29, v_shuffle32x4(v25, v25, 0, 0, 0, 0)), v28));
                v31 = v_fmax_x86_32x4(v_fadd32x4(v29, v18), v_fadd32x4(v29, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v28)));
                v21 = v_shuffle32x4(0, v_fmul32x4(v_fadd32x4(v31, v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 5, 2, 3);
                v22 = v_fmul32x4(v_fsub32x4(v31, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            v32 = VCALL(v2, 5)(v2, v16);
            local_118 = v21;
            v33 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v18, 0x3fa00000), v32, 0, 4, 2, 3), v_fmul32x4(v22, u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd)), 0, 4, 1, 5);
            v9 = (uint64_t)local_128;
            v10 = (uint64_t)&local_118;
            *(uint128_t *)v9 = v33;
            v11 = 3;
            sub_144ee7640(((struct s_140b03b70_32 *)(*(uint64_u *)a2)), v11, ((void *)(v9)), ((void *)(v10)));
            return 1;
        }
        v34 = (struct s_1405ccb00_35 *)a7;
        if (v34 != NULL) {
            v35 = (struct s_1405ccb00_38 *)v34->f0x20_64;
            v36 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v35)) + 64), *(uint128_u *)(((char *)((void *)v35)) + 48));
            v37 = v_shuffle64x2(v36, v36, 1, 2);
            v38 = v_shuffle32x4(v37, insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v37), 0.5f, v35->f0x38_f32)), 0, 32), -1, 4, -1, -1);
            v39 = (uint8_t)sub_140077e40(v34);
            v40 = v_fmul32x4(v36, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_select32x4(v_shl32x4(v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 0x3fc000003fe00000, 0x3f9333333fb33333)));
            v41 = v_shuffle32x4(v36, v40, 4, 5, 2, 3);
            v42 = v_shuffle32x4(v41, v41, 0, 1, 6, 4);
            if (a3 != NULL && (*(uint8_t *)(((char *)(a3)) + 3656) & 0x40) != 0) {
                v42 = v_shuffle32x4(v42, v_fadd32x4(v40, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), 4, 5, 2, 3);
            }
            local_138 = v38;
            v9 = (uint64_t)local_148;
            v10 = (uint64_t)&local_138;
            *(uint128_t *)v9 = v42;
            v11 = 3;
            sub_144ee7640(((struct s_140b03b70_32 *)(*(uint64_u *)a2)), v11, ((void *)(v9)), ((void *)(v10)));
            return 1;
        }
        v43 = (uint8_t)(v16 - 1) < 2 ? v2 : NULL;
        v44 = a12 != 0;
        if (v44 || a13 != 0) {
            if (a4 == NULL) {
                v45 = as_f32((uint32_t)sub_140440d80(((struct s_1400016d0_33 *)(a1))));
            } else {
                v46 = (struct s_1405ccb00_37 *)sub_144edcb10(a4);
                v47 = v46->f0x10_32;
                local_218 = *(uint128_t *)v46;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_218, v47, 1,   &v48);
                v45 = as_f32((uint32_t)v48);
            }
            v49 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v50 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v51 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            class_1462e6510__vf70(a1, local_168);
            v52 = *(uint32_u *)local_168;
            v53 = *(uint32_u *)&local_168[4];
            v54 = *(uint32_u *)&local_168[8];
            v55 = v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
            v56 = (uint128_t)as_u32(v45 * -0.63661975f);
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v59 = v_ftosi_rtz32x4(v_fadd32x4(v57, v58));
            v60 = v_sitof32x4(v59);
            v61 = v59 & u128(0x100000001, 0x100000001);
            v62 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0))));
            v63 = v_fmul32x4(v62, v62);
            v64 = v_fmuladd32x4(v_fmul32x4(v62, v63), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
            v65 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v_select32x4(v_eq32x4(v61, 0), v64, v65);
            v67 = v_select32x4(v_sub32x4(0, v61), v64, v65);
            v68 = v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
            v69 = v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
            v70 = v_fmul32x4(v68, v55);
            v71 = v_fmul32x4(v69, v55);
            v72 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
            v73 = v_fadd32x4(v71, v72);
            v74 = *(uint32_u *)&local_168[16];
            v75 = *(uint32_u *)&local_168[24];
            v76 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v72, v71), v73, 0, 4, 1, 5), v_shuffle32x4(v55, v73, 2, 1, 5, 7), 2, 1, 4, 6);
            v77 = *(uint32_u *)&local_168[20];
            v78 = v_fmuladd32x4(v51, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v74, v74, 0, 0, 0, 0))));
            v79 = v_fmul32x4(v78, v68);
            v80 = v_fmul32x4(v69, v78);
            v81 = v_shuffle32x4(v79, v79, 1, 0, 7, 7);
            v82 = v_fadd32x4(v80, v81);
            v83 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v81, v80), v82, 0, 4, 1, 5), v_shuffle32x4(v78, v82, 2, 1, 5, 7), 2, 1, 4, 6);
            v84 = v_fmin_x86_32x4(v76, v83);
            v85 = v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v76, v83), v84) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f0000003f000000, 0x3f0000003f000000));
            if (v43 == NULL) {
                v86 = v85;
            } else {
                v86 = v_shuffle32x4(v85, insert128(v85, as_u32(f32_max_x86(as_f32((uint32_t)v85), v43->f0x70_f32)), 0, 32), 4, 1, 2, 3);
            }
            local_178 = v_fadd32x4(v85, v84);
            local_188 = v86;
            sub_144ee7640(((struct s_140b03b70_32 *)(*(uint64_u *)a2)), 3, &local_188, &local_178);
            sub_1405cc2e0(((struct s_1402c8430_33 *)(*(uint64_u *)a2)), (uint8_t)(v44 ? (uint32_t)1 : 8));
            return 1;
        }
        local_219 = 0;
        local_21a = 0;
        if (v43 == NULL) {
            v87 = 0;
        } else {
            if ((uint8_t)sub_1405cd4a0(a1, &local_219, &local_21a) == 0) {
                if (a4 == NULL) {
                    v88 = 176;
                } else {
                    v89 = a4->f0x14_32;
                    if ((uint8_t)sub_144f14c70(v89, 2) != 0) {
                        v90 = v43->f0xc4_32;
                        v91 = as_f32(v43->f0x84_32);
                        goto L_b14;
                    }
                    if ((uint8_t)sub_145380a20(a4->f0x8_64, v89) != 0) {
                        v88 = 192;
                    } else {
                        v88 = 176;
                    }
                }
                v92 = v1->f0xa48_f32;
                v90 = *(uint32_u *)(((char *)((void *)v43)) + v88);
                if (0.0f >= v92) {
                    v91 = v43->f0x70_f32;
                } else {
                    v91 = v92;
                }
            L_b14:
                if ((*(uint8_t *)(((char *)(a3)) + 3673) & 0x10) != 0) {
                    v93 = 0.12f;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(a1, 0,   &v94);
                    if (as_f32((uint32_t)v94) > 1.501f) {
                        v93 = 0.12f;
                    } else if (v3 == NULL) {
                        v93 = 0.05f;
                    } else if ((uint8_t)sub_145406ff0(v3->f0x8_64, v3->f0x1600_8) != 0) {
                        v93 = 0.12f;
                    } else {
                        v93 = 0.05f;
                    }
                }
                local_1d8 = 0;
                v95 = (uint128_t)as_u32(v93 + v91);
                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                v9 = (uint64_t)local_1e8;
                v10 = (uint64_t)&local_1d8;
                goto L_b36;
            }
            v87 = local_219;
        }
        class_1462e6510__vf70(a1, local_168);
        v97 = *(uint128_t *)local_168;
        v98 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_168[16], v97), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v99 = f32_max_x86(as_f32((uint32_t)v98), as_f32((uint32_t)v_shuffle32x4(v98, v98, 1, 1, 3, 3)));
        if ((v87 & 1) == 0) {
            if (local_21a != 0) {
                v99 = v99 + 0.05f;
            }
        } else if (v3 == NULL) {
            v100 = 0.15f;
            v99 = v99 + v100;
        } else if (v3->f0x11e8_64 == 0) {
            v101 = 0.15f;
            v99 = v99 + v101;
        } else {
            v102 = ((uint64_t)(sub_1410ad830(a1)));
            if (v102 == 0) {
                v103 = 0.15f;
                v99 = v99 + v103;
            } else {
                local_1f8 = *(uint128_t *)(v102 + 112);
                sub_144dc3790(&local_1f8, &local_198);
                local_208 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_208, &local_1a8);
                v104 = v_fsub32x4(local_198, local_1a8);
                v105 = v_fmul32x4(v104, v104);
                if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7)))) {
                    v106 = 0.35000002f;
                    v99 = v99 + v106;
                } else {
                    v107 = 0.15f;
                    v99 = v99 + v107;
                }
            }
        }
        local_1b8 = v_fadd32x4(v98, v97);
        v96 = v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99), 0, 0, 0, 0);
        v90 = v_shuffle64x2(v98, v98, 1, 2);
        v9 = (uint64_t)local_1c8;
        v10 = (uint64_t)&local_1b8;
    L_b36:
        v15 = v_shuffle32x4(v96, v90, 0, 1, 4, 3);
    }
    *(uint128_t *)v9 = v15;
    v11 = 1;
    sub_144ee7640(((struct s_140b03b70_32 *)(*(uint64_u *)a2)), v11, ((void *)(v9)), ((void *)(v10)));
    return 1;
}

uint64_t sub_1405cd3b0(struct s_1405cd3b0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1405cd3b0_32 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    struct s_1405cd3b0_33 *v8;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1405cd3b0_32 *)sub_145418fa0(v1, 1);
    if (v2 != NULL) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_28);
        v3 = local_28;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        ((float (*)(FD_ANYARGS))sub_14091c510)(v2, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32),   &v8);
    } else {
        v8 = (struct s_1405cd3b0_33 *)sub_144d9f7c0(v1);
        if (v8 != NULL) {
            if ((uint8_t)a2 == 0) {
                ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(((char *)((void *)v8)) + 5264, a1, &local_28, 0, 0,   &v8);
            }
        }
    }
    return (uint64_t)v8;
}

int8_t sub_1405cd4a0(struct class_1462e6510 *a1, void *a2, void *a3)
{
    struct s_1405cd4a0_32 *v1;
    struct s_1405cd4a0_33 *v2;
    struct s_1405cd4a0_34 *v3;
    struct s_1405cd4a0_38 *v4;
    struct s_1405cd4a0_35 *v5;
    struct s_1405cd4a0_36 *v6;
    struct s_1405cd4a0_39 *v7;
    struct s_1405cd4a0_37 *v8;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = (struct s_1405cd4a0_32 *)sub_145268800(((struct s_1400016d0_33 *)(a1)));
    if ((uint8_t)(uint64_t)v1 != 0) {
        *(uint8_t *)a2 = 1;
        return 1;
    }
    v2 = (struct s_1405cd4a0_33 *)sub_1450e1520(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1405cd4a0_34 *)v2->f0x88_64;
    if (v3 != NULL) {
        v4 = (struct s_1405cd4a0_38 *)v3->f0x20_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1405cd4a0_35 *)v4->f0x28_64;
        }
    } else {
        v5 = NULL;
    }
    v6 = (struct s_1405cd4a0_36 *)v2->f0xb0_64;
    if (v6 != NULL) {
        v7 = (struct s_1405cd4a0_39 *)v6->f0x20_64;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1405cd4a0_37 *)v7->f0x28_64;
        }
    } else {
        v8 = NULL;
    }
    if (v5 != NULL) {
        v1 = (struct s_1405cd4a0_32 *)v5->f0x10_64;
        if ((int8_t)v1->f0x351_8 >= 0) {
            a2 = a3;
            *(uint8_t *)a2 = 1;
            return 1;
        }
    }
    if (v8 != NULL) {
        v1 = (struct s_1405cd4a0_32 *)v8->f0x10_64;
        if ((int8_t)v1->f0x351_8 >= 0) {
            a2 = a3;
            *(uint8_t *)a2 = 1;
            return 1;
        }
    }
    if (v2->f0x148_32 != -1) {
        v1 = (struct s_1405cd4a0_32 *)sub_145315c50(((struct s_141147100_35 *)(v2->f0x128_64)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            a2 = a3;
            *(uint8_t *)a2 = 1;
            return 1;
        }
        v1 = (struct s_1405cd4a0_32 *)sub_145315c50(((struct s_141147100_35 *)(v2->f0x130_64)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            a2 = a3;
            *(uint8_t *)a2 = 1;
            return 1;
        }
    }
    if (v2->f0x170_32 != -1) {
        v1 = (struct s_1405cd4a0_32 *)sub_145315c50(((struct s_141147100_35 *)(v2->f0x150_64)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            a2 = a3;
            *(uint8_t *)a2 = 1;
            return 1;
        }
        v1 = (struct s_1405cd4a0_32 *)sub_145315c50(((struct s_141147100_35 *)(v2->f0x158_64)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            a2 = a3;
            *(uint8_t *)a2 = 1;
            return 1;
        }
    }
    return 0;
}
