#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1fd0.h"
#include "americas/src/sub_story/game/scene/scene_1407423b0.h"
#include "americas/src/sub_story/game/peds/peds_144ca1ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9000.h"

struct class_14671a118 *class_14671a118::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671a118_vtbl *)((void *)&g_14671a118));
    ((struct class_146646640 *)((struct class_146646640 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}
