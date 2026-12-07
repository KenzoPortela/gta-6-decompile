#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142335170.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/system/system_140f2c220.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/control/control_1422da100.h"
#include "americas/src/sub_story/game/control/control_1422da2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc50.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/control/control_142329a00.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/animation/animation_142a4fe10.h"
#include "americas/src/sub_story/game/animation/animation_142a4fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"

int8_t class_1461b8dd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142335710)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1423229a0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b8dd0__vf4(uint64_t a1, void *a2)
{
    sub_142335710(a2);
    return a2;
}

void class_1461b8dd0::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_140f2c220(local_24);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_24)   == 0) {
        sub_140f2c1c0(local_20);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_20)   == 0) {
            sub_140f2c1b0(local_1c);
            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   == 0) {
                sub_140f2c230(this, ((struct s_140f2c110_1 *)(a2)));
            } else {
                sub_1423355c0(this);
            }
        } else {
            this->sub_142335300();
        }
    } else {
        sub_1423356b0(this, __noarg);
    }
    return;
}

uint64_t class_1461b8dd0::vf21(void *a2)
{
    uint64_t v1;
    uint8_t local_1c[4];

    sub_142335630(this, local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_142329dc0(((struct class_146314fe0 *)(this)), __noarg) == 0) {
        v1 = 1;
    } else {
        v1 = this->vt->vf28(this, a2);
    }
    return v1;
}

void class_1461b8dd0::vf23()
{
    if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))))) == 0) {
        return;
    }
    sub_1423355c0(this); return;
}

void class_1461b8dd0::sub_142335300()
{
    sub_142335570(this); return;
}

int32_t class_1461b8dd0::vf28(void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    float v3, v4;
    void *v11, *v19, *v20;
    struct s_14059a980_0 *v16;
    uint32_t v17;
    struct class_1461ba660 *v18;
    uint32_t local_48;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;

    VCALL(a2, 9)(a2, &local_30);
    v1 = local_30;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = (uint128_t)as_u32(this->f0x88_f32 * *(float_u *)&g_14a943794);
    v6 = (uint128_t)as_u32(v4 * -0.5f * f32_fma(v4, v3 * v4, -3.0f));
    v7 = v3 > 1.0f;
    v8 = v_fmul32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1), v1), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    v9 = v_fcmp_une32x4(v8, 0);
    local_30 = v8;
    if ((v_shuffle32x4(v9, v9, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        return 2;
    }
    v10 = this->f0x80_64;
    v11 = ((char *)((void *)this)) + 132;
    v12 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 140), (uint128_t)this->f0x94_32, 0, 4, 2, 3);
    v13 = v_fadd32x4(v10, v8);
    this->f0x80_64 = v_select32x4(v_fcmp_olt32x4(v13, v12), v12, v_fmin_x86_32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 144), (uint128_t)this->f0x98_32, 0, 4, 2, 3), v13));
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 128);
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), v11);
    v14 = v_fsub32x4((uint128_t)this->f0x80_64, v10);
    v15 = v_fcmp_ugt32x4(v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14), u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (__builtin_expect(!!((v_shuffle32x4(v15, v15, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 1)) {
        return 2;
    }
    v16 = (struct s_14059a980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_1458ca660(&local_3c, 192);
    v17 = local_3c;
    v18 = (struct class_1461ba660 *)this->f0x60_64;
    if (v18 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v18->vt->vf6)(v18, 192)   != 0) {
            ((struct class_1461ba660 *)((struct class_1461ba660 *)this->f0x60_64))->vf10(__noarg, v16, v17);
        }
    }
    v19 = (void *)this->f0x68_64;
    if (v19 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19)   != 0) {
            v20 = (void *)this->f0x68_64;
            local_48 = 0x7fffffff;
            ((uint64_t (*)(FD_ANYARGS))sub_140bb7060)(v20, &g_1474f8e98);
        }
    }
    local_38 = (uint64_t)&g_1461bbe60;
    sub_144ec8b40();
    sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_38);
    return 2;
}

int8_t class_1461bbe60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142335560(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void *class_1461bbe60__vf1(uint64_t a1, void *a2)
{
    sub_142335560(a2);
    return a2;
}

void sub_142335560(void *a1)
{
    *(uint32_u *)a1 = 0x1538c3c9;
    return;
}

void sub_142335570(struct class_1461b8dd0 *a1)
{
    struct s_142335570_32 *v1, *v2;

    v1 = (struct s_142335570_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_1422da2c0(v1, a1);
        sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 156);
        v2 = (struct s_142335570_32 *)a1->f0x48_64;
    }
    sub_142332f70(v2, a1->f0x9c_32); return;
}

void sub_1423355c0(struct class_1461b8dd0 *a1)
{
    sub_1423355d0(a1); return;
}

void sub_1423355d0(struct class_1461b8dd0 *a1)
{
    struct s_1423355d0_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1423355d0_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_1422da100(v1, a1);
        sub_142335630(a1, &local_1c);
        sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_20, local_1c);
        a1->f0x9c_32 = local_20;
        sub_1423356b0(a1, __noarg);
    }
    return;
}

void sub_142335630(struct class_1461b8dd0 *a1, void *a2)
{
    float v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_142a4fe50(a2);
    v1 = a1->f0x8c_f32;
    v2 = a1->f0x90_f32;
    v3 = a1->f0x94_f32;
    v4 = a1->f0x98_f32;
    if (!(v2 > v1) || v4 > v3) {
        if (v2 > v1 || !(v4 > v3)) {
            return;
        }
        sub_142a4ff80(local_18);
        v5 = (uint64_t)local_18;
    } else {
        sub_142a50070(local_14);
        v5 = (uint64_t)local_14;
    }
    *(uint32_u *)a2 = *(uint32_u *)v5;
    return;
}

void sub_1423356b0(struct class_1461b8dd0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    v1 = a1->f0x70_64;
    if (v1 == 0) {
        v2 = a1->f0x78_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)(sub_1410fbf80(v2, 1)));
            a2 = __clobbered_rdx;
        }
    }
    v3 = a1->f0x7c_8;
    v4 = sub_142329dc0(((struct class_146314fe0 *)(a1)), a2);
    sub_142323fa0(((struct class_146314fe0 *)(a1)), a1->f0x9c_32, v1, (uint32_t)v4, v3, a1->f0x7d_8);
    return;
}

void sub_142335710(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867b58;
    return;
}
