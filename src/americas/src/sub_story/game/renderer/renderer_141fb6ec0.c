#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a2660.h"

struct class_146306300 *sub_141fb6ec0(void)
{
    struct class_146306300 *v1;

    v1 = (struct class_146306300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_1452a2660((void *)v1 + 8);
        v1->vt = (void *)&g_146306300;
        *(uint128_u *)((void *)v1 + 72) = 0;
    }
    return v1;
}
