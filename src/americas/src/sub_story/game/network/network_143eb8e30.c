#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143eb8e30(void *a1, uint32_t a2, uint8_t a3)
{
    uint128_t v1;
    struct s_143eb8e30_32 *v2;
    uint64_t v3;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_143eb8e30_32 *)sub_14526e340(local_20);
        if (v2 != NULL) {
            v3 = sub_144eda820(v2->f0x9c_32);
            if (v3 != 0) {
                sub_142367120(v3 + 252, a2, a3); return;
            }
        }
    }
    return;
}
