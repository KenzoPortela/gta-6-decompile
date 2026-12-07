#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457a13b0.h"
#include "americas/src/sub_story/game/script/script_1416a8970.h"
#include "americas/src/sub_story/game/frontend/frontend_1432c50e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ea0a0 *class_1463ea0a0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1463ea0a0;
    sub_1416a8970((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
