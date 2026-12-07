#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a19d0.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/script/script_1416a8920.h"
#include "americas/src/sub_story/game/network/network_1441c2de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b50e0 *class_1465b50e0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465b50e0;
    sub_1416a8920((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 40);
    }
    return this;
}
