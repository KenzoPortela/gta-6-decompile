#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1ed0.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/text/text_144ca7ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_14671df98 *class_14671df98::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_14671df98;
    sub_1457b17d0((void *)this + 8);
    if (a2 != 0) {
        sub_144d9c130(this, 24);
    }
    return this;
}
