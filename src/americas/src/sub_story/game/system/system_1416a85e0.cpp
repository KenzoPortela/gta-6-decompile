#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416a85e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323bc0 *class_146323bc0::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_146323bc0;
    sub_140ce8180((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 136);
    }
    return this;
}
