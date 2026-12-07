#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cbe780.h"
#include "americas/src/sub_story/game/renderer/renderer_14467ab10.h"
#include "americas/src/sub_story/game/animation/animation_144767630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146674730 *sub_145cbe780(void)
{
    struct class_146674730 *v1;

    v1 = (struct class_146674730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146674730;
        v1->f0x8_8 = 0;
    }
    return v1;
}
