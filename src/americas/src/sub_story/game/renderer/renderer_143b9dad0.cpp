#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dad0.h"
#include "americas/src/sub_story/game/animation/animation_143b9b9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b9dad0(uint64_t a1, struct s_143b9dae0_0 *a2)
{
    sub_143b9dae0(a2); return;
}

void sub_143b9dae0(struct s_143b9dae0_0 *a1)
{
    struct class_1465314b0 *v1;
    struct class_1465314b0 *v2;

    v1 = (struct class_1465314b0 *)a1->f0x18_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x18_64 = 0;
    v2 = (struct class_1465314b0 *)a1->f0x10_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    a1->f0x10_64 = 0;
    return;
}

struct class_146533e80 *class_146533e80::vf0(uint32_t a2)
{
    sub_143b9dae0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
