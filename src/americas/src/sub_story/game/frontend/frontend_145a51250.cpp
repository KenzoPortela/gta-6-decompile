#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51250.h"
#include "americas/src/sub_story/game/peds/peds_140bd3440.h"
#include "americas/src/sub_story/game/peds/peds_140bd3480.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd2250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51320.h"

struct class_1463697d0 *class_1463697d0::deleting_dtor(uint32_t a2)
{
    ((struct class_146351ce0 *)((struct class_146351ce0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146351ce0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146351ce0_vtbl *)((void *)&g_146351ce0));
    if (__builtin_expect(!!(this->f0x32_16 != 0), 0)) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145a512d0(this->f0x10_64, this->f0x1a_16); return;
}

void sub_145a512d0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 9;
    v2 = 0;
    do {
        sub_145a51320(((struct s_140fb5c30_0 *)(a1 + v2)));
        v2 = v2 + 72;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
