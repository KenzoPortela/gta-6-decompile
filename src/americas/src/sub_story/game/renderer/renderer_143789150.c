#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143789150.h"
#include "americas/src/sub_story/game/system/system_141d6af10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650ee50 *sub_143789150(void)
{
    struct class_14650ee50 *v1;

    v1 = (struct class_14650ee50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0xa0_64 = 0;
        v1->f0xa8_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
        v1->f0x90_32 = 0;
        v1->f0x93_32 = 0;
        v1->f0x98_8 = 1;
        v1->vt = (void *)&g_14650ee50;
    }
    return v1;
}
