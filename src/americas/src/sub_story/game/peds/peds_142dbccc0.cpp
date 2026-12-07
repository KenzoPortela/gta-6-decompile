#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbccc0.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465642e0 *class_1465642e0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465642e0;
    sub_144d9c180((void *)this + 72);
    sub_144d9c180((void *)this + 56);
    if (a2 != 0) {
        sub_144d9c130(this, 88);
    }
    return this;
}
