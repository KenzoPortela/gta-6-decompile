#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457447e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cc6e0 *class_1463cc6e0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1463cc6e0;
    sub_14068ade0((void *)this + 40);
    if (a2 != 0) {
        sub_144d9c130(this, 72);
    }
    return this;
}
