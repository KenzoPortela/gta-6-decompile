#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb93e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145967600.h"
#include "americas/src/sub_story/game/task/ai_145c58a60.h"
#include "americas/src/sub_story/game/network/network_145dc3b40.h"
#include "americas/src/sub_story/game/network/network_145eff650.h"

uint64_t sub_143eb93e0(void *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint8_t local_28[17];

    sub_140004b40(&g_1498f77a8);
    sub_145c58a60(local_28, a1);
    v1 = *(uint32_u *)&local_28[12];
    v2 = *(ptr_u *)local_28;
    if (*(uint8_t *)&local_28[16] == 1) {
        v3 = v2 + v1 * 40;
        *(uint8_t *)(v3 + 16) = 0;
        *(uint64_u *)(v3 + 8) = 0;
        *(uint128_u *)(v3 + 24) = 0;
    }
    sub_145967600(v2 + v1 * 40 + 8, a1 + 4);
    v4 = (void *)sub_145eff650(*(uint32_u *)a1);
    if (v4 != NULL) {
        sub_145dc3b40(v4);
    }
    return sub_144d9dab0(&g_1498f77a8);
}
