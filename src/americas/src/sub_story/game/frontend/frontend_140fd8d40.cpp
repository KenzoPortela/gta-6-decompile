#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140fd8d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void sub_140fd8d40(uint64_t a1)
{
    void *v1, *v8;
    uint32_t v2;
    struct s_140fd8d40_33 *v3;
    struct s_140fd8d40_34 *v4;
    struct s_140fd8d40_35 *v5;
    struct class_1463fc300 *v6;
    int32_t v7;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e59150(v2) + 16) & 2) != 0), 1)) {
        return;
    }
    v3 = (struct s_140fd8d40_33 *)sub_144e23bb0(v2);
    if (v3 == NULL || (v3->f0x10_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_140fd8d40_34 *)sub_144da10f0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140fd8d40_35 *)v4->f0x650_64;
    v6 = (struct class_1463fc300 *)sub_144eb7510(v5, 114);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        ((struct class_1463fc300 *)(v6))->vf65(((struct s_140001440_32 *)(v1)));
        v5 = (struct s_140fd8d40_35 *)v4->f0x650_64;
    }
    v7 = v5->f0x10_32;
    if (v7 >= 0) {
        v8 = *(ptr_u *)(((char *)((void *)v5)) + ((int64_t)v7 << 3) + 32);
        if (v8 != NULL) {
            VCALL(v8, 65)(v8, v1); return;
        }
    }
    return;
}

uint64_t sub_140fd8df0(struct s_140fd8df0_0 *a1, uint64_t a2)
{
    void *v1;

    if (a2 == 0) {
        a2 = a1->f0x10_64;
    }
    v1 = (void *)VCALL(a1, 66)(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (a1->f0x68_32 != 0) {
            v1 = (void *)a1->f0x20_64;
            if (v1 != NULL) {
                return VCALL(v1, 65)(v1, a2);
            }
        }
        return 0;
    }
    return VCALL(v1, 65)(v1, a2);
}

uint64_t class_146519000::vf66()
{
    return this->f0x138_64;
}

uint64_t sub_140fd8e60(struct s_140fd8e60_0 *a1)
{
    return a1->f0x130_64;
}

int32_t class_1463fc300::vf65(struct s_140001440_32 *a2)
{
    uint64_t v1;

    if (a2 == NULL) {
        a2 = (struct s_140fd8ea0_1 *)this->f0x10_64;
    }
    v1 = sub_140fd8ea0(this, a2);
    if ((uint8_t)v1 != 0) {
        this->f0xb70_8 = this->f0xb70_8 | 0x20;
    }
    return v1;
}

int32_t sub_140fd8ea0(struct class_1463fc300 *a1, struct s_140fd8ea0_1 *a2)
{
    uint64_t rsi;
    struct s_140fd8ea0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140fd8ea0_32 *)sub_144e23bb0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xc0_8 & 1) == 0) {
        return v2;
    }
    v3 = a1->f0xd0_32;
    if (((((int32_t)(v3 << 7) > 201326591) | a1->f0x599_8) & 1) == 0) {
        if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3) != 0) {
        return v2;
    }
    if ((a1->f0xb74_8 & 1) != 0) {
        return v2;
    }
    return 0;
}
