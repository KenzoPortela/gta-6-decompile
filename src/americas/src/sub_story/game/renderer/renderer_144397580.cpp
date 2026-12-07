#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397580.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/renderer/renderer_144396ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144397570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecac0 *class_1465ecac0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
