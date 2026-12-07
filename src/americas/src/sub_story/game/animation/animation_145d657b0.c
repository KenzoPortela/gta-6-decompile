#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d657b0.h"
#include "americas/src/sub_story/game/script/script_1436091b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479db0 *sub_145d657b0(void)
{
    struct class_146479db0 *v1;

    v1 = (struct class_146479db0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146479db0;
    }
    return v1;
}
