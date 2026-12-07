#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_1451d1cf0(uint32_t a1, void *a2)
{
    uint8_t local_4[4];

    return sub_1451d1d10(a1, a2, local_4);
}

int32_t sub_1451d1d10(uint32_t a1, void *a2, void *a3)
{
    struct s_1451d1d50_0 *v1;

    v1 = (struct s_1451d1d50_0 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451d1d50(v1, a2, a3);
}

int32_t sub_1451d1d50(struct s_1451d1d50_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    int32_t v2, v5;
    struct s_1451d1d50_32 *v3;
    uint64_t v4;

    v1 = (uint32_t)sub_144e92640((void *)a1 + 288, 139);
    *(uint32_u *)a3 = v1;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return 0;
    }
    v2 = a1->f0x28c_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1 + 656;
    v4 = v2;
    do {
        if ((v3->f0x0_32 ^ v1) >= 256) goto continue_1451d1da3;
        v5 = v3->f0x4_32;
        if (((uint32_t)v5 & 0x7fffffff) != 0xd4e4a38) goto continue_1451d1da3;
        if (v5 < 0) {
            *(uint64_u *)a2 = v3->f0x10_64;
            return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | 1;
        }
        *(uint128_u *)a2 = *(uint128_u *)((void *)v3 + 8);
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | 1;
    continue_1451d1da3:
        v3 = (void *)v3 + 24;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}
