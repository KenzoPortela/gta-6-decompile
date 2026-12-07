#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d208d0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8360.h"
#include "americas/src/sub_story/game/peds/peds_142efc0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ada60 *sub_145d208d0(void)
{
    struct class_1463ada60 *v1;

    v1 = (struct class_1463ada60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ada60;
        v1->f0x8_64 = 0;
    }
    return v1;
}
