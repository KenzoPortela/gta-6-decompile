#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e538a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

void sub_145e538a0(struct s_145e538a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_145e538a0_32 *v3;
    struct s_1456b8b70_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145e538a0_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = (struct s_1456b8b70_0 *)sub_144fe39f0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_1456b8b70(v4, 1); return;
            }
        }
    }
    return;
}
