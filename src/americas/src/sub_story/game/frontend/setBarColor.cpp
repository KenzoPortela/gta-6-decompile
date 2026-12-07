#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/setBarColor.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4390.h"
#include "americas/src/sub_story/game/audio/audio_1409e44d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/task/ai_140fde7d0.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1413c6c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141905590.h"
#include "americas/src/sub_story/game/audio/audio_1419e9490.h"
#include "americas/src/sub_story/game/task/ai_141ac4dc0.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"
#include "americas/src/sub_story/game/peds/peds_141c38fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422b9c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4e00.h"
#include "americas/src/sub_story/game/scene/scene_1422cb920.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/network/network_1458e9ae0.h"
#include "americas/src/sub_story/game/peds/peds_1459930a0.h"
#include "americas/src/sub_story/game/peds/peds_145b94400.h"

int8_t class_1461a78c0::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422cbc10)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a2120__vf3(((uint64_t)((struct class_1461a2120 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a78c0__vf4(uint64_t a1, void *a2)
{
    sub_1422cbc10(a2);
    return a2;
}

void *class_1461a78c0::vf64()
{
    return (void *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30();
}

struct s_140025f40_2 *class_1461a78c0::vf65()
{
    return (struct s_1422cbbf0_16 *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30();
}

void sub_1422cbc10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850f68;
    return;
}

struct class_14659e650 *sub_1422cbc20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850f38));
}

void sub_1422cbc30(uint64_t a1, struct class_14619d520 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14619d520 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14630f060 *sub_1422cbc40(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 344));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}

uint128_t sub_1422cbc80(struct s_1422cbc80_0 *a1, void *a2, float a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 24) = v1;
    a1->f0x28_32 = as_u32(a3);
    return v1;
}

struct class_14630f060 *sub_1422cbc90(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 40));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}

struct class_14630f060 *sub_1422cbcd0(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 32));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}

struct class_14630f060 *sub_1422cbd10(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 24));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}

struct class_14630f060 *sub_1422cbd50(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 16));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}

struct class_14630f060 *sub_1422cbd90(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 8));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    return v1;
}

struct class_14619d520 *class_14619d520::deleting_dtor(uint32_t a2)
{
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t class_14619d520::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0xeb0a5885) {
        local_4 = v1;
        v2 = ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf1(&local_4);
    } else {
        v2 = (uint64_t)this + 344;
    }
    return v2;
}

int8_t class_14619d520__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cc180)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619d520__vf4(uint64_t a1, void *a2)
{
    sub_1422cc180(a2);
    return a2;
}

uint64_t class_14619d520::vf24()
{
    sub_141c38fe0(((struct class_14630f060 *)(this)));
    this->f0x18d_8 = this->f0x18d_8 | 8;
    return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
}

uint64_t class_14619d520::vf31(struct s_14052fd40_0 *a2, struct s_140031a00_38 *a3)
{
    uint64_t v1, v4, v5, v7, v9;
    struct s_1422fd830_0 *v2;
    uint8_t v3, v6, v8, v26;
    float v10, v11, v18, v21, v23, v24;
    uint128_t v12, v13, v14, v15, v16, v17, v19, v20, v22, v25;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = sub_140591980(this, a2);
    v2 = ((struct s_141b714b0_0 *)(*(ptr_u *)&g_149e24db8));
    v3 = this->f0x18d_8;
    if ((v3 & 1) == 0) {
        v4 = (v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = sub_1410db410(a2, ((uint64_t)("state")), this->f0x160_32, 1);
        v6 = this->f0x18d_8 & 0xfe;
        this->f0x18d_8 = v6;
        v4 = (v5 & 0xffffffffffffff00) | v6;
    }
    if (((uint8_t)v4 & 2) != 0) {
        sub_14047e790(v2, &local_ac, this->f0x184_32);
        sub_1409e4610(a2, ((uint64_t)("setBarColor")));
        sub_142317bf0(a2, local_ac);
        sub_1409e4390(a2, this->f0x188_32);
        sub_1409e44d0(a2, this->f0x18c_8);
        v7 = ((uint64_t)(sub_1409e4590(a2, 0)));
        v8 = this->f0x18d_8 & 0xfd;
        this->f0x18d_8 = v8;
        v4 = (v7 & 0xffffffffffffff00) | v8;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v9 = *(uint64_u *)&g_14ab56e38;
        if (v9 != 0) {
            local_98 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_98, &local_a8);
            v10 = this->f0x180_f32;
            v11 = v10 * v10;
            if (!(1e-6f > v11)) {
                v12 = *(uint128_t *)(((char *)((void *)this)) + 368);
                v13 = local_a8;
                v14 = v_fsub32x4(v12, v13);
                v15 = v_fmul32x4(v14, v14);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                sub_1451fccf0(local_88);
                v17 = *(uint128_t *)local_88;
                v18 = *(float_u *)&local_88[4];
                v19 = v_fsub32x4(v13, v12);
                v20 = insert128(v16, as_u32(as_f32((uint32_t)v16) / v11), 0, 32);
                v21 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
                v22 = v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 6, 7), v19);
                v23 = f32_fma(v18, v18, as_f32((uint32_t)v17) * as_f32((uint32_t)v17)) * f32_fma(v21, v21, as_f32((uint32_t)v19) * as_f32((uint32_t)v19));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v25 = acosf(f32_fma(as_f32((uint32_t)v17), as_f32((uint32_t)v19), v18 * v21) * (v24 * -0.5f) * f32_fma(v24, v23 * v24, -3.0f));
                sub_1409e4610(a2, ((uint64_t)("updateEscape")));
                sub_1409e4390(a2, v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3))), 0, 32), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25));
                sub_1409e4390(a2, v20);
                v9 = ((uint64_t)(sub_1409e4590(a2, 0)));
            }
        }
        if (this->f0x160_32 != 4) {
            v26 = this->f0x18d_8 & 0xfb;
            this->f0x18d_8 = v26;
            v4 = (v9 & 0xffffffffffffff00) | v26;
        } else {
            a3->f0x1_8 = a3->f0x1_8 & 0xfd;
            v4 = (v9 & 0xffffffffffffff00) | this->f0x18d_8;
        }
    }
    if (((uint8_t)v4 & 8) != 0) {
        sub_14047e790(v2, &local_ac, this->f0x184_32);
        sub_1409e4610(a2, ((uint64_t)("onColorsChanged")));
        sub_142317bf0(a2, local_ac);
        v4 = ((uint64_t)(sub_1409e4590(a2, 0)));
        this->f0x18d_8 = this->f0x18d_8 & 0xf7;
    }
    return v4;
}

void class_14619d520__vf51(void)
{
    sub_1413c6c40(((struct s_14031ff90_0 *)(*(uint64_u *)&g_1474f8b28))); return;
}

void sub_1422cc180(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850f48;
    return;
}

struct class_14659e650 *sub_1422cc190(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850f18));
}

void sub_1422cc1a0(uint64_t a1, struct class_1461a7ad0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14619f590 *)((struct class_14619f590 *)a2))->ctor();
        a2->vt = ((struct class_1461a7ad0_vtbl *)((void *)&g_1461a7ad0));
        a2->f0x8_64 = (uint64_t)&g_1461a7e28;
        a2->f0x10_64 = (uint64_t)&g_1461a7e38;
        a2->f0x18_64 = (uint64_t)&g_1461a7e48;
        a2->f0x20_64 = (uint64_t)&g_1461a7e58;
        a2->f0x28_64 = (uint64_t)&g_1461a7e68;
        a2->f0x1d0_64 = (uint64_t)&g_1461a7e80;
    }
    return;
}

struct s_1422cc210_1 *class_1461a7ad0__vf4_off464(void *a1, struct s_1422cc210_1 *a2)
{
    void *v1;
    float v2;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = 0;
    v1 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(((char *)(a1)) - 464)));
    VCALL(v1, 6)(v1, &local_1c, &local_20);
    v2 = (float)(int64_t)(uint64_t)local_20;
    a2->f0x0_f32 = (float)(int64_t)(uint64_t)local_1c;
    a2->f0x4_f32 = v2;
    return a2;
}

int8_t class_1461a7ad0::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422cc3a0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_14619f590__vf3(((uint64_t)((struct class_14619f590 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a7ad0__vf4(uint64_t a1, void *a2)
{
    sub_1422cc3a0(a2);
    return a2;
}

uint64_t class_1461a7ad0::vf42()
{
    struct s_1458e9b60_0 *v1;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_28)));
    class_1461a7ad0__vf4_off464(((char *)((void *)this)) + 464, ((struct s_140008a30_3 *)(&local_40)));
    v1 = (struct s_1458e9b60_0 *)sub_1459930a0();
    local_38 = local_40;
    return sub_1458e9b60(v1, ((uint64_t)(local_28)), &local_38);
}

void class_1461a7ad0::vf51()
{
    struct s_142a73290_0 *v1;

    v1 = (struct s_142a73290_0 *)sub_1459930a0();
    *(uint32_u *)(sub_14076bf70(((struct s_14050c330_0 *)(this))) + 4900) = 0;
    sub_142a73290(v1);
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf51(); return;
}

void class_1461a7ad0::vf53()
{
    sub_145842420(((void *)(sub_1459930a0())));
    sub_142a2c780(((struct class_14619f590 *)(this))); return;
}

void sub_1422cc3a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850f28;
    return;
}

struct class_14659e650 *class_14619d220__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850ef0));
}

void sub_1422cc3c0(uint64_t a1, struct class_14619d220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619d220 *)(a2))->ctor(); return;
}

struct class_14630f060 *sub_1422cc3d0(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 40));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_14630f060 *sub_1422cc410(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 32));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_14630f060 *sub_1422cc450(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 24));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_14630f060 *sub_1422cc490(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 16));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_14630f060 *sub_1422cc4d0(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = ((struct class_14630f060 *)(((char *)(a1)) - 8));
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}

struct class_14630f060 *sub_1422cc510(struct class_14630f060 *a1, uint32_t a2)
{
    ((struct class_14630f060 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 104);
    }
    return a1;
}

int8_t class_14619d220__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cc5f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14619d220__vf4(uint64_t a1, void *a2)
{
    sub_1422cc5f0(a2);
    return a2;
}

int32_t sub_1422cc5a0(void)
{
    return 360;
}

uint64_t class_14619d220::vf44(void *a2)
{
    uint32_t v1;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x949bdade || v1 == 0x47a72ea4 || v1 == 0xbce8d6bb) {
        return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    }
    local_4 = v1;
    return sub_142a224f0(((struct class_14630f060 *)(this)), &local_4);
}

void sub_1422cc5f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850f00;
    return;
}

uint64_t sub_1422cc600(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c6c : 0;
}

uint64_t sub_1422cc620(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c68 : 0;
}

uint64_t sub_1422cc640(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858c64 : 0;
}

void sub_1422cc660(uint64_t a1, struct class_1461a7660 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a2120 *)((struct class_1461a2120 *)a2))->deleting_dtor();
        a2->vt = ((struct class_1461a7660_vtbl *)((void *)&g_1461a7660));
        a2->f0x8_64 = (uint64_t)&g_1461a7870;
        a2->f0x10_64 = (uint64_t)&g_1461a7880;
        a2->f0x18_64 = (uint64_t)&g_1461a7890;
        a2->f0x20_64 = (uint64_t)&g_1461a78a0;
        a2->f0x28_64 = (uint64_t)&g_1461a78b0;
    }
    return;
}

struct class_14659e650 *class_1461a7660__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850e28));
}

int8_t class_1461a7660::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422cc750)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1461a78c0 *)((struct class_1461a78c0 *)__noarg))->vf3(&local_20);
    }
    return v3;
}

void *class_1461a7660__vf4(uint64_t a1, void *a2)
{
    sub_1422cc750(a2);
    return a2;
}

void *class_1461a7660::vf5(void *a2)
{
    class_1461a78c0__vf4(((uint64_t)((struct class_1461a78c0 *)__noarg)), a2);
    return a2;
}

void sub_1422cc750(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850e38;
    return;
}
