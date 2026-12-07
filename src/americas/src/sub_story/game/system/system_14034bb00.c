#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034bb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9ab0.h"

void sub_14034bb00(uint32_t a1, void *a2, uint8_t a3)
{
    void *v1;
    uint128_t v2;

    v1 = (void *)g_14753d320 + ((uint64_t)a1 << 4);
    if (a3 != 0) {
        sub_1403c9ab0(v1, a2); return;
    }
    v2 = *(uint128_t *)a2;
    *(uint128_t *)v1 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v1, insert128(v2, 0x7f8000007f800000, 64, 64)), v_shuffle32x4(v2, u128(0xff800000ff800000, 0xff800000ff800000), 4, 5, 2, 3));
    return;
}
