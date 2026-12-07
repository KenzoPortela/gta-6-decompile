#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145118230.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int8_t sub_145118230(struct s_145118230_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_1450903f0(a1->f0x280_32) == 0) {
        return 0;
    }
    if ((int32_t)a2 > 37) {
        return 0;
    }
    if (a2 == 7 || a2 == 1) {
        v1 = *(uint32_u *)((void *)a1 + ((uint64_t)(a2 >> 5) << 2) + 1072);
        return (v1 >> (a2 & 0x1f)) & 1;
    }
    v2 = *(uint32_u *)((void *)a1 + ((uint64_t)(a2 >> 5) << 2) + 1072);
    if (__builtin_expect(!!((v2 >> (a2 & 0x1f)) & 1), 1)) {
        return (int8_t)a1->f0x430_8 > -1;
    }
    return 0;
}
