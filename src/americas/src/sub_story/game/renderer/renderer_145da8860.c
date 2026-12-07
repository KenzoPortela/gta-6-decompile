#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8860.h"
#include "americas/src/sub_story/game/peds/peds_143b9c260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465344b0 *sub_145da8860(void)
{
    struct class_1465344b0 *v1;

    v1 = (struct class_1465344b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465344b0;
        v1->f0x14_32 = 0;
    }
    return v1;
}
