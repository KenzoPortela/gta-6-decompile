#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534d70 *sub_145da82c0(void)
{
    struct class_146534d70 *v1;

    v1 = (struct class_146534d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146534d70;
    }
    return v1;
}
