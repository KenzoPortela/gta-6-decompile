#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424ca090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6580.h"

void sub_1424ca090(struct s_1424ca090_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6, v10;
    uint128_t v4, v5, v8, v12, v13, v15, v16, v17, v18;
    struct s_1424ca090_32 *v7, *v11;
    uint32_t v9, v14;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x38_16 <= (uint32_t)a3) {
        sub_144f7ac60(a2); return;
    }
    v1 = (uint32_t)a3;
    v2 = v1 << 7;
    v3 = a1->f0x30_64 + v2;
    if ((*(uint8_t *)(v3 + 112) & 1) == 0) {
        sub_144f7ac60(a2); return;
    }
    v4 = *(uint128_t *)(v3 + 80);
    v5 = *(uint128_t *)(v3 + 96);
    if (a1->f0x48_16 > (uint32_t)a3 && a1->f0xa8_16 > (uint32_t)a3) {
        v6 = a1->f0x40_64 + v2;
        if ((*(uint8_t *)(v6 + 112) & 1) != 0) {
            if (*(uint8_t *)(a1->f0xa0_64 + v1 * 144 + 128) == 1) {
                v7 = (struct s_1424ca090_32 *)a1->f0x8_64;
                v8 = *(uint128_t *)((void *)v7 + 112);
                v9 = v7->f0x9c_32;
                local_78 = *(uint128_t *)(v6 + 80);
                local_68 = v8;
                local_88 = v4;
                sub_144fc6580(&local_c8, &local_68, v9, &local_78, &local_88);
                a3 = v1;
                v5 = v_fadd32x4(v5, local_c8);
            }
        }
    }
    if (a1->f0x58_16 > (uint32_t)a3 && a1->f0xb8_16 > (uint32_t)a3) {
        v10 = a1->f0x50_64 + v2;
        if ((*(uint8_t *)(v10 + 112) & 1) != 0) {
            if (*(uint8_t *)(a1->f0xb0_64 + v1 * 144 + 128) == 1) {
                v11 = (struct s_1424ca090_32 *)a1->f0x8_64;
                v12 = *(uint128_t *)(v10 + 80);
                v13 = *(uint128_t *)((void *)v11 + 112);
                v14 = v11->f0x9c_32;
                local_a8 = v4;
                local_98 = v13;
                local_b8 = v12;
                sub_144fc6580(&local_c8, &local_98, v14, &local_a8, &local_b8);
                v5 = v_fadd32x4(v5, local_c8);
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        v15 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v5);
        return;
    }
    sub_144f7ac60(a2); return;
}
