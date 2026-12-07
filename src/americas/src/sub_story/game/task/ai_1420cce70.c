#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420cce70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_1420cce70(uint32_t a1)
{
    struct s_1453b7c70_0 *v1;
    uint8_t local_20[16];

    v1 = (struct s_1453b7c70_0 *)sub_144f91750(a1);
    if (v1 != NULL) {
        *(uint32_u *)local_20 = 0;
        *(uint64_u *)&local_20[8] = 0;
        sub_1453b7790(local_20);
        sub_1453b7c70(v1, 2048);
        while (*(uint32_u *)local_20 != 0) {
            sub_1453b77c0(local_20);
        }
    }
    return;
}
