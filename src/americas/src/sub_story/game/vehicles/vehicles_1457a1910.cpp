#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1910.h"
#include "americas/src/sub_story/game/script/script_1416a8800.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2ed90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bac0 *class_14655bac0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14655bac0;
    sub_1416a8800((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 200);
    }
    return this;
}
