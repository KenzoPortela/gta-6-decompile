#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e395c0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655abc8 *sub_143e395c0(void)
{
    struct class_14655abc8 *v1;

    v1 = (struct class_14655abc8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14655abc8;
    }
    return v1;
}
