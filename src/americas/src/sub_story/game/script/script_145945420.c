#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145945420.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"

void sub_145945420(void *a1, void *a2, struct s_145945420_2 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v7, v8, v9;
    uint32_t v5;
    uint128_t v6;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a3->f0x50_16;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = v1;
    } else {
        local_60 = ((uint64_t)a5 << 32) | a6;
        v3 = sub_1415c9690(&local_60);
        v4 = a3->f0x50_16;
        if ((uint8_t)v3 != 0) {
            v5 = (uint32_t)v4 | 0x400;
            a3->f0x50_16 = v5;
            if (((uint8_t)v4 & 0x40) != 0) {
                sub_1459454f0(&local_38, a2, v5);
                v6 = v_fadd32x4(*(uint128_t *)((void *)a3 + 48), local_38);
                *(uint128_t *)a1 = v6;
                return;
            }
            v7 = (uint64_t)local_48;
            v8 = v5;
            sub_1459454f0(v7, a2, v8);
            v6 = v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)v7);
            *(uint128_t *)a1 = v6;
            return;
        }
        v2 = v4;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        *(uint128_t *)a1 = *(uint128_t *)a4;
        return;
    }
    v9 = (uint64_t)local_58;
    sub_1459454f0(v9, a2, v2);
    v6 = v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)v9);
    *(uint128_t *)a1 = v6;
    return;
}

void sub_1459454f0(void *a1, void *a2, uint32_t a3)
{
    uint128_t local_18;

    if ((a3 >> 10) & 1) {
        *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)(a2 + 16), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3e4ccccd, 0x0));
    } else if (((uint8_t)a3 & 0x10) != 0) {
        local_18 = *(uint128_t *)(a2 + 16);
        sub_1440ddca0(a1, &local_18, (uint8_t)((a3 & 2) >> 1));
    } else {
        *(uint128_t *)a1 = v_fmul32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), *(uint128_u *)(a2 + 16));
    }
    return;
}
