#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2cb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464145e0 *sub_145acf1f0(void)
{
    struct class_1464145e0 *v1;

    v1 = (struct class_1464145e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(640, 8);
    if (v1 != NULL) {
        ((struct class_1464145e0 *)(v1))->ctor();
    }
    return v1;
}
