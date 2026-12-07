#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c46c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417880e0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/task/ai_141ac1e60.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/peds/peds_141c2ba20.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/animation/animation_141f87210.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c21c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2260.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2310.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2370.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2420.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c24c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2560.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2610.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c26c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2770.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2820.h"
#include "americas/src/sub_story/game/peds/peds_144c46bc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146707a10::vf40(struct class_1463cd830 *a2)
{
    void *v1;
    struct s_144c46c90_33 *v2;
    struct s_144c46e30_2 *v3;
    uint64_t local_28;

    if (*(uint32_u *)(this->f0x8_64 + 56) == 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        v2 = (struct s_144c46c90_33 *)local_28;
        if (v2 != NULL) {
            v3 = (struct s_144c46e30_2 *)sub_144eae890(v2->f0x110_32);
            if (v3 != NULL) {
                sub_144c46e30(this, a2, v3, *(uint32_u *)(this->f0x8_64 + 56)); return;
            }
        }
    }
    return;
}

struct class_1462e6510 *class_146707a10::vf41()
{
    struct s_1417880e0_0 *v1;
    struct class_146659730 *v2;
    uint32_t local_1c;

    v1 = (struct s_1417880e0_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    sub_144c46db0(this, &local_1c);
    v2 = (struct class_146659730 *)sub_1446320f0(local_1c);
    sub_1417880e0(v1, ((struct class_1466597a0 *)(v2)));
    return ((struct class_1462e6510 *)(v2->vt->vf0(v2, 1)));
}

uint64_t class_146707a10::vf44()
{
    uint32_t v1, v2;

    v1 = this->f0x80_32;
    if (*(uint32_u *)(this->f0x8_64 + 56) != 1) {
        this->f0x80_32 = v1 | 8;
        return sub_140c92be0(((struct class_146707380 *)(this)), 1);
    }
    v2 = v1 | 0x10;
    this->f0x80_32 = v2;
    return v2;
}

void sub_144c46db0(struct class_146707a10 *a1, void *a2)
{
    struct s_144c46db0_32 *v1;
    struct s_144c46db0_33 *v2, *v7;
    uint32_t v3, v8, v11;
    struct s_144d9f880_0 *v4;
    void *v5;
    uint64_t v6, v10;
    struct s_144d9f880_0 *v9;

    v1 = (struct s_144c46db0_32 *)a1->f0x8_64;
    v2 = (struct s_144c46db0_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        v3 = v1->f0x38_32 != 1 ? (uint32_t)0 : 0xe4df46d5;
        *(uint32_u *)a2 = v3;
        return;
    }
    v4 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, v1);
    v5 = *(ptr_u *)&g_146dd9e58;
    v6 = sub_144d9f880(v4, v5);
    v7 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if ((uint8_t)v6 != 0) {
        v8 = v7->f0x8_32;
        if (v8 != 0) {
            v3 = v8;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v9 = (struct s_144d9f880_0 *)VCALL(v7, 1)(v7, v5);
    v10 = sub_144d9f880(v9, ((void *)(*(uint64_u *)&g_146dd9e78)));
    v1 = (struct s_144c46db0_32 *)a1->f0x8_64;
    if ((uint8_t)v10 != 0) {
        v11 = *(uint32_u *)(v1->f0x40_64 + 8);
        if (v11 != 0) {
            v3 = v11;
            *(uint32_u *)a2 = v3;
            return;
        }
    }
    v3 = v1->f0x38_32 != 1 ? (uint32_t)0 : 0xe4df46d5;
    *(uint32_u *)a2 = v3;
    return;
}

void sub_144c46e30(struct class_146707a10 *a1, struct s_140240750_0 *a2, struct s_144c46e30_2 *a3, uint32_t a4)
{
    uint128_t v1, v2, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v25, v41, v42, v45, v50;
    struct s_144c46e30_2 *v3, *v4;
    int32_t v5, v38;
    float v6;
    int32_t v7;
    struct class_1466597a0 *v8;
    uint64_t v9, v10, v11, v16, v21, v24, v28, v33, v44, v46, v51;
    struct class_146714550 *v26;
    void *v27, *v32;
    struct s_144c46e30_35 *v29;
    struct s_144c46e30_36 *v30, *v34, *v48;
    struct s_144d9f880_0 *v31;
    struct s_144d9f880_0 *v35;
    uint8_t v36, v49;
    struct s_144c46e30_38 *v37;
    struct s_144c46e30_37 *v39;
    bool v40;
    struct s_144e43940_1 *v43;
    struct s_144c46e30_40 *v47;
    uint8_t local_408[16];
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint128_t local_3d8;
    uint8_t local_3c0[24];
    uint128_t local_3a8;
    uint32_t local_38c;
    uint128_t local_388;
    uint8_t local_370[8];
    uint8_t local_368[16];
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[16];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[60];
    uint8_t local_278[24];
    uint8_t local_258[24];
    uint8_t local_238[24];
    uint8_t local_218[24];
    uint8_t local_1f8[24];

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    sub_14016a100(((struct s_14016a100_0 *)(&local_3e8)), a3, 0x8133de19);
    sub_141f87210(local_3c0);
    local_3d8 = 0;
    local_3a8 = 0;
    local_388 = 0;
    sub_144c47660(a1, a2, &local_3d8, &local_3a8, ((uint64_t)(&local_388)));
    v3 = (struct s_144c46e30_2 *)sub_144c47850(a1, a2);
    v4 = v3 == NULL ? a3 : v3;
    v5 = a4 - 2;
    if (v5 > 15) {
        return;
    }
    v6 = (as_f32((uint32_t)v1) - as_f32((uint32_t)v2)) * 1000.0f;
    v7 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v6);
    switch ((uint64_t)v5) {
    case 0:
        v8 = (struct class_1466597a0 *)sub_1417dfec0((uint32_t)v7, 0xffffffff, -1.0f);
        break;
    case 1:
        v8 = (struct class_1466597a0 *)sub_1417e1060((uint32_t)v7, 0xffffffff);
        break;
    case 2:
        v8 = (struct class_1466597a0 *)sub_144631a00(v4, (uint32_t)v7);
        break;
    case 3:
        local_358 = local_3d8;
        v9 = sub_144c47bb0(a1);
        v10 = sub_144c47c00(a1);
        v8 = (struct class_1466597a0 *)sub_144631ff0((uint8_t)v10, (uint32_t)v9, &local_358, (uint32_t)v7);
        break;
    case 4:
        v8 = (struct class_1466597a0 *)sub_144630e00(v4, 0x5875b5dc, (uint32_t)v7, 0xffffffff);
        break;
    case 5:
        v11 = sub_144c47b00(a1);
        ((void (*)(FD_ANYARGS))sub_144c47b50)(a1,   &v12);
        v8 = (struct class_1466597a0 *)sub_144630cd0(v4, 0x5875b5dc, v12, (uint8_t)v11, v7);
        break;
    case 6:
        v13 = local_388;
        v14 = *(uint128_u *)local_3c0;
        v15 = local_3a8;
        v16 = local_3e8;
        *(uint64_u *)&local_238[16] = *(uint64_u *)&local_3c0[16];
        local_2f8 = v13;
        *(uint128_t *)local_238 = v14;
        v17 = local_3d8;
        local_308 = v15;
        local_318 = v17;
        v8 = (struct class_1466597a0 *)sub_144630f20(((struct class_1462e6510 *)(a3)), v4, &local_318, &local_308, ((uint64_t)(&local_2f8)), ((uint64_t)(local_238)), v16, 0xffffffff);
        break;
    case 7:
        v18 = local_388;
        v19 = *(uint128_u *)local_3c0;
        v20 = local_3a8;
        v21 = local_3e8;
        *(uint64_u *)&local_218[16] = *(uint64_u *)&local_3c0[16];
        local_2c8 = v18;
        *(uint128_t *)local_218 = v19;
        v22 = local_3d8;
        local_2d8 = v20;
        local_2e8 = v22;
        v8 = (struct class_1466597a0 *)sub_141ac1e60(((struct class_1462e6510 *)(a3)), v4, &local_2e8, &local_2d8, ((uint64_t)(&local_2c8)), ((uint64_t)(local_218)), v21, 0xffffffff, 0);
        break;
    case 8:
        v8 = (struct class_1466597a0 *)sub_144631af0((uint32_t)v7, 0);
        break;
    case 9:
        v8 = (struct class_1466597a0 *)sub_144631eb0(0, 0, (uint32_t)v7, -1.0f);
        break;
    case 10:
        v8 = (struct class_1466597a0 *)sub_144631d70(0, 0xffffffff, 0, (uint32_t)v7, 0xffffffff);
        break;
    case 11:
        v8 = (struct class_1466597a0 *)sub_1446310d0((uint32_t)v7, 0xffffffff, -1.0f, 0);
        break;
    case 12:
        v8 = (struct class_1466597a0 *)sub_144631830((uint32_t)v7);
        break;
    case 13:
        v8 = (struct class_1466597a0 *)sub_144631920((uint32_t)v7);
        break;
    case 14:
        sub_144c46db0(a1, &local_38c);
        v8 = (struct class_1466597a0 *)sub_1446321d0(local_38c, (uint32_t)v7, 0xffffffff);
        break;
    case 15:
        v23 = *(uint128_u *)local_3c0;
        v24 = local_3e8;
        *(uint64_u *)&local_258[16] = *(uint64_u *)&local_3c0[16];
        *(uint128_t *)local_258 = v23;
        sub_144c47a00(a1, local_328);
        local_338 = local_3d8;
        v25 = local_3a8;
        local_348 = v25;
        v8 = (struct class_1466597a0 *)sub_144631680(a3, v4, &local_348, &local_338, ((uint64_t)(local_328)), ((uint64_t)(local_258)), v24, v7, 0xffffffff);
        break;
    default:
        __unreachable();
    }
    if (*(uint64_u *)(a1->f0x8_64 + 72) != 0) {
        if ((uint8_t)sub_14506d5a0(a3->f0x9c_32) == 0) {
            v8->vt->vf0(v8, 1);
            return;
        }
        v26 = (struct class_146714550 *)sub_140871a00();
        if (v26 == NULL) {
            v8->vt->vf0(v8, 1);
            return;
        }
        ((struct class_146209880 *)((struct class_146209880 *)v26))->ctor();
        v26->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v26->f0x10_32 = 344;
        v26->f0xa0_16 = 256;
        v26->f0xa8_64 = (uint64_t)v8;
        v27 = ((char *)((void *)a1)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v27)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v27)), local_1f8);
        v28 = *(uint64_u *)local_1f8 + 373;
        *(uint8_t *)v28 = *(uint8_t *)v28 | 2;
        v29 = (struct s_144c46e30_35 *)sub_144e371c0(a3->f0x9c_32);
        if (__builtin_expect(!!(v29 != NULL), 0)) {
            v29->f0x62_8 = 1;
        }
        v30 = ((struct s_144c46e30_36 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
        v31 = (struct s_144d9f880_0 *)VCALL(v30, 1)(v30);
        v32 = *(ptr_u *)&g_146dd9d00;
        v33 = sub_144d9f880(v31, v32);
        if ((uint8_t)v33 == 0) {
            v34 = ((struct s_144c46e30_36 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
            v35 = (struct s_144d9f880_0 *)VCALL(v34, 1)(v34, v32);
            if ((uint8_t)sub_144d9f880(v35, ((void *)(*(uint64_u *)&g_146dd9d20))) == 0) {
                v36 = 0;
                v37 = NULL;
                goto L_b34;
            }
        }
        v36 = (uint8_t)v33 ^ 1;
        v38 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 72) + 16);
        if (v38 == 0) {
            v37 = NULL;
        } else {
            sub_1402499a0(a2, local_1f8, v38, 1, 0);
            v39 = ((struct s_14023f840_35 *)(*(ptr_u *)local_1f8));
            if (v39 == NULL) {
                v37 = NULL;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v39, 6))(v39)   != 2) {
                v37 = NULL;
            } else {
                v37 = (struct s_144c46e30_38 *)sub_144eae890(v39->f0x110_32);
            }
        }
    L_b34:
        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14ab767b8);
            if (*(uint32_u *)&g_14ab767b8 == -1) {
                *(uint64_u *)&g_14ab767a0 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                sub_1455db934(&g_14ab767b8);
            }
        }
        v40 = v37 == NULL;
        if (v40) {
            v41 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_1f8[16] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)local_1f8 = v41;
            local_3e0 = 0xffffffff00000000;
        } else {
            v42 = *(uint128_u *)&g_14ab767a0;
            v43 = (struct s_144e43940_1 *)v37->f0x38_64;
            *(uint64_u *)&local_1f8[16] = *(uint64_u *)&g_14ab767b0;
            *(uint128_t *)local_1f8 = v42;
            if (v43 == NULL) {
                local_3e0 = 0xffffffff00000000;
            } else {
                sub_144e43930(v43, ((struct s_14016a100_0 *)(&local_3e0)));
            }
        }
        v44 = local_3e0;
        v45 = *(uint128_t *)local_1f8;
        *(ptr_u *)local_2b8 = local_2b8;
        *(uint32_u *)&local_2b8[8] = 27;
        *(uint32_u *)&local_2b8[24] = 0;
        *(uint8_t *)&local_2b8[28] = 0;
        *(uint64_u *)&local_2b8[16] = v44;
        v46 = *(uint64_u *)&local_1f8[16];
        *(uint128_u *)&local_2b8[32] = v45;
        *(uint64_u *)&local_2b8[48] = v46;
        *(uint32_u *)&local_2b8[56] = 2;
        sub_1451eda70(((struct s_1403315c0_1 *)(local_2b8)));
        sub_140332520(((struct class_1462e6510 *)(a3)), ((struct s_1403315c0_1 *)(local_2b8)));
        sub_140871790(a3->f0x9c_32, v26);
        if ((uint8_t)v33 == 0) {
            if (v36 == 0) {
                return;
            }
            v47 = (struct s_144c46e30_40 *)sub_140871a00();
            if (v47 == NULL) {
                return;
            }
            ((struct class_14620aa30 *)((struct class_14620aa30 *)v47))->ctor(((struct s_14026d4b0_1 *)(local_2b8)));
            v48 = ((struct s_144c46e30_36 *)(*(ptr_u *)(a1->f0x8_64 + 72)));
            v49 = (v47->f0xe4_8 & 0xfd) | (v48->f0x18_8 << 1);
            v47->f0xe4_8 = v49;
            v47->f0xe4_8 = (v49 & 0xfe) | v48->f0x19_8;
            if (!v40) {
                *(uint64_u *)local_1f8 = 0;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1f8[8])), 0);
                v50 = *(uint128_u *)local_1f8;
                *(uint64_u *)&local_278[16] = *(uint64_u *)&local_1f8[16];
                *(uint128_t *)local_278 = v50;
                *(uint128_u *)local_408 = 0;
                sub_141c2ba20(a3, v37, ((struct s_14003be70_32 *)(local_278)), 0.0, 0xffffffff00000000, 1, *(uint64_u *)local_408, *(uint64_u *)&local_408[8]);
            }
        } else {
            v47 = (struct s_144c46e30_40 *)sub_140871a00();
            if (v47 == NULL) {
                return;
            }
            ((struct class_14620a170 *)((struct class_14620a170 *)v47))->ctor(0, ((struct s_14026d4b0_1 *)(local_2b8)));
            if (!v40) {
                v51 = sub_144ef66b0(((struct class_1463e5de0 *)(v37->f0x20_64)));
                *(uint32_u *)local_370 = 0;
                *(uint32_u *)&local_370[4] = v51;
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_368)), 0);
                ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1f8))->ctor_2(v37, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_370)));
                sub_142b831e0(a3, 0, ((struct s_142b831e0_2 *)(local_1f8)));
                sub_140557e50(((struct class_146209880 *)(local_1f8)));
            }
        }
        sub_140871790(a3->f0x9c_32, v47);
        return;
    }
    sub_1417880e0(((struct class_1462e6510 *)(a3)), v8);
    v8->vt->vf0(v8, 1);
    return;
}

void sub_144c47660(struct class_146707a10 *a1, struct s_140240750_0 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144c47660_33 *v1, *v5, *v11, *v15;
    struct s_144d9f880_0 *v2;
    void *v3, *v9, *v13, *v18;
    uint64_t v4, v7, v10, v14;
    float v6;
    struct s_144d9f880_0 *v8;
    struct s_144d9f880_0 *v12;
    struct s_144d9f880_0 *v16;
    struct s_144c47660_34 *v17;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    v3 = *(ptr_u *)&g_146dd9d48;
    v4 = sub_144d9f880(v2, v3);
    v5 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if ((uint8_t)v4 != 0) {
        v7 = v5->f0x10_32;
        v6 = v5->f0x28_f32;
    } else {
        v8 = (struct s_144d9f880_0 *)VCALL(v5, 1)(v5, v3);
        v9 = *(ptr_u *)&g_146dd9d70;
        v10 = sub_144d9f880(v8, v9);
        v11 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
        if ((uint8_t)v10 == 0) {
            v12 = (struct s_144d9f880_0 *)VCALL(v11, 1)(v11, v9);
            v13 = *(ptr_u *)&g_146dd9d98;
            v14 = sub_144d9f880(v12, v13);
            v15 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
            if ((uint8_t)v14 == 0) {
                v16 = (struct s_144d9f880_0 *)VCALL(v15, 1)(v15, v13);
                if (__builtin_expect(!!((uint8_t)sub_144d9f880(v16, ((void *)(*(uint64_u *)&g_146dd9e30))) == 0), 1)) {
                    v7 = 0;
                    v6 = 0.0f;
                } else {
                    v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 16);
                    v6 = 0.0f;
                }
            } else {
                v6 = v15->f0x38_f32;
                v7 = v15->f0x10_32;
            }
        } else {
            v6 = v11->f0x28_f32;
            v7 = v11->f0x10_32;
        }
    }
    sub_140240750(a2, local_68, v7, 1, 0);
    v17 = ((struct s_140240890_32 *)(*(ptr_u *)local_68));
    if (v17 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 6))(v17)   == 24) {
            v18 = (void *)a5;
            sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_70);
            sub_1403839b0(v17, local_68, local_70, 0);
            v19 = *(uint128_t *)&local_68[16];
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
            v21 = *(uint128_t *)local_68;
            v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v24 = v_fmuladd32x4(v23, u128(0xbf800000bf800000, 0x8000000080000000), v_fmul32x4(v22, u128(0x3f80000000000000, 0x3f80000000000000)));
            v25 = v_fadd32x4(v24, v24);
            v26 = *(uint32_u *)&local_68[12];
            v27 = v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f800000)), v_fmuladd32x4(v_fneg32x4(v23), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)));
            *(uint128_t *)v18 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (v6 > 0.0f) {
                *(uint128_t *)a4 = v_fmul32x4(v27, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0));
            }
        }
    }
    return;
}

void *sub_144c47850(struct class_146707a10 *a1, struct s_140240750_0 *a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v24, *v25, *v26;
    struct s_144d9f880_0 *v2;
    uint64_t v4, v7, v10, v14, v18, v22, v29;
    struct s_144d9f880_0 *v8;
    struct s_144d9f880_0 *v12;
    struct s_144d9f880_0 *v16;
    struct s_144d9f880_0 *v20;
    struct s_144d9f880_0 *v23;
    struct s_144c47850_33 *v27;
    uint32_t v28, v31, v32;
    struct s_144c47850_34 *v30;
    uint64_t local_18;

    v1 = *(ptr_u *)(a1->f0x8_64 + 64);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    v3 = *(ptr_u *)&g_146dd9d48;
    v4 = sub_144d9f880(v2, v3);
    v5 = *(ptr_u *)(a1->f0x8_64 + 64);
    if ((uint8_t)v4 != 0) {
        v6 = ((char *)(v5)) + 32;
        v7 = *(uint32_u *)v6;
    } else {
        v8 = (struct s_144d9f880_0 *)VCALL(v5, 1)(v5, v3);
        v9 = *(ptr_u *)&g_146dd9d70;
        v10 = sub_144d9f880(v8, v9);
        v11 = *(ptr_u *)(a1->f0x8_64 + 64);
        if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
            v12 = (struct s_144d9f880_0 *)VCALL(v11, 1)(v11, v9);
            v13 = *(ptr_u *)&g_146dd9d98;
            v14 = sub_144d9f880(v12, v13);
            v15 = *(ptr_u *)(a1->f0x8_64 + 64);
            if ((uint8_t)v14 == 0) {
                v16 = (struct s_144d9f880_0 *)VCALL(v15, 1)(v15, v13);
                v17 = *(ptr_u *)&g_146dd9dc8;
                v18 = sub_144d9f880(v16, v17);
                v19 = *(ptr_u *)(a1->f0x8_64 + 64);
                if ((uint8_t)v18 == 0) {
                    v20 = (struct s_144d9f880_0 *)VCALL(v19, 1)(v19, v17);
                    v21 = *(ptr_u *)&g_146dd9df0;
                    v22 = sub_144d9f880(v20, v21);
                    v19 = *(ptr_u *)(a1->f0x8_64 + 64);
                    if ((uint8_t)v22 == 0) {
                        v23 = (struct s_144d9f880_0 *)VCALL(v19, 1)(v19, v21);
                        if ((uint8_t)sub_144d9f880(v23, ((void *)(*(uint64_u *)&g_146dd9e10))) == 0) {
                            v7 = 0;
                            goto L_b5;
                        }
                        v19 = *(ptr_u *)(a1->f0x8_64 + 64);
                    }
                }
                v24 = ((char *)(v19)) + 16;
                v7 = *(uint32_u *)v24;
            } else {
                v25 = ((char *)(v15)) + 48;
                v7 = *(uint32_u *)v25;
            }
        } else {
            v26 = ((char *)(v11)) + 32;
            v7 = *(uint32_u *)v26;
        }
    }
L_b5:
    sub_140240750(a2, &local_18, v7, 1, 0);
    v27 = (struct s_144c47850_33 *)local_18;
    if (v27 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 18))(v27)   != 0) {
        v28 = v27->f0x110_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 != 0x1ffff) {
            v30 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v30 != NULL) {
                v31 = v30->f0x30_32;
                v32 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                return (void *)((((v28 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_144c47a00(struct class_146707a10 *a1, void *a2)
{
    struct s_140240750_0 *v1;
    struct s_144c47a00_33 *v2;
    struct s_144d9f880_0 *v3;
    struct s_144c47a00_34 *v4;
    uint128_t v5, v6;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];

    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_60);
    v1 = (struct s_140240750_0 *)local_60;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2, &local_60);
    if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9d98))) != 0) {
        sub_140240750(v1, local_58, *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 64) + 32), 1, 0);
        v4 = ((struct s_140240890_32 *)(*(ptr_u *)local_58));
        if (v4 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 24) {
                sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_68);
                sub_1403839b0(v4, local_58, local_68, 0);
                v5 = *(uint128_t *)&local_58[16];
                v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

int8_t sub_144c47b00(struct class_146707a10 *a1)
{
    struct s_144c47b00_33 *v1, *v3;
    struct s_144d9f880_0 *v2;

    v1 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v1 != NULL) {
        v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9dc8))) != 0) {
            v3 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
            return v3->f0x1c_8;
        }
    }
    return 0;
}

void sub_144c47b50(struct class_146707a10 *a1)
{
    struct s_144c47b50_33 *v1;
    struct s_144d9f880_0 *v2;

    v1 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v1 != NULL) {
        v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        (void)((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9dc8))) == 0);
    }
    return;
}

int32_t sub_144c47bb0(struct class_146707a10 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144c47bb0_33 *v2;
    struct s_144d9f880_0 *v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v2 != NULL) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9e30))) != 0) {
            v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 25);
        }
    }
    return v1;
}

int32_t sub_144c47c00(struct class_146707a10 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144c47c00_33 *v2;
    struct s_144d9f880_0 *v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = ((struct s_144c46db0_33 *)(*(ptr_u *)(a1->f0x8_64 + 64)));
    if (v2 != NULL) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9e30))) != 0) {
            v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 24);
        }
    }
    return v1;
}
