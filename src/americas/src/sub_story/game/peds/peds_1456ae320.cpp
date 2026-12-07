#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ae320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void *sub_1456ae320(struct s_1456ae320_0 *a1)
{
    uint64_t v1;

    if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v1 = a1->f0x10_64;
    return (void *)(v1 != 0 ? v1 : (uint64_t)&g_1492e3158);
}
