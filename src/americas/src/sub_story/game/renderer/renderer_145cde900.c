#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde900.h"
#include "americas/src/sub_story/game/animation/animation_142a4fec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318610 *sub_145cde900(void)
{
    struct class_146318610 *v1;

    v1 = (struct class_146318610 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146318610;
    }
    return v1;
}
