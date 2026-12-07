#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432c6000.h"
#include "americas/src/sub_story/game/script/script_141b46aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c840.h"

struct class_1463e5330 *sub_1432c6000(void)
{
    struct class_1463e5330 *v1;

    v1 = (struct class_1463e5330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463e5330 *)(v1))->ctor();
    }
    return v1;
}
