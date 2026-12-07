#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d25f20.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"
#include "americas/src/sub_story/game/camera/camera_142fcd710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458200d0.h"

struct class_1463b6930 *sub_145d25f20(void)
{
    struct class_1463b6930 *v1;

    v1 = (struct class_1463b6930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463b4760 *)((struct class_1463b4760 *)v1))->ctor();
        v1->vt = ((struct class_1463b6930_vtbl *)((void *)&g_1463b6930));
        v1->f0x10_32 = 0;
    }
    return v1;
}
