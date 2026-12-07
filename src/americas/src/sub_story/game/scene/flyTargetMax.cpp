#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/flyTargetMax.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2610.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/scene/scene_141841490.h"
#include "americas/src/sub_story/game/frontend/frontend_141d578c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ae800.h"
#include "americas/src/sub_story/game/scene/scene_1422ccbb0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/scene/scene_142a819c0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/scene/scene_1438e8de0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144efce30.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_14619cf10__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cd810)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619cf10__vf4(uint64_t a1, void *a2)
{
    sub_1422cd810(a2);
    return a2;
}

void class_14619cf10::vf16(struct s_141d578c0_1 *a2)
{
    struct s_1422cd790_1 *v1;
    struct s_14052fd40_0 *v2;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140591560(&local_28);
    if (local_24 != local_28) {
        sub_140591190(((struct s_14050c330_0 *)(this)), ((struct s_140591190_1 *)(a2)));
        return;
    }
    v1 = (struct s_1422cd790_1 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_14052fd40_0 *)a2->f0x10_64;
        sub_1422cd790(this, v1, v2, (uint32_t)this->f0x155_8 << 1);
        if ((uint8_t)sub_14530d6f0(v2) != 0) {
            sub_14059b680(v2, ((uint64_t)("flyZoneVisible")), 1, 1);
        }
    }
    a2->f0x18_8 = 1;
    sub_140591190(((struct s_14050c330_0 *)(this)), ((struct s_140591190_1 *)(a2)));
    return;
}

void class_14619cf10::vf25()
{
    struct s_1405949f0_0 *v1;
    struct s_1422ccff0_32 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_1422ccff0_33 *v14;
    uint32_t v16;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];

    v1 = (struct s_1405949f0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113();
    if ((uint8_t)sub_14530d6f0(v1) == 0) {
        return;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab760c8));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xfa_8;
    if (v3 > 6 || !(((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        return;
    }
    this->sub_1422cd340(v1);
    v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    local_98 = v5;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = sub_1438e8de0(&local_98, &local_a8);
    v8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    local_c8 = v5;
    local_b8 = v8;
    v9 = sub_1403bd140(&local_b8, &local_c8);
    local_d8 = v4;
    sub_144dc3790(&local_d8, local_88);
    v10 = *(uint32_u *)&local_88[8];
    sub_140594970(v1, ((uint64_t)("altitude")), v10, 1);
    sub_140594970(v1, ((uint64_t)("roll")), v7, 1);
    sub_140594970(v1, ((uint64_t)("pitch")), v9, 1);
    ((uint64_t (*)(FD_ANYARGS))sub_140b84c90)(v2,   &v11);
    v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 175.0f), 0, 32);
    if ((this->f0x19c_8 & 2) == 0) {
        sub_1422cd430(v1, ((uint64_t)("flyZoneInner")), ((char *)((void *)this)) + 392, v11);
    }
    v13 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    sub_1422cd430(v1, ((uint64_t)("flyZoneOuter")), ((char *)((void *)this)) + 396, v12);
    v14 = (struct s_1422ccff0_33 *)sub_144dd1230(v2->f0x9c_32);
    if (v14 == NULL) {
        this->f0x1a0_8 = 0;
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3), __noarg, __noarg,   &v15);
    } else {
        v16 = v14->f0x14_32;
        this->f0x1a0_8 = v16 == 1;
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v13, v_shuffle32x4(v13, v13, 1, 1, 3, 3), __noarg, __noarg,   &v15);
        if (v16 == 1) {
            v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v14->f0x18_f32)), 0, 32);
        }
    }
    sub_1422cd430(v1, ((uint64_t)("groundLevel")), ((char *)((void *)this)) + 408, v15);
    this->sub_1422cd490(v2, v10);
    this->sub_1422cd6a0(v10); return;
}

struct s_14020fcb0_36 *class_14619cf10::vf26()
{
    struct class_14619cf10 *self = this;
    struct s_142a81aa0_0 *v1;
    struct s_1422cd290_16 *v2;
    void *v3;
    struct s_1405932b0_0 *v4;
    uint8_t local_30[16];

    ((struct class_14630f060 *)((struct class_14630f060 *)self))->vf26();
    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_1474f8af8));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x158_64, 2))(((char *)((void *)self)) + 344)   == 0) {
        v2 = ((struct s_14020fcb0_36 *)(*(ptr_u *)&g_1474fc260));
        self->f0x184_32 = v2->f0x150_32;
        return v2;
    }
    if (self->f0x160_32 != 1) {
        v3 = (void *)sub_1411cf280(((struct s_14050c330_0 *)(self)), ((char *)((void *)self)) + 344);
    } else {
        sub_142a81b10(v1, ((struct s_140593400_0 *)(local_30)), ((char *)((void *)self)) + 344);
        v4 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_30[8]));
        v3 = *(ptr_u *)local_30;
        sub_1405932b0(v4);
        if (v4 == NULL) {
            v2 = ((struct s_14020fcb0_36 *)(*(ptr_u *)&g_1474fc260));
            self->f0x184_32 = v2->f0x150_32;
            return v2;
        }
    }
    if (v3 != NULL) {
        self->f0x178_64 = ((uint64_t)(sub_1422af170(v3)));
    }
    v2 = ((struct s_14020fcb0_36 *)(*(ptr_u *)&g_1474fc260));
    self->f0x184_32 = v2->f0x150_32;
    return v2;
}

void class_14619cf10::sub_1422cd340(struct s_14052fd40_0 *a2)
{
    struct s_1422cd340_32 *v1;
    uint128_t v2, v3;
    uint8_t v4;
    uint32_t v5;

    v1 = ((struct s_1422cd340_32 *)(*(ptr_u *)&g_1474fc260));
    v2 = v1->f0x454_32;
    v3 = v1->f0x458_32;
    v4 = v1->f0x452_8;
    v5 = this->f0x19c_32;
    this->f0x19c_32 = v4;
    if (v5 != v4) {
        sub_14059b680(a2, ((uint64_t)("flyTargetVisible")), v4 & 1, 1);
    }
    if ((v4 & 1) != 0) {
        sub_1422cd430(a2, ((uint64_t)("flyTargetMin")), ((char *)((void *)this)) + 400, v2);
        sub_1422cd430(a2, ((uint64_t)("flyTargetMax")), ((char *)((void *)this)) + 404, v3);
    }
    if (__builtin_expect(!!((v4 & 2) != 0), 0)) {
        sub_1422cd430(a2, ((uint64_t)("flyZoneInner")), ((char *)((void *)this)) + 392, v1->f0x45c_32); return;
    }
    return;
}

void sub_1422cd430(struct s_1405949f0_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    float v1, v2;

    v1 = *(float_u *)a3;
    *(uint32_u *)a3 = a4;
    v2 = v1 - as_f32((uint32_t)a4);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32((uint32_t)a4 ^ 0x80000000), as_f32((uint32_t)a4))) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        return;
    }
    sub_140594970(a1, a2, a4, 1); return;
}

void class_14619cf10::sub_1422cd490(struct s_1400016d0_33 *a2, uint128_t a3)
{
    uint128_t v1;
    uint64_t v2, v15;
    uint32_t v3, v9;
    struct s_1422cd490_32 *v4;
    uint8_t v5, v13;
    float v6, v7, v10, v11, v12;
    bool v8;
    struct s_1422cd490_34 *v14;

    v1 = sub_140389930(a2);
    v2 = sub_140389b90(a2->f0x9c_32, v1);
    v3 = a2->f0x9c_32;
    v4 = (struct s_1422cd490_32 *)sub_145148c90(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = v4->f0x358_f32;
        v7 = v6 + -1.0f;
        v5 = f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7);
    }
    v8 = (uint8_t)((uint8_t)v2 - 3) < 2;
    v9 = (uint32_t)v8 + 2;
    if (v8) {
        sub_140b84c10(((char *)((void *)this)) + 372, 1, 0);
        sub_1422cd720(((char *)((void *)this)) + 368, v9, 0); return;
    }
    if (v5 != 0) {
        sub_140b84c10(((char *)((void *)this)) + 372, 1, 0);
        sub_1422cd720(((char *)((void *)this)) + 368, v9, 0); return;
    }
    v10 = this->f0x188_f32;
    if (!(as_f32((uint32_t)a3) > v10)) {
        if (*(uint8_t *)(*(uint64_u *)&g_1474fc260 + 1120) == 0) {
            v11 = this->f0x184_f32 + this->f0x198_f32;
            if (!(v11 > as_f32((uint32_t)a3))) {
                v12 = as_f32((uint32_t)a3) - v11;
                if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)a3 ^ 0x80000000), as_f32((uint32_t)a3))), f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12))) {
                    v13 = 0;
                    goto L_b14;
                }
            }
            if (__builtin_expect(!!(this->f0x1a0_8 != 1), 0)) {
                v14 = (struct s_1422cd490_34 *)sub_140575280(v3);
                if (v14 == NULL) {
                    v13 = 0;
                } else {
                    if ((uint32_t)sub_141841490(v14->f0x14_32, v14->f0x40_32) != 0) {
                        sub_140b85580(a2, 1, 0, 0.0, 0);
                        v9 = 0;
                        sub_140b84c10(((char *)((void *)this)) + 372, 1, 0);
                        sub_1422cd720(((char *)((void *)this)) + 368, v9, 0); return;
                    }
                    v13 = 0;
                }
            } else {
                v15 = sub_144efce30(v3);
                v13 = (uint8_t)v15 ^ 1;
            }
        } else {
            v13 = 0;
        }
    L_b14:
        sub_140b85580(a2, v13, 0, 0.0, 0);
        sub_140b84c10(((char *)((void *)this)) + 372, 0, 0); return;
    }
    sub_140b85580(a2, 0, 1, a3, v10);
    v9 = 1;
    sub_140b84c10(((char *)((void *)this)) + 372, 1, 0);
    sub_1422cd720(((char *)((void *)this)) + 368, v9, 0); return;
}

void class_14619cf10::sub_1422cd6a0(uint128_t a2)
{
    uint128_t v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_24;
    uint8_t local_20;

    if (this->f0x178_64 != 0) {
        local_20 = 0;
        local_24 = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_14375c900)(&local_20, a2, &local_24, 0,   &v1);
        v2 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(as_f32(local_24) < as_f32((uint32_t)v1)), insert128(v1, as_u32(as_f32((uint32_t)v1) * 100.0f), 0, 32), v1)));
        v3 = this->f0x180_32;
        this->f0x180_32 = v2;
        if (v3 != (uint32_t)v2) {
            sub_140b84d20(((struct s_14050c330_0 *)(this->f0x178_64)), &local_20);
        }
    }
    return;
}

void sub_1422cd720(void *a1, uint32_t a2, uint32_t a3)
{
    sub_1422cd730(a1, a2, a3); return;
}

void sub_1422cd730(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_1422cd750(a1, a2, v1, a3); return;
    }
    return;
}

int8_t sub_1422cd750(void *a1, uint32_t a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != a2) {
        sub_1422cd780(a1, a2, a3, a4);
    }
    return v1 != a2;
}

void sub_1422cd780(void *a1, uint32_t a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    *(uint32_u *)a1 = a2;
    sub_140b85da0(a1, a3, a4); return;
}

void sub_1422cd790(struct class_14619cf10 *a1, struct s_1422cd790_1 *a2, struct s_14052fd40_0 *a3, uint32_t a4)
{
    uint8_t local_a8;

    if ((uint8_t)sub_144d9db40(((void *)(a2->f0x8_64))) != 0) {
        local_a8 = 0;
        sub_14059ab20(a1, &local_a8);
        sub_14059ab40(a2, a3, ((void *)("general.hud.Altimeter")), ((uint64_t)(&local_a8)), a4, 0, 0);
    }
    return;
}

void sub_1422cd810(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850df0;
    return;
}
