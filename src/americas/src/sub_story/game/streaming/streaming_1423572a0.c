#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423572a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bc420 *sub_1423572a0(void)
{
    struct class_1461bc420 *v1;

    v1 = (struct class_1461bc420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461bc420;
    }
    return v1;
}
