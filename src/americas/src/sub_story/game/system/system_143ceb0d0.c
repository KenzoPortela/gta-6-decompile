#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ceb0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/peds/peds_142ae7790.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"

void sub_143ceb0d0(struct s_143ceb0d0_0 *a1, struct s_143ceb0d0_1 *a2)
{
    struct s_1439a6a10_0 *v1;
    uint8_t local_48[48];

    if (a1 != NULL) {
        v1 = (struct s_1439a6a10_0 *)sub_1407ba8d0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142ae7790(local_48);
            *(uint128_t *)local_48 = *(uint128_t *)a2;
            *(uint128_t *)&local_48[16] = *(uint128_t *)((void *)a2 + 16);
            *(uint64_u *)&local_48[32] = a2->f0x20_64;
            *(uint32_u *)&local_48[40] = a2->f0x28_32;
            *(uint32_u *)&local_48[44] = a2->f0x2c_32 & 7;
            sub_1439a6a10(v1, local_48);
        }
    }
    return;
}
