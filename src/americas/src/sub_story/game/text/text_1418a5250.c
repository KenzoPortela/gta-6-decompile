#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_1418a5250(uint64_t a1, struct s_1418a5250_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1;
    uint32_t v2, v7, v8;
    struct s_1418a5250_32 *v3;
    struct s_1418a5250_33 *v4;
    struct s_1418a5250_34 *v5;
    uint64_t v6;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_40 = (uint64_t)a2;
    local_38 = a4;
    local_30 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v1;
    } else {
        v3 = (struct s_1418a5250_32 *)a6;
        sub_1418a5300(&local_30, v3->f0x10_64, v3->f0x30_64);
        v4 = (struct s_1418a5250_33 *)local_40;
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v5 = (struct s_1418a5250_34 *)local_38;
    v6 = local_30;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) > 9) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(v5);
        } else {
            sub_145282af0(v5);
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) | 4;
    v5->f0x0_32 = v8;
    v5->f0x10_64 = v6;
    return v8;
}

void sub_1418a5300(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;

    if (f64_lessgreater(as_f64((uint64_t)a3), 0.0) || f64_unordered(as_f64((uint64_t)a3), 0.0)) {
        if (((uint8_t)((uint32_t)v_fcmp_oeq64x2(a2, 0x3ff0000000000000) | (uint32_t)v_fcmp_oeq64x2(a2, 0xbff0000000000000)) & ((int64_t)((uint64_t)a3 & 0x7fffffffffffffff) > 9218868437227405311)) != 0) {
            v1 = 0xfff8000000000000;
        } else {
            v1 = pow(a2, a3);
        }
    } else {
        v1 = 0x3ff0000000000000;
    }
    *(uint64_u *)a1 = v1;
    return;
}
