#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143733190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eeba0 *sub_143733190(void)
{
    struct class_1464eeba0 *v1;

    v1 = (struct class_1464eeba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464eeba0;
    }
    return v1;
}
