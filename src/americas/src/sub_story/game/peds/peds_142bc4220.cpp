#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bc4220.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

struct class_14633a4d0 *class_14633a4d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14633a4d0::dtor()
{
    this->vt = ((struct class_14633a4d0_vtbl *)((void *)&g_14633a4d0));
    if (this->f0x10_64 == 0) {
        return;
    }
    sub_141b78860(((struct s_1406eb740_2 *)(this->f0x18_64)));
    sub_144faf600(((struct class_1461e0350 *)(this->f0x10_64))); return;
}
