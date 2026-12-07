#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ed90.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"

int8_t sub_140a9ed90(void *a1, void *a2, uint64_t a3)
{
    bool v1;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    v1 = (uint32_t)sub_140a9edc0(&local_28, &local_18, a3) != 0;
    return v1;
}

int32_t sub_140a9edc0(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2;
    uint32_t v3, v4;
    struct s_144e70d80_0 *v5;
    uint8_t local_78[50];
    uint128_t local_38;
    uint128_t local_28;

    sub_144e70cc0();
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint32_u *)&g_14800a2a8;
    *(uint128_t *)local_78 = v2;
    *(uint128_t *)&local_78[16] = v1;
    *(uint64_u *)&local_78[32] = a3;
    *(uint64_u *)&local_78[40] = 0x800000000;
    *(uint16_u *)&local_78[48] = 24;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)&g_14800a2a0;
        local_28 = v1;
        local_38 = v2;
        sub_144e70d80(v5, &local_38, &local_28, local_78);
        v4 = *(uint32_u *)&local_78[40];
    }
    return v4;
}
