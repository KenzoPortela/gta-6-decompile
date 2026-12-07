#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142d34350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146374770 *sub_142d34350(void)
{
    struct class_146374770 *v1;

    v1 = (struct class_146374770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146374770;
    }
    return v1;
}
