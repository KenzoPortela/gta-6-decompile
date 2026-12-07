#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cdddd0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a0a3c0.h"

struct class_14634e7e0 *sub_142cdddd0(void)
{
    struct class_14634e7e0 *v1;

    v1 = (struct class_14634e7e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14634e7e0 *)(v1))->ctor();
    }
    return v1;
}
