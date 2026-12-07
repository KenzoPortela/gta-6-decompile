#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e3e0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"

void sub_14205e3e0(struct s_14205e3e0_0 *a1, struct s_14205e3e0_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint128_t local_48;

    if ((a1->f0x54_32 >> 24) & 1) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    sub_1417e51d0(a1->f0xa8_64, &local_48, a1->f0x90_64, a2->f0xf8_32);
    v2 = local_48;
    v3 = (void *)a2 + 112;
    *(uint128_t *)a3 = v_fmuladd32x4(v2, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), *(uint128_u *)v3);
    *(uint128_t *)a4 = v_fmuladd32x4(v2, u128(0xc0000000c0000000, 0xc0000000c0000000), *(uint128_u *)v3);
    return;
}
