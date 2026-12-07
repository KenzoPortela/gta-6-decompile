#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442f2350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a940.h"

struct class_1465ca8c0 *sub_1442f2350(void)
{
    struct class_1465ca8c0 *v1;

    v1 = (struct class_1465ca8c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1465ca8c0 *)(v1))->ctor();
    }
    return v1;
}
