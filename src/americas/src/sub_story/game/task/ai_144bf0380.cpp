#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bf0380.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466e5750__ctor(struct class_1466e5750 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1466e5750_vtbl *)((void *)&g_1466e5750));
        self->f0x8_64 = 0;
    }
    return;
}

void sub_144bf03a0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_14a9ecb78))); return;
}

struct class_1466e5750 *class_1466e5750::deleting_dtor(uint64_t a2)
{
    struct s_144bf03b0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466e5750_vtbl *)((void *)&g_1466e5750));
    v1 = (struct s_144bf03b0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
        this->f0x8_64 = 0;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1466e5750::vf4(struct class_1466e5750 *a2)
{
    struct s_144bf0410_32 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        a2->vt = ((struct class_1466e5750_vtbl *)((void *)&g_1466e5750));
        v1 = (struct s_144bf0410_32 *)this->f0x8_64;
        a2->f0x8_64 = (uint64_t)v1;
        if (v1 != NULL) {
            v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        }
    }
    return;
}
