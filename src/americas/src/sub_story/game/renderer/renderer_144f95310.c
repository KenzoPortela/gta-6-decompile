#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f955c0.h"

void sub_144f95310(struct s_144f95310_0 *a1, uint32_t a2, float a3)
{
    struct s_144f95310_32 *v1;
    void *v2, *v11, *v14, *v17;
    uint64_t v3, v4, v5, v6;
    uint32_t v7, v8, v10, v12, v13, v16, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33;
    uint8_t v9;
    uint128_t v15, v23;

    if (a1->f0xe8_8 != 1) {
        return;
    }
    if (a1->f0xe9_8 == 1) {
        v1 = (struct s_144f95310_32 *)a1->f0x70_64;
        if ((uint8_t)sub_1400f9df0(a1->f0x68_64, v1->f0x0_64, v1->f0x30_32, 0x2deefadd, a2, a3) != 0) {
            return;
        }
    }
    v2 = (void *)a1 + 184;
    sub_140004b40(v2);
    v3 = a2;
    v4 = v3 + 0x2deefadd00000000;
    v5 = (v3 ^ 0x2deefadd16f77d6e) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = a1->f0xa8_32;
        if (v10 != 0) {
            v11 = (void *)a1->f0xb0_64;
            v12 = v10 - 1;
            v13 = v12 & v8;
            for (;;) {
                v14 = v11 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (uint64_t)v19 * 24) != v4) goto continue_144f954d1;
                        v20 = v10 << 4;
                        v21 = v19 | (v13 << 4);
                        if (v21 == v20) {
                            v22 = v20;
                            v23 = (uint128_t)as_u32(a3);
                            *(uint128_u *)(v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 24) = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                            sub_144d9dab0(v2); return;
                        }
                        v24 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) {
                                v22 = v24;
                                v23 = (uint128_t)as_u32(a3);
                                *(uint128_u *)(v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 24) = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                                sub_144d9dab0(v2); return;
                            }
                            v25 = v24 + 1;
                            v24 = v25;
                        } while (v20 != v24);
                        v22 = v20;
                        v23 = (uint128_t)as_u32(a3);
                        *(uint128_u *)(v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 24) = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                        sub_144d9dab0(v2); return;
                    continue_144f954d1:
                        v26 = (v18 - 1) & v18;
                        v18 = v26;
                    } while (v18 != 0);
                }
                v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v27 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v28 = a1->f0xac_32;
            if (v28 == v10 * 1392 / 100) {
                v29 = v28;
                goto continue_b23;
            }
            v30 = ctz32(v27);
            *(uint8_t *)(v14 + v30) = v9;
            a1->f0xac_32 = a1->f0xac_32 + 1;
            v31 = (v13 << 4) | v30;
            v11 = (void *)a1->f0xb0_64;
            v32 = a1->f0xa8_32 << 4;
            if (v31 == v32) {
                v22 = v31;
            } else {
                v22 = v31;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) break;
                    v33 = v22 + 1;
                    if (v32 == v33) {
                        v22 = v32;
                        break;
                    }
                    v22 = v33;
                }
            }
            *(uint64_u *)(v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 16) = v4;
            break;
        }
        v29 = 0;
    continue_b23:
        sub_144f955c0((void *)a1 + 168, v29 << 1);
    }
    v23 = (uint128_t)as_u32(a3);
    *(uint128_u *)(v11 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 24) = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    sub_144d9dab0(v2); return;
}
