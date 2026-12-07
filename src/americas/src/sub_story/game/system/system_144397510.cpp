#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144397510.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/renderer/renderer_144396ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ec940 *sub_144397510(struct class_1465ec940 *a1, uint32_t a2)
{
    ((struct class_1465ec940 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 240);
    }
    return a1;
}
