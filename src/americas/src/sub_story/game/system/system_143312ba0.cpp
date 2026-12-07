#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463efe40 *sub_143312ba0(struct class_1463efe40 *a1, uint32_t a2)
{
    ((struct class_1463efe40 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}
