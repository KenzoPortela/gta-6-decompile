#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6f30.h"
#include "americas/src/sub_story/game/physics/physics_1416ab2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463256d8 *sub_142ad6f30(void)
{
    struct class_1463256d8 *v1;

    v1 = (struct class_1463256d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463256d8;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
