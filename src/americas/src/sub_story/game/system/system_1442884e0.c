#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442884e0.h"
#include "americas/src/sub_story/game/system/system_140f30ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c36d0 *sub_1442884e0(void)
{
    struct class_1465c36d0 *v1;

    v1 = (struct class_1465c36d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 6;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_1465c36d0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
