#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144889b70.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/control/control_140a16f90.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466851e0 *sub_144889b70(uint64_t a1)
{
    struct class_1466851e0 *v1;

    v1 = (struct class_1466851e0 *)sub_144f97130(1040);
    ((struct class_146685d60 *)((struct class_146685d60 *)v1))->ctor(a1);
    v1->vt = ((struct class_1466851e0_vtbl *)((void *)&g_1466851e0));
    v1->f0x178_64 = (uint64_t)&g_146688308;
    v1->f0x180_64 = 0;
    v1->f0x188_8 = 0;
    v1->f0x190_64 = 0;
    v1->f0x198_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)v1)) + 496) = 0;
    v1->f0x200_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 600) = 0;
    v1->f0x268_64 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 704) = 0;
    v1->f0x2d0_64 = 0;
    sub_140438820(((char *)((void *)v1)) + 728);
    sub_140438820(((char *)((void *)v1)) + 744);
    *(uint128_u *)(((char *)((void *)v1)) + 760) = 0;
    v1->f0x306_64 = 0;
    v1->f0x310_32 = 0;
    v1->f0x313_32 = 0;
    v1->f0x317_8 = 1;
    v1->f0x318_64 = 0xffffffff;
    ((struct class_14671b038 *)((struct class_14671b038 *)&v1->f0x320_64))->ctor();
    v1->f0x320_64 = (uint64_t)&g_14671dde8;
    *(uint128_t *)(((char *)((void *)v1)) + 896) = 0;
    v1->f0x390_32 = 0xbf800000;
    v1->f0x394_64 = 0;
    v1->f0x39a_64 = 0;
    v1->f0x3a4_32 = 0x1ffff;
    v1->f0x3a8_64 = 0;
    v1->f0x3b0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)v1)) + 948) = 0;
    v1->f0x3c4_8 = 0;
    v1->f0x3d0_64 = (uint64_t)v1 + 984;
    v1->f0x3c8_64 = 2;
    *(v256_u *)(((char *)((void *)v1)) + 1000) = v256(0, 0, 0, 0);
    ((struct class_1466851e0 *)(v1))->sub_144883190();
    return v1;
}
