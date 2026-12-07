#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8780.h"
#include "americas/src/sub_story/game/script/script_1416a7590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa230 *class_1463aa230::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1463aa230;
    sub_1416a7590((void *)this + 16);
    if (a2 != 0) {
        sub_144d9c130(this, 64);
    }
    return this;
}
