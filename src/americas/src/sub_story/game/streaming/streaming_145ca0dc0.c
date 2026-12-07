#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b0010 *sub_145ca0dc0(void)
{
    struct class_1461b0010 *v1;

    v1 = (struct class_1461b0010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461b0010;
    }
    return v1;
}
