#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/system/system_14034c270.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/physics/physics_1448b5ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void class_14668bde0::vf5(uint64_t a2)
{
    struct s_144e29f30_2 *v1;
    struct s_144e29e80_32 *v2;
    uint64_t v3;
    void *v4;
    uint32_t v5;
    uint8_t local_78[12];
    uint8_t local_68[16];
    uint8_t local_58[48];

    v1 = (struct s_144e29f30_2 *)this->f0x38_64;
    v2 = (struct s_144e29e80_32 *)this->f0x40_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 112;
    } else {
        v3 = (uint64_t)((uint32_t)v2->f0x44_8 << 4) + 112;
    }
    v4 = ((char *)((void *)this)) + v3;
    v5 = *(uint32_u *)(((char *)(v4)) + 4);
    *(uint64_u *)local_78 = *(uint64_u *)(((char *)(v4)) + 8);
    *(uint32_u *)&local_78[8] = v5;
    sub_144e29f10(((struct s_1402e1a80_40 *)(local_68)));
    ((struct class_14668b450 *)((struct class_14668b450 *)local_58))->ctor(((void *)(a2)), v1, ((struct s_1401811e0_34 *)(local_68)));
    sub_144e2a030(((char *)((void *)this)) + 64, ((struct class_14668b450 *)(local_58)), local_78);
    sub_144e29fd0(((struct s_1405283a0_0 *)(local_68)));
    return;
}

struct s_144e29f10_0 *sub_144e29f10(struct s_144e29f10_0 *a1)
{
    a1->f0x5_64 = 0;
    a1->f0x0_64 = 0;
    return a1;
}

struct class_14668b450 *class_14668b450::ctor(void *a2, struct s_144e29f30_2 *a3, struct s_1401811e0_34 *a4)
{
    this->vt = ((struct class_14668b450_vtbl *)((void *)&g_14668b450));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = *(uint64_u *)(a3->f0x98_64 + 168);
    this->f0x18_64 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(a3->f0x98_64 + 128))))));
    this->f0x20_64 = ((uint64_t)(class_146354540__vf1((struct class_146354540 *)a3)));
    this->f0x28_64 = (uint64_t)a4;
    sub_144e29fb0(a4);
    return this;
}

void *class_146354540__vf1(struct class_146354540 *self)
{
    return ((char *)((void *)self)) + 8;
}

void sub_144e29fb0(struct s_144e29fb0_0 *a1)
{
    a1->f0xa_16 = 0;
    return;
}

void *sub_144e29fc0(struct s_144e29fc0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x40_64;
}

void sub_144e29fd0(struct s_144e29fd0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a1->f0xc_8 != 1), 1)) {
        a1->f0x0_64 = 0;
        return;
    }
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x0_64 = 0;
        return;
    }
    v2 = ((char *)(v1)) - 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = v3 << 3;
        do {
            sub_144e2aa90(((char *)(v2)) + v4);
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    sub_140108890(v2);
    a1->f0x0_64 = 0;
    return;
}

void sub_144e2a030(void *a1, struct class_14668b450 *a2, void *a3)
{
    struct s_144e2a030_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL && v1->f0x4_32 != 0), 0)) {
        v2 = ((char *)(a1)) + 8;
        v3 = (uint64_t)a2->vt->vf11;
        local_18 = *(uint128_u *)a3;
        if (__builtin_expect(!!(v3 != (uint64_t)class_14668b450__vf11), 0)) {
            ((fn_t)v3)(a2, v1, v2, 0, &local_18);
        } else {
            class_14668b450__vf11(a2, v1, ((struct s_14002dec0_2 *)(v2)), __noarg, ((uint64_t)(&local_18)));
        }
    }
    return;
}

int32_t class_14668b450__vf11(struct class_14668b450 *self, void *a2, struct s_14002dec0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_144e2a0a0_32 *v1;
    struct s_14002dec0_0 *v2;
    uint32_t v3;
    uint8_t local_10[12];

    v1 = (struct s_144e2a0a0_32 *)a5;
    v2 = (struct s_14002dec0_0 *)self->f0x8_64;
    v3 = v1->f0x8_32;
    *(uint64_u *)local_10 = v1->f0x0_64;
    *(uint32_u *)&local_10[8] = v3;
    return sub_14002dec0(v2, ((uint64_t)(a2)), a3, ((struct s_14001b020_1 *)(local_10)));
}
