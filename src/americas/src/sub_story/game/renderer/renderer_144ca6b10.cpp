#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca69d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ce78 *sub_144ca6b10(void)
{
    struct class_14671ce78 *v1;

    v1 = (struct class_14671ce78 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671ce78 *)(v1))->ctor();
    }
    return v1;
}
