#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d945e0.h"
#include "americas/src/sub_story/game/text/text_1410fbc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b460 *sub_144d945e0(void)
{
    struct class_14674b460 *v1;

    v1 = (struct class_14674b460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14674b460 *)(v1))->ctor();
    }
    return v1;
}
