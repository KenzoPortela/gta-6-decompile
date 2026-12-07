#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b41990.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_142ac2b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b41990(void *a1)
{
    struct s_142b41990_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142b419c0(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b419c0(struct s_142b419d0_0 *a1)
{
    sub_142b419d0(a1); return;
}

void sub_142b419d0(struct s_142b419d0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_142ac2b40((void *)a1 + 144);
    a1->f0x90_64 = 0;
    *(uint32_u *)&local_18[4] = 0;
    v1 = a1->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x98_64 = 0;
    *(uint64_u *)&local_18[8] = 0;
    *(uint32_u *)local_18 = 0;
    sub_142ac2b40(local_18);
    v2 = *(uint64_u *)&local_18[8];
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
