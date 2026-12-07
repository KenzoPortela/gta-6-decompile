#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1446049e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bee0.h"

struct class_1466458d0 *sub_1446049e0(void)
{
    struct class_1466458d0 *v1;

    v1 = (struct class_1466458d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 16);
    if (v1 != NULL) {
        ((struct class_1466458d0 *)(v1))->ctor();
    }
    return v1;
}
