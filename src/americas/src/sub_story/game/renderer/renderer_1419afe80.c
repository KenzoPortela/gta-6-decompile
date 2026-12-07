#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afe80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afef0.h"

int8_t sub_1419afe80(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v3;
    uint8_t v2;
    uint8_t local_11;

    v1 = *(uint128_t *)a1;
    local_11 = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1419afef0)(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3), v_shuffle64x2(v1, v1, 1, 2), &local_11, a3,   &v3);
        *(uint32_u *)a2 = v3;
        v2 = local_11;
    }
    return v2 & 1;
}
