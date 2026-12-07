#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a0f40.h"
#include "americas/src/sub_story/game/script/script_1416a8620.h"
#include "americas/src/sub_story/game/script/script_142ae6c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c660 *class_14632c660::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14632c660;
    sub_1416a8620((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
