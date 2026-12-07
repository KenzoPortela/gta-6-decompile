#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534e30 *sub_145da8220(void)
{
    struct class_146534e30 *v1;

    v1 = (struct class_146534e30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146534e30;
    }
    return v1;
}
