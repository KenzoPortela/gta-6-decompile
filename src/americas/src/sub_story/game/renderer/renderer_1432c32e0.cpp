#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c32e0.h"
#include "americas/src/sub_story/game/network/network_141bc1b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0d50.h"

struct class_1463e5830 *sub_1432c32e0(void)
{
    struct class_1463e5830 *v1;

    v1 = (struct class_1463e5830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1463e5830 *)(v1))->ctor();
    }
    return v1;
}
