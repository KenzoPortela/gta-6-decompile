#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/physics/physics_144ea2f50.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

struct class_14633b850 *class_14633b850::vf0(uint32_t a2)
{
    sub_140062bf0(this);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17978)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17978)), this);
        }
    }
    return this;
}

void sub_140062bf0(struct class_14633b850 *a1)
{
    void *v1;
    struct s_140062bf0_32 *v2;
    uint32_t v3;

    sub_140062cc0(a1);
    v1 = (void *)a1->f0x1b8_64;
    if (v1 == NULL) {
        ((struct class_14668b1a0 *)((struct class_14668b1a0 *)((uint64_t)a1 + 56)))->dtor(); return;
    }
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(((struct s_140034e90_1 *)(v2)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
    }
    sub_140018ce0(v1);
    ((struct class_14668b1a0 *)((struct class_14668b1a0 *)((uint64_t)a1 + 56)))->dtor(); return;
}

void class_14668b1a0::dtor()
{
    this->vt = ((struct class_14668b1a0_vtbl *)((void *)&g_14668b1a0));
    sub_144ea2f50(this, 0);
    sub_144e2aa90(((char *)((void *)this)) + 136);
    sub_144e2aa90(((char *)((void *)this)) + 128);
    sub_144e2aa90(((char *)((void *)this)) + 120);
    sub_144e2aa90(((char *)((void *)this)) + 112);
    sub_14521d280(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_140062cc0(struct class_14633b850 *a1)
{
    struct s_140062cc0_32 *v1, *v2;
    struct s_140062cc0_33 *v3, *v4;
    struct s_140062cc0_34 *v5, *v6;

    v1 = (struct s_140062cc0_32 *)a1->f0x110_64;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_140062cc0_32 *)v1->f0x18_64;
            sub_140993770(v1);
            if (v2 == NULL) break;
            v1 = v2;
        }
    }
    v3 = (struct s_140062cc0_33 *)a1->f0x118_64;
    if (v3 != NULL) {
        for (;;) {
            v4 = (struct s_140062cc0_33 *)v3->f0x18_64;
            sub_140993770(v3);
            if (v4 == NULL) break;
            v3 = v4;
        }
    }
    v5 = (struct s_140062cc0_34 *)a1->f0x120_64;
    if (v5 != NULL) {
        for (;;) {
            v6 = (struct s_140062cc0_34 *)v5->f0x18_64;
            sub_140993770(v5);
            if (v6 == NULL) break;
            v5 = v6;
        }
    }
    return;
}
