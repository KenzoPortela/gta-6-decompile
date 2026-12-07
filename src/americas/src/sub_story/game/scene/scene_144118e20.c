#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144118e20.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"

int32_t sub_144118e20(struct s_144118e20_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v17, v21;
    void *v2, *v7, *v10;
    uint128_t v4, v8, v16, v18, v19, v20;
    uint16_t v14;
    uint8_t local_c8[64];

    if (a3 == 0) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = v1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 1808;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 112) != a3) goto continue_144118ec2;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = *(uint16_u *)(v2 + (uint64_t)(v13 >> 4) * 1808 + (uint64_t)(v12 & 0xf) * 112 + 48);
                if (v14 == 0) {
                    return 0;
                }
                *(uint128_t *)a2 = 0;
                v15 = 0;
                do {
                    *(uint64_u *)local_c8 = 0x3f800000;
                    *(uint64_u *)&local_c8[8] = 0;
                    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_c8[24] = 0;
                    *(uint64_u *)&local_c8[32] = 0;
                    *(uint64_u *)&local_c8[40] = 0x3f800000;
                    *(uint128_t *)&local_c8[48] = 0;
                    if ((uint8_t)sub_141892950(a1, local_c8, a3, v15) == 0) {
                        return 0;
                    }
                    v16 = *(uint128_t *)&local_c8[48];
                    v17 = v15 + 1;
                    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v19 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16), *(uint128_u *)a2);
                    *(uint128_t *)a2 = v19;
                    v15 = v17;
                } while (v14 != v15);
                v20 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v14);
                *(uint128_t *)a2 = v_fmul32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
                return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            continue_144118ec2:
                v21 = (v11 - 1) & v11;
                v11 = v21;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
