#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143999ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651fdf0 *class_14651fdf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14651fdf0_vtbl *)((void *)&g_1461f6a70));
    this->f0x30_64 = 37;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
