#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14060a1e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14036bfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667b160 *class_14667b160::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14667b160::dtor()
{
    struct s_14060a210_32 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14667b160_vtbl *)((void *)&g_14667b160));
    v1 = (struct s_14060a210_32 *)this->f0x130_64;
    if (v1 != NULL) {
        sub_1401086f0(((void *)(v1->f0x50_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
        this->f0x130_64 = 0;
    }
    v2 = this->f0x138_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x138_64 = 0;
    v3 = this->f0x148_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x148_64 = 0;
    ((struct class_14667b510 *)((struct class_14667b510 *)this))->dtor(); return;
}
