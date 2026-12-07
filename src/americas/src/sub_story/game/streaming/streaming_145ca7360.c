#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7360.h"
#include "americas/src/sub_story/game/scene/scene_142385d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cc7a0 *sub_145ca7360(void)
{
    struct class_1461cc7a0 *v1;

    v1 = (struct class_1461cc7a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        *(v256_u *)((void *)v1 + 57) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->vt = (void *)&g_1461cc7a0;
        v1->f0x8_64 = (uint64_t)&g_1461cc7e0;
        v1->f0x60_64 = (uint64_t)&g_1461cc810;
    }
    return v1;
}
