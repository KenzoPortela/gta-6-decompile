#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6d0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/audio/audio_1453795c0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"
#include "americas/src/sub_story/game/renderer/renderer_14551ed90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9a70.h"
#include "americas/src/sub_story/game/text/text_145f189e0.h"

void class_146629a40::sub_140def060(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v4;
    struct s_140def060_32 *v3, *v6;
    void *v5;
    struct class_1461ddc20 *v7;
    uint64_t local_20;

    this->vt->vf56(this);
    this->vt->vf37(this, a2);
    v1 = sub_140def1a0(a2);
    sub_144e523e0(&local_20, (uint32_t)v1);
    v2 = local_20;
    this->f0x5f4_f32 = (float)(int32_t)(((uint32_t)(v2 >> 32) + (uint32_t)v2 * 0x5cfaa7) & 0x7fffff) * 1.1920929e-7f;
    v3 = (struct s_140def060_32 *)this->f0xb0_64;
    v4 = this->vt->vf72(this, (uint32_t)v1);
    if (v3 == NULL || (uint8_t)v4 == 0) {
        return;
    }
    v5 = ((char *)((void *)this)) + 432;
    ((struct class_146629d10 *)((struct class_146629d10 *)v5))->vf1(this);
    this->f0x348_64 = sub_144eb3750(v3->f0x9c_32);
    this->f0x630_32 = *(uint32_u *)&g_14abbef40;
    this->vt->vf69(this);
    if (__builtin_expect(!!(sub_144dd9c90(((struct class_146629d10 *)(v5)), 0x745d93dc) != 0), 0)) {
        v6 = (struct s_140def060_32 *)this->f0xb0_64;
        if (sub_1453df200(v6->f0x30_8) != 0) {
            v7 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149e2ff50));
            if (v7 != NULL) {
                sub_145501700(v7, v6, 0.0, 1);
            }
        }
    }
    return;
}

void class_1465fb190::vf37(uint64_t a2)
{
    sub_140def190(this, ((void *)(a2)));
    this->f0x100_64 = a2;
    return;
}

void sub_140def190(struct s_140def190_0 *a1, void *a2)
{
    a1->f0xb0_64 = (uint64_t)a2;
    return;
}

int32_t sub_140def1a0(struct s_140def1a0_0 *a1)
{
    uint32_t v1, v4;
    int8_t v2;
    struct s_140def1a0_32 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    return v1;
}

uint64_t class_146629a40::vf69()
{
    uint64_t local_18;

    this->vt->vf57(this, &local_18);
    return sub_140defd10(this, local_18);
}

void *class_146628eb0::vf56()
{
    void *v1;

    v1 = (void *)((struct class_146629a40 *)((struct class_146629a40 *)this))->vf56();
    this->f0x680_8 = this->f0x680_8 & 0x7f;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    return v1;
}

void *class_146628eb0::vf57(void *a2)
{
    struct s_140def250_32 *v1;

    v1 = (struct s_140def250_32 *)this->f0x690_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        class_146629a40__vf57(((uint64_t)((struct class_146629a40 *)__noarg)), a2);
    } else {
        *(uint64_u *)a2 = v1->f0x58_64;
    }
    return a2;
}

int8_t class_146628eb0::vf72()
{
    struct s_140def290_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140def290_32 *)this->f0xb0_64;
    v2 = v1->f0xfa_8;
    v3 = sub_140def480(this, v2 == 2 ? 0x5deaa6b8 : ((uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v2) - 7) < 2 ? (uint32_t)0x5deaa6b8 : 0xfb7576cb));
    this->f0x690_64 = v3;
    return v3 != 0;
}

int8_t class_146628c60::vf72()
{
    uint64_t v1;

    v1 = sub_140df0070(this);
    this->f0x690_64 = v1;
    return v1 != 0;
}

void class_146629d10::vf1(struct class_146629a40 *a2)
{
    struct s_140def300_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint8_t local_70[4];
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[40];

    if (this->f0x110_64 != 0) {
        this->f0x46_8 = this->f0x46_8 | 8;
        return;
    }
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->vf1(a2);
    this->f0x110_64 = (uint64_t)a2;
    this->f0x12c_64 = 0;
    v1 = (struct s_140def300_32 *)a2->vt->vf61(a2);
    if (v1 == NULL) {
        this->f0x46_8 = this->f0x46_8 | 8;
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_44();
    if (__builtin_expect(!!((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_58))) != 0), 0)) {
        sub_140df0210(((void *)(*(uint64_u *)&local_58[32])), local_68);
        v2 = *(uint32_u *)local_68;
        if (v2 != 0xe4df46d5 && v2 != 0) {
            *(uint128_t *)local_68 = 0;
            if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), v2, ((struct s_1412df150_1 *)(local_68))) != 0) {
                sub_145171d80(((struct s_140c6e9c0_1 *)(local_68)), local_6c);
                v3 = (uint64_t)local_6c;
                ((struct class_1461d2350 *)(this))->sub_140def700(*(uint32_u *)v3);
                this->f0x46_8 = this->f0x46_8 | 8;
                return;
            }
        }
    }
    sub_144dd3330(((void *)(v1->f0xc_32)), local_70);
    v4 = (uint64_t)local_70;
    ((struct class_1461d2350 *)(this))->sub_140def700(*(uint32_u *)v4);
    this->f0x46_8 = this->f0x46_8 | 8;
    return;
}

void class_1461d2350::vf1(void *a2)
{
    this->f0x48_64 = (uint64_t)a2;
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_44()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x92eed0c6;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 99;
    return this;
}

void *sub_140def440(struct s_140def440_0 *a1, void *a2)
{
    struct s_140def440_32 *v1;

    v1 = (struct s_140def440_32 *)a1->f0x690_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        class_146629a40__vf57(((uint64_t)((struct class_146629a40 *)__noarg)), a2);
    } else {
        *(uint64_u *)a2 = v1->f0x54_64;
    }
    return a2;
}

uint64_t sub_140def480(struct class_146628eb0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_14030b6b0_0 *v3;
    uint64_t local_20;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31c52 != 1), 0)) {
        return 0;
    }
    v1 = a1->f0x62c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 9);
        a1->f0x62c_32 = 0;
        if (v2 != NULL) {
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
    sub_140198500(*(uint64_u *)(*(uint64_u *)(a1->f0xb0_64 + 32) + 96), &local_20);
    v2 = (void *)sub_14030b6b0(v3, local_20, 9);
    if (v2 != NULL) {
        if ((uint8_t)sub_144dd3480(*(uint32_u *)v2, 9) != 0) {
            return (uint64_t)v2;
        }
    }
    if (__builtin_expect(!!(a2 != 0), 1)) {
        return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a2, 9)));
    }
    return 0;
}

void *class_146629a40::vf56()
{
    void *v1;

    this->f0x190_64 = 0;
    this->f0xb0_64 = 0;
    this->f0x624_64 = 0;
    this->f0x640_64 = 0;
    this->f0x648_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1492) = v256(0, 0, 0, 0);
    this->f0x5f4_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1532) = v256(0, 0, 0, 0);
    this->f0x61c_32 = 0;
    this->f0x680_8 = this->f0x680_8 & 0x31;
    this->f0x681_8 = this->f0x681_8 & 0xef;
    ((struct class_1465fb190 *)(this))->sub_1450d96b0(0);
    this->f0x681_8 = this->f0x681_8 & 0xf0;
    this->f0x680_8 = this->f0x680_8 & 0xcf;
    this->f0x630_64 = 0xffffffff00000000;
    this->f0x638_64 = 0x3f80000000000000;
    this->f0x348_64 = 0;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 788)), 0.001f, 0.001f, 0);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 808)), 0.001f, 0.001f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 772)), 0.025f, 0);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 752)), 0.0050000004f, 0.001f, 1);
    this->f0x62c_32 = 0;
    v1 = (void *)memset(((char *)((void *)this)) + 848, 0, 644);
    *(uint128_t *)(((char *)((void *)this)) + 1616) = 0;
    return v1;
}

void *sub_140def6c0(struct s_140def6c0_0 *a1)
{
    void *v1;

    v1 = (void *)((struct class_146629a40 *)((struct class_146629a40 *)a1))->vf56();
    a1->f0x690_64 = 0;
    return v1;
}

int8_t class_146628a10::vf72()
{
    uint64_t v1;

    v1 = sub_140df0140(this);
    this->f0x690_64 = v1;
    return v1 != 0;
}

void class_1461d2350::sub_140def700(uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v7, v15, v16, v18, v19, v20, v21, v22, v25, v26, v29, v31, v32, v33, v38, v39, v40, v42,
        v44, v47, v48, v55, v57;
    struct s_1451e3ff0_1 *v2, *v8;
    uint64_t v3, v9, v17, v34, v36, v41, v43, v45, v52, v53, v62, v63;
    uint16_t v4, v49, v51;
    struct s_14551ed90_0 *v5, *v6, *v50;
    struct s_144dd3390_0 *v10;
    struct s_140def700_33 *v11;
    struct s_140def700_36 *v12;
    struct s_140def700_34 *v13;
    struct s_140def700_35 *v14;
    void *v23, *v27, *v30, *v35;
    uint128_t v24, v28;
    struct s_140def700_37 *v37;
    bool v46, v60;
    struct s_140def700_39 *v54;
    struct s_140def700_38 *v56;
    struct s_140def700_40 *v58;
    int32_t v59, v61;
    uint128_t local_88;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_5c;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    if (this->f0x40_32 == a2) {
        return;
    }
    *(uint64_u *)local_78 = (uint64_t)a2 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_78)), ((struct s_140196350_32 *)(&local_68)));
    this->f0x34_32 = local_68;
    v1 = local_68;
    v2 = (struct s_1451e3ff0_1 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 168);
    this->f0x28_64 = 0;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        this->f0x40_32 = a2;
    } else {
        this->f0x28_64 = (uint64_t)v2;
        this->f0x38_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(0))) + 172) << 2));
        this->f0x40_32 = a2;
        v3 = sub_145352f90(v2);
        if ((uint32_t)v3 <= this->f0x22_16) {
            if ((uint32_t)v3 == 0) goto L_b32;
        } else {
            v4 = this->f0x20_16;
            v5 = (struct s_14551ed90_0 *)this->f0x18_64;
            v6 = (struct s_14551ed90_0 *)sub_144d9c140(4, (int64_t)(int32_t)v3 << 3);
            if (__builtin_expect(!!(v4 != 0), 0)) {
                memcpy(v6, v5, (uint32_t)v4 << 3);
            }
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            this->f0x22_16 = v3;
            this->f0x18_64 = (uint64_t)v6;
        }
        v7 = 0;
        do {
            v8 = (struct s_1451e3ff0_1 *)this->f0x28_64;
            v9 = sub_145352f70(v8, v7);
            *(uint128_t *)local_78 = 0;
            v10 = (struct s_144dd3390_0 *)sub_144ddb100(0);
            sub_1451e3fc0(&local_5c, v8, v7);
            if ((uint8_t)sub_144dd3360(v10, local_5c, ((struct s_140194450_2 *)(local_78))) == 0) goto continue_b31;
            this->vt->vf18(this, local_78, (uint32_t)v9);
            if (*(uint64_u *)local_78 == 0) goto continue_b31;
            sub_145171d80(((struct s_140c6e9c0_1 *)(local_78)), &local_68);
            if (local_68 == *(uint32_u *)&g_149e2d230) goto continue_b31;
            local_88 = *(uint128_t *)local_78;
            v11 = (struct s_140def700_33 *)sub_145379730(((struct s_145379730_0 *)(&local_88)), (uint32_t)v9);
            if (v11 == NULL) goto continue_b31;
            if (v11->f0x10_64 == 0) {
                v12 = NULL;
            } else {
                v13 = (struct s_140def700_34 *)this->vt->vf15__purecall(this);
                v14 = (struct s_140def700_35 *)sub_144ddb100(0);
                v15 = *(uint32_u *)v11->f0x10_64;
                v16 = v14->f0xd4_8 != 0 ? v15 : (uint32_t)(uint8_t)v15;
                v17 = ((int32_t (*)(FD_ANYARGS))sub_1450dd6d0)(v16, (uint8_t)v15);
                v18 = v13->f0x10_32;
                if (v18 == 0) {
                    v12 = NULL;
                } else {
                    v19 = v18 - 1;
                    v20 = (((uint32_t)v17 >> 16) ^ (uint32_t)v17) * 0x85ebca6b;
                    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                    v22 = (v21 >> 16) ^ v21;
                    v23 = (void *)v13->f0x18_64;
                    v24 = (uint8_t)v22 & 0x7f;
                    v25 = v22 >> 7;
                    for (;;) {
                        v26 = v25 & v19;
                        v27 = ((char *)(v23)) + (uint64_t)v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = ((char *)(v27)) + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(((char *)(v30)) + (v32 << 4)) != (uint32_t)v17) goto continue_140def9ce;
                                v33 = (v26 << 4) | v32;
                                if (v33 == -1) {
                                    v12 = NULL;
                                    goto L_b29;
                                }
                                v34 = v33 >> 4;
                                v35 = ((char *)(v23)) + v34 * 272;
                                v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v35)) + ((v32 & 0xf) << 4) + 24)));
                                if (v12 == NULL) goto L_b29;
                                v36 = VCALL(v12, 2)(v12, v34, v35, v30);
                                if ((uint32_t)v36 == v11->f0x18_32) goto L_b29;
                                v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14758fc30));
                                v38 = ((uint64_t)v11 - v37->f0x0_64) / v37->f0x8_32;
                                v39 = ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0x7f000000) | v38) + 0x1000000;
                                v40 = (v39 & 0x7f000000) != 0 ? v39 : (v38 & 0xffffff) | 0x1000000;
                                v41 = v37->f0x20_64;
                                v42 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
                                v43 = v40 & 0xffffff;
                                v44 = v40 & 0x7f000000;
                                for (;;) {
                                    *(uint32_u *)(v37->f0x28_64 + (v43 << 2)) = ((uint32_t)v41 & 0xffffff) | v44;
                                    v45 = atomic_cas64((uint64_t)&v37->f0x20_64, v41, (v41 & 0xffffffff00000000) + v43 + 0x100000000);
                                    v46 = v41 == v45;
                                    if (v41 != v45) {
                                        v41 = v46 ? v41 : v45;
                                    } else {
                                        break;
                                    }
                                }
                                if (v37->f0x18_64 == 0) goto continue_b31;
                                sub_140189080(v37, v11);
                                goto continue_b31;
                            continue_140def9ce:
                                v47 = (v31 - 1) & v31;
                                v31 = v47;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v25 = v26 + 1;
                    }
                    v12 = NULL;
                }
            }
        L_b29:
            sub_1453795e0(((struct class_146629d10 *)(this)), v11);
            sub_145379680(this, ((struct s_140007210_32 *)(v12)), v11->f0x18_32);
        continue_b31:
            v48 = v7 + 1;
            v7 = v48;
        } while (v7 != (uint32_t)v3);
    L_b32:
        if (this->f0x10_8 == 0) {
            v49 = this->f0x20_16;
            if (v49 != 0) {
                v50 = (struct s_14551ed90_0 *)this->f0x18_64;
                sub_14551ed90(v50, ((struct s_1403d5620_32 *)(((char *)((void *)v50)) + ((uint64_t)v49 << 3))), v49);
            }
            this->f0x10_8 = 1;
        }
    }
    v51 = this->f0x20_16;
    v52 = (uint32_t)(((uint64_t)v51 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v53 = (uint64_t)&local_88 - v52;
    if (v51 == 0) {
        return;
    }
    v54 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 16));
    v55 = 0;
    v56 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14758fc30));
    v57 = 0;
    do {
        v58 = ((struct s_140def700_40 *)(*(ptr_u *)(v56->f0x0_64 + *(uint16_u *)(v54->f0x8_64 + ((uint64_t)v55 << 3) + 4) * v56->f0x8_32)));
        if (v58 == NULL) goto continue_b41;
        sub_1404cc7b0(v58);
        v56 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14758fc30));
        if ((*(uint8_t *)(v58->f0x48_64 + 30) & 0x10) != 0) {
            *(ptr_u *)(v53 + ((uint64_t)v57 << 3)) = v58;
            v57 = v57 + 1;
        }
    continue_b41:
        v59 = v55 + 1;
        v60 = v59 >= v54->f0x10_16;
        v61 = v60 ? 0 : v59;
        v54 = v60 ? NULL : v54;
        v55 = v61;
    } while (((v54 != NULL) | (v55 != 0)) != 0);
    if (v57 != 0) {
        v62 = (uint64_t)v57 << 3;
        v63 = 0;
        do {
            sub_1404cc7b0(((void *)(*(uint64_u *)(v53 + v63))));
            v63 = v63 + 8;
        } while (v62 != v63);
    }
    return;
}

uint64_t class_146628c60::vf56()
{
    ((struct class_146629a40 *)((struct class_146629a40 *)this))->vf56();
    this->f0x690_64 = 0;
    this->f0x6f8_32 = 0x3f800000;
    this->f0x6f0_32 = 0;
    this->f0x6fc_8 = 0;
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 1748)), 0.0001f, 0.0001f, 0.0f, 0x3f800000);
    this->f0x6fd_16 = 0;
    this->f0x6f4_32 = 0;
    return 0x3f800000;
}

struct s_14000b830_32 *class_146628a10::vf69()
{
    struct s_140defce0_16 *v1;

    v1 = (struct s_140defce0_16 *)sub_140df0030(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_14000b830_32 *)(sub_140defd10(((struct class_146629a40 *)(this)), v1->f0x60_64)));
}

uint64_t sub_140defd10(struct class_146629a40 *a1, uint64_t a2)
{
    struct s_144ed7230_0 *v1;
    struct s_145006910_0 *v2;
    uint64_t v3, v4, v5;
    struct class_14618dfd0 *v6;
    uint16_t v7;
    uint64_t local_130;
    uint8_t local_126[254];

    v1 = (struct s_144ed7230_0 *)sub_144e66270((uint32_t)a2);
    if ((uint32_t)(uint64_t)v1 == 0 || (uint32_t)(uint64_t)v1 == 0xe38fcf16) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145006910_0 *)sub_144ddb100(1);
    sub_145213fe0((uint8_t)a2, (uint32_t)(a2 >> 32), ((struct s_140196350_32 *)(&local_130)));
    v1 = (struct s_144ed7230_0 *)sub_145006910(v2, local_130);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint8_t *)local_126 = 255;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint16_u *)&local_126[1] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&local_126[10] = 0;
        *(uint64_u *)&local_126[3] = 0;
    }
    *(uint64_u *)&local_126[14] = 0xaaaaaaaaaaaaaaaa;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&local_126[22] = 0;
    }
    *(uint32_u *)&local_126[34] = 0;
    *(uint64_u *)&local_126[26] = 0;
    *(uint16_u *)&local_126[38] = 0xffff;
    *(uint128_u *)&local_126[40] = 0;
    *(uint32_u *)&local_126[56] = 0xffffffff;
    *(uint16_u *)&local_126[60] = 100;
    *(uint32_u *)&local_126[62] = 0;
    *(uint16_u *)&local_126[66] = 0x5dc0;
    *(uint32_u *)&local_126[75] = 0;
    *(uint64_u *)&local_126[68] = 0;
    *(uint16_u *)&local_126[79] = 100;
    *(uint8_t *)&local_126[81] = 0;
    *(uint64_u *)&local_126[82] = 0xffffffff0096001e;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint8_t *)&local_126[90] = 0;
    }
    *(v256_u *)&local_126[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_126[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_126[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_126[91] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_126[219] = 0;
    *(uint64_u *)&local_126[211] = 0x64006400640064;
    *(uint16_u *)&local_126[220] = 71;
    *(uint8_t *)&local_126[222] = 0;
    *(uint64_u *)&local_126[223] = 0x4700015dc00047;
    *(uint64_u *)&local_126[231] = 0x4700015dc0;
    *(uint64_u *)&local_126[239] = 0xffffffff00640064;
    *(uint16_u *)&local_126[247] = 100;
    *(uint8_t *)&local_126[249] = 0;
    *(uint32_u *)&local_126[250] = 0;
    *(uint32_u *)&local_126[10] = 0xffffffff;
    *(uint64_u *)&local_126[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_126[1] = 4095;
    sub_144ed7230(v1, ((struct s_144ed6990_3 *)(local_126)));
    v5 = ((uint64_t)(sub_14520aef0(*(uint32_u *)&local_126[62])));
    if (v5 != 0) {
        v6 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149f148e0));
        a1->f0x634_32 = (v5 - v6->f0x10_64) / v6->f0x28_64;
    }
    a1->f0x638_f32 = (float)(int32_t)*(int16_u *)&local_126[26] * 0.01f;
    v7 = *(uint16_u *)&local_126[79];
    a1->f0x63c_f32 = (float)(int32_t)(uint32_t)v7 * 0.01f;
    return v7;
}

void *sub_140df0030(struct class_146628a10 *a1)
{
    struct s_140df0030_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140df0030_32 *)sub_144dd9c90(((struct class_146629d10 *)(a1->vt->vf44__purecall(a1))), 0x3180b614);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

uint64_t sub_140df0070(struct class_146628c60 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_14030b6b0_0 *v3;
    uint64_t local_18;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31c52 == 1), 1)) {
        v1 = a1->f0x62c_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (void *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 21);
            a1->f0x62c_32 = 0;
            if (v2 != NULL) {
                return (uint64_t)v2;
            }
        }
        v3 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
        sub_140198500(*(uint64_u *)(*(uint64_u *)(a1->f0xb0_64 + 32) + 96), &local_18);
        v2 = (void *)sub_14030b6b0(v3, local_18, 21);
        if (v2 != NULL) {
            if ((uint8_t)sub_144dd3480(*(uint32_u *)v2, 21) != 0) {
                return (uint64_t)v2;
            }
        }
        return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x8ce0e38b, 21)));
    }
    return 0;
}

uint64_t sub_140df0140(struct class_146628a10 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_14030b6b0_0 *v3;
    uint64_t local_18;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aa31c52 == 1), 1)) {
        v1 = a1->f0x62c_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = (void *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 72);
            a1->f0x62c_32 = 0;
            if (v2 != NULL) {
                return (uint64_t)v2;
            }
        }
        v3 = (struct s_14030b6b0_0 *)sub_144ddb100(0);
        sub_140198500(*(uint64_u *)(*(uint64_u *)(a1->f0xb0_64 + 32) + 96), &local_18);
        v2 = (void *)sub_14030b6b0(v3, local_18, 72);
        if (v2 != NULL) {
            if ((uint8_t)sub_144dd3480(*(uint32_u *)v2, 72) != 0) {
                return (uint64_t)v2;
            }
        }
        return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0xebf573a6, 72)));
    }
    return 0;
}

void sub_140df0210(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_145ed9a70(a1))) + 16);
    return;
}
