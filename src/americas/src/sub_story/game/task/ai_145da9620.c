#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9620.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_14207e9e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba0850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465318b0 *sub_145da9620(void)
{
    struct class_1465318b0 *v1;

    v1 = (struct class_1465318b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465317f0;
        v1->f0x64_8 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        sub_1401bd1f0((void *)v1 + 104, 0, 0);
        v1->f0x78_64 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->vt = (void *)&g_1465318b0;
    }
    return v1;
}
