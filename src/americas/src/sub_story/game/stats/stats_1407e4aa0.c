#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e4aa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/stats/stats_1407e4b30.h"
#include "americas/src/sub_story/game/network/network_1432402b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1407e4aa0(struct s_140004b40_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2;
    uint32_t v3;

    sub_140004b40(a1);
    v1 = (void *)a1 + 0x2d20;
    if (__builtin_expect(!!((uint8_t)sub_140392bb0(v1) == 0), 0)) {
        v2 = sub_143241ad0(v1);
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            sub_144d9dab0(a1);
            return v3;
        }
    }
    v3 = (uint32_t)sub_1407e4af0(a1);
    sub_144d9dab0(a1);
    return v3;
}

int8_t sub_1407e4af0(struct s_1407e4af0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1407e4b30(a1->f0xe38_32, a1->f0xe58_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_1407e4b30(a1->f0x1d38_32, a1->f0x1d58_32);
    }
    return v1;
}
