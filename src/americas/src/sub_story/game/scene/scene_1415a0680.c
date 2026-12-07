#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a0680.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_1453c7c60.h"

void sub_1415a0680(void)
{
    struct s_1415a0680_32 *v1;
    uint64_t v2;
    void *v3;
    int32_t v4, v5, v6;
    uint8_t local_78[36];

    if (*(uint32_u *)&g_14aabfd84 == 0) {
        return;
    }
    v1 = (struct s_1415a0680_32 *)&g_14aabfd90;
    v2 = 0;
    do {
        v3 = (void *)v1 + 48;
        if ((uint8_t)sub_1453c7c60(2, v3) != 0) goto continue_b3;
        if ((uint8_t)sub_1415a0760((void *)v1 + 80) == 0) goto continue_b3;
        v4 = v1->f0x58_32;
        if (v4 < 0) goto continue_b3;
        v5 = v1->f0x50_32;
        if (v5 < 0) goto continue_b3;
        v6 = v1->f0x54_32;
        if (v6 < 0) goto continue_b3;
        if (__builtin_expect(!!((uint8_t)sub_14079a280((uint32_t)v4, (uint32_t)v5, (uint32_t)v6, v3) != 0), 0)) {
            v1->f0x7d_8 = 1;
            *(uint128_t *)((void *)v1 + 96) = 0;
            v1->f0x70_64 = 0x3f8000003f800000;
            *(uint32_u *)&local_78[32] = 0xfffcffff;
            sub_1451159a0(local_78);
            sub_1415a0780(v1, local_78);
            v1->f0x78_32 = 0;
        }
    continue_b3:
        v2 = v2 + 1;
        v1 = (void *)v1 + 128;
    } while (v2 < *(uint32_u *)&g_14aabfd84);
    return;
}

int32_t sub_1415a0760(struct s_1415a0760_0 *a1)
{
    uint32_t v1;

    if ((int32_t)a1->f0x8_32 < 0 || (int32_t)a1->f0x0_32 < 0) {
        v1 = 0;
    } else {
        v1 = (int32_t)a1->f0x4_32 > -1;
    }
    return v1;
}

struct s_1415a0780_0 *sub_1415a0780(struct s_1415a0780_0 *a1, struct s_1415a0780_1 *a2)
{
    if ((void *)a1 != a2) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
        a1->f0x20_32 = a2->f0x20_32;
        sub_1451159a0(a2);
    }
    return a1;
}
