#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425ca180.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458867b0.h"

struct class_146202f98 *class_146202f98::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
