#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8470.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ad9a0 *sub_141fe8470(void)
{
    struct class_1463ad9a0 *v1;

    v1 = (struct class_1463ad9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ad9a0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
