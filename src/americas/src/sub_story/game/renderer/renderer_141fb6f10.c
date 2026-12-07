#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a2660.h"

struct class_1463062e0 *sub_141fb6f10(void)
{
    struct class_1463062e0 *v1;

    v1 = (struct class_1463062e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463062e0;
        sub_1452a2660((void *)v1 + 8);
    }
    return v1;
}
