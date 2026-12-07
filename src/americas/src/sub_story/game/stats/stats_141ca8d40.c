#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca8d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/stats/stats_1459bc680.h"

void sub_141ca8d40(void)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_68[65];
    uint8_t local_27[39];

    v1 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_68[32] = *(v256_u *)&g_1463dee2d;
    *(uint8_t *)&local_68[64] = 1;
    v2 = 0;
    v3 = 152;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 65) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 32);
    sub_1459bc680(v1, local_27);
    if (*(uint8_t *)&local_68[64] == 1) {
        v5 = 0;
        do {
            *(uint8_t *)(local_68 + v5 + 65) = 0;
            v5 = v5 + 1;
        } while (v5 != 32);
    }
    *(uint8_t *)&g_148406202 = 0;
    return;
}
