#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e39610.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655abb8 *sub_143e39610(void)
{
    struct class_14655abb8 *v1;

    v1 = (struct class_14655abb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14655abb8;
    }
    return v1;
}
