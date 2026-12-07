#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144309d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4530 *sub_144309d70(void)
{
    struct class_1465d4530 *v1;

    v1 = (struct class_1465d4530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d4530;
    }
    return v1;
}
