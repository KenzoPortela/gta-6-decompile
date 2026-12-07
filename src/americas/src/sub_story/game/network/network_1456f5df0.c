#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f5df0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"

int32_t sub_1456f5df0(struct s_144ebf7f0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = a4;
    if (__builtin_expect(!!((uint32_t)a2 == -1), 0)) {
        v2 = sub_144ebf7f0(a1);
    } else {
        v2 = sub_144eb7510(a1, a2);
    }
    if (v2 == 0) {
        return v1;
    }
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v2 + 192) & 2) != 0) {
        return v1;
    }
    if (a3 == 0 || *(uint8_t *)(v2 + 560) == 0) {
        v1 = 0;
    }
    return v1;
}
