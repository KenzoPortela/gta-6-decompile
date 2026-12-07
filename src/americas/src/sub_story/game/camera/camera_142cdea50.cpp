#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cdea50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5ad60.h"

struct class_14634e540 *sub_142cdea50(void)
{
    struct class_14634e540 *v1;

    v1 = (struct class_14634e540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14634e540 *)(v1))->ctor();
    }
    return v1;
}
