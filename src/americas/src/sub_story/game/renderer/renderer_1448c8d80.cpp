#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c8d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c0f0.h"

struct class_146690190 *sub_1448c8d80(void)
{
    struct class_146690190 *v1;

    v1 = (struct class_146690190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(408, 8);
    if (v1 != NULL) {
        ((struct class_146690190 *)(v1))->ctor();
    }
    return v1;
}
