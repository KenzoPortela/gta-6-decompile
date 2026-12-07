#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467137a0 *class_1467137a0::deleting_dtor(uint64_t a2)
{
    struct s_140a2c350_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
    v1 = (struct s_140a2c350_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 2)(v1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
