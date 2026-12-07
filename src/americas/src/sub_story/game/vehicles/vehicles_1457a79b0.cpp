#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a79b0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab860.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720770 *class_146720770::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146720770_vtbl *)((void *)&g_146720770));
    sub_1416ab860(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_64 = 0;
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
