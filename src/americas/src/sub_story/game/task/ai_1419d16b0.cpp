#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d16b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/scene/scene_1400fd960.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f010.h"
#include "americas/src/sub_story/game/control/control_140d1a230.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/animation/animation_141449570.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/animation/animation_141532ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f4f0.h"
#include "americas/src/sub_story/game/task/ai_141ac04f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6190.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a020.h"
#include "americas/src/sub_story/game/system/system_1430a82d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1457fa750.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4150.h"

int32_t class_1463c6360::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_1419d1810(this);
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_1419d2070(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1419d3be0(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1419d1750(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1419d17e0(this);
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1419d1750(struct class_1463c6360 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1419d2a70(a1);
    sub_1419d1790(a1);
    sub_14175f4f0(a1);
    a1->f0x84f_8 = 1;
    sub_144ecf9b0(); return;
}

void sub_1419d1790(struct class_1463c6360 *a1)
{
    float v1;
    bool v2;

    if (a1->f0x85d_8 == 1) {
        sub_1419d3520(a1);
        a1->f0x84c_8 = 0;
    } else {
        v1 = a1->f0xd4_f32;
        v2 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v2) {
            sub_1419d1cf0(a1);
        }
    }
    a1->f0x85d_8 = 0;
    return;
}

void sub_1419d17e0(struct class_1463c6360 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1419d2e10(a1);
    sub_1419d1860(a1);
    sub_144ecf9b0(); return;
}

int32_t sub_1419d1810(struct class_1463c6360 *a1)
{
    uint32_t v1, v3, v4;
    bool v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (uint32_t)sub_1411af4f0(((struct class_1463c2af0 *)(a1)));
    v2 = v1 == 2;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        if (v2) {
            v3 = 0;
        } else {
            v3 = 1;
        }
    } else {
        v4 = (uint32_t)(uint8_t)sub_1413de220(((void *)(a1->f0x290_64))) + 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        v3 = 0;
    }
    sub_144ecf9b0();
    return v3;
}

void sub_1419d1860(struct class_1463c6360 *a1)
{
    struct s_1419d1860_32 *v1;
    int32_t v2, v4, v5, v15;
    uint128_t v3, v10, v12;
    uint64_t v6, v8;
    float v7, v9, v11;
    bool v13;
    struct s_1419d1860_33 *v14;
    uint32_t local_5c;

    v1 = (struct s_1419d1860_32 *)a1->f0x290_64;
    v2 = v1->f0x1d0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 != 1), 0)) {
            v3 = 0;
        } else {
            v4 = a1->f0x750_32;
            v5 = a1->f0x738_32;
            v6 = sub_1419d1a40(v1->f0x1cc_32, a1->f0x3d8_32);
            v3 = sub_145244b60((uint32_t)v6, v5, v4);
        }
    } else {
        v7 = a1->f0x840_f32 - a1->f0x750_f32;
        v8 = sub_1419d1a40(v1->f0x1cc_32, a1->f0x3d8_32);
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v10 = fmodf(v9 + v7, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v3 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        if ((uint32_t)v8 == 3) {
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), v3, insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32));
        } else if ((uint32_t)v8 == 2) {
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32), v3);
        } else if ((uint32_t)v8 == 1) {
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v3 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v3)), 0, 32);
        }
    }
    v13 = as_f32((uint32_t)v3) > 0.0f;
    a1->f0x85c_8 = v13;
    v14 = (struct s_1419d1860_33 *)sub_1419d1a70(v13, ((struct s_140090630_0 *)(v1->f0x1d8_64)), v1->f0x1e0_16, v3);
    if (v14 != NULL) {
        v15 = v14->f0x4_32;
        a1->f0x850_32 = v15;
        sub_1419d1a20(&local_5c, v15);
        a1->f0x858_32 = local_5c;
    }
    return;
}

void sub_1419d1a20(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 3) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1463cb988 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_1419d1a40(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return (int32_t)(int8_t)(uint8_t)(a2 >> 16);
    }
    if (a1 == 2) {
        return 1;
    }
    if (a1 != 3) {
        if (a1 == 4) {
            return 3;
        }
        v1 = 0;
    } else {
        v1 = 2;
    }
    return v1;
}

void *sub_1419d1a70(uint8_t a1, struct s_1419d1a70_1 *a2, uint16_t a3, uint128_t a4)
{
    struct s_1419d1a70_1 *v1;
    uint32_t v2, v5;
    float v3, v17, v18, v20, v23, v24;
    uint64_t v4;
    uint8_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v21, v22;
    bool v25;

    if (a3 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = 0xffffffff;
    v3 = 3.4028235e38f;
    v4 = 0;
    do {
        v5 = v1->f0x8_32;
        v6 = a1 & 1;
        if (v6 != 0) {
            if ((v5 & 0xfffffffd) != 0) goto continue_b4;
        } else if (v5 - 1 >= 2) goto continue_b4;
        v7 = v_fmul32x4((uint128_t)v1->f0xc_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v8 = (uint32_t)v7;
        v9 = v_fsub32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, a4, 4, 1, 2, 3));
        v10 = v_select32x4(v_fcmp_ole32x4(0, v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v11 = v_fadd32x4(v10, v9);
        v12 = fmodf(v11, 6.2831855f);
        v13 = v_fsub32x4(v_shuffle32x4(v12, as_u128(fmodf(v_shuffle32x4(v11, v11, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v10);
        v14 = v_select32x4(v_fcmp_ole32x4(v13, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13);
        v15 = v_select32x4(v_fcmp_ole32x4(0, v14), v_fadd32x4(v14, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v14);
        v16 = v_fmax_x86_32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15);
        if (as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) >= as_f32((uint32_t)v16)) {
            return (void *)v1;
        }
        v17 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) - as_f32((uint32_t)a4);
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
        if (v6 == 0) {
            v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 6.2831855f), 0, 32));
        } else {
            v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -6.2831855f), 0, 32), v21);
        }
        v23 = as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v24 = f32_max_x86(v23, as_f32((uint32_t)v22));
        v25 = ((v3 > v24) | (v2 == -1)) != 0;
        if (v25) {
            v3 = v24;
        }
        v2 = v25 ? (uint32_t)v4 : v2;
    continue_b4:
        v4 = v4 + 1;
        v1 = ((struct s_140090630_0 *)(((char *)((void *)v1)) + 20));
    } while (a3 != v4);
    if (v2 != -1) {
        return ((char *)((void *)a2)) + (uint64_t)v2 * 20;
    }
    return NULL;
}

void sub_1419d1cf0(struct class_1463c6360 *a1)
{
    struct s_1419d1cf0_32 *v1;
    uint64_t v2, v19, v21, v23, v24;
    struct s_1419d1cf0_33 *v3;
    void *v4, *v6;
    struct s_144fb8210_0 *v5;
    uint128_t v7, v16, v17, v18, v20;
    float v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v22;
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[217];
    uint8_t local_198[24];
    uint8_t local_178[160];
    uint128_t local_d8;
    uint8_t local_98[48];

    v1 = (struct s_1419d1cf0_32 *)a1->f0x290_64;
    v2 = sub_141532ed0(v1->f0x214_32, v1->f0x218_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1419d1cf0_33 *)a1->f0x10_64;
    *(uint64_u *)&local_2c8[40] = v2;
    v4 = (void *)sub_144d9f7c0(v3->f0x9c_32);
    v5 = (struct s_144fb8210_0 *)sub_144edcb10(v4);
    v6 = ((char *)(v4)) + 5264;
    sub_1451280a0(((struct s_140341340_1 *)(v6)), ((struct s_140341340_1 *)(local_288)), v3, 2, 0);
    v7 = sub_1451289a0(((struct s_140341340_1 *)(local_288)), v3, 2);
    v8 = v1->f0x208_f32;
    v9 = v1->f0x20c_f32 - v8;
    if (v9 != 0.0f) {
        v10 = as_f32((uint32_t)v7) - v8;
        if (v10 != 0.0f) {
            v11 = v10 / v9;
            if (!(0.0f > v11)) {
                v12 = v1->f0x200_f32;
                v13 = f32_min_x86(1.0f, v11);
                if (v13 > 0.0f) {
                    v14 = v1->f0x204_f32;
                    v15 = f32_fma(v14 - v12, v13, v12);
                    if (!(v14 > v12)) {
                        v12 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v15 < v14), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(v12, v15))));
                    } else {
                        v12 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v15 < v12), 0, 32), (uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v14, v15))));
                    }
                }
            } else {
                v12 = v1->f0x200_f32;
            }
        } else {
            v12 = v1->f0x200_f32;
        }
    } else {
        v12 = v1->f0x200_f32;
    }
    local_298 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_298, local_278);
    sub_144fb81a0(v5, &local_d8, 1);
    v16 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), local_d8, *(uint128_u *)local_278);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v16));
    v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v19 << 64) | v19, 0, 1, 2, 4);
    ((struct class_146209118 *)((struct class_146209118 *)local_278))->ctor_14();
    *(uint32_u *)&local_278[16] = 1;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint64_u *)&local_278[24] = 0;
    *(ptr_u *)local_278 = (void *)&g_14669d5a8;
    *(uint64_u *)&local_278[32] = 2;
    *(uint64_u *)local_98 = 0;
    *(uint128_t *)&local_98[16] = v20;
    *(uint128_u *)&local_278[72] = 0;
    *(uint32_u *)&local_278[88] = 0;
    *(uint64_u *)&local_278[96] = 2;
    *(uint64_u *)&local_278[128] = 2;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_278[208] = 0x39a7c5ac3ea3d70a;
    *(uint8_t *)&local_278[216] = 0;
    *(ptr_u *)&local_198[16] = local_178;
    *(uint64_u *)local_198 = 2;
    sub_141449570(((struct s_14003d350_38 *)(&local_d8)), local_98);
    sub_1414d36d0(((struct s_1400056a0_0 *)(local_198)), 0x460aef02, ((struct s_14003d350_38 *)(&local_d8)));
    sub_14175b2c0(v3->f0x9c_32, ((struct s_14130d000_32 *)(local_278)));
    if (*(uint64_u *)&local_278[40] != 0) {
        sub_1430a82d0(a1, ((struct s_140efaa80_0 *)(local_278)), ((struct s_1430a82d0_2 *)(*(uint64_u *)&local_2c8[40])));
    }
    *(ptr_u *)local_278 = (void *)&g_14669d5a8;
    v21 = *(uint64_u *)&local_198[16];
    *(uint32_u *)&local_198[4] = 0;
    if (((v21 == 0) | ((uint64_t)local_178 == v21)) == 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)local_198 = 2;
    *(uint64_u *)&local_198[16] = 0;
    *(uint64_u *)&local_278[128] = 2;
    *(uint64_u *)&local_278[96] = 2;
    v22 = *(uint32_u *)&local_278[36];
    if (v22 != 0) {
        v23 = (uint64_t)v22 << 4;
        v24 = 0;
        do {
            sub_1414d36a0(((struct s_140034e90_1 *)(*(uint64_u *)(local_2c8 + v24 + 120))));
            v24 = v24 + 16;
        } while (v23 != v24);
    }
    *(uint64_u *)&local_278[32] = 2;
    *(ptr_u *)local_278 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_278)));
    return;
}

void sub_1419d2070(struct class_1463c6360 *a1)
{
    struct s_1419d2070_33 *v1;
    struct s_1419d2070_34 *v2;
    float v3, v8, v15, v17, v18, v20, v23, v24, v25, v26, v28, v29, v30, v31, v33, v35, v36, v37, v38,
        v39, v41, v42, v43, v44, v45, v47, v48, v49, v50, v56, v91, v92;
    struct s_1419d2070_37 *v4;
    uint32_t v5, v10, v13;
    uint128_t v6, v11, v14, v19, v21, v27, v32, v34, v40, v53, v54, v55, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v93, v95, v96, v98, v99, v100, v101, v102, v103;
    uint8_t v7, v16;
    struct s_1419d2070_38 *v9;
    struct s_1419d2070_39 *v12;
    bool v22, v46, v51;
    void *v52, *v97;
    uint64_t v94;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1419d2070_33 *)a1->f0x10_64;
    v2 = (struct s_1419d2070_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v4 = (struct s_1419d2070_37 *)sub_144ecfea0(v2);
    local_e8 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v5, 1,   &v6);
    v7 = a1->f0x807_8;
    *(uint128_t *)&local_128[16] = v6;
    if (v7 != 0) {
        v8 = as_f32((uint32_t)v6);
    } else {
        v9 = (struct s_1419d2070_38 *)sub_145033e90(v2);
        local_f8 = *(uint128_t *)v9;
        v10 = v9->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v10, 1,   &v11);
        v8 = as_f32((uint32_t)v11);
    }
    v12 = (struct s_1419d2070_39 *)sub_144e2c880(v2);
    local_108 = *(uint128_t *)v12;
    v13 = v12->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v13, 1,   &v14);
    v15 = a1->f0x738_f32;
    v16 = a1->f0x3da_8;
    v17 = v8 - v15;
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v19 = fmodf(v18 + v17, 6.2831855f);
    v20 = as_f32((uint32_t)v19) - v18;
    v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
    v22 = v16 == 3;
    if (__builtin_expect(!!(v22), 1)) {
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 6.2831855f), 0, 32)));
    } else if (v16 == 2) {
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -6.2831855f), 0, 32), v21));
    } else if (v16 == 1) {
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v21);
    } else {
        v23 = as_f32((uint32_t)v21);
    }
    v24 = a1->f0x73c_f32;
    v25 = v23 - v24;
    v26 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, 0xc0490fdb));
    v27 = fmodf(v26 + v25, 6.2831855f);
    v28 = as_f32((uint32_t)v27) - v26;
    v29 = v24 + as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v27, as_u32(v28), 0, 32)));
    v30 = as_f32((uint32_t)v14) - v15;
    v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, 0xc0490fdb));
    v32 = fmodf(v31 + v30, 6.2831855f);
    v33 = as_f32((uint32_t)v32) - v31;
    v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
    if (__builtin_expect(!!(v22), 1)) {
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)), v34, insert128(v34, as_u32(as_f32((uint32_t)v34) + 6.2831855f), 0, 32)));
    } else if (v16 == 2) {
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)), insert128(v34, as_u32(as_f32((uint32_t)v34) + -6.2831855f), 0, 32), v34));
    } else if (v16 == 1) {
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v34);
    } else {
        v35 = as_f32((uint32_t)v34);
    }
    v36 = a1->f0x740_f32;
    v37 = a1->f0x744_f32;
    v38 = v35 - v36;
    v39 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v40 = fmodf(v39 + v38, 6.2831855f);
    v41 = as_f32((uint32_t)v40) - v39;
    v42 = v2->f0x2988_f32;
    v43 = v36 + as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v40, as_u32(v41), 0, 32)));
    v44 = f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42);
    if (v29 > v37) {
        v45 = f32_fma(v3, v44, v37);
        v46 = !(v45 > v29);
    } else {
        if (!(v37 > v29)) goto L_1419d2332;
        v45 = f32_fma(-v3, v44, v37);
        v46 = !(v29 > v45);
    }
    a1->f0x744_f32 = v45;
    if (__builtin_expect(!!(!v46), 0)) {
        a1->f0x744_f32 = v29;
    }
L_1419d2332:
    v47 = v2->f0x2968_f32;
    v48 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v47) ^ u128(0x8000000080000000, 0x8000000080000000))), v47);
    v49 = a1->f0x748_f32;
    if (v43 > v49) {
        v50 = f32_fma(v48, v3, v49);
        v51 = !(v50 > v43);
    } else {
        if (!(v49 > v43)) goto L_1419d235e;
        v50 = f32_fma(-v48, v3, v49);
        v51 = !(v43 > v50);
    }
    a1->f0x748_f32 = v50;
    if (__builtin_expect(!!(!v51), 0)) {
        a1->f0x748_f32 = v43;
    }
L_1419d235e:
    sub_140c05860(((struct s_14026bba0_0 *)(a1->f0x290_64)), local_128, 0xffffffff, 255);
    if (*(uint32_u *)local_128 != 0) {
        local_12c = 0x3f800000;
        local_130 = 0x3f800000;
        sub_1407a1ee0(((struct s_14067ec80_0 *)(a1)), &local_12c, &local_130);
        v52 = ((char *)((void *)a1)) + 1264;
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0xad2b14ce, local_130, 0);
        v53 = (uint128_t)as_u32(as_f32(local_12c) * v2->f0x29cc_f32);
        v54 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 0x2940));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v54 = 0x3f80000000000000;
        }
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x816ce5fc, v54, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x4e920047, v_shuffle32x4(v54, v54, 1, 1, 3, 3), 0);
        v55 = *(uint128_t *)(((char *)((void *)v2)) + 0x29e0);
        v56 = as_f32((uint32_t)*(uint128_t *)&local_128[16]);
        v57 = (uint128_t)as_u32(v56 * -0.63661975f);
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = v_fadd32x4(v58, (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v60 = v_ftosi_rtz32x4(v59);
        v61 = v_sitof32x4(v60);
        v62 = v60 & u128(0x100000001, 0x100000001);
        v63 = v_fmuladd32x4(v61, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0))));
        v64 = v_fmul32x4(v63, v63);
        v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v_fmuladd32x4(v_fmul32x4(v63, v64), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
        v67 = v_select32x4(v_eq32x4(v62, 0), v66, v65);
        v68 = v_select32x4(v_sub32x4(0, v62), v66, v65);
        v69 = v_fmul32x4(v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
        v70 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v60, v_eq32x4(v59, v59)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
        v71 = v_shuffle32x4(v70, v70, 1, 0, 7, 7);
        v72 = v_fadd32x4(v69, v71);
        v73 = v_shuffle32x4(v_fsub32x4(v71, v69), v72, 0, 4, 1, 5);
        v74 = v_shuffle32x4(v73, v_shuffle32x4(v55, v72, 2, 1, 5, 7), 2, 1, 4, 6);
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmul32x4(v_shuffle32x4(v73, v73, 2, 1, 6, 5), u128(0x3f80000000000000, 0x3f80000000000000));
        v77 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v78 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v77, v77, 0, 0, 0, 0));
        v79 = rsqrtps(v78);
        v80 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v81 = v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v82 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81);
        v83 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), 0x3f800000)));
        v84 = rsqrtps(v82);
        v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v82);
        v86 = v_fmul32x4(v80, v80);
        v87 = v_fmuladd32x4(v_fmul32x4(v86, v86), v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v88 = v_select32x4(v80, v_fmuladd32x4(v_fneg32x4(v87), v85, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v87, v85));
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x561cab3e, v_select32x4(v_shuffle64x2(v83, v83, 1, 3), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), 0);
        v89 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
        v92 = as_f32(rsqrtss(as_u32(v91)));
        v93 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v91), 0, 32);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0xe8a6fff9, v93 & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v92 * v92 * v91, -0.5f, 0.5f), v92, v92) * v91), 0, 32), 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x58314e50, v2->f0x2988_32, 0);
        v94 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        v95 = v2->f0x29c0_32;
        if ((uint8_t)v94 != 0) {
            v95 = v95 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0xc822bf3b, v95, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0xeb5a6ad6, v2->f0x29c4_32, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x6f50198b, a1->f0x744_32, 0);
        *(uint128_t *)local_128 = v_shuffle32x4(v93, (uint128_t)a1->f0x744_32, -1, -1, 4, -1);
        ((void (*)(FD_ANYARGS))sub_1407a1de0)(v52, 0x77dd4010, local_128, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x4bb1c444, a1->f0x748_32, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x8ed4df1d, v2->f0x2a14_32, 0);
        ((void (*)(FD_ANYARGS))sub_140c2f270)(v1->f0x9c_32,   &v96);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x1e2277f5, v96, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v52)), 0x95e21490, sub_14042fa90((uint16_t)v2->f0x174_32, v2->f0x1334_32), 0);
        if (__builtin_expect(!!(a1->f0x807_8 == 1), 0)) {
            v97 = ((char *)((void *)a1)) + 1920;
            sub_140066dc0(((struct s_140066dc0_0 *)(v97)));
            v98 = v_fsub32x4(*(uint128_t *)v97, *(uint128_u *)(((char *)((void *)a1)) + 1888));
            v99 = v_fmul32x4(v98, v98);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = (uint32_t)v100;
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v103 = rsqrtps(v102);
            *(uint128_t *)local_128 = v_shuffle32x4(v_shuffle32x4(v98, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v100), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v98, v98, 1, 1, 3, 3), (uint128_t)v2->f0x624c_32, 0, 4, 2, 3), 0, 4, 1, 5);
            sub_1407a2180(((struct s_1403de2c0_0 *)(v52)), 0xd9a51646, local_128);
        }
    }
    sub_1419d2a70(a1);
    sub_14175f4f0(a1);
    a1->f0x84f_8 = 1;
    sub_144ecf9b0(); return;
}

void sub_1419d2a70(struct class_1463c6360 *a1)
{
    struct s_1419d2a70_32 *v1;
    uint32_t v2, v6;
    struct s_1419d2a70_33 *v3;
    struct s_1419d2a70_35 *v4;
    uint64_t v5, v14, v16, v18;
    uint8_t v7, v15;
    uint128_t v8, v11, v13;
    float v9, v10, v12;
    struct s_140066b50_0 *v17;
    struct s_1419d2a70_34 *v19;
    uint128_t local_68;

    v1 = (struct s_1419d2a70_32 *)a1->f0x10_64;
    a1->f0x84c_8 = (uint8_t)sub_1419d2c40(((struct class_1463c6ea0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x804_8 != 0 || (a1->f0x421_8 & 0x20) != 0), 0)) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1419d2a70_33 *)sub_144d9f7c0(v2);
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x290_64 + 440) != 1), 0)) {
            v4 = (struct s_1419d2a70_35 *)sub_145033e90(v3);
            v5 = 1844;
        } else {
            v4 = (struct s_1419d2a70_35 *)sub_144e2c880(v3);
            v5 = 1868;
        }
        v6 = v4->f0x10_32;
        v7 = 1;
        local_68 = *(uint128_t *)v4;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v6, 1,   &v8);
        v9 = *(float_u *)(((char *)((void *)a1)) + v5) - as_f32((uint32_t)v8);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
        if (!(f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) > *(float_u *)(v3->f0x28d8_64 + 104))) {
            v14 = v2;
        } else {
            v14 = v1->f0x9c_32;
            a1->f0x800_8 = v7;
        }
    } else {
        v15 = 0;
        a1->f0x800_8 = v15;
        v14 = v1->f0x9c_32;
    }
    v16 = sub_144e6ea40(v14);
    if (v16 == 0) {
        a1->f0x80a_8 = 0;
    } else {
        v17 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v16)));
        a1->f0x80a_8 = (uint8_t)sub_140066b50(v17, 0xd938d743);
        if ((a1->f0x421_8 & 0x40) != 0) {
            v18 = sub_1402648b0(v17, 0x8d0239c3);
            v19 = (struct s_1419d2a70_34 *)a1->f0x290_64;
            a1->f0x802_8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19, (uint32_t)v18)   != (uint32_t)v18;
            sub_1419d2c60(a1); return;
        }
    }
    a1->f0x802_8 = 0;
    sub_1419d2c60(a1); return;
}

int32_t sub_1419d2c40(struct s_1413ddff0_0 *a1)
{
    uint8_t local_1[1];

    return sub_1413ddff0(a1, local_1);
}

void sub_1419d2c60(struct class_1463c6360 *a1)
{
    void *v1;
    struct s_1419d2c60_32 *v2;
    int32_t v3, v6, v9, v12, v15;
    struct s_1419d2c60_33 *v4;
    struct s_1419d2c60_35 *v5;
    uint128_t v7, v10, v13, v16, v18, v20, v22;
    struct s_1419d2c60_36 *v8;
    float v11, v17, v19, v21;
    struct s_1419d2c60_34 *v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x801_8 = 0;
    if (__builtin_expect(!!((a1->f0x420_8 & 8) == 0), 1)) {
        return;
    }
    v1 = (void *)a1->f0x290_64;
    if (*(uint8_t *)(((char *)(v1)) + 442) != 1) {
        return;
    }
    v2 = (struct s_1419d2c60_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1419d2c60_33 *)sub_144d9f7c0(v3);
    if ((int8_t)v4->f0x62c0_8 > -1) {
        return;
    }
    if (*(uint8_t *)(((char *)(v1)) + 440) != 1) {
        v5 = (struct s_1419d2c60_35 *)sub_145033e90(v4);
        local_68 = *(uint128_t *)v5;
        v6 = v5->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v6, 1,   &v7);
        v8 = (struct s_1419d2c60_36 *)sub_144ecfea0(v4);
        local_78 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v9, 1,   &v10);
        v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v7);
    } else {
        v12 = v4->f0x2914_32;
        v13 = v4->f0x2910_32;
        v14 = (struct s_1419d2c60_34 *)sub_144e2c880(v4);
        local_88 = *(uint128_t *)v14;
        v15 = v14->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v15, 1,   &v16);
        v11 = as_f32((uint32_t)as_u128(atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v12))) - as_f32((uint32_t)v16);
    }
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v18 = fmodf(v17 + v11, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
    v21 = f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20));
    ((void (*)(FD_ANYARGS))sub_145bc4150)(v2, sub_144e6e9f0(((void *)(sub_144e6ea40(v3)))),   &v22);
    a1->f0x801_8 = v21 >= as_f32((uint32_t)v22);
    return;
}

void sub_1419d2e10(struct class_1463c6360 *a1)
{
    struct s_1419d2e10_32 *v1;
    uint32_t v2, v3, v6, v9, v12, v14, v17, v18, v27, v34, v52;
    struct s_1419d2e10_33 *v4;
    struct s_1419d2e10_34 *v5;
    uint128_t v7, v10, v13, v15, v24, v26, v30, v32, v37, v39, v43, v48, v50;
    struct s_1419d2e10_35 *v8;
    struct s_1419d2e10_36 *v11;
    float v16, v20, v21, v22, v23, v25, v28, v29, v31, v33, v35, v36, v38, v40, v41, v42, v44, v45, v46,
        v47, v49;
    uint8_t v19;
    uint64_t v51;
    uint8_t local_138[25];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1419d2e10_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) != 0), 0)) {
        sub_14263a020();
        v3 = v1->f0x9c_32;
    } else {
        v3 = v2;
    }
    v4 = (struct s_1419d2e10_33 *)sub_144d9f7c0(v3);
    v5 = (struct s_1419d2e10_34 *)sub_144ecfea0(v4);
    local_b8 = *(uint128_t *)v5;
    v6 = v5->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v6, 1,   &v7);
    a1->f0x738_32 = v7;
    v8 = (struct s_1419d2e10_35 *)sub_145033e90(v4);
    local_c8 = *(uint128_t *)v8;
    v9 = v8->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v9, 1,   &v10);
    a1->f0x734_32 = v10;
    v11 = (struct s_1419d2e10_36 *)sub_144e2c880(v4);
    local_d8 = *(uint128_t *)v11;
    v12 = v11->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v12, 1,   &v13);
    a1->f0x74c_32 = v13;
    sub_1419d3390(((struct s_1413ddc10_1 *)(local_138)), v1->f0x9c_32, v4, *(uint32_u *)(a1->f0x290_64 + 444));
    v14 = *(uint32_u *)&local_138[16];
    local_e8 = *(uint128_t *)local_138;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v14, 1,   &v15);
    a1->f0x750_32 = v15;
    v16 = a1->f0x74c_f32;
    a1->f0x840_f32 = v16;
    v17 = ((uint64_t)a1->f0x3d8_32 & 0xffffffffffffff00) | v4->f0x2b98_8;
    a1->f0x3d8_32 = v17;
    v18 = (v17 & 0xffff00ff) | (uint16_t)(v4->f0x2ba8_32 << 8);
    a1->f0x3d8_32 = v18;
    v19 = v4->f0x2bb8_32;
    a1->f0x3d8_32 = (v18 & 0xff00ffff) | ((uint32_t)v19 << 16);
    v20 = a1->f0x738_f32;
    if (a1->f0x807_8 != 0) {
        v21 = v20;
    } else {
        v21 = a1->f0x734_f32;
    }
    v22 = v21 - v20;
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = as_f32((uint32_t)v24) - v23;
    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
    if (__builtin_expect(!!(v19 == 3), 0)) {
        v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), v26, insert128(v26, as_u32(as_f32((uint32_t)v26) + 6.2831855f), 0, 32));
        a1->f0x73c_32 = v27;
        a1->f0x744_32 = v27;
        v28 = v16 - v20;
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v30 = fmodf(v29 + v28, 6.2831855f);
        v31 = as_f32((uint32_t)v30) - v29;
        v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v32)), v32, insert128(v32, as_u32(as_f32((uint32_t)v32) + 6.2831855f), 0, 32)));
    } else if (v19 == 2) {
        v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), insert128(v26, as_u32(as_f32((uint32_t)v26) + -6.2831855f), 0, 32), v26);
        a1->f0x73c_32 = v34;
        a1->f0x744_32 = v34;
        v35 = v16 - v20;
        v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v37 = fmodf(v36 + v35, 6.2831855f);
        v38 = as_f32((uint32_t)v37) - v36;
        v39 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v39)), insert128(v39, as_u32(as_f32((uint32_t)v39) + -6.2831855f), 0, 32), v39));
    } else if (v19 == 1) {
        v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), 0xc0c90fdb, 0x40c90fdb)) + as_f32((uint32_t)v26);
        a1->f0x73c_f32 = v40;
        a1->f0x744_f32 = v40;
        v41 = v16 - v20;
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v43 = fmodf(v42 + v41, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v45 = as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32)));
        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0xc0c90fdb, 0x40c90fdb)) + v45;
    } else {
        a1->f0x73c_32 = v26;
        a1->f0x744_32 = v26;
        v46 = v16 - v20;
        v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v48 = fmodf(v47 + v46, 6.2831855f);
        v49 = as_f32((uint32_t)v48) - v47;
        v33 = as_f32((uint32_t)v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32)));
    }
    a1->f0x740_f32 = v33;
    a1->f0x748_f32 = v33;
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, local_138);
    *(uint128_t *)(((char *)((void *)a1)) + 1888) = *(uint128_t *)local_138;
    a1->f0x85e_8 = (uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v50 = *(uint128_t *)(((char *)((void *)v4)) + 0x29e0);
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0x3f00000000000000;
    *(uint8_t *)&local_138[24] = 2;
    local_108 = v50;
    sub_1452444e0(local_138, &local_108);
    sub_1452448d0(((struct s_140030e40_0 *)(local_138)), &local_118);
    v51 = sub_144e6ea40(v1->f0x9c_32);
    if (v51 == 0) {
        *(uint128_t *)local_138 = local_118;
    } else if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v51))))), 0xd74d43bf) != 0) {
        sub_1452448d0(v8, local_138);
    } else {
        *(uint128_t *)local_138 = local_118;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2096) = *(uint128_t *)local_138;
    sub_1452448d0(v5, local_138);
    *(uint128_t *)(((char *)((void *)a1)) + 2080) = *(uint128_t *)local_138;
    v52 = a1->f0x3d8_32;
    a1->f0x80c_64 = v_ashr32x4(v_shlv32x4(v_shuffle32x4((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0), 0x1000000018), 24);
    a1->f0x814_32 = (int8_t)(uint8_t)(v52 >> 16);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), ((uint64_t)a1->f0x85e_8 << 1) + 2); return;
}

void sub_1419d3390(struct s_1419d3390_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1419d3390_32 *v1, *v2;
    uint32_t v3, v5;
    uint128_t v4, v6, v9;
    float v7, v8, v10, v11;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1419d3390_32 *)sub_144edcb10(a3);
    if (__builtin_expect(!!(a4 - 1 <= 1), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a2)))))), 0xd74d43bf) == 0), 1)) {
            v2 = (struct s_1419d3390_32 *)sub_144ecfea0(a3);
            local_78 = *(uint128_t *)v2;
            v3 = v2->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v3, 1,   &v4);
            v5 = v1->f0x10_32;
            local_88 = *(uint128_t *)v1;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v5, 1,   &v6);
            v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)v4);
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            v11 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
            if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) >= 0.43633232f), 0)) {
                *(uint128_t *)a1 = *(uint128_t *)v2;
                a1->f0x10_32 = v3;
                v1 = v2;
                goto L_b4;
            }
            *(uint128_t *)a1 = *(uint128_t *)v1;
            a1->f0x10_32 = v5;
            goto L_b4;
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)v1;
    a1->f0x10_32 = v1->f0x10_32;
L_b4:
    a1->f0x14_32 = v1->f0x14_32;
    a1->f0x18_8 = v1->f0x18_8;
    return;
}

void sub_1419d3520(struct class_1463c6360 *a1)
{
    struct s_1419d3520_32 *v1;
    struct s_1419d3520_33 *v2;
    struct s_1419d3520_34 *v3;
    uint64_t v4, v61, v63, v64;
    uint128_t v5, v8, v13, v15, v19, v21, v26, v28, v32, v35, v38, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_1419d3520_35 *v6;
    uint32_t v7, v16, v23, v62;
    float v9, v11, v12, v14, v17, v18, v20, v22, v24, v25, v27, v29, v30, v31, v33, v34, v36, v37, v39;
    uint8_t v10;
    uint8_t local_2f8[48];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[217];
    uint8_t local_1c8[24];
    uint8_t local_1a8[160];
    uint8_t local_108[64];

    v1 = (struct s_1419d3520_32 *)a1->f0x10_64;
    v2 = (struct s_1419d3520_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct s_1419d3520_34 *)a1->f0x290_64;
    v4 = sub_141532ed0(v3->f0x21c_32, v3->f0x220_32);
    if (v4 == 0) {
        return;
    }
    v5 = atan2f((uint128_t)v2->f0x2910_32 ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x2914_32);
    a1->f0x840_32 = (uint32_t)sub_141ff6190(a1, v5);
    sub_141ac04f0(a1);
    v6 = (struct s_1419d3520_35 *)sub_145033e90(v2);
    local_2c8 = *(uint128_t *)v6;
    v7 = v6->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_2c8, v7, 1,   &v8);
    a1->f0x734_32 = v8;
    a1->f0x74c_32 = v5;
    v9 = a1->f0x738_f32;
    v10 = a1->f0x3da_8;
    v11 = as_f32((uint32_t)v5) - v9;
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    *(ptr_u *)&local_2f8[40] = v1;
    *(uint64_u *)&local_2f8[32] = v4;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (__builtin_expect(!!(v10 == 3), 0)) {
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32));
        a1->f0x740_32 = v16;
        a1->f0x748_32 = v16;
        v17 = as_f32((uint32_t)v8) - v9;
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) + 6.2831855f), 0, 32)));
    } else if (v10 == 2) {
        v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), insert128(v15, as_u32(as_f32((uint32_t)v15) + -6.2831855f), 0, 32), v15);
        a1->f0x740_32 = v23;
        a1->f0x748_32 = v23;
        v24 = as_f32((uint32_t)v8) - v9;
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v26 = fmodf(v25 + v24, 6.2831855f);
        v27 = as_f32((uint32_t)v26) - v25;
        v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28)), insert128(v28, as_u32(as_f32((uint32_t)v28) + -6.2831855f), 0, 32), v28));
    } else if (v10 == 1) {
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), 0xc0c90fdb, 0x40c90fdb)) + as_f32((uint32_t)v15);
        a1->f0x740_f32 = v29;
        a1->f0x748_f32 = v29;
        v30 = as_f32((uint32_t)v8) - v9;
        v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v32 = fmodf(v31 + v30, 6.2831855f);
        v33 = as_f32((uint32_t)v32) - v31;
        v34 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32)));
        v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0xc0c90fdb, 0x40c90fdb);
        v22 = as_f32((uint32_t)v35) + v34;
    } else {
        a1->f0x740_32 = v15;
        a1->f0x748_32 = v15;
        v36 = as_f32((uint32_t)v8) - v9;
        v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v38 = fmodf(v37 + v36, 6.2831855f);
        v39 = as_f32((uint32_t)v38) - v37;
        v22 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32)));
    }
    a1->f0x73c_32 = as_u32(v22);
    a1->f0x744_32 = as_u32(v22);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x2285342a, 1);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0x77f54d4, v3->f0x210_32);
    v40 = a1->f0x840_32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = v_fcmp_olt32x4(v41, 0);
    v43 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v41, v_select32x4(v42, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v42, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v41);
    v44 = v_fmul32x4(v43, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v45 = (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v46 = v_ftosi_rtz32x4(v_fadd32x4(v44, v45));
    v47 = v_sitof32x4(v46);
    v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v43, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = v46 & u128(0x100000001, 0x100000001);
    v52 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
    v53 = v_select32x4(v_eq32x4(v51, 0), v52, v50);
    v54 = v_select32x4(v_sub32x4(0, v51), v52, v50);
    v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
    v56 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
    v57 = v_shuffle32x4(v55, v56, -1, 1, -1, 5);
    v58 = v_shuffle32x4(v_shuffle32x4(v55, v56, 0, 4, 1, 5), v55, 5, -1, -1, 3);
    v59 = v_fmuladd32x4(v58, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v57, u128(0x3f800000, 0x0)));
    v60 = v_fadd32x4(v59, v59);
    ((struct class_146209118 *)((struct class_146209118 *)local_2a8))->ctor_14();
    *(uint32_u *)&local_2a8[16] = 1;
    *(uint64_u *)&local_2a8[24] = 0;
    *(ptr_u *)local_2a8 = (void *)&g_14669d5a8;
    *(uint64_u *)&local_2a8[32] = 2;
    *(uint128_u *)&local_2a8[72] = 0;
    *(uint32_u *)&local_2a8[88] = 0;
    *(uint64_u *)&local_2a8[96] = 2;
    *(uint64_u *)&local_2a8[128] = 2;
    local_2b8 = v_fadd32x4(v_fmuladd32x4(v60, v_shuffle32x4(v56, v56, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v58), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v57)));
    *(uint64_u *)&local_2a8[208] = 0x39a7c5ac3ea3d70a;
    *(uint8_t *)&local_2a8[216] = 0;
    *(ptr_u *)&local_1c8[16] = local_1a8;
    *(uint64_u *)local_1c8 = 2;
    sub_1414d3660(((struct s_14003d350_38 *)(local_108)), &local_2b8);
    sub_1414d36d0(((struct s_1400056a0_0 *)(local_1c8)), 0x3a1b0f7, ((struct s_14003d350_38 *)(local_108)));
    sub_14175b2c0(*(uint32_u *)(*(uint64_u *)&local_2f8[40] + 156), ((struct s_14130d000_32 *)(local_2a8)));
    sub_1430a82d0(a1, ((struct s_140efaa80_0 *)(local_2a8)), ((struct s_1430a82d0_2 *)(*(uint64_u *)&local_2f8[32])));
    *(ptr_u *)local_2a8 = (void *)&g_14669d5a8;
    v61 = *(uint64_u *)&local_1c8[16];
    *(uint32_u *)&local_1c8[4] = 0;
    if (((v61 == 0) | ((uint64_t)local_1a8 == v61)) == 0) {
        sub_144d9c130(v61);
    }
    *(uint32_u *)local_1c8 = 2;
    *(uint64_u *)&local_1c8[16] = 0;
    *(uint64_u *)&local_2a8[128] = 2;
    *(uint64_u *)&local_2a8[96] = 2;
    v62 = *(uint32_u *)&local_2a8[36];
    if (v62 != 0) {
        v63 = (uint64_t)v62 << 4;
        v64 = 0;
        do {
            sub_1414d36a0(((struct s_140034e90_1 *)(*(uint64_u *)(local_2f8 + v64 + 120))));
            v64 = v64 + 16;
        } while (v63 != v64);
    }
    *(uint64_u *)&local_2a8[32] = 2;
    *(ptr_u *)local_2a8 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_2a8)));
    return;
}

void sub_1419d3be0(struct class_1463c6360 *a1)
{
    struct s_1419d3be0_32 *v1;
    struct s_1419d3be0_33 *v2;
    void *v3, *v4, *v5, *v6, *v12, *v14, *v62;
    float v7, v8, v9, v10, v20, v21, v70, v71, v73, v78, v79, v81;
    uint128_t v11, v13, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v72, v74, v75,
        v76, v77, v80;
    uint64_t v58, v82;
    uint8_t local_138[16];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[25];
    uint128_t local_f8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1419d2e10(a1);
    v1 = (struct s_1419d3be0_32 *)a1->f0x10_64;
    v2 = (struct s_1419d3be0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = ((char *)((void *)a1)) + 1920;
    v4 = ((char *)((void *)a1)) + 1888;
    sub_144eadd50(((struct s_140066dc0_0 *)(v3)), v4, 0, 0);
    if (a1->f0x807_8 == 1) {
        v5 = ((char *)((void *)v2)) + 0x28e0;
        v6 = ((char *)((void *)a1)) + 1904;
        sub_1451280a0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), ((struct s_140341340_1 *)(local_118)), v1, 2, 0);
        sub_140919f40(((struct s_140341340_1 *)(local_118)), 5);
        sub_1457fa750(((struct s_14018f440_16 *)(v5)), v1, ((struct s_145127bd0_3 *)(v6)), ((uint64_t)(local_118)));
    }
    sub_140c05860(((struct s_14026bba0_0 *)(a1->f0x290_64)), local_118, 0xffffffff, 255);
    if (__builtin_expect(!!(*(uint32_u *)local_118 == 0), 0)) {
        v7 = *(float_u *)(v2->f0x28d8_64 + 120);
        v8 = v7 + v7;
        if (v8 != 0.0f) {
            v9 = v7 - v2->f0x2988_f32;
            if (v9 != 0.0f) {
                v10 = v9 / v8;
                v11 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
            } else {
                v11 = 0;
            }
        } else {
            v11 = 0;
        }
        v12 = ((char *)((void *)a1)) + 1264;
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v12)), 0xe76738b4, v11, 1);
        ((void (*)(FD_ANYARGS))sub_140c2f270)(v1->f0x9c_32,   &v13);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v12)), 0x1e2277f5, v13, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v12)), 0x95e21490, sub_14042fa90((uint16_t)v2->f0x174_32, v2->f0x1334_32), 0);
    } else {
        local_11c = 0x3f800000;
        local_120 = 0x3f800000;
        sub_1407a1ee0(((struct s_14067ec80_0 *)(a1)), &local_11c, &local_120);
        v14 = ((char *)((void *)a1)) + 1264;
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0xad2b14ce, local_120, 0);
        v15 = (uint128_t)as_u32(as_f32(local_11c) * v2->f0x29cc_f32);
        v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 0x2940));
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x816ce5fc, v16, 0);
        v17 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x4e920047, v17, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x66711d7a, v16, 1);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x28cea232, v17, 1);
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0xd4907132, v22, 1);
        v23 = a1->f0x738_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint128_t *)(((char *)((void *)v2)) + 0x29e0);
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v24) * -0.63661975f);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = v_ftosi_rtz32x4(v28);
        v30 = v_sitof32x4(v29);
        v31 = v29 & u128(0x100000001, 0x100000001);
        v32 = v_fmuladd32x4(v30, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v24)));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v36 = v_select32x4(v_eq32x4(v31, 0), v35, v34);
        v37 = v_select32x4(v_sub32x4(0, v31), v35, v34);
        v38 = v_fmul32x4(v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v25);
        v39 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v29, v_eq32x4(v28, v28)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), v25);
        v40 = v_shuffle32x4(v39, v39, 1, 0, 7, 7);
        v41 = v_fadd32x4(v38, v40);
        v42 = v_shuffle32x4(v_fsub32x4(v40, v38), v41, 0, 4, 1, 5);
        v43 = v_shuffle32x4(v42, v_shuffle32x4(v25, v41, 2, 1, 5, 7), 2, 1, 4, 6);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmul32x4(v_shuffle32x4(v42, v42, 2, 1, 6, 5), u128(0x3f80000000000000, 0x3f80000000000000));
        v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
        v48 = rsqrtps(v47);
        v49 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), 0x3f800000)));
        v51 = v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
        v53 = rsqrtps(v52);
        v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
        v55 = v_fmul32x4(v49, v49);
        v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v57 = v_select32x4(v49, v_fmuladd32x4(v_fneg32x4(v56), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54));
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x561cab3e, v_select32x4(v_shuffle64x2(v50, v50, 1, 3), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)), 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0xe8a6fff9, v22, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x58314e50, v2->f0x2988_32, 0);
        v58 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        v59 = v2->f0x29c0_32;
        if (__builtin_expect(!!((uint8_t)v58 != 0), 0)) {
            v59 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0xc822bf3b, v59, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0xeb5a6ad6, v2->f0x29c4_32, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x8ed4df1d, v2->f0x2a14_32, 0);
        ((void (*)(FD_ANYARGS))sub_140c2f270)(v1->f0x9c_32,   &v60);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x1e2277f5, v60, 0);
        v61 = sub_14042fa90((uint16_t)v2->f0x174_32, v2->f0x1334_32);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x95e21490, v61, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x6f50198b, a1->f0x744_32, 0);
        *(uint128_t *)local_118 = v_shuffle32x4(v61, (uint128_t)a1->f0x744_32, -1, -1, 4, -1);
        ((void (*)(FD_ANYARGS))sub_1407a1de0)(v14, 0x77dd4010, local_118, 0);
        sub_1407a1f20(((struct s_1403de2c0_0 *)(v14)), 0x4bb1c444, a1->f0x748_32, 0);
        v62 = ((char *)((void *)a1)) + 560;
        ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8),   &v63);
        sub_14143a190(((struct s_1400196d0_0 *)(v62)), ((void *)(&g_1463d5150)), v63);
        if (a1->f0x807_8 == 1) {
            sub_140066dc0(((struct s_140066dc0_0 *)(v3)));
            v64 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)v4);
            v65 = v_fmul32x4(v64, v64);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = (uint32_t)v66;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = rsqrtps(v68);
            *(uint128_t *)local_118 = v_shuffle32x4(v_shuffle32x4(v64, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v69, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69)), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v64, v64, 1, 1, 3, 3), (uint128_t)v2->f0x624c_32, 0, 4, 2, 3), 0, 4, 1, 5);
            sub_1407a2180(((struct s_1403de2c0_0 *)(v14)), 0xd9a51646, local_118);
            *(uint128_t *)local_138 = 0;
            if (__builtin_expect(!!(0.001f > f32_max_x86(as_f32((uint32_t)v66 ^ 0x80000000), as_f32((uint32_t)v68))), 0)) {
                v70 = a1->f0x750_f32 - a1->f0x738_f32;
                v71 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v70), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v72 = fmodf(v71 + v70, 6.2831855f);
                v73 = as_f32((uint32_t)v72) - v71;
                *(uint32_u *)&local_138[8] = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(v73 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v72, as_u32(v73), 0, 32));
            } else {
                v74 = v_shuffle32x4(v65, 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                *(uint128_t *)local_118 = 0;
                *(uint64_u *)&local_118[16] = 0x3f00000000000000;
                *(uint8_t *)&local_118[24] = 2;
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = rsqrtps(v76);
                local_f8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v76), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v64), 0x3f800000);
                sub_1452444e0(local_118, &local_f8);
                sub_1452448d0(((struct s_140030e40_0 *)(local_118)), local_138);
                v78 = *(float_u *)&local_138[8] - a1->f0x738_f32;
                v79 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v80 = fmodf(v79 + v78, 6.2831855f);
                v81 = as_f32((uint32_t)v80) - v79;
                *(uint32_u *)&local_138[8] = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(v81 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v80, as_u32(v81), 0, 32));
            }
            sub_1407a1de0(((struct s_1403de2c0_0 *)(v14)), 0x1026ff75, local_138);
        }
    }
    if (a1->f0x807_8 != 1) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
        v82 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v82 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v82))))), 0xaf8d1fda) != 0) {
                a1->f0x730_32 = 0x3e19999a;
            }
        }
    }
    sub_144ecf9b0();
    return;
}
