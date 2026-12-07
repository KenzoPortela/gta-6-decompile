#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442123e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"

struct class_1466e1890 *class_1466e1890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
