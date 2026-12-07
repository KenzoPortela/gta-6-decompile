#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002ca50.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"

int8_t sub_14002ca50(struct s_14002ca50_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 == 1), 0)) {
        v1 = sub_140e7cd70(insert128(xmm0, a1->f0xe4_16, 0, 16), insert128(xmm0, a1->f0xf0_16, 0, 16), 1);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 1;
    }
    return v2;
}
