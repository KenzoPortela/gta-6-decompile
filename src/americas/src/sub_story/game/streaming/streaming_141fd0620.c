#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c5d0 *sub_141fd0620(void)
{
    struct class_14634c5d0 *v1;

    v1 = (struct class_14634c5d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634c5d0;
    }
    return v1;
}
