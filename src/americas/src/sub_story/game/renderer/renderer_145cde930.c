#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde930.h"
#include "americas/src/sub_story/game/animation/animation_142a50090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463185c0 *sub_145cde930(void)
{
    struct class_1463185c0 *v1;

    v1 = (struct class_1463185c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463185c0;
    }
    return v1;
}
