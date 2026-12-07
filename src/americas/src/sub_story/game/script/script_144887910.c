#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144887910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_144887910(struct s_144887910_0 *a1)
{
    sub_144887930(a1->f0x0_64, a1->f0x8_64, a1->f0x10_32); return;
}

void sub_144887930(struct s_144887930_0 *a1, struct s_144887930_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_fc[4];
    uint8_t local_f8[15];
    uint8_t local_e9[41];
    uint8_t local_c0[15];
    uint8_t local_b1[41];
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (a2 == NULL) {
        return;
    }
    if (sub_1450ab0d0(a2->f0x9c_32) == 0) {
        return;
    }
    sub_140004b40(&g_149f15fa0);
    *(uint64_u *)&local_b1[33] = 0;
    *(uint128_u *)&local_b1[17] = 0;
    *(uint64_u *)&local_e9[33] = 0;
    *(uint128_u *)&local_e9[17] = 0;
    *(uint64_u *)&local_79[81] = 0;
    *(uint128_u *)&local_79[65] = 0;
    sub_1404dd290(local_fc, a2, a3, 0x66532dd, 1, *(uint8_t *)(a1->f0x8_64 + 192), local_88, local_f8, local_c0);
    v1 = *(uint64_u *)&local_79[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v2 = *(uint64_u *)&local_e9[33];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_e9 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_b1[33];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    sub_144d9dab0(&g_149f15fa0);
    return;
}
