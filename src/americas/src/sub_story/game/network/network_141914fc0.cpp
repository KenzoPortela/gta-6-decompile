#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bad0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167bf80.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c0c0.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176ba40.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/task/ai_142cb9e00.h"
#include "americas/src/sub_story/game/task/ai_142cb9e30.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/task/ai_142d06a60.h"
#include "americas/src/sub_story/game/task/ai_1438b84a0.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd700.h"

int32_t sub_141914fc0(struct s_141914fc0_0 *a1, uint8_t a2)
{
    struct s_141914fc0_0 *rsi;
    struct s_14167c0c0_0 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;

    if ((a1->f0xc6_8 & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x208_64 == 0), 0)) {
        if (a2 == 0) {
            return 0;
        }
        sub_141915060(a1);
        v1 = (struct s_14167c0c0_0 *)a1->f0x208_64;
        v2 = v1 == NULL;
        if (v2 || a1->f0x210_64 == 0) {
            if (v2) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            }
            rsi = a1;
        } else if ((uint8_t)sub_14167c0c0(v1) != 0) {
            rsi = a1;
        } else {
            sub_1438ba670(a1);
            sub_1438ba6d0(a1);
            rsi = a1;
        }
    }
    v3 = a1->f0x170_64;
    v4 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (v3 == 0 || v3 == a1->f0x168_64) {
        sub_141915410(a1);
    }
    return v4;
}

__regs_t sub_141915060(struct s_141915060_0 *a1)
{
    uint128_t xmm0;
    struct s_141915060_32 *v1;
    struct s_141915060_33 *v2;
    uint32_t v3, v4, v5, v6;
    void *v7;
    uint64_t v8;
    struct s_141916460_1 *v9;
    struct s_14167bf80_0 *v10;

    v1 = (struct s_141915060_32 *)a1->f0x10_64;
    v2 = (struct s_141915060_33 *)a1->f0x18_64;
    v3 = (int32_t)(a1->f0xd0_32 << 21) >> 21;
    a1->f0x218_32 = v3;
    if (v2 == NULL) {
        v4 = v3;
    } else {
        v5 = (int32_t)(v2->f0xd0_32 << 21) >> 21;
        if (__builtin_expect(!!(sub_141915190(v1->f0x9c_32, v5, 0) != 0), 0)) {
            a1->f0x218_32 = v5;
            v4 = v5;
        } else {
            v4 = v3;
        }
    }
    v6 = v1->f0x9c_32;
    v7 = ((char *)((void *)a1)) + 448;
    v8 = ((uint64_t)(sub_144fab120(v6)));
    if (v8 != 0) {
        return __tailcall(sub_141915270(((struct s_140f23030_0 *)(v8 + 24)), ((struct class_1461d2350 *)(v7))));
    }
    v9 = (struct s_141916460_1 *)sub_141915190(v6, v4, 0);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        return __regs(  (uint64_t)v9,   xmm0);
    }
    v10 = (struct s_14167bf80_0 *)((void * (*)(FD_ANYARGS))sub_1438b84a0)(  &xmm0);
    if (v10 == NULL) {
        a1->f0x230_64 = 0;
        v9 = (struct s_141916460_1 *)v10;
    } else {
        sub_142d03ba0(((struct s_1401a14c0_0 *)(v10)), v9);
        a1->f0x230_64 = (uint64_t)v10;
        v9 = (struct s_141916460_1 *)((int32_t (*)(FD_ANYARGS))sub_14167bf80)(v10, v7,   &xmm0);
        if ((uint8_t)(uint64_t)v9 != 0) {
            sub_145302dc0(v7, v1);
            sub_1419158b0(((struct s_1401a0a40_32 *)(a1->f0x230_64)), ((struct class_1461d2350 *)(v7)));
            return __tailcall(((struct class_1461d2350 *)((struct class_1461d2350 *)v7))->vf1(((void *)(a1->f0x230_64))));
        }
    }
    return __regs(  (uint64_t)v9,   xmm0);
}

void *sub_141915190(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_141915190_35 *v1;
    struct s_141915190_36 *v2;
    struct s_141915190_32 *v3;
    uint16_t v4;
    struct s_141915190_33 *v5;
    uint32_t v6, v7, v10, v11;
    struct s_141915190_34 *v8;
    uint64_t v9;

    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(a1) != 0), 0)) {
        v1 = (struct s_141915190_35 *)sub_144fc0920(a1);
        if (v1 != NULL) {
            v2 = (struct s_141915190_36 *)sub_140113b30(v1->f0x14_32, ((void *)(v1->f0x18_64)));
            if (v2 != NULL) {
                if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
                    return (void *)(*(uint64_u *)&g_147c2ecf8 + 16);
                }
            }
        }
    }
    v3 = ((struct s_141915190_32 *)(*(ptr_u *)&g_147c2ecf8));
    v4 = v3->f0x8_16;
    v5 = (struct s_141915190_33 *)sub_144fab120(a1);
    if (v5 == NULL) {
        v6 = 0xf6a70676;
        v7 = 0;
    } else {
        v6 = *(uint32_u *)v5->f0x1a0_64;
        v7 = v5->f0xec_32;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return NULL;
    }
    v8 = (struct s_141915190_34 *)v3->f0x0_64;
    v9 = v4;
    do {
        if (v8->f0x6c_8 != a3) goto continue_1419151ed;
        v10 = v8->f0x4_32;
        if (v10 != 0 && v10 != v6) goto continue_1419151ed;
        v11 = v8->f0xc_32;
        if (__builtin_expect(!!((v11 == 2 || v11 == v7) && v8->f0x68_32 == a2), 1)) {
            return (void *)v8;
        }
    continue_1419151ed:
        v8 = ((struct s_141915190_34 *)(((char *)((void *)v8)) + 128));
        v9 = v9 - 1;
    } while (v9 != 0);
    return NULL;
}

void sub_141915270(struct s_141915270_0 *a1, struct s_141915270_1 *a2)
{
    struct s_141915270_32 *v1, *v2;
    struct s_141915270_33 *v3;

    if (__builtin_expect(!!(a1->f0x148_64 == 0), 0)) {
        v1 = (struct s_141915270_32 *)sub_141916720();
        if (v1 != NULL) {
            sub_140a0bc90(v1, ((void *)(a1->f0x150_64)));
        }
        a1->f0x148_64 = (uint64_t)v1;
    }
    sub_145302dc0(a2, ((struct s_1400016d0_33 *)(a1->f0x150_64)));
    v2 = (struct s_141915270_32 *)a1->f0x148_64;
    v2->f0x10_64 = (uint64_t)a2;
    v3 = (struct s_141915270_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_141915310(((struct s_1401a0a40_32 *)(v3->f0x20_64)), a2) != 0) {
            sub_141915320(v3, a2);
        }
    }
    if (__builtin_expect(!!(a2->f0x48_64 == 0), 0)) {
        sub_140f23320(a1); return;
    }
    return;
}

int32_t sub_141915310(struct s_14167bf80_0 *a1, struct s_14167bf80_1 *a2)
{
    uint64_t rax;

    if (a1 != NULL) {
        return sub_14167bf80(a1, a2);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void sub_141915320(struct s_141915320_0 *a1, struct s_141915320_1 *a2)
{
    struct s_1419158b0_0 *v1;
    struct s_141915320_32 *v2;
    struct s_141916460_1 *v3;
    struct s_141915320_33 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12;

    v1 = (struct s_1419158b0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1419158b0(v1, a2); return;
    }
    v2 = (struct s_141915320_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_141916460_1 *)sub_141915190(v2->f0x9c_32, a2->f0x58_32, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490900a8));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v1 = ((struct s_1401a0a40_32 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v1);
            }
            sub_141916140(((struct s_1401a14c0_0 *)(v1)), a1, v3);
            a1->f0x20_64 = (uint64_t)v1;
            sub_1419158b0(v1, a2); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_141915410(struct s_141915410_0 *a1)
{
    float v1;
    struct s_141915410_34 *v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5, v7;
    struct s_144fb8950_0 *v6;
    uint32_t local_1c;

    a1->f0x170_64 = 0;
    if (__builtin_expect(!!((uint8_t)sub_141915580(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
        a1->f0x184_32 = 0;
        v1 = 0.0f;
    } else {
        if (a1->f0x170_64 != 0) {
            return;
        }
        v2 = (struct s_141915410_34 *)a1->f0x208_64;
        v1 = *(float_u *)(v2->f0x520_64 + 20);
        v3 = a1->f0x330_8;
        if (__builtin_expect(!!(v1 > 0.0f), 0)) {
            if (v3 == 0) {
                local_1c = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_1c = 0;
                }
                if ((uint8_t)sub_1419a6ab0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, &local_1c) != 0) {
                    v1 = *(float_u *)&g_14a950430;
                }
                a1->f0x184_f32 = v1;
                goto L_b12;
            }
        } else if (v3 == 0) {
            a1->f0x330_8 = 1;
        }
        v4 = sub_1419157b0(v2, ((struct class_146402ad0 *)(((char *)((void *)a1)) + 448)));
        a1->f0x170_64 = v4;
        if (v4 != 0) {
            return;
        }
        v5 = *(uint32_u *)&g_14a950424;
        v6 = (struct s_144fb8950_0 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v6 != NULL) {
            if ((uint8_t)sub_144eadaa0(v6) != 0) {
                v7 = 0;
            } else {
                v7 = v5;
            }
            v5 = v7;
        }
        a1->f0x184_32 = v5;
        v1 = *(float_u *)&g_14a950428;
    }
L_b12:
    a1->f0x180_f32 = v1;
    a1->f0x170_64 = (uint64_t)a1 + 376;
    return;
}

int8_t sub_141915580(struct s_141915580_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_144fab120(a1->f0x9c_32)));
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
            a1 = NULL;
        } else {
            v3 = (void *)(v2 + 24);
            v1 = sub_1419155c0(((struct s_1419155c0_0 *)(v3)), 0);
            a1 = (struct s_141915580_0 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
        }
    }
    return (uint8_t)v1 & (uint8_t)(uint64_t)a1;
}

int8_t sub_1419155c0(struct s_1419155c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0xdc_8 != 0), 0)) {
        return 1;
    }
    v1 = *(uint32_u *)(a1->f0x150_64 + 156);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1)))))) + 45) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141915650(a1) != 0), 0)) {
            return 1;
        }
        v2 = *(uint32_u *)(a1->f0x150_64 + 156);
    }
    v3 = sub_144eb3780(v2);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v3 + 64))) != 0), 0)) {
            return 1;
        }
    }
    return sub_1419a6150(a1);
}

int32_t sub_141915650(struct s_141915650_0 *a1)
{
    uint64_t rsi;
    struct s_1419156c0_0 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1419156c0_0 *)a1->f0x150_64;
    v2 = sub_1419156c0(v1, *(uint32_u *)&g_14a950444);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_1419156c0(v1, *(uint32_u *)&g_14a950448) != 0), 0)) {
        if ((uint8_t)sub_142d06a60(v1, *(float_u *)&g_14a95044c * 0.017453292f) != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_1419156c0(struct s_1419156c0_0 *a1, float a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_141915760(a1->f0x9c_32)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = (uint128_t)as_u32(a2 * a2);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_141915760(uint32_t a1)
{
    struct s_141915760_32 *v1;
    struct s_141915760_33 *v2;
    void *v3;

    v1 = (struct s_141915760_32 *)sub_144f03110(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141915760_33 *)sub_144fc0920(a1);
        if (v2 != NULL) {
            v3 = (void *)sub_140113b30(v2->f0x14_32, ((void *)(v2->f0x18_64)));
            if (v3 != NULL) {
                return v3;
            }
        }
        return ((void *)(sub_14296bb30(v1->f0x8_64)));
    }
    return NULL;
}

uint64_t sub_1419157b0(struct s_1419157b0_0 *a1, struct s_1419157b0_1 *a2)
{
    struct class_146354700 *v1;
    struct s_1419157b0_32 *v2;
    uint64_t v3;
    void *v4;
    struct s_1419157b0_33 *v5;

    if (a1->f0x520_64 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_1419157b0_32 *)a2->f0x0_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = sub_144ef6280(v2->f0x9c_32);
            if (v3 != 0) {
                v4 = (void *)(v3 + 61);
                if ((*(uint8_t *)v4 & 1) != 0 || (*(uint8_t *)(v3 + 201) & 1) != 0) {
                    v1 = (struct class_146354700 *)sub_144f97130(80);
                    ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
                    v1->vt = ((struct class_146354700_vtbl *)((void *)&g_146354700));
                    v1->f0x40_32 = 0x23255f53;
                    v1->f0x48_16 = 1;
                    v1->f0x30_32 = 8;
                    if ((uint8_t)((struct class_146354700 *)(v1))->vf2(a2) != 0) {
                        return (uint64_t)v1;
                    }
                    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
                }
            }
        }
        v5 = (struct s_1419157b0_33 *)a2->f0x40_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if (!(0.0f > v5->f0x14_f32)) {
                return sub_141915a60(((struct s_141915410_35 *)(a1->f0x520_64)), a2);
            }
        }
        v1 = (struct class_146354700 *)sub_1419a6320(a1, a2);
        if (v1 == NULL) {
            return sub_141915a60(((struct s_141915410_35 *)(a1->f0x520_64)), a2);
        }
    }
    return (uint64_t)v1;
}

void sub_1419158b0(struct s_1419158b0_0 *a1, struct s_1419158b0_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v7, v9;
    struct s_1419158b0_32 *v10;
    uint32_t v11;
    struct s_1419158b0_33 *v12;
    struct s_14546b690_1 *v13;
    uint8_t local_88[72];

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    ((struct class_1461d2350 *)((struct class_1461d2350 *)a2))->vf1(a1);
    v5 = a1->f0x8_16;
    v6 = (void *)a1->f0x0_64;
    if (v5 != a1->f0xa_16) {
        v7 = v5;
        v8 = v6;
    } else {
        v9 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(8, v9 + 128);
        memcpy(v8, v6, v9);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0xa_16 = v5 + 16;
        a1->f0x0_64 = (uint64_t)v8;
        v7 = a1->f0x8_16;
    }
    a1->f0x8_16 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = a2;
    if ((uint16_t)v7 != 0) {
        return;
    }
    v10 = (struct s_1419158b0_32 *)a2->f0x0_64;
    if (__builtin_expect(!!(a1->f0x5a0_64 == 0), 1)) {
        v11 = v10->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e72530(v11) != 0), 0)) {
            v12 = (struct s_1419158b0_33 *)sub_144fc0920(v11);
            if (v12 != NULL) {
                v13 = (struct s_14546b690_1 *)sub_140113b30(v12->f0x14_32, ((void *)(v12->f0x18_64)));
                if (v13 != NULL) {
                    sub_14546b690(((char *)((void *)a1)) + 1440, v13);
                    v10 = (struct s_1419158b0_32 *)a2->f0x0_64;
                }
            }
        }
    }
    sub_1400f9050(((struct s_1400f9050_0 *)(local_88)), v10);
    a1->f0x550_32 = *(uint32_u *)local_88;
    a1->f0x554_64 = *(uint64_u *)&local_88[4];
    a1->f0x560_64 = *(uint64_u *)&local_88[16];
    *(uint128_u *)(((char *)((void *)a1)) + 1384) = *(uint128_u *)&local_88[24];
    a1->f0x578_32 = *(uint32_u *)&local_88[40];
    a1->f0x590_64 = *(uint64_u *)&local_88[64];
    a1->f0x57c_32 = *(uint32_u *)&local_88[44];
    *(uint128_t *)(((char *)((void *)a1)) + 1408) = *(uint128_t *)&local_88[48];
    sub_141916520(a1); return;
}

uint64_t sub_141915a60(struct s_141915a60_0 *a1, struct s_141915a60_1 *a2)
{
    uint64_t v1, v3, v4, v7, v21, v22, v23, v26, v30, v39, v40, v41, v43;
    int32_t v2, v8, v11;
    void *v5, *v6, *v12, *v14, *v16, *v18, *v19;
    float v9, v17, v42, v44;
    uint32_t v10, v20, v25;
    struct s_141915a60_34 *v13;
    struct class_146600350 *v15;
    v256_t v24, v27, v28, v29, v31, v32, v33, v35, v38;
    uint128_t v34, v36, v37;
    bool v45;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint8_t local_170[258];

    *(uint16_u *)local_170 = 0;
    *(uint8_t *)&local_170[2] = 1;
    *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_170[72] = 0;
    *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_170[112] = 0;
    *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_170, 0, ((void *)(a2->f0x0_64)));
    *(uint64_u *)&local_170[88] = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a2->f0x0_64 + 156)) + 1616))), 124);
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x60_32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v4 = (int64_t)v2 << 2;
    v5 = (void *)sub_144d9c140(4, v4);
    v6 = (void *)sub_144d9c140(4, v4);
    if (v2 < 1) {
        v7 = 0;
    } else {
        local_188 = (uint64_t)v5;
        *(uint64_u *)local_178 = 0;
        local_180 = (uint64_t)v6;
        v8 = f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
        v9 = 0.0f;
        v10 = v2;
        do {
            v11 = v8 % v2;
            v12 = (void *)a2->f0x40_64;
            v13 = ((struct s_141915a60_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v11 << 3) + 32)));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                if ((uint64_t)v12 == v13->f0x8_64) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 3))(v12, (uint32_t)v11)   == 0) goto continue_b6;
                }
                if (a1->f0x78_8 == 1) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 4))(v12)   != 0) {
                        v14 = (void *)v13->f0x8_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 4))(v14)   != 0) goto continue_b6;
                    }
                }
            }
            v15 = (struct class_146600350 *)v13->f0x0_64;
            if (v15 != NULL) {
                if ((uint8_t)sub_14519fae0(v15, ((struct s_1400704c0_1 *)(local_170))) == 0) goto continue_b6;
            }
            v16 = (void *)v13->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 2))(v16, a2)   == 0) goto continue_b6;
            if (__builtin_expect(!!(a1->f0x79_8 == 0), 1)) {
                v7 = v13->f0x8_64;
                v6 = (void *)local_180;
                v5 = (void *)local_188;
                goto L_b12;
            }
            v17 = v13->f0x10_f32;
            v18 = (void *)local_188;
            v19 = (void *)local_180;
            v20 = *(uint64_u *)local_178;
            *(uint64_u *)local_178 = v20 + 1;
            v21 = (uint64_t)v20 << 2;
            *(float_u *)(((char *)(v18)) + v21) = v17;
            *(uint32_u *)(((char *)(v19)) + v21) = v11;
            v9 = v17 + v9;
        continue_b6:
            v8 = v11 + 1;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (a1->f0x79_8 != 1) {
            v7 = 0;
            v6 = (void *)local_180;
            v5 = (void *)local_188;
        } else if (!(v9 > 0.0f)) {
            v6 = (void *)local_180;
            v5 = (void *)local_188;
            v7 = 0;
        } else if (*(int32_u *)local_178 < 1) {
            v22 = *(uint64_u *)&g_146df5b88;
            *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            v7 = 0;
            v6 = (void *)local_180;
            v5 = (void *)local_188;
        } else {
            v23 = local_188;
            v24 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v25 = *(uint64_u *)local_178;
            v26 = (v25 + 7) & 0xfffffff8;
            v27 = zext256_64((uint64_t)v25 - 1);
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v29 = zext256_32(as_u32(1.0f / v9));
            v30 = 0;
            do {
                v31 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v_eq32x8(v24, v24));
                v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
                v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v30,   v23,   trunc128_256(v35),   extract128_256(v35, 128),   &v36,   &v37);
                v38 = v_fmul32x8(concat256_128(v36, v37), v_shuffle32x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   v30,   v23,   trunc128_256(v35),   trunc128_256(v38),   extract128_256(v35, 128),   extract128_256(v38, 128));
                v30 = v30 + 8;
            } while (v26 != v30);
            v39 = *(uint64_u *)&g_146df5b88;
            v5 = (void *)local_188;
            v6 = (void *)local_180;
            v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
            *(uint64_u *)&g_146df5b88 = v40;
            v41 = 0;
            v42 = (float)(int32_t)((uint32_t)v40 & 0x7fff) * 3.051851e-5f;
            for (;;) {
                v43 = v41 << 2;
                v44 = *(float_u *)(((char *)(v5)) + v43);
                if (v44 >= v42) break;
                v5 = (void *)local_188;
                v41 = v41 + 1;
                if (v25 == v41) {
                    v7 = 0;
                    goto L_b12;
                }
                v42 = v42 - v44;
            }
            v6 = (void *)local_180;
            v5 = (void *)local_188;
            v7 = *(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint32_u *)(((char *)(v6)) + v43) << 3) + 32) + 8);
        }
    }
L_b12:
    v45 = (uint16_t)v2 == 0;
    if (!v45 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    if (__builtin_expect(!!(!v45 && v5 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return v7;
}

int32_t class_146369810::vf2(struct class_146402ad0 *a2)
{
    struct s_141916010_0 *v1;

    v1 = (struct s_141916010_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a2->f0x0_64 + 156)) + 1616))), 124);
    if (v1 != NULL) {
        if ((uint8_t)sub_141916010(v1) == 0) {
            return 0;
        }
    }
    return ((struct class_14651be60 *)((struct class_14651be60 *)this))->vf2(a2);
}

int32_t class_14651be60::vf2(struct class_146402ad0 *a2)
{
    struct class_14651be60 *rsi;
    struct s_141915ed0_32 *v1;
    float v2, v5, v6, v8, v9;
    struct s_141915ed0_33 *v3;
    struct s_141915ed0_35 *v4;
    uint8_t v7;
    struct s_141915ed0_34 *v10;
    uint32_t v11;
    struct s_142cb9e00_0 *v12;
    uint64_t v13;

    v1 = (struct s_141915ed0_32 *)a2->f0x48_64;
    v2 = this->f0x10_f32;
    v3 = (struct s_141915ed0_33 *)v1->f0x520_64;
    if (v1->f0x5a8_8 == 1) {
        v4 = (struct s_141915ed0_35 *)sub_145238e00(((struct s_1400016d0_33 *)(a2->f0x0_64)));
        if (v4 == NULL) {
            rsi = this;
        } else {
            v5 = v3->f0x70_f32;
            v6 = v4->f0x294_f32;
            v7 = this->f0x30_32 == 11;
            if (((v7 | (!(v6 > v5) | ((uint8_t)v_fcmp_uge32x4(0, (uint128_t)as_u32(v5)) | (uint8_t)v_fcmp_uge32x4(0, (uint128_t)as_u32(v6))))) & 1) == 0) {
                return 0;
            }
            v9 = v4->f0x290_f32;
            v8 = v3->f0x74_f32;
            if (((v9 > v8) & (uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v8)) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v9))) & v7) != 0) {
                return 0;
            }
            rsi = this;
        }
    }
    v10 = (struct s_141915ed0_34 *)a2->f0x40_64;
    v11 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (v10 == NULL) {
        return v11;
    }
    v12 = (struct s_142cb9e00_0 *)v10->f0x38_64;
    if ((((void *)v12 == v3) & (v12 != NULL)) != 1) {
        return v11;
    }
    if (!(v2 > 0.0f)) {
        return v11;
    }
    v13 = sub_142cb9e00(v12, this);
    if (!(v2 > as_f32((uint32_t)sub_142cb9e30(a2, (uint32_t)v13)))) {
        return v11;
    }
    return 0;
}

int8_t sub_141916010(struct s_141916010_0 *a1)
{
    void *v1;
    struct s_141915580_0 *v2;
    struct s_141916010_32 *v3;
    uint128_t v4, v5, v6, v8, v9;
    float v7;
    uint128_t local_168;
    uint8_t local_158[20];
    uint8_t local_144[284];

    if (a1->f0x381_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_141915580(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc0700(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return 0;
    }
    v1 = (void *)a1->f0x210_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_168 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_168, local_158);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, local_158)   == 0) {
            return 0;
        }
    }
    v2 = (struct s_141915580_0 *)a1->f0x10_64;
    v3 = (struct s_141916010_32 *)sub_145238e00(v2);
    if (v3 == NULL || a1->f0x378_64 == 0) {
        return 0;
    }
    memcpy(local_144, ((void *)(v3->f0x340_64)), 284);
    v4 = sub_1419a62b0(v2);
    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_144, 28,   &v5);
    v6 = *(uint128_t *)(((char *)((void *)v3)) + 576);
    v7 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v4));
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= v7 * v7;
}

struct s_141916140_0 *sub_141916140(struct s_141916140_0 *a1, void *a2, struct s_141916460_1 *a3)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_141916330(((struct s_141916330_0 *)(((char *)((void *)a1)) + 16)));
    sub_141916330(((struct s_141916330_0 *)(((char *)((void *)a1)) + 176)));
    sub_141916330(((struct s_141916330_0 *)(((char *)((void *)a1)) + 336)));
    sub_141916330(((struct s_141916330_0 *)(((char *)((void *)a1)) + 496)));
    sub_141916330(((struct s_141916330_0 *)(((char *)((void *)a1)) + 656)));
    sub_141916330(((struct s_141916330_0 *)(((char *)((void *)a1)) + 816)));
    sub_141916330(((struct s_141916330_0 *)(((char *)((void *)a1)) + 976)));
    sub_141916330(((struct s_141916330_0 *)(((char *)((void *)a1)) + 1136)));
    a1->f0x510_32 = 0;
    a1->f0x520_64 = 0;
    a1->f0x528_64 = *(uint64_u *)a2;
    a1->f0x530_64 = (uint64_t)a2;
    a1->f0x538_64 = 0;
    a1->f0x540_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a1->f0x550_64 = 0;
            a1->f0x558_32 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 1376) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 1388) = 0;
            if (v3 != 0) goto L_b3;
            sub_1455db994();
            goto L_b3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    a1->f0x550_64 = 0;
    a1->f0x558_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1376) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1388) = 0;
L_b3:
    if (*(uint64_u *)v2 == 0) {
        a1->f0x57c_32 = 0;
    }
    a1->f0x594_32 = 0;
    a1->f0x590_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1408) = 0;
    a1->f0x5a0_64 = 0;
    a1->f0x5a8_16 = 0;
    sub_141916460(a1, a3);
    return a1;
}

struct s_141916330_0 *sub_141916330(struct s_141916330_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    a1->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a1->f0x30_64 = 0;
            a1->f0x38_32 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 76) = 0;
            if (v3 == 0) {
                sub_1455db994();
            }
            goto L_b3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 76) = 0;
L_b3:
    if (*(uint64_u *)v2 == 0) {
        a1->f0x5c_32 = 0;
    }
    a1->f0x74_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_8 = 0;
    a1->f0x80_8 = 0;
    return a1;
}

void sub_141916460(struct s_141916460_0 *a1, struct s_141916460_1 *a2)
{
    struct s_141916460_1 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_141916460_33 *v4;
    uint32_t v5;
    void *v6;

    v1 = (struct s_141916460_1 *)a1->f0x520_64;
    if (v1 == a2) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14176ba40(((struct s_1401a0a40_32 *)(a1)));
        sub_1401a14c0(a1);
    }
    a1->f0x520_64 = (uint64_t)a2;
    v2 = a2->f0x60_32;
    if (v2 < 1) {
        sub_141916520(((struct s_1401a0a40_32 *)(a1))); return;
    }
    v3 = 0;
    do {
        v4 = ((struct s_140261fe0_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)a2)) + (v3 << 3) + 32) + 8)));
        if (v4->f0x20_16 == 0) goto continue_b5;
        v5 = a1->f0x510_32;
        if (v5 > 7) break;
        a1->f0x510_32 = v5 + 1;
        v6 = ((char *)((void *)a1)) + (uint64_t)v5 * 160 + 16;
        sub_142d03af0(((struct s_142d03af0_0 *)(v6)), v4);
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    sub_141916520(((struct s_1401a0a40_32 *)(a1))); return;
}

void sub_141916520(struct s_141916520_0 *a1)
{
    float v1;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[48];

    if (__builtin_expect(!!((uint8_t)sub_14167c0c0(a1) != 0 || a1->f0x8_16 == 0), 0)) {
        return;
    }
    if (*(uint64_u *)*(uint64_u *)a1->f0x0_64 == 0) {
        return;
    }
    v1 = *(float_u *)(a1->f0x520_64 + 16);
    if (v1 > 0.0f) {
        sub_14176ba40(a1);
        sub_140872980(((char *)((void *)a1)) + 1336, ((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80))));
        if (__builtin_expect(!!(a1->f0x538_64 != 0), 0)) {
            a1->f0x540_8 = 1;
        } else {
            local_88 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)a1->f0x0_64 + 112);
            sub_144dc3790(&local_88, local_78);
            local_68 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), (uint128_t)as_u32(f32_min_x86(v1, 30.0f)), 0, 1, 4, 3);
            *(uint64_u *)local_58 = 0x3f800000;
            *(uint64_u *)&local_58[8] = 0;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[16] = 0x3f80000000000000;
            *(uint64_u *)&local_58[32] = 0;
            *(uint64_u *)&local_58[40] = 0x3f800000;
            sub_140872980(((char *)((void *)a1)) + 1336, ((struct s_1400016d0_33 *)(sub_1416a2f10(local_78, local_58, &local_68))));
        }
    }
    return;
}

void *sub_141916650(struct s_140862600_1 *a1, struct s_1400f9050_1 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3;
    struct s_14057c6d0_0 *v4;
    uint64_t v5;
    uint8_t local_8088[16];
    uint128_t local_8068;
    uint128_t local_8058;
    uint128_t local_8048;
    uint8_t local_8038[32768];

    __chkstk();
    v1 = a5;
    v2 = *(uint128_t *)a4;
    v3 = ((uint128_t)a7 << 64) | a6;
    v4 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_14ab5d000));
    local_8068 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_8058 = v2;
    v5 = sub_14057b070(v4, &local_8058, &local_8068, ((uint64_t)(local_8038)), 4096, 0, 0);
    local_8048 = *(uint128_t *)a4;
    *(uint128_u *)local_8088 = v3;
    return (void *)sub_140baf3c0(a1, a2, a3, &local_8048, ((uint64_t)(local_8038)), (uint32_t)v5, *(uint64_u *)local_8088, __unset(stack_40), 0);
}

void *sub_141916720(void)
{
    struct s_141916720_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8328));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
