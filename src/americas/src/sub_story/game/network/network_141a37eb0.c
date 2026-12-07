#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a37eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141a37eb0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint64_t a10)
{
    uint64_t v1, v2, v6;
    void *v3, *v5;
    uint32_t v4;
    uint8_t v7;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
        v1 = 0;
    } else {
        v2 = a10;
        v3 = (void *)a8;
        v4 = a7;
        v5 = (void *)a5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = a6;
            v7 = a9;
        } else {
            v6 = a6;
            v7 = a9;
        }
        local_54 = *(uint32_u *)v3;
        local_48 = *(uint64_u *)v5;
        local_50 = *(uint64_u *)a3;
        v1 = sub_141a37fa0(a1, a2, &local_50, a4, &local_48, v6, v4, &local_54, v7, v2);
    }
    return v1;
}

int32_t sub_141a37fa0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint64_t a10)
{
    uint64_t v1, v5;
    uint8_t v2;
    void *v3, *v6;
    uint32_t v4;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a10;
    v2 = a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        local_68 = a2;
        local_60 = (uint64_t)a3;
        sub_1455db994();
        a3 = (void *)local_60;
        a2 = local_68;
    }
    local_54 = *(uint32_u *)v3;
    local_48 = *(uint64_u *)v6;
    local_50 = *(uint64_u *)a3;
    return sub_14153f400(a1, a2, &local_50, a1, a4, &local_48, v5, v4, &local_54, v2, v1);
}
