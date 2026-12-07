#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145767d60.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec100.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145767d00.h"

uint64_t sub_145767d60(struct s_145767d60_0 *a1)
{
    struct class_1466413e0 *v1;

    if (a1->f0x30_32 == 2) {
        v1 = (struct class_1466413e0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_1466413e0 *)(v1))->ctor();
            sub_1406ec2f0(a1, ((char *)((void *)v1)) + 32, sub_145767d00());
            v1->f0x8_32 = a1->f0x8_32;
            return (uint64_t)v1;
        }
        sub_145767d00();
    }
    return 0;
}
