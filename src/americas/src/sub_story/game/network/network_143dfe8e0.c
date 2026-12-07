#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfe8e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df4750.h"
#include "americas/src/sub_story/game/network/network_143dfeb50.h"

int32_t sub_143dfe8e0(void *a1, struct s_143dfe8e0_1 *a2)
{
    uint64_t rsi;
    struct s_143dfe8e0_32 *v1;
    double v2, v3;
    uint32_t v4;
    uint8_t local_3c[4];

    v1 = (struct s_143dfe8e0_32 *)a2->f0x0_64;
    if ((void *)v1 != &g_14abc4530) {
        if ((v1->f0x6e_8 & 0x20) == 0) {
            return 0;
        }
        if (sub_143de01b0(v1->f0x50_64, v1->f0x68_32, 0, local_3c) != (uint64_t)&g_14abc4530) {
            return 0;
        }
        rsi = 0;
    }
    v2 = *(double_u *)a1;
    v3 = a2->f0x8_f64;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == v3) {
        return v4;
    }
    if ((uint8_t)sub_143dfeb50(v2) == 0) {
        return 0;
    }
    return sub_143dfeb50(v3);
}

int8_t sub_143dfe980(struct s_143dfe980_0 *a1)
{
    struct s_143dfe980_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfe980_32 *)a1->f0x0_64;
    v2 = sub_143dfe8e0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
