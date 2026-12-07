#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde170.h"
#include "americas/src/sub_story/game/animation/animation_142a48980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319ff0 *sub_145cde170(void)
{
    struct class_146319ff0 *v1;

    v1 = (struct class_146319ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319ff0;
        v1->f0x8_8 = 1;
    }
    return v1;
}
