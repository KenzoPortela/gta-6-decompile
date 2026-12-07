#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378c7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650edf8 *sub_14378c7f0(void)
{
    struct class_14650edf8 *v1;

    v1 = (struct class_14650edf8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0xa0_64 = 0;
        v1->f0xa8_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
        v1->f0x90_32 = 0;
        v1->f0x93_32 = 0;
        v1->f0x98_8 = 1;
        v1->vt = (void *)&g_14650edf8;
    }
    return v1;
}
