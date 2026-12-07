#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143026170.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/network/network_141a44aa0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

void sub_143026170(struct s_143026170_0 *a1, uint128_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    struct s_141a44aa0_0 *v5;

    v1 = a1->f0x38_32;
    v2 = a1->f0x40_32;
    v3 = sub_1408dc480(a1);
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)v3;
    }
    v5 = (struct s_141a44aa0_0 *)sub_1453e9f20(a1->f0x4_32, a1->f0x8_64, a3);
    if (v5 != NULL) {
        sub_141a44aa0(v5, a2);
    }
    if (v4 == -1) {
        v6 = 0;
    } else {
        ((void * (*)(FD_ANYARGS))sub_1453e9f20)(a1->f0x4_32, a1->f0x8_64, v4,   &v6);
    }
    sub_1408dc4a0(a1, v2, v1, v6); return;
}
