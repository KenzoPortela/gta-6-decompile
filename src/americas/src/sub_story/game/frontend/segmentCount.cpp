#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/segmentCount.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594970.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/frontend/frontend_141517e00.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32c90.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423188f0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145944560.h"

struct class_1461a1e90 *sub_1422c01b0(void)
{
    struct class_1461a1e90 *v1;

    v1 = (struct class_1461a1e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(552, 8);
    if (v1 != NULL) {
        ((struct class_1461a1e90 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422c01e0(uint64_t a1, struct class_1461a1e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461a1e90 *)(a2))->ctor(); return;
}

void sub_1422c01f0(uint64_t a1, struct class_14619f340 *a2)
{
    ((struct class_14619f340 *)(a2))->dtor(); return;
}

void class_14619f340::dtor()
{
    struct s_1422c0200_32 *v1;
    struct s_1422c0200_33 *v2;
    struct s_1422c0200_34 *v3;
    struct s_1422c0200_35 *v4;
    struct s_1422c0200_36 *v5;
    struct s_1422c0200_37 *v6;
    struct s_1422c0200_38 *v7;
    uint64_t v8;

    this->vt = ((struct class_14619f340_vtbl *)((void *)&g_14619f340));
    this->f0x8_64 = (uint64_t)&g_14619f538;
    this->f0x10_64 = (uint64_t)&g_14619f548;
    this->f0x18_64 = (uint64_t)&g_14619f558;
    this->f0x20_64 = (uint64_t)&g_14619f568;
    this->f0x28_64 = (uint64_t)&g_14619f578;
    v1 = (struct s_1422c0200_32 *)this->f0x168_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1416d60f0)(v1->f0x8_64, 120, &g_14619f568);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (struct s_1422c0200_33 *)this->f0x178_64;
    if (v2 != NULL) {
        sub_1416d60f0(((void *)(v2->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = (struct s_1422c0200_34 *)this->f0x188_64;
    if (v3 != NULL) {
        sub_1416d60f0(((void *)(v3->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    v4 = (struct s_1422c0200_35 *)this->f0x190_64;
    if (v4 != NULL) {
        sub_1416d60f0(((void *)(v4->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    }
    v5 = (struct s_1422c0200_36 *)this->f0x198_64;
    if (v5 != NULL) {
        sub_1416d60f0(((void *)(v5->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    }
    v6 = (struct s_1422c0200_37 *)this->f0x170_64;
    if (v6 != NULL) {
        sub_1416d60f0(((void *)(v6->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
    }
    v7 = (struct s_1422c0200_38 *)this->f0x180_64;
    if (v7 != NULL) {
        sub_1416d60f0(((void *)(v7->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
    }
    v8 = this->f0x1a0_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 344)))->dtor();
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor(); return;
}

uint64_t sub_1422c0370(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14619f340 *)((struct class_14619f340 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_14619f340 *class_14619f340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_1422c03b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14619f340 *)((struct class_14619f340 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_1422c03c0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14619f340 *)((struct class_14619f340 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_1422c03d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14619f340 *)((struct class_14619f340 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_1422c03e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14619f340 *)((struct class_14619f340 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

struct class_14659e650 *class_14619f340__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146852db8));
}

int8_t class_14619f340__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422c1c10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619f340__vf4(uint64_t a1, void *a2)
{
    sub_1422c1c10(a2);
    return a2;
}

int32_t sub_1422c0460(void)
{
    return 544;
}

uint64_t class_14619f340::vf31(struct s_14052fd40_0 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t local_1c;

    sub_140591980(((struct class_14619d520 *)(this)), a2);
    v1 = this->f0x14c_16;
    if (((uint32_t)v1 & 0x202) == 0) {
        return v1;
    }
    sub_14066a7a0(&local_1c);
    v2 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(this->f0x78_64)), local_1c)));
    return ((fn_t)*(uint64_u *)((uint64_t)this->vt + ((uint64_t)(v2 == 0) << 3) + 488))(this, a2);
}

uint64_t class_14619f340::vf44(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    float v4;
    uint32_t local_14;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 < -186306543), 1)) {
        if (v1 > -623133751) {
            if (v1 == -623133750 || v1 == -579479253) goto L_1422c0551;
        } else if (v1 == -2095255106 || v1 == -2071915071) goto L_1422c0551;
    } else if (v1 < 725274153) {
        if (v1 == -186306543 || v1 == 610493440) goto L_1422c0551;
    } else if (v1 == 725274153 || v1 == 1376578109 || v1 == 1279675747) goto L_1422c0551;
    local_14 = v1;
    v2 = sub_142a224f0(((struct class_14630f060 *)(this)), &local_14);
    return v2;
L_1422c0551:
    v2 = sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    if (*(uint32_u *)a2 != 0xf4e53011) {
        return v2;
    }
    v2 = sub_140590f90(this->f0x200_32);
    if ((uint8_t)v2 == 0) {
        v3 = 0;
        this->f0x204_32 = v3;
        return v2;
    }
    v4 = this->f0x1ec_f32;
    if (v4 >= this->f0x1f0_f32) {
        this->f0x1f0_f32 = v4;
    }
    if (!(this->f0x204_f32 > v4)) {
        v3 = as_u32(v4);
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        this->f0x214_32 = v5;
        v3 = as_u32(v4);
        v2 = v5;
    }
    this->f0x204_32 = v3;
    return v2;
}

uint64_t class_14619f340::vf45(void *a2)
{
    int32_t v1;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 < -138372229) {
        if (v1 == -656520479 || v1 == -521797362 || v1 == -219031324) {
            return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
        }
    } else if (v1 > 1599572373) {
        if (v1 == 1953144227 || v1 == 1599572374) {
            return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
        }
    } else if (v1 == -138372229 || v1 == 1183458181) {
        return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    }
    local_4 = v1;
    return sub_142a22570(((struct class_14630f060 *)(this)), &local_4);
}

void class_14619f340::vf51()
{
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 344))); return;
}

uint64_t class_14619f340::vf61(struct s_14052fd40_0 *a2)
{
    uint128_t v1, v2;
    struct s_1422fd830_0 *v3;
    struct s_1422fd830_0 *v4;
    struct s_1422fd830_0 *v5;
    struct s_1422fd830_0 *v6;
    struct s_1422fd830_0 *v7;
    uint32_t local_1c;

    sub_140594970(a2, ((uint64_t)("minimum")), this->f0x1e0_32, 0);
    sub_140594970(a2, ((uint64_t)("maximum")), this->f0x1e4_32, 0);
    sub_140594970(a2, ((uint64_t)("startingValue")), this->f0x1e8_32, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_140594970)(a2, "value", this->f0x1ec_32, 0,   &v1);
    ((uint64_t (*)(FD_ANYARGS))sub_1405949f0)(a2, "targetValue", insert128(v1, as_u64((double)this->f0x1fc_f32), 0, 64), 0,   &v2);
    sub_1405949f0(a2, ((uint64_t)("strokeThickness")), insert128(v2, as_u64((double)this->f0x1f4_f32), 0, 64), 0);
    if ((uint8_t)sub_140590f90(this->f0x200_32) != 0) {
        sub_1405949f0(a2, ((uint64_t)("changeDelta")), insert128(__clobbered_xmm1, as_u64((double)this->f0x1f0_f32), 0, 64), 0);
    }
    sub_144ec8b40();
    v3 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v3, &local_1c, this->f0x1a8_32);
    sub_1423188f0(a2, ((uint64_t)("fillColor")), local_1c, 0);
    sub_144ec8b40();
    v4 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v4, &local_1c, this->f0x1ac_32);
    sub_1423188f0(a2, ((uint64_t)("fillStrokeColor")), local_1c, 0);
    sub_1405949f0(a2, ((uint64_t)("fillStrokeThickness")), insert128(__clobbered_xmm1, as_u64((double)this->f0x1f8_f32), 0, 64), 0);
    sub_14059b680(a2, ((uint64_t)("enableTrack")), this->f0x21d_8, 0);
    if (this->f0x21d_8 == 1) {
        sub_144ec8b40();
        v5 = (struct s_1422fd830_0 *)sub_14047e780();
        sub_14047e790(v5, &local_1c, this->f0x1b0_32);
        sub_1423188f0(a2, ((uint64_t)("trackColor")), local_1c, 0);
    }
    sub_144ec8b40();
    v6 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v6, &local_1c, this->f0x1b4_32);
    sub_1423188f0(a2, ((uint64_t)("strokeColor")), local_1c, 0);
    sub_144ec8b40();
    v7 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v7, &local_1c, this->f0x1b8_32);
    return sub_1423188f0(a2, ((uint64_t)("trailColor")), local_1c, 0);
}

void class_14619f340::vf62(struct s_14052fd40_0 *a2)
{
    uint64_t v1, v4;
    float v2, v3, v6, v12, v16, v18, v19, v21, v22;
    uint128_t v5, v7, v8, v9, v10, v11, v20, v23, v24;
    struct s_1422c0880_32 *v13;
    uint32_t v14, v15;
    uint8_t v17;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;

    sub_140598d20(a2);
    v1 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30()));
    v2 = this->f0x1e0_f32;
    v3 = this->f0x1e4_f32;
    v4 = *(uint64_u *)v1;
    v5 = *(uint128_u *)(((char *)((void *)this)) + 488);
    v6 = v3 - v2;
    if (v6 >= 1e-6f) {
        v7 = (uint128_t)as_u32(1.0f / v6);
        v8 = v_fmul32x4(v_fsub32x4(v5, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
        v9 = (uint32_t)v4;
        v10 = v_fmul32x4(v_fcmp_uge32x4(v8, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    } else {
        v11 = (uint32_t)v4;
        v10 = v_fcmp_ole32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v5) & v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    }
    v12 = this->f0x1ec_f32;
    v13 = (struct s_1422c0880_32 *)this->f0x1a0_64;
    if (v13 == NULL) {
        v14 = 0;
        v15 = 0;
    } else {
        v14 = v13->f0xc_32;
        v15 = v13->f0x8_32;
    }
    v16 = this->f0x1fc_f32;
    v17 = 1;
    v18 = as_f32(as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v3, v16)))) - v12) & 0x7fffffff);
    if (!(1e-6f >= v18) && this->f0x21e_8 != 0) {
        v19 = v16 + 1.0f;
        v17 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19);
    }
    if (!(as_f32((uint32_t)v4) > 0.0f)) {
        return;
    }
    v20 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
    if (this->f0x21d_8 == 1) {
        local_b0 = v4;
        local_b8 = 0;
        this->sub_1422c0c30(a2, &local_b8, &local_b0, v15, v14);
    }
    v21 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v22 = f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v20));
    v23 = insert128(v10, as_u32(v22), 0, 32);
    v24 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3);
    if ((!(v16 > v21) | v17) == 0) {
        local_c0 = 0;
        this->sub_1422c0da0(a2, &local_c0, v24, v15, v14, (uint32_t)v4, v22);
    }
    if (this->f0x21f_8 == 1 && as_f32((uint32_t)v20) > 0.0f) {
        local_c8 = v4;
        local_d0 = 0;
        this->sub_1422c1090(a2, &local_d0, &local_c8, v15, v14, v22, (uint32_t)v20);
    }
    if ((uint8_t)sub_140590f90(this->f0x200_32) != 0) {
        local_d8 = v4;
        local_e0 = 0;
        this->sub_1422c1310(a2, &local_e0, &local_d8, v15, v14, (uint32_t)v4);
    }
    if ((v17 | (v16 > v21)) == 0) {
        local_e8 = 0;
        this->sub_1422c1510(a2, &local_e8, v24, v15, v14, (uint32_t)v4, v18);
    }
    local_f0 = v4;
    local_f8 = 0;
    this->sub_1422c1830(a2, &local_f8, &local_f0, v15, v14, (uint32_t)v4);
    if (__builtin_expect(!!(this->f0x21c_8 != 0), 1)) {
        local_100 = v4;
        this->sub_1422c19e0(a2, v23, v20, ((uint64_t)(&local_100)));
    }
    return;
}

void class_14619f340::sub_1422c0c30(struct s_14052fd40_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    struct s_1422c0c30_32 *v1;
    struct s_1422fd830_0 *v2;
    uint32_t v3, v4, v5;
    struct class_14663f008 *v6;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[40];

    v1 = (struct s_1422c0c30_32 *)this->f0x178_64;
    if (v1 == NULL) {
        sub_144ec8b40();
        v2 = (struct s_1422fd830_0 *)sub_14047e780();
        sub_14047e790(v2, local_88, this->f0x1b0_32);
        v3 = *(uint32_u *)local_88;
        local_b0 = *(uint64_u *)a4;
        local_b8 = *(uint64_u *)a3;
        sub_141a32a70(a2, &local_b8, &local_b0, v3, (float)(int32_t)(v3 >> 24) * 0.3921569f, 0, 0, 0);
    } else {
        v4 = a6;
        v5 = a5;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        sub_1416d5e30(((void *)(v1->f0x8_64)), ((struct class_146528770 *)(this)), 0, ((struct s_14025ea20_1 *)(local_98)));
        local_a0 = *(uint64_u *)a4;
        local_a8 = *(uint64_u *)a3;
        sub_141a32c90(a2, ((struct s_140008a30_3 *)(&local_a8)), ((struct s_140008a30_3 *)(&local_a0)), ((struct s_14025ea20_1 *)(local_98)), ((uint64_t)(local_88)), v5, v4, 0xbf800000, 0xbf800000);
        v6 = ((struct class_14663f008 *)(*(ptr_u *)&local_98[8]));
        if (v6 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v6)));
        }
    }
    return;
}

void class_14619f340::sub_1422c0da0(struct s_14052fd40_0 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v4, v5, v6, v7, v8;
    uint32_t v3, v11, v17, v18, v19, v21, v22;
    struct s_1422c0da0_32 *v9;
    struct s_1422fd830_0 *v10;
    uint64_t v12, v13, v14, v15, v20;
    struct s_1422fd830_0 *v16;
    struct s_1416d6110_0 *v23;
    struct s_14503e5c0_0 *v24;
    struct class_14663f008 *v25;
    struct class_14663f008 *v26;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e0;
    uint8_t local_d0[16];
    uint8_t local_c0[40];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];

    v1 = this->f0x1e0_f32;
    v2 = this->f0x1e4_f32;
    v3 = a8;
    v4 = as_f32(a7);
    v5 = this->f0x1fc_f32;
    v6 = v2 - v1;
    if (v6 >= 1e-6f) {
        v7 = (v5 - v1) / v6;
        v8 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32))) * v4;
    } else {
        v8 = as_f32((uint32_t)-(int32_t)(v2 <= v5) & as_u32(v4));
    }
    *(uint32_u *)a3 = v3;
    v9 = (struct s_1422c0da0_32 *)this->f0x190_64;
    if (v9 == NULL) {
        sub_144ec8b40();
        v10 = (struct s_1422fd830_0 *)sub_14047e780();
        sub_14047e790(v10, local_c0, this->f0x1bc_32);
        if (!(this->f0x1f8_f32 > 0.0f)) {
            v11 = *(uint32_u *)local_c0;
            *(float_u *)local_80 = v8;
            *(float_u *)&local_80[4] = a4;
            v12 = *(uint64_u *)a3;
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            local_98 = v12;
            *(float_u *)local_f8 = (float)(int32_t)(v11 >> 24) * 0.3921569f;
            v13 = (uint64_t)&local_98;
            v14 = (uint64_t)local_80;
            v15 = v11;
        } else {
            sub_144ec8b40();
            v16 = (struct s_1422fd830_0 *)sub_14047e780();
            sub_14047e790(v16, local_d0, this->f0x1ac_32);
            v17 = *(uint32_u *)local_d0;
            v18 = *(uint32_u *)local_c0;
            v19 = this->f0x1f8_32;
            *(float_u *)local_78 = v8;
            *(float_u *)&local_78[4] = a4;
            v20 = *(uint64_u *)a3;
            local_e8 = v17;
            local_f0 = v19;
            local_90 = v20;
            local_e0 = as_u32((float)(int32_t)(v17 >> 24) * 0.3921569f);
            *(float_u *)local_f8 = (float)(int32_t)(v18 >> 24) * 0.3921569f;
            v13 = (uint64_t)&local_90;
            v14 = (uint64_t)local_78;
            v15 = v18;
        }
        sub_141a32a70(a2, ((void *)(v13)), ((void *)(v14)), v15, *(uint64_u *)local_f8, local_f0, local_e8, local_e0);
    } else {
        v21 = a6;
        v22 = a5;
        *(uint64_u *)&local_d0[8] = 0;
        *(uint128_u *)&local_c0[24] = 0;
        sub_1416d5e30(((void *)(v9->f0x8_64)), ((struct class_146528770 *)(this)), 0, ((struct s_14025ea20_1 *)(local_d0)));
        v23 = (struct s_1416d6110_0 *)this->f0x170_64;
        if (v23 == NULL) {
            v24 = NULL;
        } else {
            sub_1416d6110(v23, ((struct class_146528770 *)(this)), 0, ((struct s_1416d6110_3 *)(local_c0)));
            v24 = ((struct class_146568df0 *)(*(ptr_u *)&local_c0[32]));
        }
        *(float_u *)local_70 = v8;
        *(float_u *)&local_70[4] = a4;
        local_88 = *(uint64_u *)a3;
        sub_141a32c90(a2, ((struct s_140008a30_3 *)(&local_88)), ((struct s_140008a30_3 *)(local_70)), ((struct s_14025ea20_1 *)(local_d0)), ((uint64_t)(local_c0)), v22, v21, 0xbf800000, 0xbf800000);
        if (v24 != NULL) {
            sub_14503e5c0(v24);
        }
        v25 = ((struct class_14663f008 *)(*(ptr_u *)&local_c0[24]));
        if (v25 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v25)));
        }
        v26 = ((struct class_14663f008 *)(*(ptr_u *)&local_d0[8]));
        if (v26 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v26)));
        }
    }
    return;
}

void class_14619f340::sub_1422c1090(struct s_14052fd40_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2;
    struct s_1422c1090_32 *v3;
    uint32_t v4, v10, v11, v12, v14, v15;
    uint64_t v5, v6, v7, v8, v13;
    struct s_1422fd830_0 *v9;
    struct s_1416d6110_0 *v16;
    struct s_14503e5c0_0 *v17;
    struct class_14663f008 *v18;
    struct class_14663f008 *v19;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[40];

    v1 = as_f32(a7);
    v2 = as_f32(a8) - v1;
    *(float_u *)a3 = v1;
    *(float_u *)a4 = v2;
    this->sub_1422c1be0(&local_b4);
    v3 = (struct s_1422c1090_32 *)this->f0x168_64;
    if (v3 == NULL) {
        if (!(this->f0x1f8_f32 > 0.0f)) {
            v4 = local_b4;
            local_98 = *(uint64_u *)a4;
            v5 = *(uint64_u *)a3;
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            *(float_u *)local_e8 = (float)(int32_t)(v4 >> 24) * 0.3921569f;
            local_a0 = v5;
            v6 = (uint64_t)&local_a0;
            v7 = (uint64_t)&local_98;
            v8 = v4;
        } else {
            sub_144ec8b40();
            v9 = (struct s_1422fd830_0 *)sub_14047e780();
            sub_14047e790(v9, local_70, this->f0x1ac_32);
            v10 = *(uint32_u *)local_70;
            v11 = local_b4;
            v12 = this->f0x1f8_32;
            local_88 = *(uint64_u *)a4;
            v13 = *(uint64_u *)a3;
            local_d0 = as_u32((float)(int32_t)(v10 >> 24) * 0.3921569f);
            local_d8 = v10;
            local_e0 = v12;
            *(float_u *)local_e8 = (float)(int32_t)(v11 >> 24) * 0.3921569f;
            local_90 = v13;
            v6 = (uint64_t)&local_90;
            v7 = (uint64_t)&local_88;
            v8 = v11;
        }
        sub_141a32a70(a2, ((void *)(v6)), ((void *)(v7)), v8, *(uint64_u *)local_e8, local_e0, local_d8, local_d0);
    } else {
        v14 = a6;
        v15 = a5;
        *(uint64_u *)&local_b0[8] = 0;
        *(uint128_u *)&local_70[24] = 0;
        sub_1416d5e30(((void *)(v3->f0x8_64)), ((struct class_146528770 *)(this)), 0, ((struct s_14025ea20_1 *)(local_b0)));
        v16 = (struct s_1416d6110_0 *)this->f0x170_64;
        if (v16 == NULL) {
            v17 = NULL;
        } else {
            sub_1416d6110(v16, ((struct class_146528770 *)(this)), 0, ((struct s_1416d6110_3 *)(local_70)));
            v17 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[32]));
        }
        local_78 = *(uint64_u *)a4;
        local_80 = *(uint64_u *)a3;
        sub_141a32c90(a2, ((struct s_140008a30_3 *)(&local_80)), ((struct s_140008a30_3 *)(&local_78)), ((struct s_14025ea20_1 *)(local_b0)), ((uint64_t)(local_70)), v15, v14, 0xbf800000, 0xbf800000);
        if (v17 != NULL) {
            sub_14503e5c0(v17);
        }
        v18 = ((struct class_14663f008 *)(*(ptr_u *)&local_70[24]));
        if (v18 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v18)));
        }
        v19 = ((struct class_14663f008 *)(*(ptr_u *)&local_b0[8]));
        if (v19 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v19)));
        }
    }
    *(float_u *)a3 = *(float_u *)a4 + *(float_u *)a3;
    return;
}

void class_14619f340::sub_1422c1310(struct s_14052fd40_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    struct s_1422c1310_32 *v10;
    struct s_1422fd830_0 *v11;
    uint32_t v12, v13, v14;
    struct class_14663f008 *v15;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[40];

    v1 = this->f0x1e0_f32;
    v2 = this->f0x1e4_f32;
    v3 = as_f32(a7);
    v4 = this->f0x1f0_f32;
    v5 = v2 - v1;
    if (v5 >= 1e-6f) {
        v6 = (v4 - v1) / v5;
        v7 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
        v8 = v7 * v3;
    } else {
        v8 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v2 <= v4) & (uint128_t)as_u32(v3)));
    }
    v9 = *(float_u *)a3;
    if (!(v8 > v9)) {
        return;
    }
    *(float_u *)a4 = v8 - v9;
    if (this->f0x21e_8 != 1) {
        *(float_u *)a3 = *(float_u *)a4 + *(float_u *)a3;
        return;
    }
    v10 = (struct s_1422c1310_32 *)this->f0x188_64;
    if (v10 == NULL) {
        sub_144ec8b40();
        v11 = (struct s_1422fd830_0 *)sub_14047e780();
        sub_14047e790(v11, local_80, this->f0x1b8_32);
        v12 = *(uint32_u *)local_80;
        local_a8 = *(uint64_u *)a4;
        local_b0 = *(uint64_u *)a3;
        sub_141a32a70(a2, &local_b0, &local_a8, v12, (float)(int32_t)(v12 >> 24) * 0.3921569f, 0, 0, 0);
    } else {
        v13 = a6;
        v14 = a5;
        *(uint64_u *)&local_90[8] = 0;
        *(uint128_u *)&local_80[24] = 0;
        sub_1416d5e30(((void *)(v10->f0x8_64)), ((struct class_146528770 *)(this)), 0, ((struct s_14025ea20_1 *)(local_90)));
        local_98 = *(uint64_u *)a4;
        local_a0 = *(uint64_u *)a3;
        sub_141a32c90(a2, ((struct s_140008a30_3 *)(&local_a0)), ((struct s_140008a30_3 *)(&local_98)), ((struct s_14025ea20_1 *)(local_90)), ((uint64_t)(local_80)), v14, v13, 0xbf800000, 0xbf800000);
        v15 = ((struct class_14663f008 *)(*(ptr_u *)&local_90[8]));
        if (v15 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v15)));
        }
    }
    *(float_u *)a3 = *(float_u *)a4 + *(float_u *)a3;
    return;
}

void class_14619f340::sub_1422c1510(struct s_14052fd40_0 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v5;
    uint32_t v3, v11, v17, v18, v19, v21, v22;
    uint128_t v4, v6, v7;
    uint64_t v8, v12, v13, v14, v15, v20;
    struct s_1422c1510_32 *v9;
    struct s_1422fd830_0 *v10;
    struct s_1422fd830_0 *v16;
    struct s_1416d6110_0 *v23;
    struct s_14503e5c0_0 *v24;
    struct class_14663f008 *v25;
    struct class_14663f008 *v26;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e0;
    uint8_t local_d0[16];
    uint8_t local_c0[40];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];

    v1 = this->f0x1e0_f32;
    v2 = this->f0x1e4_f32;
    v3 = a7;
    v4 = v_shuffle32x4((uint128_t)as_u32(f32_min_x86(this->f0x1fc_f32, this->f0x1ec_f32)), (uint128_t)a8, 0, 4, 2, 3);
    v5 = v2 - v1;
    if (v5 >= 1e-6f) {
        v6 = (uint128_t)as_u32(1.0f / v5);
        v7 = v_fmul32x4(v_fsub32x4(v4, v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
        v8 = v_fmul32x4(v_fcmp_uge32x4(v7, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0));
    } else {
        v8 = v_fcmp_ole32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v4) & v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    }
    *(uint32_u *)a3 = v8;
    v9 = (struct s_1422c1510_32 *)this->f0x198_64;
    if (v9 == NULL) {
        sub_144ec8b40();
        v10 = (struct s_1422fd830_0 *)sub_14047e780();
        sub_14047e790(v10, local_c0, this->f0x1c0_32);
        if (!(this->f0x1f8_f32 > 0.0f)) {
            v11 = *(uint32_u *)local_c0;
            *(uint32_u *)local_80 = (uint32_t)(v8 >> 32);
            *(float_u *)&local_80[4] = a4;
            v12 = *(uint64_u *)a3;
            local_e0 = 0;
            local_e8 = 0;
            local_f0 = 0;
            local_98 = v12;
            *(float_u *)local_f8 = (float)(int32_t)(v11 >> 24) * 0.3921569f;
            v13 = (uint64_t)&local_98;
            v14 = (uint64_t)local_80;
            v15 = v11;
        } else {
            sub_144ec8b40();
            v16 = (struct s_1422fd830_0 *)sub_14047e780();
            sub_14047e790(v16, local_d0, this->f0x1ac_32);
            v17 = *(uint32_u *)local_d0;
            v18 = *(uint32_u *)local_c0;
            v19 = this->f0x1f8_32;
            *(uint32_u *)local_78 = (uint32_t)(v8 >> 32);
            *(float_u *)&local_78[4] = a4;
            v20 = *(uint64_u *)a3;
            local_e8 = v17;
            local_f0 = v19;
            local_90 = v20;
            local_e0 = as_u32((float)(int32_t)(v17 >> 24) * 0.3921569f);
            *(float_u *)local_f8 = (float)(int32_t)(v18 >> 24) * 0.3921569f;
            v13 = (uint64_t)&local_90;
            v14 = (uint64_t)local_78;
            v15 = v18;
        }
        sub_141a32a70(a2, ((void *)(v13)), ((void *)(v14)), v15, *(uint64_u *)local_f8, local_f0, local_e8, local_e0);
    } else {
        v21 = a6;
        v22 = a5;
        *(uint64_u *)&local_d0[8] = 0;
        *(uint128_u *)&local_c0[24] = 0;
        sub_1416d5e30(((void *)(v9->f0x8_64)), ((struct class_146528770 *)(this)), 0, ((struct s_14025ea20_1 *)(local_d0)));
        v23 = (struct s_1416d6110_0 *)this->f0x170_64;
        if (v23 == NULL) {
            v24 = NULL;
        } else {
            sub_1416d6110(v23, ((struct class_146528770 *)(this)), 0, ((struct s_1416d6110_3 *)(local_c0)));
            v24 = ((struct class_146568df0 *)(*(ptr_u *)&local_c0[32]));
        }
        *(uint32_u *)local_70 = (uint32_t)(v8 >> 32);
        local_88 = *(uint64_u *)a3;
        *(float_u *)&local_70[4] = a4;
        sub_141a32c90(a2, ((struct s_140008a30_3 *)(&local_88)), ((struct s_140008a30_3 *)(local_70)), ((struct s_14025ea20_1 *)(local_d0)), ((uint64_t)(local_c0)), v22, v21, 0xbf800000, 0xbf800000);
        if (v24 != NULL) {
            sub_14503e5c0(v24);
        }
        v25 = ((struct class_14663f008 *)(*(ptr_u *)&local_c0[24]));
        if (v25 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v25)));
        }
        v26 = ((struct class_14663f008 *)(*(ptr_u *)&local_d0[8]));
        if (v26 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v26)));
        }
    }
    return;
}

void class_14619f340::sub_1422c1830(struct s_14052fd40_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_1416d6110_0 *v2;
    struct s_1422fd830_0 *v3;
    struct s_14503e5c0_0 *v8;
    struct class_14663f008 *v9;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];
    uint128_t local_68;

    v1 = a7;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = v1;
    v2 = (struct s_1416d6110_0 *)this->f0x180_64;
    if (v2 == NULL) {
        if (this->f0x1f4_f32 > 0.0f) {
            sub_144ec8b40();
            v3 = (struct s_1422fd830_0 *)sub_14047e780();
            sub_14047e790(v3, local_90, this->f0x1b4_32);
            v4 = *(uint32_u *)local_90;
            v5 = this->f0x1f4_32;
            local_a8 = *(uint64_u *)a4;
            local_b0 = *(uint64_u *)a3;
            sub_141a32a70(a2, &local_b0, &local_a8, 0, 0, v5, v4, (float)(int32_t)(v4 >> 24) * 0.3921569f);
        }
    } else {
        v6 = a6;
        v7 = a5;
        local_68 = 0;
        *(uint128_u *)&local_90[24] = 0;
        sub_1416d6110(v2, ((struct class_146528770 *)(this)), 0, ((struct s_1416d6110_3 *)(local_90)));
        local_98 = *(uint64_u *)a4;
        local_a0 = *(uint64_u *)a3;
        sub_141a32c90(a2, ((struct s_140008a30_3 *)(&local_a0)), ((struct s_140008a30_3 *)(&local_98)), ((struct s_14025ea20_1 *)(&local_68)), ((uint64_t)(local_90)), v7, v6, 0xbf800000, 0xbf800000);
        v8 = ((struct class_146568df0 *)(*(ptr_u *)&local_90[32]));
        if (v8 != NULL) {
            sub_14503e5c0(v8);
        }
        v9 = ((struct class_14663f008 *)(*(ptr_u *)&local_90[24]));
        if (v9 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v9)));
        }
    }
    return;
}

void class_14619f340::sub_1422c19e0(struct s_14052fd40_0 *a2, float a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v10, v11;
    struct s_1422c19e0_32 *v3;
    uint8_t v4;
    float v5, v6;
    uint128_t v7;
    struct s_144e36e50_0 *v8;
    uint32_t v9;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = ((char *)((void *)this)) + 344;
    if ((uint8_t)sub_144d9db40(((void *)(this->f0x160_64))) == 0) {
        sub_14059ab40(a2, ((struct s_14052fd40_0 *)(v1)), ((void *)("flash.display.Shape")), ((uint64_t)("MeterNub")), 1, 0, 0);
    }
    v2 = this->f0x208_64;
    v3 = (struct s_1422c19e0_32 *)a5;
    v4 = this->f0x21c_8;
    v5 = as_f32((uint32_t)a4) - a3;
    if (__builtin_expect(!!(v4 == 3), 0)) {
        v6 = f32_fma(as_f32((uint32_t)v2), -0.5f, v5);
        v7 = ~insert128(a4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v3->f0x0_f32 - as_f32((uint32_t)v2), v6));
    } else if (v4 == 2) {
        v7 = insert128((uint128_t)v2, as_u32(f32_fma(this->f0x210_f32, v3->f0x0_f32, as_f32((uint32_t)v2) * -0.5f)), 0, 32);
    } else if (v4 != 1) {
        v7 = 0;
    } else {
        v7 = insert128(a4, as_u32(f32_fma(as_f32((uint32_t)v2), -0.5f, v5)), 0, 32);
    }
    v8 = (struct s_144e36e50_0 *)this->f0x160_64;
    local_68 = v_shuffle32x4(v7, (uint128_t)as_u32((v3->f0x4_f32 - as_f32((uint32_t)v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 1, 1, 3, 3))) * 0.5f), 0, 4, 2, 3);
    sub_140622f70(v8, &local_68);
    this->sub_1422c1bb0(&local_7c);
    sub_1406c5220(((struct s_14052fd40_0 *)(v1)), local_7c);
    v9 = this->f0x1c8_32;
    v10 = this->f0x1d8_64;
    if ((uint8_t)sub_14138cab0(v9, ((void *)(v10))) == 0) {
        v11 = this->f0x1d0_64;
        if ((uint8_t)sub_140299090(((void *)(v11))) != 0) {
            local_78 = v2;
            sub_142317320(((struct s_14052fd40_0 *)(v1)), v11, &local_78, 0, 0);
        }
    } else {
        local_70 = v2;
        sub_141517e00(((struct s_14052fd40_0 *)(v1)), v10, v9, &local_70, 0, 0);
    }
    return;
}

void class_14619f340::sub_1422c1bb0(void *a2)
{
    struct s_1422fd830_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, a2, this->f0x1c4_32); return;
}

void class_14619f340::sub_1422c1be0(void *a2)
{
    struct s_1422fd830_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, a2, this->f0x1a8_32); return;
}

void sub_1422c1c10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146852dc8;
    return;
}

uint64_t sub_1422c1c20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d18 : 0;
}

uint64_t sub_1422c1c40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d14 : 0;
}

uint64_t sub_1422c1c60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d10 : 0;
}

uint64_t sub_1422c1c80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d0c : 0;
}

uint64_t sub_1422c1ca0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d08 : 0;
}

uint64_t sub_1422c1cc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d00 : 0;
}

uint64_t sub_1422c1ce0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cfc : 0;
}

uint64_t sub_1422c1d00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cf8 : 0;
}

uint64_t sub_1422c1d20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cf4 : 0;
}

uint64_t sub_1422c1d40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cf0 : 0;
}

uint64_t sub_1422c1d60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cec : 0;
}

uint64_t sub_1422c1d80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858ce8 : 0;
}

uint64_t sub_1422c1da0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858ce4 : 0;
}

uint64_t sub_1422c1dc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858ce0 : 0;
}

uint64_t sub_1422c1de0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cdc : 0;
}

uint64_t sub_1422c1e00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cd8 : 0;
}

uint64_t sub_1422c1e20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cd0 : 0;
}

uint64_t sub_1422c1e40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cc8 : 0;
}

uint64_t sub_1422c1e60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cc4 : 0;
}

uint64_t sub_1422c1e80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cc0 : 0;
}

uint64_t sub_1422c1ea0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cbc : 0;
}

uint64_t sub_1422c1ec0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cb8 : 0;
}

uint64_t sub_1422c1ee0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cb4 : 0;
}

uint64_t sub_1422c1f00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cb0 : 0;
}

uint64_t sub_1422c1f20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858cac : 0;
}

struct class_1461a1e90 *class_1461a1e90::ctor()
{
    ((struct class_14619f340 *)((struct class_14619f340 *)this))->ctor();
    this->vt = ((struct class_1461a1e90_vtbl *)((void *)&g_1461a1e90));
    this->f0x8_64 = (uint64_t)&g_1461a2088;
    this->f0x10_64 = (uint64_t)&g_1461a2098;
    this->f0x18_64 = (uint64_t)&g_1461a20a8;
    this->f0x20_64 = (uint64_t)&g_1461a20b8;
    this->f0x28_64 = (uint64_t)&g_1461a20c8;
    this->f0x220_64 = 0x4000000000000002;
    return this;
}

struct class_14619f340 *sub_1422c1fb0(void *a1, uint32_t a2)
{
    struct class_14619f340 *v1;

    v1 = ((struct class_14619f340 *)(((char *)(a1)) - 40));
    ((struct class_14619f340 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}

struct class_14619f340 *sub_1422c1ff0(void *a1, uint32_t a2)
{
    struct class_14619f340 *v1;

    v1 = ((struct class_14619f340 *)(((char *)(a1)) - 32));
    ((struct class_14619f340 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}

struct class_14619f340 *sub_1422c2030(void *a1, uint32_t a2)
{
    struct class_14619f340 *v1;

    v1 = ((struct class_14619f340 *)(((char *)(a1)) - 24));
    ((struct class_14619f340 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}

struct class_14619f340 *sub_1422c2070(void *a1, uint32_t a2)
{
    struct class_14619f340 *v1;

    v1 = ((struct class_14619f340 *)(((char *)(a1)) - 16));
    ((struct class_14619f340 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}

struct class_14619f340 *sub_1422c20b0(void *a1, uint32_t a2)
{
    struct class_14619f340 *v1;

    v1 = ((struct class_14619f340 *)(((char *)(a1)) - 8));
    ((struct class_14619f340 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}

struct class_1461a1e90 *class_1461a1e90::deleting_dtor(uint32_t a2)
{
    ((struct class_14619f340 *)((struct class_14619f340 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int8_t class_1461a1e90::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422c2640)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_14619f340__vf3(((uint64_t)((struct class_14619f340 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a1e90__vf4(uint64_t a1, void *a2)
{
    sub_1422c2640(a2);
    return a2;
}

void *class_1461a1e90::vf5(void *a2)
{
    class_14619f340__vf4(((uint64_t)((struct class_14619f340 *)__noarg)), a2);
    return a2;
}

int32_t class_1461a1e90__vf6(void)
{
    return 552;
}

uint64_t class_1461a1e90::vf44(void *a2)
{
    uint32_t v1;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 == 0xba3e5c75 || v1 == 0x80749f89) {
        return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    }
    local_4 = v1;
    return ((struct class_14619f340 *)((struct class_14619f340 *)this))->vf44(&local_4);
}

uint64_t class_1461a1e90::vf61(struct s_14052fd40_0 *a2)
{
    ((struct class_14619f340 *)((struct class_14619f340 *)this))->vf61(a2);
    sub_1410db410(a2, ((uint64_t)("segmentCount")), this->f0x220_32, 0);
    return sub_140594970(a2, ((uint64_t)("gapSize")), this->f0x224_32, 0);
}

int32_t class_1461a1e90::vf62(struct s_14052fd40_0 *a2)
{
    struct s_1422c2240_32 *v1;
    float v2, v5, v6, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25;
    uint32_t v3, v8, v9, v10, v11, v27, v28;
    int32_t v4, v7;
    uint64_t v23, v29;
    uint8_t v26;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];

    sub_140598d20(a2);
    v1 = (struct s_1422c2240_32 *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30();
    v2 = v1->f0x0_f32;
    v3 = v1->f0x4_32;
    ((struct class_14619f340 *)(this))->sub_1422c1be0(&local_11c);
    sub_1422c25b0(this, &local_120);
    sub_1422c25e0(this, &local_124);
    sub_1422c2610(this, &local_128);
    v4 = this->f0x220_32;
    if (v4 < 1) {
        return (uint64_t)(uint32_t)v4;
    }
    v5 = this->f0x1e0_f32;
    v6 = this->f0x224_f32;
    v7 = v4 - 1;
    v8 = local_120;
    v9 = local_128;
    v10 = local_11c;
    v11 = local_124;
    v12 = this->f0x1f4_f32;
    v13 = this->f0x1ec_f32 - v5;
    v14 = this->f0x1e4_f32 - v5;
    local_12c = this->f0x1f8_32;
    v15 = (float)v4;
    v16 = f32_fma(-v6, (float)v7, v2) / v15;
    v17 = v13 * v15 / v14;
    v18 = f32_round_trunc(v17);
    v19 = f32_fma(v18, v16 + v6, v16 * (v17 - v18));
    local_130 = as_u32((float)(int32_t)(v8 >> 24) * 0.3921569f);
    v20 = (float)(int32_t)(v9 >> 24) * 0.3921569f;
    v21 = (float)(int32_t)(v10 >> 24) * 0.3921569f;
    v22 = (float)(int32_t)(v11 >> 24) * 0.3921569f;
    v23 = (uint32_t)v7;
    v24 = 0.0f;
    v25 = v16;
    v26 = 1;
    for (;;) {
        v23 = (v23 & 0xffffffffffffff00) | this->f0x21d_8;
        if (__builtin_expect(!!((uint8_t)sub_140005970(v23) != 0), 0)) {
            v27 = local_130;
            *(float_u *)local_f0 = v16;
            *(float_u *)local_f8 = v24;
            *(uint32_u *)&local_f0[4] = v3;
            *(uint32_u *)&local_f8[4] = 0;
            sub_141a32a70(a2, local_f8, local_f0, v8, v27, 0, 0, 0);
            v23 = __clobbered_rcx;
        }
        if (v19 > v24) {
            if (v25 > 0.0f) {
                v28 = local_12c;
                *(float_u *)local_108 = v24;
                *(uint32_u *)&local_108[4] = 0;
                *(float_u *)local_100 = f32_min_x86(v19, v25) - v24;
                *(uint32_u *)&local_100[4] = v3;
                sub_141a32a70(a2, local_108, local_100, v10, v21, v28, v9, v20);
                v23 = __clobbered_rcx;
            }
        }
        if (v12 > 0.0f) {
            *(float_u *)local_110 = v16;
            *(float_u *)local_118 = v24;
            *(uint32_u *)&local_110[4] = v3;
            *(uint32_u *)&local_118[4] = 0;
            sub_141a32a70(a2, local_118, local_110, 0, 0, v12, v11, v22);
            v23 = __clobbered_rcx;
        }
        v24 = v25 + this->f0x224_f32;
        v29 = v26;
        if ((int32_t)this->f0x220_32 > v26) {
            v25 = v24 + v16;
            v26 = v29 + 1;
        } else {
            break;
        }
    }
    return v29;
}

void sub_1422c25b0(struct class_1461a1e90 *a1, void *a2)
{
    struct s_1422fd830_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, a2, a1->f0x1b0_32); return;
}

void sub_1422c25e0(struct class_1461a1e90 *a1, void *a2)
{
    struct s_1422fd830_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, a2, a1->f0x1b4_32); return;
}

void sub_1422c2610(struct class_1461a1e90 *a1, void *a2)
{
    struct s_1422fd830_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, a2, a1->f0x1ac_32); return;
}

void sub_1422c2640(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146854fb8;
    return;
}
