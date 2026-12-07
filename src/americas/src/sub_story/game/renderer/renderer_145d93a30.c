#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d93a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650ec60 *sub_145d93a30(void)
{
    struct class_14650ec60 *v1;

    v1 = (struct class_14650ec60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650ec60;
        v1->f0x8_32 = 0;
    }
    return v1;
}
