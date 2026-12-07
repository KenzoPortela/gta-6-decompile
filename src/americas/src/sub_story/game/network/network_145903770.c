#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145903770.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a180.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650a510 *sub_145903770(void)
{
    struct class_14650a510 *v1;

    v1 = (struct class_14650a510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650a510;
        sub_141c1a180((void *)v1 + 12);
    }
    return v1;
}
