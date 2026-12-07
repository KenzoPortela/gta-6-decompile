#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d25ee0.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"
#include "americas/src/sub_story/game/camera/camera_142fcd080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458200d0.h"

struct class_1463b6960 *sub_145d25ee0(void)
{
    struct class_1463b6960 *v1;

    v1 = (struct class_1463b6960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463b4760 *)((struct class_1463b4760 *)v1))->ctor();
        v1->vt = ((struct class_1463b6960_vtbl *)((void *)&g_1463b6960));
    }
    return v1;
}
