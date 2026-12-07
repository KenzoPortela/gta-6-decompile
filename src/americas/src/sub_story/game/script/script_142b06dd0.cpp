#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b06dd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0f30.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/physics/physics_14445ae70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324ba8 *class_146324ba8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146324ba8::dtor()
{
    struct s_142b06e00_32 *v1;
    struct s_142b06ea0_1 *v2;
    uint64_t v3, v5;
    void *v4;
    struct s_142b06e00_33 *v6;

    this->vt = ((struct class_146324ba8_vtbl *)((void *)&g_146324ba8));
    v1 = (struct s_142b06e00_32 *)this->f0x38_64;
    v2 = (struct s_142b06ea0_1 *)v1->f0x0_64;
    if (v2 != NULL) {
        this->sub_142b06ea0(v2);
        v1 = (struct s_142b06e00_32 *)this->f0x38_64;
        if (v1 == NULL) goto L_b3;
    }
    sub_14445ae70(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
L_b3:
    this->f0x38_64 = 0;
    v3 = this->f0x50_64;
    if (v3 != 0) {
        v4 = ((char *)((void *)this)) + 72;
        do {
            v5 = this->f0x40_64 + 16;
            this->f0x40_64 = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0;
            v6 = (struct s_142b06e00_33 *)this->f0x40_64;
            *(uint64_u *)(v6 == NULL ? (uint64_t)v4 : (uint64_t)v6 + 24) = 0;
            v3 = v3 - 1;
        } while (v3 != 0);
        this->f0x50_64 = 0;
    }
    return;
}

void class_146324ba8::sub_142b06ea0(struct s_1408661b0_1 *a2)
{
    struct s_142b06ea0_32 *v1;
    struct s_142b06ea0_33 *v2, *v4;
    struct s_142b06ea0_34 *v3;
    struct s_142b06ea0_35 *v5, *v6;
    struct s_142b06ea0_36 *v7;

    while (a2->f0x38_64 != 0) {
        this->sub_142b06ea0(((struct s_1408661b0_1 *)(a2->f0x30_64)));
        a2 = (struct s_142b06ea0_1 *)a2->f0x38_64;
    }
    v1 = (struct s_142b06ea0_32 *)a2->f0x30_64;
    v2 = (struct s_142b06ea0_33 *)this->f0x40_64;
    v3 = (struct s_142b06ea0_34 *)v1->f0x18_64;
    if (v3 == NULL) {
        if ((((void *)v2 == v1) | (v1->f0x10_64 != 0)) != 1) goto L_b8;
    }
    if ((void *)v2 == v1) {
        this->f0x40_64 = v2->f0x10_64;
        v1->f0x10_64 = 0;
        v4 = (struct s_142b06ea0_33 *)this->f0x40_64;
        if (v4 == NULL) {
            this->f0x48_64 = 0;
        } else {
            v4->f0x18_64 = 0;
        }
    } else {
        v5 = (struct s_142b06ea0_35 *)this->f0x48_64;
        if ((void *)v5 == v1) {
            this->f0x48_64 = v5->f0x18_64;
            v1->f0x18_64 = 0;
            v6 = (struct s_142b06ea0_35 *)this->f0x48_64;
            if (v6 != NULL) {
                v6->f0x10_64 = 0;
            }
        } else {
            v7 = (struct s_142b06ea0_36 *)v1->f0x10_64;
            v3->f0x10_64 = (uint64_t)v7;
            v7->f0x18_64 = v1->f0x18_64;
            *(uint128_u *)&v1->f0x10_64 = 0;
        }
    }
    this->f0x50_64 = this->f0x50_64 - 1;
L_b8:
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    a2->f0x30_64 = 0;
    return;
}
