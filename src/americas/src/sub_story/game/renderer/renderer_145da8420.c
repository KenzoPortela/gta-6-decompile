#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8420.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534af0 *sub_145da8420(void)
{
    struct class_146534af0 *v1;

    v1 = (struct class_146534af0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146534af0;
    }
    return v1;
}
