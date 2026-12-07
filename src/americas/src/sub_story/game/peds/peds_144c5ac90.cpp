#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c5ac90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/task/ai_14068e810.h"
#include "americas/src/sub_story/game/script/script_140748620.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/renderer/renderer_140e16570.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bdbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/peds/peds_141437290.h"
#include "americas/src/sub_story/game/peds/peds_1416f8750.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5240.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/camera/camera_1437d4670.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3960.h"
#include "americas/src/sub_story/game/renderer/renderer_144c5c6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f60410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/weapons/weapons_1452e8fa0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146707380 *sub_144c5ac90(uint64_t a1)
{
    struct class_146707380 *v1;

    v1 = (struct class_146707380 *)sub_144f97130(2560);
    ((struct class_146707380 *)(v1))->ctor(a1);
    ((struct class_146707380 *)(v1))->sub_144c5c680();
    return v1;
}

uint64_t class_1467071a0::vf3(uint64_t a2, uint8_t a3)
{
    if (a3 != 0) {
        this->f0x9d8_64 = 254;
    }
    this->f0x9d4_8 = this->f0x9d4_8 & 0xdf;
    return this->vt->vf54(this);
}

void class_146707380::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd6498)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146707380::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x284203;
    return;
}

float class_1467071a0::vf9()
{
    uint128_t v1, v2, v4;
    float v3;

    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    ((struct s_1416f9420_16 * (*)(FD_ANYARGS))sub_1416f9420)(this,   &v4);
    return v3 + as_f32((uint32_t)v4);
}

int32_t class_1467071a0::vf18()
{
    int8_t v1, v3;
    uint64_t v2, v4, v6, v7;
    uint32_t v5;
    uint8_t local_21;

    if (this->f0x9a4_32 == 0) {
        v1 = 1;
    } else {
        v2 = 1;
        v3 = 1;
        do {
            local_21 = 0;
            v4 = sub_140241810(((struct s_140188290_0 *)(*(uint64_u *)(this->f0x9a8_64 + (v2 << 3) - 8))), &local_21);
            v5 = (uint8_t)v4 != 0 ? (uint32_t)v3 : (uint32_t)local_21;
            if (v2 >= this->f0x9a4_32) break;
            v2 = v2 + 1;
            v3 = v5;
        } while (((uint8_t)v5 & 1) != 0);
        if (((uint8_t)v5 & 1) == 0) {
            v1 = v5;
            return (uint32_t)(v1 & 1);
        }
        v1 = v5;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf24)(this)   != 0) {
        return 1;
    }
    ((struct class_1463cd890 *)(this))->sub_143153fd0();
    if (this->f0x9a4_32 == 0 || (v1 & 1) == 0) {
        return (uint32_t)(v1 & 1);
    }
    v6 = 1;
    for (;;) {
        v7 = sub_141b45cb0(((struct s_140188290_0 *)(*(uint64_u *)(this->f0x9a8_64 + (v6 << 3) - 8))));
        v1 = v7;
        if (v6 >= this->f0x9a4_32) {
            return (uint32_t)(v1 & 1);
        }
        if ((uint8_t)v7 == 0) {
            return (uint32_t)(v1 & 1);
        }
        v6 = v6 + 1;
    }
}

void class_1467071a0::vf23(struct s_14023cbc0_0 *a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_144c5ae70_32 *v5;

    v1 = this->f0x9a4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x9a8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140188290_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b5;
        if (*(uint8_t *)(v5->f0x8_64 + 16) == 0) {
            sub_144c5b8b0(v5, a2, this, a3, a4);
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint128_t class_1467071a0::vf54()
{
    struct s_144c5aef0_32 *v1;
    struct s_144c5aef0_33 *v2;
    struct s_144c5aef0_34 *v3;
    uint128_t v4;
    struct s_144c5aef0_35 *v5;
    struct s_144c5aef0_36 *v6;
    uint32_t v7, v8;
    uint64_t local_18;

    if (this->f0x9d8_8 <= 4 && this->f0x9dc_32 != 0) {
        v1 = (struct s_144c5aef0_32 *)sub_1416f8d90(((struct class_146707380 *)(this)));
        if (v1 != NULL) {
            v2 = (struct s_144c5aef0_33 *)sub_144e688c0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_144c5aef0_34 *)v2->f0x70_64;
                if (v3 != NULL) {
                    ((struct s_1416f9420_16 * (*)(FD_ANYARGS))sub_1416f9420)(this,   &v4);
                    sub_143183fb0(v3->f0xc_32, ((void *)(v3->f0x10_64)), this->f0x9d8_64, v4);
                }
            }
        }
    }
    if ((this->f0x9d4_8 & 0x20) != 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        v5 = (struct s_144c5aef0_35 *)local_18;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 17))(v5)   != 0) {
                sub_141191450(((struct s_141191450_0 *)(v5)), this);
            }
        }
        this->f0x9d4_8 = this->f0x9d4_8 & 0xdf;
    }
    this->f0x9d8_64 = 254;
    v6 = (struct s_144c5aef0_36 *)this->f0x9c8_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 2496) = 0;
    return 0;
}

uint64_t class_1467071a0::sub_144c5afe0()
{
    return this->f0x9c0_64;
}

int8_t sub_144c5aff0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146dd8008)));
}

void sub_144c5b010(void *a1, struct s_144c5b010_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint64_t v4, v5;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    sub_141437290(a1);
    v1 = ((char *)(a1)) + 152;
    if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v1))) == 0) {
        v2 = (void *)sub_144d9fa40(a2->f0x9c_32);
        if (v2 != NULL) {
            local_70 = (uint64_t)sub_144c5b140;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, &local_70, 8);
            *(ptr_u *)&local_40[24] = (void *)sub_1403b4dc0;
            v3 = *(uint128_u *)local_40;
            v4 = *(uint64_u *)&local_40[16];
            *(uint64_u *)&local_68[24] = *(uint64_u *)&local_40[24];
            *(uint64_u *)&local_68[16] = v4;
            *(uint128_u *)local_68 = v3;
            sub_1403dbda0(v1, local_68);
            v5 = VCALL(a1, 50)(a1, local_68);
            sub_1403dbdb0(v2, ((struct class_1463b6720 *)(v1)), (uint8_t)v5, 0);
        }
    }
    return;
}

void *sub_144c5b0e0(void *a1, void *a2)
{
    struct s_144c5b0e0_32 *v1;
    uint64_t v2;
    struct s_144c5b0e0_33 *v3;
    uint32_t v4, v5;

    v1 = ((struct s_144c5b0e0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)a2;
    *(uint64_u *)a1 = v2;
    *(uint64_u *)a2 = 0;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return a1;
    }
    v3 = (struct s_144c5b0e0_33 *)v1->f0x18_64;
    v4 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v4 == 1) {
        VCALL(v1, 0)(v1, 1, v2);
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    return a1;
}

void sub_144c5b140(struct s_144c5b140_0 *a1)
{
    uint8_t v1;
    struct s_144c5b140_33 *v2, *v12;
    uint32_t v3, v10, v16;
    struct s_144c5b140_36 *v4;
    int64_t v5;
    struct s_144c5b140_37 *v6;
    struct s_144c5b140_34 *v7;
    struct s_14042fa70_0 *v8;
    void *v9, *v17;
    float v11, v14;
    uint128_t v13;
    struct s_144c5b140_32 *v15;
    uint64_t v18, v19;
    struct s_144c5b140_38 *v20;

    v1 = a1->f0x9d4_32;
    if ((v1 & 2) != 0) {
        v2 = (struct s_144c5b140_33 *)a1->f0xa0_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x1c0_32;
        }
        v4 = (struct s_144c5b140_36 *)a1->f0x38_64;
        if (v4 == NULL) {
            a1->f0x9d4_8 = a1->f0x9d4_8 & 0xef;
            return;
        }
        if ((int32_t)v4->f0x1c_32 < 1) {
            a1->f0x9d4_8 = a1->f0x9d4_8 & 0xef;
            return;
        }
        v5 = 0;
        do {
            v6 = ((struct s_140e7d540_0 *)(*(ptr_u *)(v4->f0x20_64 + (v5 << 3))));
            if (v6 == NULL) goto continue_b23;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 123) {
                v6->f0xd8_32 = v3;
            }
        continue_b23:
            v4 = (struct s_144c5b140_36 *)a1->f0x38_64;
            v5 = v5 + 1;
        } while (v5 < (int32_t)v4->f0x1c_32);
    } else if ((v1 & 4) != 0) {
        v7 = (struct s_144c5b140_34 *)VCALL(a1, 58)(a1);
        if (v7 != NULL) {
            v8 = (struct s_14042fa70_0 *)v7->f0x50_64;
            if (v8 != NULL) {
                v9 = *(ptr_u *)(a1->f0x8_64 + 200);
                if (v9 != NULL) {
                    v10 = *(uint32_u *)v9;
                    if (v10 != 0) {
                        v11 = a1->f0xd8_f32;
                        v12 = (struct s_144c5b140_33 *)a1->f0xa0_64;
                        v13 = (uint128_t)(uint32_t)-(int32_t)(v11 != 10000000000.0f) & (uint128_t)as_u32(v11);
                        if (v12 == NULL) {
                            v14 = 0.0f;
                        } else {
                            v14 = as_f32(v12->f0x1c0_32);
                        }
                        sub_14042fa70(v8, v10, insert128(v13, as_u32(as_f32((uint32_t)v13) - v14), 0, 32));
                    }
                }
            }
        }
        a1->f0xd8_32 = 0x501502f9;
    } else {
        if (__builtin_expect(!!((v1 & 8) == 0), 0)) {
            a1->f0x9d4_8 = a1->f0x9d4_8 & 0xef;
            return;
        }
        v15 = (struct s_144c5b140_32 *)VCALL(a1, 58)(a1);
        if (v15 == NULL || v15->f0x50_64 == 0) {
            a1->f0x9d4_8 = a1->f0x9d4_8 & 0xef;
            return;
        }
        (void)((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)a1)) + 152))) == 0);
        v16 = a1->f0x9a4_32;
        if (v16 == 0) {
            a1->f0x9d4_8 = a1->f0x9d4_8 & 0xef;
            return;
        }
        v17 = (void *)a1->f0x9a8_64;
        v18 = (uint64_t)v16 << 3;
        v19 = 0;
        do {
            v20 = ((struct s_1401774e0_33 *)(*(ptr_u *)(((char *)(v17)) + v19)));
            if ((v20->f0x60_8 & 1) != 0) {
                sub_144c5b310(((struct s_140188290_0 *)(v20)), v15, a1, __noarg);
            }
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    a1->f0x9d4_8 = a1->f0x9d4_8 & 0xef;
    return;
}

void sub_144c5b310(struct s_144c5b310_0 *a1, struct s_144c5b310_1 *a2, struct s_144c5b310_2 *a3, uint64_t a4)
{
    uint128_t xmm3;
    struct s_144c5b310_32 *v1;
    struct s_144c5b310_33 *v2, *v22;
    struct s_144c5b310_34 *v3;
    void *v4;
    uint128_t v5, v6, v11, v14, v15, v16, v17, v20, v24;
    float v7, v8, v9, v10, v21, v23;
    uint8_t v12, v13, v18;
    bool v19;
    struct s_144c5b310_35 *v25;

    v1 = (struct s_144c5b310_32 *)a1->f0x8_64;
    v2 = (struct s_144c5b310_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x0_32 == 0) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x4_32 == 0 || v2->f0x8_32 == 0 || v2->f0xc_32 == 0), 0)) {
        return;
    }
    v3 = (struct s_144c5b310_34 *)a1->f0x18_64;
    v4 = (void *)sub_145229410(v1, __noarg, __noarg, ((void *)(a4)));
    if (v4 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144c5b580)(a3,   &v5);
    v6 = sub_144c5b5b0(a1, ((struct class_146707380 *)(a3)), v5);
    v7 = v3->f0x474_f32;
    v8 = v7 * v3->f0x470_f32;
    v9 = f32_max_x86(0.0f, as_f32((uint32_t)v6));
    v10 = v9 - a1->f0x64_f32;
    if (!(v8 >= 0.0f) || !(0.0f > v10)) {
        v11 = v_fcmp_uge32x4(0, (uint128_t)as_u32(v10));
        v12 = (uint32_t)(v_fcmp_ole32x4(0, (uint128_t)as_u32(v8)) | v11);
    } else {
        v11 = 0;
        v12 = 0;
    }
    v13 = a3->f0x9d4_32;
    if (__builtin_expect(!!(((uint8_t)~*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 24) & 3) != 0), 0)) {
        if (((((v13 & 0x10) == 0) | v12) & 1) == 0) {
            v14 = sub_145100b40(((struct class_146707380 *)(a3)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v15);
            v16 = insert128(v14, as_u32(as_f32((uint32_t)v14) - as_f32((uint32_t)v15)), 0, 32);
            v17 = (uint128_t)as_u32(v9);
            v10 = v10 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)));
            v18 = 0;
        } else {
            v17 = (uint128_t)as_u32(v9);
            v18 = v12 ^ 1;
        }
    } else {
        v19 = (v13 & 0x10) == 0;
        v20 = VCALL(v4, 4)(v4, v11, v7);
        v17 = (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)nexttowardf(v20, 0.0))));
        if (((v19 | v12) & 1) != 0) {
            v18 = v12 ^ 1;
        } else {
            sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 8), v17);
            v10 = 0.0f;
            v18 = 0;
        }
    }
    v21 = v3->f0x474_f32 * v3->f0x470_f32;
    v22 = ((struct s_144c5b310_33 *)(*(ptr_u *)(a1->f0x8_64 + 40)));
    v23 = v22->f0x14_f32;
    if (__builtin_expect(!!((v18 & 1) != 0), 0)) {
        v24 = (uint128_t)as_u32(f32_fma(-v21, v23, -0.0f));
    } else {
        v24 = (uint128_t)as_u32(v21 * v23);
    }
    a1->f0x64_32 = v17;
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), v22->f0x0_32, insert128(xmm3, as_u32(f32_fma(-as_f32((uint32_t)v24), as_f32((uint32_t)xmm3), v10)), 0, 32));
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 4), v24);
    v25 = (struct s_144c5b310_35 *)v3->f0x8_64;
    if (v25 != NULL && (v25->f0x158_8 & 1) != 0 && v3->f0x43c_32 != 8) {
        if (*(uint8_t *)(a1->f0x8_64 + 16) == 0) {
            sub_144c5b6c0(a1, v3, ((struct class_146707380 *)(a3)), v17, 0);
        }
    }
    return;
}

void sub_144c5b580(void *a1)
{
    if ((*(uint8_t *)(((char *)(a1)) + 136) & 8) == 0) {
        if ((*(uint8_t *)(((char *)(a1)) + 2516) & 1) != 0) {
            return;
        }
    }
    return;
}

float sub_144c5b5b0(struct s_144c5b5b0_0 *a1, struct s_1416f9420_0 *a2, uint128_t a3)
{
    uint128_t v1, v2, v4, v10, v13;
    float v3, v9, v11, v12;
    struct s_1450fe0a0_0 *v5;
    double v6;
    struct s_144c5b5b0_32 *v7;
    struct s_144c5b5b0_33 *v8;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = sub_145100b40(a2);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a2,   &v2);
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
    v4 = insert128(v1, as_u32(v3), 0, 32);
    local_70 = as_u32(v3);
    v5 = (struct s_1450fe0a0_0 *)a1->f0x18_64;
    if ((uint8_t)sub_1450fe3e0(v5) != 0) {
        v6 = (double)as_f32((uint32_t)sub_1450fe0a0(v5));
        sub_1452e8fa0(&local_70, v6);
        v4 = local_70;
    }
    v7 = (struct s_144c5b5b0_32 *)a1->f0x8_64;
    v8 = (struct s_144c5b5b0_33 *)v7->f0x28_64;
    v9 = v8->f0x14_f32;
    ((struct s_1416f9420_16 * (*)(FD_ANYARGS))sub_1416f9420)(a2,   &v10);
    v11 = as_f32((uint32_t)v4) + as_f32((uint32_t)v10);
    v12 = v8->f0x10_f32;
    v13 = (uint128_t)as_u32(f32_fma(v11, v9, v12));
    local_6c = as_u32(f32_fma(v9, as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(v4, as_u32(f32_min_x86(v11, as_f32((uint32_t)a3))), 0, 32))), v12));
    sub_140385250(((struct s_140385250_0 *)(sub_145229410(v7, __noarg, __noarg, ((void *)(__noarg))))), &local_6c, v12, v13);
    return f32_max_x86(0.0f, as_f32(local_6c));
}

void sub_144c5b6c0(struct s_144c5b6c0_0 *a1, struct s_144c5b6c0_1 *a2, struct s_1416f9420_0 *a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v10;
    struct s_144c5b6c0_33 *v2;
    uint128_t v3, v4, v5, v7, v8, v9;
    float v6;
    uint8_t v11;

    v1 = a5;
    v2 = ((struct s_1402249b0_0 *)(*(ptr_u *)(a1->f0x8_64 + 40)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x10_32;
    }
    sub_145100b40(a3);
    sub_145100b00(a3);
    v4 = sub_145100b40(a3);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v5);
    v6 = as_f32((uint32_t)v3) + as_f32((uint32_t)v4) - as_f32((uint32_t)v5);
    v7 = insert128(v3, as_u32(v6), 0, 32);
    ((struct s_1416f9420_16 * (*)(FD_ANYARGS))sub_1416f9420)(a3,   &v8);
    v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) + v6), 0, 32);
    v10 = a2->f0x43c_32 - 6;
    v11 = (uint8_t)sub_144c5b7b0(((struct s_140007340_32 *)(*(uint64_u *)(a1->f0x8_64 + 40))), ((struct s_14023cbc0_0 *)(a1->f0x18_64)), a3);
    sub_141b45f30(a1, a4, v7, v9, ((uint64_t)(((char *)((void *)a2)) + 2024)), v11, v10 < 4, v1);
    return;
}

int8_t sub_144c5b7b0(struct s_144c5b7b0_0 *a1, struct s_144c5b7b0_1 *a2, struct s_144c5b7b0_2 *a3)
{
    void *v1;
    struct s_144c5b7b0_32 *v2;
    uint128_t v3, v4, v6, v7;
    float v5, v8;
    uint64_t local_30;

    if (a1 != NULL) {
        if ((a1->f0x18_8 & 1) != 0) {
            return 1;
        }
    }
    sub_145100c20(((struct class_1463cda20 *)(a3->f0x48_64)), &local_30);
    v1 = (void *)a2->f0x4b8_64;
    v2 = (struct s_144c5b7b0_32 *)local_30;
    if (((v1 == v2) & (v1 != NULL)) == 1) {
        v3 = sub_145100b40(a3);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v4);
        v5 = as_f32((uint32_t)v4) - as_f32((uint32_t)v3) + (float)v2->f0x20_f64;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v5), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v5)) {
            return 1;
        }
    }
    if ((uint8_t)sub_144f609b0(a2->f0x80_64) == 0) {
        return 0;
    }
    v6 = sub_145100b40(a3);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v7);
    v8 = as_f32((uint32_t)v7) - as_f32((uint32_t)v6) + a2->f0x480_f32;
    return 0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8);
}

void sub_144c5b8b0(struct s_144c5b5b0_0 *a1, struct s_144c5b6c0_1 *a2, struct class_1467071a0 *a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1;

    v1 = sub_144c5b5b0(a1, ((struct class_146707380 *)(a3)), a4);
    sub_144c5b6c0(a1, a2, ((struct class_146707380 *)(a3)), v1, a5); return;
}

void sub_144c5b8f0(struct s_144c5b8f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v11, v12;
    struct class_146712db0 *v2, *v5, *v9;
    uint32_t v3;
    void *v4, *v8;
    struct s_144c5b8f0_33 *v7;
    struct s_143633bf0_1 *v10;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct class_146712db0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        local_54 = a2;
        local_48 = (uint64_t)a1;
        v5 = (struct class_146712db0 *)a1->f0x8_64;
        v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v7 = ((struct s_140003fc0_33 *)(*(ptr_u *)v4));
        local_50 = (uint64_t)v2;
        v8 = ((char *)((void *)v7)) + 5192;
        v9 = v2;
        v10 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 24));
        v11 = v6;
        do {
            if (v9 == NULL) goto continue_b8;
            v9->vt = ((struct class_146712db0_vtbl *)((void *)&g_1461d20b0));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v8 == 0) {
                v9->f0x8_32 = 0;
            }
            v9->f0x8_32 = *(uint32_u *)(((char *)((void *)v10)) - 16);
            v9->f0x10_64 = *(uint64_u *)(((char *)((void *)v10)) - 8);
            v9->vt = ((struct class_146712db0_vtbl *)((void *)&g_146712db0));
            sub_143633bf0(((struct s_140003c80_0 *)(((char *)((void *)v9)) + 24)), v10);
        continue_b8:
            v9 = ((struct class_146712db0 *)(((char *)((void *)v9)) + 40));
            v10 = ((struct s_140003c80_0 *)(((char *)((void *)v10)) + 40));
            v11 = v11 - 40;
        } while (v11 != 0);
        do {
            v5->vt->vf0(v5, 0);
            v5 = ((struct class_146712db0 *)(((char *)((void *)v5)) + 40));
            v6 = v6 - 40;
        } while (v6 != 0);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void *sub_144c5ba20(struct s_144c5ba20_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_144c5b8f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = ((char *)(v3)) + (uint64_t)(uint32_t)v2 * 40;
    if (v3 == NULL) {
        return v4;
    }
    *(ptr_u *)v4 = (void *)&g_1461d20b0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(((char *)(v4)) + 8) = 0;
    }
    *(uint64_u *)(((char *)(v4)) + 16) = 0;
    *(ptr_u *)v4 = (void *)&g_146712db0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)(v4)) + 24)));
    return v4;
}

uint64_t sub_144c5bae0(struct class_146707380 *a1, struct s_144c5bae0_1 *a2)
{
    uint8_t v1, v10;
    struct s_144c5bae0_34 *v2;
    struct s_144c5bae0_35 *v3;
    void *v4, *v13;
    uint32_t v5, v11, v12;
    uint64_t v6, v15;
    struct s_144c5bae0_36 *v7;
    struct s_144c5bae0_37 *v8;
    struct s_144c5bae0_33 *v9;
    struct s_144c5bae0_39 *v14;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = a2->f0x30_8;
    if (!(v1 == 4)) {
        if (v1 != 3) {
            return 0;
        }
        v6 = sub_144da10f0(a2->f0x9c_32);
        if ((*(uint8_t *)(a1->f0x8_64 + 224) & 1) != 0) {
            v4 = (void *)(v6 + 1624);
            v5 = 1;
        } else {
            v4 = (void *)(v6 + 1616);
            v5 = 3;
        }
    } else {
        v2 = (struct s_144c5bae0_34 *)sub_144f031d0(a2->f0x9c_32);
        v3 = (struct s_144c5bae0_35 *)sub_144f3ea60(((void *)(v2->f0x70_64)), 141, 0);
        if (v3 != NULL) goto L_b8;
        v4 = ((char *)((void *)v2)) + 120;
        v5 = 0;
    }
    v3 = (struct s_144c5bae0_35 *)sub_144f3ea60(((void *)(*(uint64_u *)v4)), 141, v5);
    if (v3 == NULL) {
        return 0;
    }
L_b8:
    if ((v3->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return 0;
    }
    v7 = (struct s_144c5bae0_36 *)v3->f0x210_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_144c5bae0_37 *)v7->f0x50_64;
    if (v8 != NULL && (v8->f0x22c_8 & 0xc) != 0) {
        return 0;
    }
    v9 = (struct s_144c5bae0_33 *)a1->f0x8_64;
    if (v3->f0x220_32 != v9->f0x38_32) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v10 = v1;
    } else {
        sub_1455db994();
        v10 = a2->f0x30_8;
    }
    v11 = v9->f0xe0_32;
    if (v10 != 3) {
        v12 = v11;
    } else {
        v13 = ((char *)((void *)a1)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v13)), 2) == 0) {
            v12 = v11;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v13)), local_40);
            v14 = ((struct s_140001140_32 *)(*(ptr_u *)local_40));
            if (v14 == NULL) {
                v12 = v11;
            } else {
                v12 = (uint8_t)sub_1413f0fe0(((void *)(v14->f0x8_64))) != 0 ? v11 | 0x1000 : v11;
            }
        }
    }
    if (v3->f0x224_32 != v12) {
        return 0;
    }
    v15 = v3->f0x190_64;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_38);
    sub_1454f86a0(((struct s_140005030_32 *)(local_40)), *(uint32_u *)(local_38 + 96), 0);
    return (((uint32_t)(v15 >> 32) ^ *(uint32_u *)&local_40[4]) | (*(uint32_u *)local_40 ^ (uint32_t)v15)) == 0 ? (uint64_t)v3 : 0;
}

void sub_144c5bcb0(void *a1)
{
    struct s_144c5bcb0_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v10;
    struct s_144c5bcb0_33 *v3;
    void *v7, *v9;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = ((struct s_144c5bcb0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x9f8_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) <= 0x1ffff) {
        v6 = v3->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v3->f0x0_64;
            if (v7 != NULL) {
                v8 = v1->f0x9fc_32;
                v9 = ((char *)(v7)) + v4 * v3->f0x8_32;
                sub_1453588a0(((struct class_1463cda20 *)(v1->f0x48_64)), &local_38);
                v10 = *(uint32_u *)(local_38 + 92);
                sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)v1)) + 80)), &local_4c);
                sub_1453588a0(((struct class_1463cda20 *)(v1->f0x48_64)), &local_48);
                sub_1454f86a0(((struct s_140005030_32 *)(&local_40)), *(uint32_u *)(local_48 + 96), 0);
                sub_1416f9460(((struct class_1466cad90 *)(v9)), local_40, local_4c, v10, v8);
                v1->f0x9d4_8 = v1->f0x9d4_8 | 0x40;
            }
        }
    }
    return;
}

struct class_1467071a0 *class_1467071a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_1467071a0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8008)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t class_1467071a0::vf7()
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_18;

    v1 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v2 = (void *)local_18;
    if (v2 != NULL) {
        v1 = VCALL(v2, 17)(v2);
        if ((uint8_t)v1 != 0) {
            v3 = 0x804203;
        } else {
            v1 = VCALL(v2, 6)(v2);
            if ((uint32_t)v1 != 22) {
                return v1;
            }
            v3 = 0x804200;
        }
        this->f0x90_32 = this->f0x90_32 | v3;
    }
    return v1;
}

uint64_t class_1467071a0::vf40(struct s_1400580f0_0 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint64_t local_28;

    v1 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    v2 = (void *)local_28;
    if (v2 != NULL) {
        v1 = VCALL(v2, 6)(v2);
        if ((uint32_t)v1 == 22) {
            return v1;
        }
    }
    if (a3 == 1) {
        return sub_1416f8750(((struct class_146707380 *)(this)));
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return v1;
    }
    return sub_1416f8960(((struct class_146707380 *)(this)), a2);
}

uint64_t class_1467071a0::vf41(struct class_1463cd830 *a2, uint32_t a3)
{
    int64_t v1, v6, v10;
    void *v2;
    struct s_144c5bee0_32 *v3;
    struct s_144c5bee0_33 *v4;
    struct s_144c5bee0_34 *v5;
    int32_t v7, v8, v11;
    bool v9;
    uint64_t local_28;

    v1 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    v2 = (void *)local_28;
    if (v2 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 22) {
            v3 = (struct s_144c5bee0_32 *)sub_1416f8d90(((struct class_146707380 *)(this)));
            if (v3 != NULL) {
                if (this->f0x9d8_8 <= 4 && this->f0x9dc_32 != 0) {
                    v4 = (struct s_144c5bee0_33 *)sub_144e688c0(v3->f0x9c_32);
                    if (v4 != NULL) {
                        v5 = (struct s_144c5bee0_34 *)v4->f0x70_64;
                        if (v5 != NULL) {
                            v6 = this->f0x9d8_64;
                            if ((uint8_t)sub_143184060(v5->f0xc_32, ((void *)(v5->f0x10_64)), v6) != 0) {
                                v1 = v6 >> 32;
                                goto L_b15;
                            }
                        }
                    }
                }
            }
            this->f0x9d8_64 = 254;
            this->vt->vf54(this);
            v1 = *(uint32_u *)&g_14ab43bc4;
            v7 = *(uint32_u *)&g_14ab43bc0;
            for (;;) {
                if ((uint32_t)v1 == v7) {
                    return v1;
                }
                v8 = atomic_cas32((uint64_t)&g_14ab43bc4, (uint32_t)v1, (uint32_t)(v1 + 1));
                v9 = (uint32_t)v1 == v8;
                v10 = v9 ? v1 : (uint64_t)v8;
                if ((uint32_t)v1 != v8) {
                    v1 = v10;
                } else {
                    break;
                }
            }
            v1 = (uint32_t)v10;
            *(ptr_u *)(*(uint64_u *)&g_14ab43bc8 + (v1 << 3)) = this;
            return v1;
        }
        v6 = ((uint64_t)a3 & 0xffffffffffffff00) | this->f0x9d8_8;
        v1 = this->f0x9dc_32;
    L_b15:
        if ((uint8_t)v6 > 4 || (uint32_t)v1 == 0) {
            return v1;
        }
        v11 = this->f0x9d4_32;
        if (((uint8_t)v11 & 8) != 0 && (this->f0x89_8 & 8) != 0) {
            this->f0x9d4_32 = v11 | 0x10;
        }
        return ((uint64_t)(this->sub_14095d620(((struct s_14095d620_1 *)(a2)))));
    }
    if (a3 == 5 && this->f0x9d8_8 <= 4 && this->f0x9dc_32 != 0) {
        return ((uint64_t)(this->sub_14095d130(a2)));
    }
    return v1;
}

void class_1467071a0::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 != 5) {
        return;
    }
    this->vt->vf54(this);
    sub_141437290(this); return;
}

int8_t class_1467071a0::vf49()
{
    bool v1;

    v1 = this->vt->vf59(this)   != 0;
    return v1;
}

uint64_t class_1467071a0::vf51(uint64_t a2, struct s_1400016d0_33 *a3)
{
    struct class_1467071a0 *self = this;
    struct s_144c5c0a0_32 *v1, *v7;
    uint32_t v2, v3, v8, v9;
    struct s_1404b2810_0 *v4;
    uint64_t v5;
    struct s_144c5c0a0_34 *v6;
    uint8_t local_38[16];

    sub_144c5c610(((struct s_1405f0ff0_0 *)(local_38)));
    v1 = (struct s_144c5c0a0_32 *)self->f0x9c8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = ((struct class_146657060 *)(*(ptr_u *)local_38));
    *(uint128_u *)&self->f0x9c0_64 = *(uint128_t *)local_38;
    *(uint32_u *)local_38 = *(uint32_u *)(self->f0x8_64 + 56);
    v5 = sub_1402104d0(v4, a3, local_38, 0);
    v6 = (struct s_144c5c0a0_34 *)self->f0x9c0_64;
    if (v6->f0x50_64 != 0) {
        return self->vt->vf55(self, a2, v6);
    }
    v7 = (struct s_144c5c0a0_32 *)self->f0x9c8_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            v5 = VCALL(v7, 1)(v7, __noarg, v6);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                v5 = VCALL(v7, 2)(v7);
            }
        }
    }
    *(uint128_u *)&self->f0x9c0_64 = 0;
    return v5;
}

void class_1467071a0::vf53(struct s_140051d40_34 *a2)
{
    struct s_144c5c180_32 *v1;
    struct s_144c5c180_33 *v2;
    uint128_t v3;
    uint64_t v4, v8;
    struct s_144c5c180_34 *v5;
    uint32_t v6, v10, v11;
    uint8_t v7;
    struct s_144c5c180_35 *v9;
    uint8_t local_48[24];
    uint64_t local_28;

    if (this->vt->vf58(this)   == 0) {
        return;
    }
    v1 = (struct s_144c5c180_32 *)sub_144e688c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1437d4670(v1);
    v2 = (struct s_144c5c180_33 *)v1->f0x70_64;
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_t *)local_48 = 0;
    ((void (*)(FD_ANYARGS))sub_1416f9480)(this,   &v3);
    *(uint32_u *)local_48 = v3;
    v4 = this->f0x9c0_64;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144c5c180_34 *)this->f0x9c8_64;
        *(uint64_u *)&local_48[8] = v4;
        *(ptr_u *)&local_48[16] = v5;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
    }
    v7 = (uint8_t)sub_144c5c600(a2->f0x30_8);
    sub_143183ed0(v2->f0xc_32, ((void *)(v2->f0x10_64)), ((struct s_1400feec0_32 *)(&local_28)), ((struct s_140caf030_1 *)(local_48)), v7, 0);
    v8 = local_28;
    this->f0x9d8_64 = v8;
    if (((v8 >> 32 == 0) | ((uint8_t)v8 > 4)) == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
        v9 = (struct s_144c5c180_35 *)local_28;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 17))(v9)   != 0) {
                sub_14065de60(((struct s_14065de60_0 *)(v9)), this);
                this->f0x9d4_8 = this->f0x9d4_8 | 0x20;
            }
        }
    }
    if (v5 != NULL) {
        v10 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v5, 1)(v5);
            v11 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    return;
}

void class_1467071a0::vf55(struct s_1416f9e10_2 *a2, struct s_1402018a0_1 *a3)
{
    int64_t v1, v3, v5, v7, v9, v12, v14;
    void *v2, *v4, *v6, *v8, *v10, *v11, *v13, *v18;
    uint32_t v15, v17;
    struct s_1453de340_3 *v16;
    uint64_t v19, v20;
    struct s_144c5c2d0_32 *v21;
    uint32_t local_38;
    uint32_t local_34;

    if ((int32_t)a2->f0x104_32 >= 1) {
        v1 = 0;
        do {
            v2 = ((char *)((void *)a2)) + (v1 << 3);
            sub_14112fcd0(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)(v2)) + 132), *(uint32_u *)(((char *)(v2)) + 136));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a2->f0x104_32);
    }
    if ((int32_t)a2->f0x188_32 >= 1) {
        v3 = 0;
        do {
            v4 = ((char *)((void *)a2)) + (v3 << 3);
            sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)(v4)) + 264), *(uint8_t *)(((char *)(v4)) + 268));
            v3 = v3 + 1;
        } while (v3 < (int32_t)a2->f0x188_32);
    }
    if ((int32_t)a2->f0x80_32 >= 1) {
        v5 = 0;
        do {
            v6 = ((char *)((void *)a2)) + (v5 << 3);
            sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)v6, *(uint32_u *)(((char *)(v6)) + 4));
            v5 = v5 + 1;
        } while (v5 < (int32_t)a2->f0x80_32);
    }
    if ((int32_t)a2->f0x20c_32 >= 1) {
        v7 = 0;
        do {
            v8 = ((char *)((void *)a2)) + (v7 << 3);
            sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)(v8)) + 396), *(uint32_u *)(((char *)(v8)) + 400));
            v7 = v7 + 1;
        } while (v7 < (int32_t)a2->f0x20c_32);
    }
    if ((int32_t)a2->f0x290_32 >= 1) {
        v9 = 0;
        do {
            v10 = ((char *)((void *)a2)) + (v9 << 3);
            local_34 = *(uint32_u *)(((char *)(v10)) + 528);
            local_38 = *(uint32_u *)(((char *)(v10)) + 532);
            sub_140210b40(((struct class_14633aab0 *)(a3->f0x50_64)), &local_38, &local_34);
            v9 = v9 + 1;
        } while (v9 < (int32_t)a2->f0x290_32);
    }
    if ((int32_t)a2->f0x3e0_32 >= 1) {
        v11 = ((char *)((void *)a2)) + 936;
        v12 = 0;
        do {
            sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)(v11)) - 8), ((struct class_14667eb80 *)(*(uint64_u *)v11)));
            v12 = v12 + 1;
            v11 = ((char *)(v11)) + 16;
        } while (v12 < (int32_t)a2->f0x3e0_32);
    }
    if ((int32_t)a2->f0x354_32 >= 1) {
        v13 = ((char *)((void *)a2)) + 668;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(((char *)(v13)) - 4);
            if (v15 == 0 || *(uint32_u *)v13 == 0) {
                v16 = NULL;
            } else {
                v16 = (struct s_1453de340_3 *)sub_1402a23d0(16, v15);
            }
            sub_140a0d870(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)(v13)) - 8), v16);
            v14 = v14 + 1;
            v13 = ((char *)(v13)) + 12;
        } while (v14 < (int32_t)a2->f0x354_32);
    }
    if ((this->f0x9d4_8 & 8) == 0) {
        return;
    }
    v17 = this->f0x9a4_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)this->f0x9a8_64;
    v19 = (uint64_t)v17 << 3;
    v20 = 0;
    do {
        v21 = ((struct s_1401774e0_33 *)(*(ptr_u *)(((char *)(v18)) + v20)));
        if ((v21->f0x60_8 & 1) != 0) {
            sub_144c5c4e0(((struct s_144c5c4e0_0 *)(v21)), a3, this);
        }
        v20 = v20 + 8;
    } while (v19 != v20);
    return;
}

void sub_144c5c4e0(struct s_144c5c4e0_0 *a1, struct s_144c5c4e0_1 *a2, struct class_1467071a0 *a3)
{
    struct s_144c5c4e0_32 *v1;
    struct s_144c5c4e0_33 *v2;
    void *v3;
    float v4, v5, v6, v9;
    uint32_t v7;
    uint128_t v8;
    uint64_t v10;

    v1 = (struct s_144c5c4e0_32 *)a1->f0x8_64;
    v2 = (struct s_144c5c4e0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x0_32 != 0 && v2->f0x4_32 != 0 && v2->f0x8_32 != 0) {
        if (v2->f0xc_32 != 0) {
            v3 = (void *)sub_145229410(v1, __noarg, __noarg, v2);
            if (v3 != NULL) {
                v4 = f32_max_x86(0.0f, *(float_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 16));
                v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
                v6 = v4 / v5;
                v7 = -(int32_t)(0.0f < v5);
                v8 = VCALL(v3, 4)(v3, v6);
                v9 = as_f32((uint32_t)v8) * as_f32(v7 & as_u32(v6));
                a1->f0x64_f32 = v9;
                sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 8), insert128(v8, as_u32(v9), 0, 32));
                v10 = sub_144c5b7b0(((struct s_140007340_32 *)(*(uint64_u *)(a1->f0x8_64 + 40))), ((struct s_14023cbc0_0 *)(a1->f0x18_64)), ((struct class_146707380 *)(a3)));
                sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 12), (uint8_t)v10); return;
            }
        }
    }
    return;
}

int8_t sub_144c5c600(uint8_t a1)
{
    return (((uint8_t)(a1 - 2) < 3) - 1) | 1;
}

uint64_t sub_144c5c610(struct s_1405f0ff0_0 *a1)
{
    struct class_1463cb880 *v1;
    void *v2;

    v1 = (struct class_1463cb880 *)sub_144d9c140(8, 112);
    v2 = ((char *)((void *)v1)) + 16;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)v2))->ctor();
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1463cb880_vtbl *)((void *)&g_1463cb880));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1)));
}

void class_146707380::sub_144c5c680()
{
    struct s_144c5c680_32 *v1;
    void *v2, *v3;

    ((struct class_1467071a0 *)(this))->sub_144c5c6e0();
    v1 = (struct s_144c5c680_32 *)this->f0x8_64;
    v2 = (void *)this->f0x9e8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0x9f0_8 ^ 1);
        this->f0x9e8_64 = 0;
    }
    v3 = (void *)v1->f0xf8_64;
    if (v3 != NULL) {
        this->f0x9e8_64 = VCALL(v3, 1)(v3);
        this->f0x9f0_8 = 0;
    }
    return;
}
