#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5dcf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c680.h"

struct class_14638ad30 *sub_142e5dcf0(void)
{
    struct class_14638ad30 *v1;

    v1 = (struct class_14638ad30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14638ad30 *)(v1))->ctor();
    }
    return v1;
}
