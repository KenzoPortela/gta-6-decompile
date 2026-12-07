#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f0b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ead0.h"

struct class_1465fec30 *sub_1443f0b30(void)
{
    struct class_1465fec30 *v1;

    v1 = (struct class_1465fec30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fec30 *)(v1))->ctor();
    }
    return v1;
}
