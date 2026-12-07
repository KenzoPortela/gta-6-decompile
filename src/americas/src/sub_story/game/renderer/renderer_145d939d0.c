#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d939d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650ed50 *sub_145d939d0(void)
{
    struct class_14650ed50 *v1;

    v1 = (struct class_14650ed50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650ed50;
    }
    return v1;
}
