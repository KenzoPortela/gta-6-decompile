#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457a1080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bad30.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655b7c0 *class_14655b7c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655b7c0_vtbl *)((void *)&g_14655b7c0));
    this->f0x18_64 = 7;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88, &g_14655b7c0);
    }
    return this;
}
