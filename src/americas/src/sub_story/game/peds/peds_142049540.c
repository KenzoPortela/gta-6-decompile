#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142049540.h"
#include "americas/src/sub_story/game/network/network_140e165a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f2750 *sub_142049540(void)
{
    struct class_1464f2750 *v1;

    v1 = (struct class_1464f2750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1464f2750;
    }
    return v1;
}
