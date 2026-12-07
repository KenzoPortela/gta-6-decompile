#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14419d090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/camera/camera_14419c770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b0ac0 *class_1465b0ac0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int8_t class_1465b0ac0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x185424d2 && a2 != 0x1e9c954d) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x5ec815aa);
    }
    return v1;
}

void *sub_14419d0f0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x185424d2;
    return a2;
}

float class_1465b0ac0::vf5()
{
    return as_f32(this->f0x68_32);
}

int32_t class_1465b0ac0::vf21()
{
    uint64_t v1;
    uint32_t v2;

    v1 = this->vt->vf20(this);
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf19)(this)   + (uint32_t)v1;
    return v2;
}

void class_1465b0ac0::dtor()
{
    struct s_14419d140_32 *v1;
    uint32_t v2, v3;

    this->vt = ((struct class_1465b0ac0_vtbl *)((void *)&g_1465b0ac0));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 88)));
    v1 = (struct s_14419d140_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    ((struct class_1465b08e0 *)((struct class_1465b08e0 *)this))->dtor(); return;
}

struct class_1465b0b70 *class_1465b0b70::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b0ac0 *)((struct class_1465b0ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
