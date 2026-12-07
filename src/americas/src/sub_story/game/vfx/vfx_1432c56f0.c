#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432c56f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151fda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"

struct class_1463e9fb0 *sub_1432c56f0(void)
{
    struct class_1463e9fb0 *v1;

    v1 = (struct class_1463e9fb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e9fb0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
        sub_1453d1d80((void *)v1 + 40);
    }
    return v1;
}
