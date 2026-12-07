#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140655e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/physics/physics_140655f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146324508 *class_146324508::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146324508::dtor()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_1450cb0e0_0 *v4;

    this->vt = ((struct class_146324508_vtbl *)((void *)&g_146324508));
    sub_140655f90(this);
    v1 = this->f0xc_32;
    if (v1 == 0) {
        this->f0x8_64 = 8;
        return;
    }
    v2 = ((char *)((void *)this)) + 24;
    v3 = (uint64_t)v1 << 5;
    for (;;) {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v2);
        }
        *(uint64_u *)v2 = 0;
        v2 = ((char *)(v2)) + 32;
        v5 = v3 - 32;
        if (v3 == 32) break;
        v3 = v5;
    }
    this->f0x8_64 = 8;
    return;
}

uint64_t class_1463244c0__vf5(uint64_t a1, struct s_140655ed0_1 *a2)
{
    struct s_140655ed0_32 *v1;
    struct s_140655ed0_33 *v2;
    struct s_140655ed0_34 *v3;
    struct class_146324508 *v4, *v5, *v6;
    uint8_t v7;

    v1 = (struct s_140655ed0_32 *)a2->f0x18_64;
    v2 = (struct s_140655ed0_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 55);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_14040ef80(v2->f0xc_32, v2->f0x14_32) != 0) {
        v2 = (struct s_140655ed0_33 *)sub_14040efb0(v2);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_140655ed0_34 *)a2->f0x20_64;
    v4 = (struct class_146324508 *)sub_144f97130(304);
    if (v4 == NULL) {
        v5 = v4;
    } else {
        v5 = (struct class_146324508 *)((struct class_146324508 *)(v4))->ctor();
    }
    v6 = (struct class_146324508 *)v3->f0x20_64;
    v7 = v6 == NULL;
    if (((v6 == v4) | v7) == 0) {
        v2 = (struct s_140655ed0_33 *)v6->vt->vf0_deleting_dtor(v6, 1);
    } else {
        v2 = (struct s_140655ed0_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | v7);
    }
    v3->f0x20_64 = (uint64_t)v4;
    return (uint64_t)v2;
}

struct class_146324508 *class_146324508::ctor()
{
    this->vt = ((struct class_146324508_vtbl *)((void *)&g_146324508));
    this->f0x8_64 = 8;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x11f_32 = 0;
    return this;
}
