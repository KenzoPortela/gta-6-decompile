#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec510.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/peds/peds_142ae7860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c540 *sub_145cec510(void)
{
    struct class_14632c540 *v1;

    v1 = (struct class_14632c540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c540;
        sub_1418f4740((void *)v1 + 16);
    }
    return v1;
}
