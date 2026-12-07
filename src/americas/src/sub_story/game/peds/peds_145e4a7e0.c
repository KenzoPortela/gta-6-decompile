#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4a7e0.h"
#include "americas/src/sub_story/game/network/network_140d47d20.h"
#include "americas/src/sub_story/game/network/network_144400580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146615e50 *sub_145e4a7e0(void)
{
    struct class_146615e50 *v1;

    v1 = (struct class_146615e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146615e50;
    }
    return v1;
}
