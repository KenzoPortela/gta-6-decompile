#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142559d80.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

float sub_142559d80(struct s_142559d80_0 *a1)
{
    uint32_t v1;
    bool v2;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 1048);
    v2 = v1 == 1;
    if (v1 == 2) {
        return 5.0f;
    }
    return *(float_u *)(g_14615dee0 + ((uint64_t)v2 << 2));
}
