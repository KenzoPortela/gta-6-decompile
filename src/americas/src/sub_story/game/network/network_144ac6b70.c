#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ac6b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"

int8_t sub_144ac6b70(struct s_144ac6b70_0 *a1, uint32_t a2)
{
    void *v1;
    uint128_t v2, v3;

    if (((a1 == NULL) | (a2 == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 1) {
        return 0;
    }
    v1 = (void *)a1->f0x4c0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    ((void (*)(FD_ANYARGS))sub_1452cb800)(a1,   &v3);
    if (5.0f > as_f32((uint32_t)v2) - as_f32((uint32_t)v3)) {
        return 1;
    }
    return 0;
}
