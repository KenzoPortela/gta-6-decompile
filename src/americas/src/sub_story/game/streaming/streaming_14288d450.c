#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146397260 *sub_14288d450(void)
{
    struct class_146397260 *v1;

    v1 = (struct class_146397260 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_146397260;
    }
    return v1;
}
