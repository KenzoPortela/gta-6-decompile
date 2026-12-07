#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f4fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661a750 *sub_1443f4fa0(void)
{
    struct class_14661a750 *v1;

    v1 = (struct class_14661a750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14661a750;
    }
    return v1;
}
