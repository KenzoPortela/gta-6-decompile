#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a4380.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/animation/animation_141370f70.h"
#include "americas/src/sub_story/game/frontend/frontend_141618230.h"
#include "americas/src/sub_story/game/peds/peds_1424a3ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f5d40 *class_1461f5d40::deleting_dtor(uint32_t a2)
{
    struct class_1461f5d40 *self = this;
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6, v7, v8;

    self->vt = ((struct class_1461f5d40_vtbl *)((void *)&g_1461f5d40));
    self->f0x298_64 = (uint64_t)&g_1461f5ce0;
    sub_14055dec0(((void *)(self->f0x520_64)));
    v1 = self->f0x48a_16;
    if (v1 != 0) {
        v2 = self->f0x480_64;
        v3 = (uint64_t)v1 * 176;
        v4 = 0;
        do {
            sub_1424a3f90(((struct s_1424a3f90_0 *)(v2 + v4)));
            v4 = v4 + 176;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)&self->f0x298_64))->dtor();
    self->vt = ((struct class_1461f5d40_vtbl *)((void *)&g_1461f5ce0));
    sub_14055dec0(((void *)(self->f0x288_64)));
    v5 = self->f0x1f2_16;
    if (v5 != 0) {
        v6 = self->f0x1e8_64;
        v7 = (uint64_t)v5 * 176;
        v8 = 0;
        do {
            sub_1424a3f90(((struct s_1424a3f90_0 *)(v6 + v8)));
            v8 = v8 + 176;
        } while (v7 != v8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 64);
    }
    return self;
}
