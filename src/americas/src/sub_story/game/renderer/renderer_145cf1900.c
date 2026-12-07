#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1900.h"
#include "americas/src/sub_story/game/animation/animation_140fd4750.h"
#include "americas/src/sub_story/game/animation/animation_142bb2820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633d3f0 *sub_145cf1900(void)
{
    struct class_14633d3f0 *v1;

    v1 = (struct class_14633d3f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_14633d3f0;
    }
    return v1;
}
