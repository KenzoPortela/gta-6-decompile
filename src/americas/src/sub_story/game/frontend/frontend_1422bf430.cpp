#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf430.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/audio/audio_1411fc9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1411fccf0.h"
#include "americas/src/sub_story/game/network/network_1414d47c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414d47f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_1422a37e0.h"
#include "americas/src/sub_story/game/audio/audio_1422a4d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422af6a0.h"
#include "americas/src/sub_story/game/audio/audio_1422b9b60.h"
#include "americas/src/sub_story/game/audio/audio_1422b9c20.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/control/control_1427f8910.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e13b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/audio/audio_145943db0.h"

struct class_1461a23b0 *sub_1422bf430(void)
{
    struct class_1461a23b0 *v1;

    v1 = (struct class_1461a23b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(408, 8);
    if (v1 != NULL) {
        ((struct class_1461a23b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422bf460(uint64_t a1, struct class_1461a23b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461a23b0 *)(a2))->ctor(); return;
}

void sub_1422bf470(uint64_t a1, struct class_1461a0f90 *a2)
{
    ((struct class_1461a0f90 *)(a2))->dtor(); return;
}

void class_1461a0f90::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461a0f90_vtbl *)((void *)&g_1461a0f90));
    this->f0x8_64 = (uint64_t)&g_1461a1190;
    this->f0x10_64 = (uint64_t)&g_1461a11a0;
    this->f0x18_64 = (uint64_t)&g_1461a11b0;
    this->f0x20_64 = (uint64_t)&g_1461a11c0;
    this->f0x28_64 = (uint64_t)&g_1461a11d0;
    v1 = this->f0x178_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24, &g_1461a11c0);
    }
    ((struct class_1461a2120 *)((struct class_1461a2120 *)this))->dtor(); return;
}

uint64_t sub_1422bf4f0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461a0f90 *)((struct class_1461a0f90 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461a0f90 *class_1461a0f90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t sub_1422bf530(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461a0f90 *)((struct class_1461a0f90 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_1422bf540(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461a0f90 *)((struct class_1461a0f90 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_1422bf550(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461a0f90 *)((struct class_1461a0f90 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_1422bf560(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461a0f90 *)((struct class_1461a0f90 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

struct class_14659e650 *class_1461a0f90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146854718));
}

int8_t class_1461a0f90::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422bf5e0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a2120__vf3(((uint64_t)((struct class_1461a2120 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a0f90__vf4(uint64_t a1, void *a2)
{
    sub_1422bf5e0(a2);
    return a2;
}

void sub_1422bf5e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146854728;
    return;
}

uint64_t class_1461a0f60__vf3(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858dac : 0;
}

struct class_1461a23b0 *class_1461a23b0::ctor()
{
    ((struct class_1461a0f90 *)((struct class_1461a0f90 *)this))->ctor();
    this->vt = ((struct class_1461a23b0_vtbl *)((void *)&g_1461a23b0));
    this->f0x8_64 = (uint64_t)&g_1461a25b0;
    this->f0x10_64 = (uint64_t)&g_1461a25c0;
    this->f0x18_64 = (uint64_t)&g_1461a25d0;
    this->f0x20_64 = (uint64_t)&g_1461a25e0;
    this->f0x28_64 = (uint64_t)&g_1461a25f0;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_8 = 0;
    return this;
}

struct class_1461a0f90 *sub_1422bf680(void *a1, uint32_t a2)
{
    struct class_1461a0f90 *v1;

    v1 = ((struct class_1461a0f90 *)(((char *)(a1)) - 40));
    ((struct class_1461a0f90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    }
    return v1;
}

struct class_1461a0f90 *sub_1422bf6c0(void *a1, uint32_t a2)
{
    struct class_1461a0f90 *v1;

    v1 = ((struct class_1461a0f90 *)(((char *)(a1)) - 32));
    ((struct class_1461a0f90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    }
    return v1;
}

struct class_1461a0f90 *sub_1422bf700(void *a1, uint32_t a2)
{
    struct class_1461a0f90 *v1;

    v1 = ((struct class_1461a0f90 *)(((char *)(a1)) - 24));
    ((struct class_1461a0f90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    }
    return v1;
}

struct class_1461a0f90 *sub_1422bf740(void *a1, uint32_t a2)
{
    struct class_1461a0f90 *v1;

    v1 = ((struct class_1461a0f90 *)(((char *)(a1)) - 16));
    ((struct class_1461a0f90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    }
    return v1;
}

struct class_1461a0f90 *sub_1422bf780(void *a1, uint32_t a2)
{
    struct class_1461a0f90 *v1;

    v1 = ((struct class_1461a0f90 *)(((char *)(a1)) - 8));
    ((struct class_1461a0f90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    }
    return v1;
}

struct class_1461a23b0 *class_1461a23b0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461a0f90 *)((struct class_1461a0f90 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

int8_t class_1461a23b0::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422c0150)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = ((struct class_1461a0f90 *)((struct class_1461a0f90 *)__noarg))->vf3(&local_20);
    }
    return v3;
}

void *class_1461a23b0__vf4(uint64_t a1, void *a2)
{
    sub_1422c0150(a2);
    return a2;
}

void *class_1461a23b0::vf5(void *a2)
{
    class_1461a0f90__vf4(((uint64_t)((struct class_1461a0f90 *)__noarg)), a2);
    return a2;
}

int32_t sub_1422bf870(void)
{
    return 408;
}

__regs_t class_1461a23b0::vf25()
{
    uint128_t v1;
    uint64_t v2;
    struct s_1422bf880_33 *v3;
    uint8_t local_20[16];

    if (this->f0x180_64 == 0) {
        return __tailcall(((struct class_14630f060 *)(this))->sub_1422a59e0());
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_20))->ctor_2(*(uint64_u *)(((char *)(((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113())) + 8));
    *(ptr_u *)local_20 = (void *)&g_14658ff50;
    if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)&local_20[8]))) == 0) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_20))->dtor((uint64_t)(&v1), (uint64_t)(&v2));
        return __regs(  v2,   v1);
    }
    if (this->f0x190_8 != 1) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_20))->dtor((uint64_t)(&v1), (uint64_t)(&v2));
        return __regs(  v2,   v1);
    }
    v3 = (struct s_1422bf880_33 *)this->f0x180_64;
    if ((v3->f0x48_8 & 1) == 0) {
        sub_1435e2060(v3, __noarg, __noarg, __noarg);
    } else if ((uint8_t)sub_144f82050((uint16_t)this->f0x148_32) != 0) {
        this->f0x190_8 = 0;
        this->sub_1422bfe60();
        ((struct class_14630f060 *)(this))->sub_1422a59e0();
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_20))->dtor((uint64_t)(&v1), (uint64_t)(&v2));
    return __regs(  v2,   v1);
}

void class_1461a23b0::vf26()
{
    this->sub_1422bfd20();
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf26(); return;
}

void class_1461a23b0::vf42()
{
    struct s_1422bf950_32 *v1;

    v1 = (struct s_1422bf950_32 *)this->f0x180_64;
    if (v1 == NULL || (v1->f0x48_8 & 1) == 0) {
        return;
    }
    this->sub_1422bfe60(); return;
}

void class_1461a23b0::vf45(void *a2)
{
    uint32_t v1;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    if (v1 != 0xba6a6691 && v1 != 0xa7caad4d) {
        local_c = v1;
        sub_142a22570(((struct class_14630f060 *)(this)), &local_c);
        return;
    }
    if (this->f0x188_32 == 0) {
        this->sub_1422bfaa0();
        sub_1422bfa00(((struct class_146209ce0 *)(this))); return;
    }
    this->sub_1422bfd20(); return;
}

void class_1461a23b0::vf51()
{
    this->sub_1422bfaa0();
    this->f0x190_8 = 0;
    this->f0x188_64 = 0;
    return;
}

void class_1461a23b0::vf59()
{
    sub_1422bfa00(((struct class_146209ce0 *)(this))); return;
}

void sub_1422bfa00(struct class_146209ce0 *a1)
{
    uint8_t local_28[16];
    uint128_t local_18;

    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_28))->ctor_2(*(uint64_u *)(((char *)(((struct class_146209ce0 *)(a1))->vf113())) + 8));
    *(ptr_u *)local_28 = (void *)&g_14658ff50;
    if (__builtin_expect(!!((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)&local_28[8]))) != 0), 0)) {
        sub_1411fccf0(((struct s_14052fd40_0 *)(local_28)), ((uint64_t)("Swatch_e")));
        sub_142317470(((struct s_1422b4290_0 *)(local_28)), 0xffffffff, 0xffffffff, 0xffffffff, 0);
        sub_1456c9a50(((struct s_14052fd40_0 *)(local_28)), 0.0);
        local_18 = 0;
        sub_1411fcb90(((struct s_14052fd40_0 *)(local_28)), &local_18);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_28))->dtor();
    return;
}

void class_1461a23b0::sub_1422bfaa0()
{
    struct s_1427f8e40_0 *v1;
    uint64_t local_38;
    uint8_t local_28[16];

    if (this->f0x180_64 != 0) {
        sub_144ec8b40();
        v1 = (struct s_1427f8e40_0 *)sub_1422bfb30();
        sub_1427f8e40(v1, this->f0x80_32, this->f0x84_32);
        this->f0x180_64 = 0;
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_28))->ctor_2(*(uint64_u *)(((char *)(((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113())) + 8));
    *(ptr_u *)local_28 = (void *)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_38))->ctor_2(*(uint64_u *)&local_28[8]);
    local_38 = (uint64_t)&g_14658ff50;
    sub_1422bfb40(((struct class_14658ff50 *)(&local_38)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_28))->dtor();
    return;
}

void *sub_1422bfb30(void)
{
    return *(ptr_u *)&g_1474f8b38;
}

void sub_1422bfb40(struct class_14658ff50 *a1)
{
    void *v1, *v11, *v19;
    uint64_t v2, v5, v7, v10, v12, v17, v18, v20;
    struct s_1422bfb40_32 *v3, *v6, *v13, *v16;
    uint32_t v4;
    struct s_1422bfb40_33 *v8;
    struct s_1422bfb40_34 *v9, *v14, *v15;
    uint64_t local_60;
    uint8_t local_50[16];

    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->ctor_2(a1->f0x8_64);
    v1 = *(ptr_u *)&g_1474f79a0;
    v2 = *(uint32_u *)&g_1474f7994;
    *(ptr_u *)local_50 = (void *)&g_14658ff50;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_60))->ctor_2(*(uint64_u *)&local_50[8]);
    local_60 = (uint64_t)&g_14658ff50;
    v3 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_1474f79a0));
    v4 = *(uint32_u *)&g_1474f7994;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 48;
        v6 = ((struct s_1400095e0_35 *)(((char *)((void *)v3)) + v5));
        v7 = v5 - 48;
        for (;;) {
            if ((uint8_t)sub_1423179e0(v3, ((struct class_14658ff50 *)(&local_60))) != 0) break;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v3 = v6;
                goto L_b10;
            }
            v3 = ((struct s_1400095e0_35 *)(((char *)((void *)v3)) + 48));
            v7 = v7 - 48;
        }
        v8 = ((struct s_1400095e0_35 *)(((char *)((void *)v3)) + 48));
        while (v7 != 0) {
            if ((uint8_t)sub_1423179e0(v8, ((struct class_14658ff50 *)(&local_60))) == 0) {
                sub_14052fcd0(((struct s_14052fd40_0 *)(v3)), ((struct s_14052fd10_1 *)(v8)));
                *(uint128_t *)(((char *)((void *)v3)) + 16) = *(uint128_t *)(((char *)((void *)v8)) + 16);
                v3->f0x20_64 = v8->f0x20_64;
                v3 = ((struct s_1400095e0_35 *)(((char *)((void *)v3)) + 48));
            }
            v8 = ((struct s_1400095e0_35 *)(((char *)((void *)v8)) + 48));
            v7 = v7 - 48;
        }
    }
L_b10:
    v9 = ((struct s_1400095e0_35 *)(((char *)(v1)) + v2 * 48));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_60))->dtor();
    if ((void *)v3 != v9) {
        v10 = *(uint32_u *)&g_1474f7994;
        v11 = *(ptr_u *)&g_1474f79a0;
        v12 = v10 * 48 + (uint64_t)v11;
        if (v12 != (uint64_t)v9) {
            v13 = v3;
            v14 = v9;
            do {
                v15 = ((struct s_1400095e0_35 *)(((char *)((void *)v14)) + 48));
                v16 = ((struct s_1400095e0_35 *)(((char *)((void *)v13)) + 48));
                sub_14052fcd0(((struct s_14052fd40_0 *)(v13)), ((struct s_14052fd10_1 *)(v14)));
                *(uint128_t *)(((char *)((void *)v13)) + 16) = *(uint128_t *)(((char *)((void *)v14)) + 16);
                v13->f0x20_64 = v14->f0x20_64;
                v13 = v16;
                v14 = v15;
            } while ((uint64_t)v14 != v12);
            v11 = *(ptr_u *)&g_1474f79a0;
            v10 = *(uint32_u *)&g_1474f7994;
        }
        v17 = ((int64_t)((uint64_t)v9 - (uint64_t)v3) >> 4) * -6148914691236517205;
        v18 = v17 & 0xffffffff;
        if (v18 != 0) {
            v19 = ((char *)(v11)) + v10 * 48;
            v20 = -((v18 << 4) + (v18 << 5));
            do {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v19 + v20)))->dtor();
                v20 = v20 + 48;
            } while (v20 != 0);
            v10 = *(uint32_u *)&g_1474f7994;
        }
        *(uint32_u *)&g_1474f7994 = (uint32_t)v10 - (uint32_t)v17;
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a1))->dtor();
    return;
}

void class_1461a23b0::sub_1422bfd20()
{
    struct s_1427f8b60_0 *v1;
    uint8_t local_20[16];

    if (this->f0x180_64 != 0) {
        this->sub_1422bfaa0();
    }
    if (this->f0x188_32 == 0) {
        sub_1422bfa00(((struct class_146209ce0 *)(this))); return;
    }
    sub_144ec8b40();
    v1 = (struct s_1427f8b60_0 *)sub_1422bfb30();
    this->f0x180_64 = sub_1427f8910(v1, this->f0x80_32, this->f0x84_32, this->f0x188_32, this->f0x18c_32);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_20))->ctor_2(*(uint64_u *)(((char *)(((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113())) + 8));
    *(ptr_u *)local_20 = (void *)&g_14658ff50;
    if ((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)&local_20[8]))) != 0) {
        if ((*(uint8_t *)(this->f0x180_64 + 72) & 1) != 0) {
            if ((uint8_t)sub_144f82050((uint16_t)this->f0x148_32) != 0) goto L_1422bfddd;
        }
    }
    sub_1422bfe10(this);
    this->f0x190_8 = 1;
L_1422bfddd:
    this->sub_1422bfe60();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_20))->dtor();
    return;
}

void sub_1422bfe10(struct class_1461a23b0 *a1)
{
    uint32_t v1;
    struct s_1422bfe10_32 *v2;

    if ((a1->f0x148_8 & 8) != 0) {
        return;
    }
    v1 = atomic_or32((uint64_t)&a1->f0x148_8, 8);
    v2 = (struct s_1422bfe10_32 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    sub_14076bfc0(v2->f0x12e4_32, ((void *)(v2->f0x12f8_64)), a1->f0x130_32, 1); return;
}

void class_1461a23b0::sub_1422bfe60()
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_48;

    sub_1435e4ce0(((struct s_1422bfd20_33 *)(this->f0x180_64)), ((struct s_14001b020_1 *)(&local_78)), &local_7c);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_68))->ctor_2(*(uint64_u *)(((char *)(((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113())) + 8));
    *(ptr_u *)local_68 = (void *)&g_14658ff50;
    v1 = *(uint64_u *)&local_68[8];
    if ((uint8_t)sub_144d9db40(((void *)(v1))) != 0) {
        v2 = f32_to_i64_trunc(*(float_u *)((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30());
        v3 = local_7c;
        local_58 = local_78;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_48))->ctor_2(v1);
        local_48 = (uint64_t)&g_14658ff50;
        sub_1422bff30(((struct class_14658ff50 *)(&local_48)), &local_58, v3, v2);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_68))->dtor();
    return;
}

void sub_1422bff30(struct class_14658ff50 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v8, v9, v12, v13;
    struct class_14658ff50 *v4, *v10;
    struct s_1422bff30_32 *v7, *v11;
    void *v14;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_78;
    uint64_t local_68;

    v1 = *(uint32_u *)&g_1474f7994;
    v2 = a4;
    if (v1 != *(uint32_u *)&g_1474f7990) {
        v3 = v1;
        v4 = ((struct class_14658ff50 *)(*(ptr_u *)&g_1474f79a0));
    } else {
        v5 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v5 < 65) {
            v6 = v1;
            v4 = (struct class_14658ff50 *)&g_1474f79b0;
        } else {
            v4 = (struct class_14658ff50 *)sub_144d9c140(16, ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5));
            v6 = *(uint32_u *)&g_1474f7994;
        }
        if (v6 != 0) {
            v7 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_1474f79a0));
            v8 = v6;
            local_84 = a4;
            local_80 = (uint64_t)a2;
            v9 = (v8 << 4) + (v8 << 5);
            v10 = v4;
            v11 = v7;
            v12 = v9;
            do {
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v10))->ctor_4(((struct class_1461ac380 *)(v11)));
                    v10->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
                    *(uint128_t *)(((char *)((void *)v10)) + 16) = *(uint128_t *)(((char *)((void *)v11)) + 16);
                    v10->f0x20_64 = v11->f0x20_64;
                }
                v10 = ((struct class_14658ff50 *)(((char *)((void *)v10)) + 48));
                v11 = ((struct s_1400095e0_35 *)(((char *)((void *)v11)) + 48));
                v12 = v12 - 48;
            } while (v12 != 0);
            v2 = local_84;
            a2 = (void *)local_80;
            do {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v7))->dtor();
                v7 = ((struct s_1400095e0_35 *)(((char *)((void *)v7)) + 48));
                v9 = v9 - 48;
            } while (v9 != 0);
        }
        v13 = *(uint64_u *)&g_1474f79a0;
        if (((v13 == 0) | (v13 == (uint64_t)&g_1474f79b0)) == 0) {
            sub_144d9c130(v13);
        }
        *(ptr_u *)&g_1474f79a0 = v4;
        *(uint32_u *)&g_1474f7990 = v5;
        v3 = *(uint32_u *)&g_1474f7994;
    }
    *(uint32_u *)&g_1474f7994 = v3 + 1;
    if (v4 != NULL) {
        v14 = ((char *)((void *)v4)) + (uint64_t)(uint32_t)v3 * 48;
        local_78 = *(uint128_t *)a2;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_68))->ctor_2(a1->f0x8_64);
        local_68 = (uint64_t)&g_14658ff50;
        ((struct class_14658ff50 *)((struct class_14658ff50 *)v14))->ctor_3(((struct class_14658ff50 *)(&local_68)), &local_78, a3, v2);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a1))->dtor();
    return;
}

struct class_14658ff50 *class_14658ff50::ctor_3(struct class_14658ff50 *a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)this))->ctor_2(a2->f0x8_64);
    this->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a3;
    this->f0x20_32 = as_u32(a4);
    this->f0x24_32 = v1;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->dtor();
    return this;
}

void sub_1422c0150(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146855140;
    return;
}
