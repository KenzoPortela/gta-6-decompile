#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba6750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

struct class_14668c330 *class_14668c330::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668c330_vtbl *)((void *)&g_14668c330));
    sub_144e2aa90(((char *)((void *)this)) + 32);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
