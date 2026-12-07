#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598e000.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143df4750.h"
#include "americas/src/sub_story/game/peds/peds_14598e0d0.h"

int8_t sub_14598e000(struct s_14598e000_0 *a1)
{
    struct s_14598e000_32 *v1;
    uint64_t v2;

    v1 = (struct s_14598e000_32 *)a1->f0x0_64;
    v2 = sub_14598e030(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int32_t sub_14598e030(void *a1, struct s_14598e030_1 *a2)
{
    uint64_t rsi;
    struct s_14598e030_32 *v1;
    float v2, v3;
    uint32_t v4;
    bool v5;
    uint8_t local_3c[4];

    v1 = (struct s_14598e030_32 *)a2->f0x0_64;
    if ((void *)v1 != &g_14abc44a8) {
        if ((v1->f0x6e_8 & 0x20) == 0) {
            return 0;
        }
        if (sub_143de01b0(v1->f0x50_64, v1->f0x68_32, 0, local_3c) != (uint64_t)&g_14abc44a8) {
            return 0;
        }
        rsi = 0;
    }
    v2 = *(float_u *)a1;
    v3 = a2->f0x8_f32;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    v5 = f32_unordered(v2, v3);
    if (!f32_lessgreater(v2, v3) && !v5) {
        return v4;
    }
    if ((uint8_t)sub_14598e0d0(v2) != 0) {
        return sub_14598e0d0(v3);
    }
    return 0;
}
