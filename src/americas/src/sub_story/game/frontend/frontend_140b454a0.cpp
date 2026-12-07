#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c6420.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_1412a4fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82060.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_14530ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1b10.h"

int8_t sub_140b454a0(struct s_140b454a0_0 *a1, struct s_140b454a0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = a1->f0x148_32;
    v2 = sub_14530e200((uint16_t)v1);
    v3 = sub_144f82060(v1);
    a1->f0xa0_64 = a2->f0x8_64;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        a1->f0x148_32 = v1 & 0xfffff3ff;
        sub_140b455b0(((struct s_14093fcb0_32 *)(a1)), a2->f0x0_32, a2->f0x4_32);
        sub_1407cc710(&local_48);
        sub_1407bccb0(a1, local_40);
        VCALL(a1, 30)(a1, ((char *)((void *)a2)) + 8, local_40, &local_48);
        v4 = (uint64_t)&local_48;
    } else {
        if ((uint8_t)v3 != 0) {
            return ((uint8_t)v2 & (uint8_t)v3) ^ 1;
        }
        a1->f0x148_32 = v1 & 0xfffff7ff;
        sub_140b455b0(((struct s_14093fcb0_32 *)(a1)), a2->f0x0_32, a2->f0x4_32);
        local_48 = a1->f0xb0_64;
        v4 = (uint64_t)&local_48;
    }
    VCALL(a1, 39)(a1, v4);
    sub_140b45620(((struct s_140b45620_0 *)(a1)), *(uint32_u *)v4, *(uint32_u *)(v4 + 4));
    return ((uint8_t)v2 & (uint8_t)v3) ^ 1;
}

void sub_140b455b0(struct s_140b455b0_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1, v2;
    uint128_t local_18;

    v1 = a1->f0xa8_f32;
    if (as_f32((uint32_t)a2) >= v1 + -1e-6f) {
        if (v1 + 1e-6f >= as_f32((uint32_t)a2)) {
            v2 = a1->f0xac_f32;
            if (as_f32((uint32_t)a3) >= v2 + -1e-6f) {
                if (v2 + 1e-6f >= as_f32((uint32_t)a3)) {
                    return;
                }
            }
        }
    }
    local_18 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    sub_140b45710(((char *)((void *)a1)) + 168, &local_18);
    return;
}

void sub_140b45620(struct s_140b45620_0 *a1, uint128_t a2, uint128_t a3)
{
    float v1, v2;
    struct s_14066a340_0 *v3;

    v1 = a1->f0xb0_f32;
    if (as_f32((uint32_t)a2) >= v1 + -1e-6f) {
        if (v1 + 1e-6f >= as_f32((uint32_t)a2)) {
            v2 = a1->f0xb4_f32;
            if (as_f32((uint32_t)a3) >= v2 + -1e-6f) {
                if (v2 + 1e-6f >= as_f32((uint32_t)a3)) {
                    return;
                }
            }
        }
    }
    sub_1412a5140(((struct s_140007210_32 *)(((char *)((void *)a1)) + 168)), a2, a3);
    v3 = (struct s_14066a340_0 *)a1->f0x70_64;
    if (v3 == NULL) {
        return;
    }
    sub_14066a340(v3); return;
}

uint64_t sub_140b456a0(void *a1, void *a2)
{
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_40[16];
    uint8_t local_30[32];

    local_58 = 0;
    sub_144f21c60(((struct s_140007b80_0 *)(local_40)), &local_58, a2);
    *(ptr_u *)local_30 = &local_60;
    *(ptr_u *)&local_30[8] = (void *)sub_142a2e4d0;
    local_60 = (uint64_t)local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_145359c80(a1, ((uint64_t)(local_30)));
}

void sub_140b45710(void *a1, void *a2)
{
    *(uint64_u *)a1 = *(uint64_u *)a2;
    return;
}

int8_t sub_140b45720(struct class_146312440 *a1, struct s_140b45720_1 *a2, struct s_140b45720_2 *a3, struct s_140b45720_3 *a4)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    uint8_t v3, v4;
    float v7, v8, v9, v10;
    uint128_t v11;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x58_32;
    v2 = sub_144df8950(v1);
    v3 = 1;
    if ((uint8_t)v2 != 0) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_1407be1e0(v1, a1->f0x60_32);
    }
    v5 = a1->f0x5c_32;
    v6 = sub_144df8950(v5);
    if ((uint8_t)v6 == 0) {
        v6 = sub_1407be1e0(v5, a1->f0x64_32);
        v3 = v6;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v7 = a2->f0x0_f32;
        v8 = v7 - as_f32((uint32_t)sub_1407bcd70(((struct s_14050c330_0 *)(a1)), 1.0f));
    } else {
        v8 = a3->f0x0_f32;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v9 = a2->f0x4_f32;
        v10 = v9 - as_f32((uint32_t)sub_1407bcdd0(((struct s_14050c330_0 *)(a1)), 1.0f));
    } else {
        v10 = a3->f0x4_f32;
    }
    a4->f0x0_f32 = v8;
    a4->f0x4_f32 = v10;
    v11 = a1->f0x40_64;
    local_78 = a1->f0x50_64;
    local_68 = v11;
    sub_1407bcc70(&local_68, &local_78, a4);
    return v6;
}

float class_1463100a0::vf39(struct s_140008a30_3 *a2)
{
    uint128_t v1, v2;
    float v3;
    uint8_t local_19;

    this->sub_1407be600(a2->f0x0_32);
    this->sub_1407be330(a2->f0x4_32);
    local_19 = 0;
    sub_140b45eb0(this, a2, &local_19);
    if (__builtin_expect(!!(local_19 == 1), 0)) {
        sub_140b45eb0(this, a2, &local_19);
    }
    v1 = this->sub_140b460d0(0, sub_140b46190(((void *)(this->f0xe8_64))));
    a2->f0x0_f32 = f32_max_x86(a2->f0x0_f32, as_f32((uint32_t)v1));
    v2 = this->sub_140b461c0(0, sub_140b46260(((void *)(this->f0xe8_64))));
    v3 = f32_max_x86(a2->f0x4_f32, as_f32((uint32_t)v2));
    a2->f0x4_f32 = v3;
    return v3;
}

void *class_1461a2120::vf30(void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2;
    uint64_t local_28;

    v1 = sub_1407be1e0(this->f0x58_32, this->f0x60_32);
    v2 = sub_1407be1e0(this->f0x5c_32, this->f0x64_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0 || (uint8_t)v2 != 0), 0)) {
        local_28 = 0xbf800000bf800000;
        this->vt->vf62(this, &local_28);
        a3 = __clobbered_r8;
    }
    return (void *)((struct class_14630f3c0 *)((struct class_14630f3c0 *)this))->vf30(a2, a3, a4);
}

double class_14630f3c0::vf39(void *a2)
{
    float v1, v3;
    bool v2;
    uint128_t v4;
    uint64_t v5, v6;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = this->f0x158_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        v3 = this->f0x15c_f32;
        if (v3 == 0.0f) {
            return 0.0;
        }
    }
    if (__builtin_expect(!!(this->f0x161_8 != 0 || this->f0x160_8 == 1), 0)) {
        local_38 = *(uint64_u *)a2;
        this->sub_140b45d70(((struct s_140196350_32 *)(local_70)), &local_38, 1);
        v4 = this->f0x40_64;
        local_58 = this->f0x50_64;
        local_48 = v4;
        sub_1407bcc70(&local_48, &local_58, local_70);
        this->sub_140b45c50(((struct s_140089a50_32 *)(&local_80)), ((struct s_140089a50_32 *)(local_70)));
        local_68 = local_80;
        sub_1405c6460(&local_78, &local_68);
        v5 = local_78;
        *(uint64_u *)a2 = v5;
        v6 = v5;
    } else {
        v6 = 0;
    }
    return as_f64(v6);
}

int8_t class_14631ad00::vf39(void *a2)
{
    struct s_140b45a20_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v6;
    bool v5;
    uint128_t v7;
    uint64_t local_40;
    uint128_t local_38;

    v1 = (struct s_140b45a20_32 *)sub_1405917e0(((void *)(this->f0xe8_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this))) == 1;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1->f0x1c_32 == 1;
        v3 = v5;
        if (v5) {
            v2 = 1;
        } else {
            v6 = (uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(this)));
            v2 = v6 == 1;
        }
        v4 = v1->f0x18_32;
    }
    if (v3 != 0) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)a2;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v7 = 0;
    }
    sub_140b463b0(((struct s_140008a30_3 *)(&local_40)), this, v7, 0.0, v4, ((uint64_t)(a2)));
    local_38 = local_40;
    return sub_140b45ae0(((struct class_146310470 *)(this)), &local_38, a2);
}

int8_t sub_140b45ae0(struct class_146310470 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = sub_1407be1e0(a1->f0x58_32, a1->f0x60_32);
    v2 = sub_1407be1e0(a1->f0x5c_32, a1->f0x64_32);
    *(uint64_u *)a3 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v1, (uint8_t)v2, 32, 8), 31), *(uint128_u *)a2, (uint128_t)*(uint64_u *)a3);
    return v2;
}

void *class_14630f3c0::vf30(void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3;
    void *v4;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a4 = v1;
    v2 = sub_1407bcdd0(((struct s_14050c330_0 *)(this)), 1.0f);
    local_68 = v_fsub32x4((uint128_t)v1, v_shuffle32x4(sub_1407bcd70(((struct s_14050c330_0 *)(this)), 1.0f), v2, 0, 4, 2, 3));
    sub_1405c6460(&local_b0, &local_68);
    local_78 = local_b0;
    this->sub_140b45d70(((struct s_140196350_32 *)(local_b8)), &local_78, 1);
    v3 = this->f0x40_64;
    local_98 = this->f0x50_64;
    local_88 = v3;
    sub_1407bcc70(&local_88, &local_98, local_b8);
    this->sub_140b45c50(((struct s_140089a50_32 *)(&local_c8)), ((struct s_140089a50_32 *)(local_b8)));
    local_a8 = local_c8;
    v4 = (void *)sub_1405c6460(&local_c0, &local_a8);
    *(uint64_u *)a4 = local_c0;
    return v4;
}

void class_14630f3c0::sub_140b45c50(struct s_140089a50_32 *a2, struct s_140089a50_32 *a3)
{
    uint64_t v1;
    float v2, v3;
    uint64_t local_28;

    a2->f0x0_64 = a3->f0x0_64;
    v1 = sub_140b45d00(((void *)(this->f0xe8_64)));
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        if ((uint32_t)(v1 - 2) <= 1) {
            sub_140b45e30(((struct s_140196350_32 *)(&local_28)), a3, ((struct s_140196350_32 *)(((char *)((void *)this)) + 344)), (uint32_t)v1);
            a2->f0x0_64 = local_28;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144df8950(this->f0x58_32) != 0), 0)) {
            v2 = this->f0x158_f32;
            if (a3->f0x0_f32 > v2) {
                a2->f0x0_f32 = v2;
            }
        }
        if ((uint8_t)sub_144df8950(this->f0x5c_32) != 0) {
            v3 = this->f0x15c_f32;
            if (__builtin_expect(!!(a3->f0x4_f32 > v3), 0)) {
                a2->f0x4_f32 = v3;
            }
        }
    }
    return;
}

int32_t sub_140b45d00(void *a1)
{
    struct s_140b45d00_32 *v1;
    uint32_t v2;

    v1 = (struct s_140b45d00_32 *)sub_140b45d20(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    return v2;
}

void *sub_140b45d20(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140b45d60(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_140b45d60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469747d8;
    return;
}

void class_14630f3c0::sub_140b45d70(struct s_140196350_32 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v3, v4, v5, v7;
    float v2, v6;

    v1 = *(uint128_t *)a3;
    a2->f0x0_64 = v1;
    if (__builtin_expect(!!(this->f0x58_32 == 0), 0)) {
        v2 = this->f0x48_f32;
        v3 = insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), v2)), 0, 32);
        if (__builtin_expect(!!(a4 != 0), 0)) {
            v4 = (uint128_t)as_u32(v2);
        } else {
            v4 = v3;
        }
        if (this->f0x160_8 == 0) {
            v4 = v3;
        }
        a2->f0x0_32 = v4;
    } else {
        v4 = v1;
    }
    v5 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    if (__builtin_expect(!!(this->f0x5c_32 == 0), 1)) {
        v6 = this->f0x4c_f32;
        v7 = insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v6)), 0, 32);
        if (a4 != 0) {
            v5 = (uint128_t)as_u32(v6);
        } else {
            v5 = v7;
        }
        if (this->f0x161_8 == 0) {
            v5 = v7;
        }
        a2->f0x4_32 = v5;
    }
    if ((uint32_t)sub_140b45d00(((void *)(this->f0xe8_64))) == 0) {
        a2->f0x0_64 = v_fmin_x86_32x4(v_shuffle32x4(v4, v5, 0, 4, 2, 3), (uint128_t)this->f0x158_64);
    }
    return;
}

void sub_140b45e30(struct s_140b45e30_0 *a1, struct s_140b45e30_1 *a2, struct s_140b45e30_2 *a3, uint32_t a4)
{
    uint64_t v1;

    if (a4 > 3) {
        v1 = a3->f0x0_64;
        a1->f0x0_64 = v1;
        return;
    }
    switch ((uint64_t)a4) {
    case 0:
        break;
    case 1:
        v1 = a2->f0x0_64;
        a1->f0x0_64 = v1;
        return;
    case 2:
        sub_140b46840(a1, a2->f0x0_32, a2->f0x4_32, a3->f0x0_32, a3->f0x4_32);
        return;
    case 3:
        sub_140b46920(a1, a2->f0x0_32, a2->f0x4_32, a3->f0x0_32, a3->f0x4_32);
        return;
    default:
        __unreachable();
    }
    v1 = a3->f0x0_64;
    a1->f0x0_64 = v1;
    return;
}

void sub_140b45eb0(struct class_1463100a0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v10, v11;
    uint32_t v2;
    struct s_140b45eb0_32 *v4;
    int32_t v5, v6, v7, v8;
    struct s_140b45eb0_33 *v9;
    uint128_t v12, v13, v14, v15;
    float v16, v17;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[8];

    local_b0 = (uint64_t)a2;
    *(uint8_t *)a3 = 0;
    v1 = sub_14530ee10(((struct s_14050c330_0 *)(a1)));
    v2 = a1->f0x16c_32;
    local_b4 = v1;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_140b45eb0_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v3);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 0xffffffff;
            v6 = 0xffffffff;
            v7 = 0xffffffff;
            v8 = 0xffffffff;
        } else {
            v9 = (struct s_140b45eb0_33 *)sub_1407be020(((void *)(v4->f0xf8_64)));
            if (v9 == NULL) {
                v5 = 0xffffffff;
                v6 = 0xffffffff;
                v7 = 0xffffffff;
                v8 = 0xffffffff;
            } else {
                v5 = v9->f0x1c_32;
                v6 = v9->f0x18_32;
                v7 = v9->f0x24_32;
                v8 = v9->f0x20_32;
            }
        }
        v10 = v5;
        v11 = v6;
        if ((uint8_t)sub_140b46080(((void *)(a1->f0xe8_64)), v10, v11) == 0) goto continue_b8;
        v12 = ((struct class_1463100a0 *)(a1))->sub_140b46320(v10);
        v13 = ((struct class_1463100a0 *)(a1))->sub_140b46290(v11);
        v14 = ((struct class_1463100a0 *)(a1))->sub_140b460d0(v10, (int64_t)v7);
        v15 = ((struct class_1463100a0 *)(a1))->sub_140b461c0(v11, (int64_t)v8);
        v16 = *(float_u *)sub_1407bcd50(v4);
        sub_1405c63f0(local_a8);
        if (local_b4 != 1) {
            v17 = *(float_u *)local_b0 - (v16 + as_f32((uint32_t)v12));
        } else {
            v17 = as_f32((uint32_t)v12);
        }
        *(float_u *)local_a8 = v17;
        *(uint32_u *)&local_a8[4] = v13;
        sub_1405c6420(((struct s_140007210_32 *)(local_a8)), v14, v15);
        sub_140b46740(v4, ((struct s_140070be0_0 *)(local_a8)));
    continue_b8:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

int8_t sub_140b46080(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_140b46080_32 *v1;
    uint8_t v2;
    bool v3;
    uint64_t v4;

    v1 = (struct s_140b46080_32 *)sub_1453d1b10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144e50630(v1->f0x20_16) > a2;
        v4 = sub_144e50630(v1->f0x30_16);
        v2 = (v4 > a3) & v3;
    }
    return v2;
}

float class_1463100a0::sub_140b460d0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    void *v6;
    float v7;
    uint128_t v8;

    v1 = sub_140b46190(((void *)(this->f0xe8_64)));
    v2 = a2 < v1 ? a2 : v1;
    v3 = add_carry_u64(a3, v2) ? a2 : a3 + v2;
    v4 = v3 >= v1 ? v1 : v3;
    if (__builtin_expect(!!(v4 > a2), 1)) {
        v5 = this->f0x1c4_32;
        v6 = (void *)this->f0x1c8_64;
        v7 = 0.0f;
        for (;;) {
            ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v5, v6, v2,   &v8);
            v2 = v2 + 1;
            v7 = f32_max_x86(as_f32((uint32_t)v8), 0.0f) + v7;
            if (v4 == v2) {
                return v7;
            }
        }
    }
    return 0.0f;
}

int32_t sub_140b46170(uint32_t a1, void *a2, uint64_t a3)
{
    if (a1 <= a3) {
        return a1;
    }
    return a1;
}

int32_t sub_140b46190(void *a1)
{
    struct s_140b46190_32 *v1;

    v1 = (struct s_140b46190_32 *)sub_1453d1b10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e50630(v1->f0x20_16);
}

float class_1463100a0::sub_140b461c0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    void *v6;
    float v7;
    uint128_t v8;

    v1 = sub_140b46260(((void *)(this->f0xe8_64)));
    v2 = a2 < v1 ? a2 : v1;
    v3 = add_carry_u64(a3, v2) ? a2 : a3 + v2;
    v4 = v3 >= v1 ? v1 : v3;
    if (__builtin_expect(!!(v4 > a2), 1)) {
        v5 = this->f0x1d4_32;
        v6 = (void *)this->f0x1d8_64;
        v7 = 0.0f;
        for (;;) {
            ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v5, v6, v2,   &v8);
            v2 = v2 + 1;
            v7 = f32_max_x86(as_f32((uint32_t)v8), 0.0f) + v7;
            if (v4 == v2) {
                return v7;
            }
        }
    }
    return 0.0f;
}

int32_t sub_140b46260(void *a1)
{
    struct s_140b46260_32 *v1;

    v1 = (struct s_140b46260_32 *)sub_1453d1b10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e50630(v1->f0x30_16);
}

float class_1463100a0::sub_140b46290(uint64_t a2)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4;
    void *v5;
    float v7;
    uint128_t v8;

    v1 = sub_140b46260(((void *)(this->f0xe8_64)));
    v2 = a2 < v1 ? a2 : v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = this->f0x1d4_32;
        v5 = (void *)this->f0x1d8_64;
        v6 = 0;
        v7 = 0.0f;
        do {
            ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v4, v5, v6,   &v8);
            v6 = v6 + 1;
            v7 = f32_max_x86(as_f32((uint32_t)v8), 0.0f) + v7;
        } while (v2 != v6);
        v3 = as_u32(v7);
    }
    return as_f32(v3);
}

float class_1463100a0::sub_140b46320(uint64_t a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v8;
    void *v4;
    float v6;
    uint128_t v7;

    v1 = sub_140b46190(((void *)(this->f0xe8_64)));
    v2 = a2 < v1 ? a2 : v1;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (void *)this->f0x1c8_64;
        v3 = this->f0x1c4_32;
        v5 = 0;
        v6 = 0.0f;
        for (;;) {
            ((int32_t (*)(FD_ANYARGS))sub_140b46170)(v3, v4, v5,   &v7);
            v5 = v5 + 1;
            v6 = f32_max_x86(as_f32((uint32_t)v7), 0.0f) + v6;
            if (v2 == v5) {
                v8 = as_u32(v6);
                break;
            }
        }
    } else {
        v8 = 0;
    }
    return as_f32(v8);
}

int32_t sub_140b463b0(struct s_140b463b0_0 *a1, struct class_14631ad00 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    struct s_140b463b0_32 *v2;
    uint64_t v3, v11;
    int32_t v4, v7, v8, v15, v16, v20;
    uint32_t v5, v12;
    float v6, v17, v21, v22, v34, v36, v37, v38, v39, v40, v41, v42, v45;
    uint128_t v9, v18, v24, v25, v27, v28, v30, v31, v32;
    uint8_t v10, v14, v26, v33;
    bool v13, v29, v35, v43, v44;
    int64_t v19;
    struct s_140b463b0_33 *v23;
    uint8_t local_115;
    uint8_t local_114[4];
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (void *)a6;
    v2 = (struct s_140b463b0_32 *)sub_1405917e0(((void *)(a2->f0xe8_64)));
    if (v2 == NULL) {
        v3 = sub_14530ee10(((struct s_14050c330_0 *)(a2)));
        v4 = a2->f0x16c_32;
        local_115 = (uint32_t)v3 == 1;
        if (v4 < 1) {
            v5 = v4;
            a1->f0x0_32 = 0;
            v6 = 0.0f;
            a1->f0x4_f32 = v6;
            return v5;
        }
        v7 = 0;
        v8 = v4;
        v9 = *(uint64_u *)v1;
        v10 = 0;
        v11 = 1;
        *(uint32_u *)local_114 = 0;
    } else {
        v12 = v2->f0x1c_32;
        local_115 = 1;
        v13 = v12 == 1;
        v10 = v13;
        if (__builtin_expect(!!(!v13), 0)) {
            local_115 = (uint32_t)sub_14530ee10(((struct s_14050c330_0 *)(a2))) == 1;
        }
        v9 = *(uint64_u *)v1;
        v14 = v2->f0x20_8;
        v15 = a2->f0x16c_32;
        v16 = v14 != 0 ? v15 - 1 : 0;
        v11 = -(uint64_t)v14 | 1;
        if (v14 != 1) {
            if (__builtin_expect(!!(v16 >= v15), 0)) {
                v5 = v15;
                a1->f0x0_32 = 0;
                v6 = 0.0f;
                a1->f0x4_f32 = v6;
                return v5;
            }
            v7 = v16;
            v8 = v15;
            *(uint32_u *)local_114 = 0;
        } else {
            *(uint32_u *)local_114 = 1;
            if (v16 < 0) {
                v5 = v15;
                a1->f0x0_32 = 0;
                v6 = 0.0f;
                a1->f0x4_f32 = v6;
                return v5;
            }
            v7 = v16;
            v8 = v15;
        }
    }
    v17 = as_f32(a5);
    local_110 = (uint64_t)a1;
    v18 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    local_108 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v7;
    v20 = 0;
    v21 = 0.0f;
    v22 = 0.0f;
    do {
        v23 = (struct s_140b463b0_33 *)sub_1405c63d0(a2->f0x16c_32, ((void *)(a2->f0x170_64)), v19);
        if (v23 == NULL) goto continue_b26;
        v24 = *(uint64_u *)sub_1407bcd50(v23);
        sub_1405c63f0(local_f8);
        v25 = v_fcmp_olt32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v24 & local_108);
        v26 = movemask64x2(v_shuffle32x4(v25, v25, 0, 0, 5, 5));
        if ((v26 & 1) != 0) {
            v27 = v9;
        } else {
            v27 = v24;
        }
        if ((v26 & 2) != 0) {
            v28 = v18;
        } else {
            v28 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
        }
        v29 = v10 == 0;
        if (v29) {
            if (local_115 != 0) {
                v30 = a3;
            } else {
                v30 = insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v27)), 0, 32);
            }
            sub_1406ce820(((struct s_1406ce820_0 *)(local_f8)), v30, a4);
            v31 = v27;
            v32 = v18;
        } else {
            sub_1406ce820(((struct s_1406ce820_0 *)(local_f8)), a3, a4);
            v31 = v9;
            v32 = v28;
        }
        sub_1405c6420(((struct s_140007210_32 *)(local_f8)), v31, v32);
        sub_140b46740(v23, ((struct s_140070be0_0 *)(local_f8)));
        v33 = v23->f0x155_8;
        if (v33 != 0) {
            v34 = v17;
        } else {
            v34 = 0.0f;
        }
        v20 = v20 + (uint32_t)v33;
        v35 = v10 != 0;
        if (v35) {
            v36 = 0.0f;
        } else {
            v36 = v34;
        }
        if (!v35) {
            v34 = 0.0f;
        }
        v37 = as_f32((uint32_t)v27) + v36;
        v38 = v37;
        if (v35) {
            v38 = 0.0f;
        }
        v39 = as_f32((uint32_t)v28) + v34;
        v40 = v39;
        v41 = v21 + v38;
        if (v29) {
            v40 = 0.0f;
            v21 = v41;
        } else {
            v21 = f32_max_x86(v41, v37);
        }
        v42 = v22 + v40;
        if (v29) {
            v22 = f32_max_x86(v42, v39);
            if (local_115 == 0) {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v37), 0, 32);
            } else {
                a3 = insert128(v27, as_u32(v37 + as_f32((uint32_t)a3)), 0, 32);
            }
        } else {
            v22 = v42;
        }
        if (!v29) {
            a4 = insert128(v28, as_u32(v39 + as_f32((uint32_t)a4)), 0, 32);
        }
    continue_b26:
        v19 = v19 + v11;
        v43 = v19 > -1;
    } while ((uint8_t)(*(uint8_t *)local_114 != 0 ? (uint32_t)v43 : (uint32_t)(v19 < v8)) != 0);
    a1 = (struct s_140b463b0_0 *)local_110;
    a1->f0x0_f32 = v21;
    a1->f0x4_f32 = v22;
    if (v20 < 1) {
        return (uint32_t)v43;
    }
    v44 = v10 != 0;
    if (v44) {
        v45 = 0.0f;
    } else {
        v45 = v17;
    }
    a1->f0x0_f32 = v21 - v45;
    if (!v44) {
        v17 = 0.0f;
    }
    v6 = v22 - v17;
    v5 = v43;
    a1->f0x4_f32 = v6;
    return v5;
}

void sub_140b46740(struct s_140b46740_0 *a1, struct s_140b454a0_1 *a2)
{
    uint32_t v1, v3, v6, v10;
    uint64_t v2, v5, v9;
    uint8_t v4, v7, v8, v11;

    if (a1->f0x155_8 != 1) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 20))(a1)   == 0) {
        return;
    }
    v1 = a1->f0x148_32;
    if ((uint8_t)sub_14530e200((uint16_t)v1) != 0) {
        if ((uint8_t)sub_144f82060(v1) != 0) {
            return;
        }
    }
    v2 = sub_140b454a0(a1, a2);
    v3 = a1->f0x148_32;
    v4 = v2;
    if ((uint8_t)sub_14530e200((uint16_t)v3) != 0) {
        if ((uint8_t)sub_144f82060(v3) != 0) {
            if (__builtin_expect(!!(v4 == 0), 1)) {
                return;
            }
            sub_14076be50(a1); return;
        }
    }
    v5 = sub_140b454a0(a1, a2);
    v7 = (uint8_t)v2 | (uint8_t)v5;
    v6 = a1->f0x148_32;
    v8 = v7;
    if ((uint8_t)sub_14530e200((uint16_t)v6) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f82060(v6) != 0), 0)) {
            v4 = v8;
            if (v4 == 0) {
                return;
            }
            sub_14076be50(a1); return;
        }
    }
    v9 = sub_140b454a0(a1, a2);
    v11 = v7 | (uint8_t)v9;
    v10 = a1->f0x148_32;
    v4 = v11;
    if ((uint8_t)sub_14530e200((uint16_t)v10) != 0) {
        if ((uint8_t)sub_144f82060(v10) != 0) {
            if (v4 == 0) {
                return;
            }
            sub_14076be50(a1); return;
        }
    }
    if (__builtin_expect(!!((v11 | (uint8_t)sub_140b454a0(a1, a2)) != 0), 0)) {
        sub_14076be50(a1); return;
    }
    return;
}

void sub_140b46840(struct s_140b46840_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4;

    v1 = a5;
    if (__builtin_expect(!!((v_fcmp_oeq32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a4, (uint128_t)v1, 0, 4, 2, 3), a2, 0, 1, 4, 3), a3, 0, 1, 2, 4), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        a1->f0x0_64 = 0;
    } else {
        v2 = sub_140b46a00(a2, a3);
        v3 = sub_140b46a00(a4, v1);
        if (as_f32((uint32_t)v3) > as_f32((uint32_t)v2)) {
            v4 = sub_140b46a00(a2, v3);
            a1->f0x0_32 = a2;
            a1->f0x4_32 = v4;
        } else {
            a1->f0x0_32 = (uint32_t)sub_1402d18a0(a3, v3);
            a1->f0x4_32 = a3;
        }
    }
    return;
}

void sub_140b46920(struct s_140b46920_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4;

    v1 = a5;
    if (__builtin_expect(!!((v_fcmp_oeq32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a4, (uint128_t)v1, 0, 4, 2, 3), a2, 0, 1, 4, 3), a3, 0, 1, 2, 4), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        a1->f0x0_64 = 0;
    } else {
        v2 = sub_140b46a00(a2, a3);
        v3 = sub_140b46a00(a4, v1);
        if (!(as_f32((uint32_t)v2) >= as_f32((uint32_t)v3))) {
            a1->f0x0_32 = (uint32_t)sub_1402d18a0(a3, v3);
            a1->f0x4_32 = a3;
        } else {
            v4 = sub_140b46a00(a2, v3);
            a1->f0x0_32 = a2;
            a1->f0x4_32 = v4;
        }
    }
    return;
}

float sub_140b46a00(float a1, float a2)
{
    return a1 / a2;
}
