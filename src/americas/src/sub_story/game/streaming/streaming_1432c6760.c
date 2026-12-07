#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c6760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e9e20 *sub_1432c6760(void)
{
    struct class_1463e9e20 *v1;

    v1 = (struct class_1463e9e20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->vt = (void *)&g_1463e9e20;
        v1->f0x20_32 = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
    }
    return v1;
}
