#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436507e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483380 *sub_1436507e0(void)
{
    struct class_146483380 *v1;

    v1 = (struct class_146483380 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146483380;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
