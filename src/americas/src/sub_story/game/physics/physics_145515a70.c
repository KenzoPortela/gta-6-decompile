#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145515a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da720.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_145515a70(uint64_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_1638[5672];

    __chkstk();
    v1 = (uint64_t)local_1638 & 0xffffffffffffffe0;
    v2 = 0;
    do {
        *(uint128_t *)(v1 + v2 + 32) = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(a2 + v2));
        v2 = v2 + 16;
    } while (v2 != 5632);
    sub_1413da720(a1, v1 + 32);
    return a1;
}
