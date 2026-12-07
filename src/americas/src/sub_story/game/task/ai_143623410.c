#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143623410.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/network/network_1412133e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

uint64_t sub_143623410(uint32_t a1)
{
    struct s_143623410_32 *v1;
    struct s_143623410_33 *v2;
    int32_t v3;
    struct s_141213430_0 *v4;

    v1 = (struct s_143623410_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143623410_33 *)v1->f0x668_64;
        v3 = v2->f0x10_32;
        if (v3 >= 0) {
            v4 = *(ptr_u *)((void *)v2 + ((int64_t)v3 << 3) + 32);
            if (v4 != NULL) {
                return sub_141213430(v4);
            }
        }
    }
    return 0;
}
