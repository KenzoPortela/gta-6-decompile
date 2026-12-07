#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142ae4870.h"
#include "americas/src/sub_story/game/script/script_1416a8510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145b4cab0.h"

struct class_14632ca80 *sub_142ae4870(void)
{
    struct class_14632ca80 *v1;

    v1 = (struct class_14632ca80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632ca80;
        sub_145b4cab0((void *)v1 + 8);
    }
    return v1;
}
