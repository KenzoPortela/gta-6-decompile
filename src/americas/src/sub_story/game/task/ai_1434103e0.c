#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434103e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640afc0 *sub_1434103e0(void)
{
    struct class_14640afc0 *v1;

    v1 = (struct class_14640afc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14640afc0;
        v1->f0x8_64 = 0x4100000040000000;
        v1->f0x10_32 = 0x41800000;
    }
    return v1;
}
