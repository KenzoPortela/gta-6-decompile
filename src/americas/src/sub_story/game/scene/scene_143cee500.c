#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cee500.h"
#include "americas/src/sub_story/game/scene/scene_14150e630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146542840 *sub_143cee500(void)
{
    struct class_146542840 *v1;

    v1 = (struct class_146542840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146542840;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
