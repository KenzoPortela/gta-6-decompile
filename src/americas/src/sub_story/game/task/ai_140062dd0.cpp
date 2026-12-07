#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146678080 *class_146678080::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_140062e00();
    }
    return this;
}

void class_14668b4c0::sub_140062e00()
{
    sub_144ea30b0(88, ((struct class_1466768c0 *)(this))); return;
}

struct s_140062e10_0 *sub_140062e10(struct s_140062e10_0 *a1, uint32_t a2)
{
    a1->f0x30_64 = 1;
    ((struct class_146675860 *)((struct class_146675860 *)a1))->dtor();
    if (a2 != 0) {
        sub_140018ce0(a1);
    }
    return a1;
}

struct class_146676580 *class_146676580::vf0(uint32_t a2)
{
    sub_140062e80(((struct class_14668b560 *)(this)));
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_140062e70();
    }
    return this;
}

void class_14668b4c0::sub_140062e70()
{
    sub_144ea30b0(72, ((struct class_1466768c0 *)(this))); return;
}

void sub_140062e80(struct class_14668b560 *a1)
{
    struct s_140062e80_32 *v1;
    uint32_t v2;

    ((struct class_146676580 *)((struct class_146676580 *)a1))->vf1();
    v1 = (struct s_140062e80_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_14668b560 *)(a1))->ctor_3(); return;
}

void class_146678080::ctor()
{
    struct s_140062ec0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146678080_vtbl *)((void *)&g_146678080));
    this->vf1();
    v1 = (struct s_140062ec0_32 *)this->f0x48_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(((struct s_140034e90_1 *)(v1)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    sub_144e2aa90(((char *)((void *)this)) + 64);
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor(); return;
}
