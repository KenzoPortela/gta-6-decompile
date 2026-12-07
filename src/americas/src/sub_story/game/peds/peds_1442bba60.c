#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442bba60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2080.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465d8290__vf1(uint64_t a1, struct s_14004dc20_0 *a2, struct s_1442bba60_2 *a3)
{
    uint32_t v1;
    struct s_1442bba60_32 *v2, *v3;

    v1 = *(uint32_u *)&g_149aa40e0;
    v2 = (struct s_1442bba60_32 *)sub_144e6ea00(a2, 0);
    if (v2 != NULL) {
        v3 = (struct s_1442bba60_32 *)sub_1403e2080(v2->f0x9c_32);
        if (v3 != NULL) {
            v1 = v3->f0x30_32;
        }
    }
    a3->f0x0_32 = v1;
    a3->f0x18_32 = 0x1000000;
    return 1;
}
