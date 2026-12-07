#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/TERRAIN.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145549000.h"

void sub_1458fd140(struct class_146682880 *a1)
{
    sub_141c12e80((void *)a1 + 0x6f90, "TARGETED_LOCK");
    sub_145549000((void *)a1 + 0x6fe4, "MISSLE_FIRED", 64);
    sub_141c12e50((void *)a1 + 0x7038, "ACQUIRING_TARGET", 64);
    sub_141c12e50((void *)a1 + 0x708c, "TARGET_ACQUIRED", 64);
    sub_141c12e50((void *)a1 + 0x70e0, "ALL_CLEAR", 64);
    ((struct s_141c12ed0_0 * (*)(FD_ANYARGS))sub_141c12ed0)((void *)a1 + 0x7134, 244);
    sub_141c12e50((void *)a1 + 0x7188, "ALTITUDE_WARNING_LOW", 64);
    ((struct s_1458fd2e0_0 * (*)(FD_ANYARGS))sub_1458fd2e0)((void *)a1 + 0x71dc, 60);
    sub_141c12e80((void *)a1 + 0x7230, "ENGINE_1_FIRE");
    sub_141c12e80((void *)a1 + 0x7284, "ENGINE_2_FIRE");
    sub_141c12e80((void *)a1 + 0x72d8, "ENGINE_3_FIRE");
    sub_141c12e80((void *)a1 + 0x732c, "ENGINE_4_FIRE");
    sub_141c12e50((void *)a1 + 0x7380, "DAMAGED_SERIOUS", 64);
    sub_141c12e50((void *)a1 + 0x73d4, "DAMAGED_CRITICAL", 64);
    sub_141c12e50((void *)a1 + 0x7428, "OVERSPEED", 64);
    sub_141c12e50((void *)a1 + 0x747c, "TERRAIN", 64);
    sub_141c12e50((void *)a1 + 0x74d0, "PULL_UP", 64);
    ((struct s_141c12eb0_0 * (*)(FD_ANYARGS))sub_141c12eb0)((void *)a1 + 0x7524, 38);
    a1->f0x7578_8 = 0;
    sub_141c12ef0(a1); return;
}

struct s_1458fd2e0_0 *sub_1458fd2e0(struct s_1458fd2e0_0 *a1)
{
    *(uint64_u *)a1 = 0x4544555449544c41;
    *(uint64_u *)((void *)a1 + 8) = 0x474e494e5241575f;
    a1->f0x10_32 = 0x4749485f;
    a1->f0x14_16 = 72;
    return a1;
}
