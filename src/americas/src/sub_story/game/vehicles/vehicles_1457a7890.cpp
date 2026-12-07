#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7890.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/weapons/weapons_142baf120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14633ce78 *class_14633ce78::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_14633ce78;
    sub_14087d240((void *)this + 32);
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    ((struct class_14633ce88 *)((struct class_14633ce88 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 48);
    }
    return this;
}
