#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf130.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bee60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671f220 *class_14671f220::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671f220_vtbl *)((void *)&g_14671f220));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
