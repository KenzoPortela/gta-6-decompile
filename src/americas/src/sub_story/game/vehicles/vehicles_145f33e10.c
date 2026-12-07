#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33e10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"

void sub_145f33e10(struct s_145f33e10_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5, *v6;

    v1 = *(uint32_u *)&g_14a4a0274;
    if (v1 == *(uint32_u *)&g_14a4a0270) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14192de80)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_14a4a0274;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_14a4a0278;
    *(uint32_u *)&g_14a4a0274 = v3 + 1;
    if (v4 == NULL) {
        return;
    }
    v5 = v4 + (uint64_t)(uint32_t)v3 * 48;
    v6 = v5 + 16;
    *(uint64_u *)v5 = a1->f0x0_64;
    *(uint32_u *)(v5 + 8) = a1->f0x8_32;
    *(uint64_u *)v6 = 0;
    *(uint8_t *)(v5 + 24) = 0;
    *(uint128_u *)(v5 + 32) = 0;
    sub_14192d780(v6, (void *)a1 + 16); return;
}
