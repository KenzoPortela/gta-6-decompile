#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14451f700.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_1419bbaa0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"

uint64_t sub_14451f700(struct s_14451f700_0 *a1)
{
    uint64_t v1, v3, v8, v12, v20;
    void *v2;
    uint32_t v4, v5, v21, v23, v25;
    bool v6, v22, v27, v31;
    uint128_t v7, v9, v14, v15, v16, v17, v18;
    struct s_14451f700_32 *v10;
    struct s_14451f700_33 *v11;
    uint8_t v13;
    float v19;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = sub_145086440(a1->f0x8_32, local_c8, 120);
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(uint32_u *)&g_149e71400;
    for (;;) {
    continue_b2:
        if ((v4 & 0x1ff0000) == 0) {
            v5 = atomic_cas32((uint64_t)&g_149e71400, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            if (*(uint32_u *)&g_14a9f3f2c == 0) {
                v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                v8 = 0;
                v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                for (;;) {
                    v10 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f30 + (v8 << 3));
                    if (v10 == NULL) goto continue_b32;
                    v11 = (struct s_14451f700_33 *)sub_1450b8cc0(v10->f0x20_64);
                    if (v11 == NULL) goto continue_b32;
                    v12 = sub_145086440(v11->f0xc_32, local_c8, 120);
                    if (v1 != 0 && v1 != v12) goto continue_b32;
                    v13 = a1->f0xc_8;
                    if (v13 == 1) {
                        v14 = *(uint128_t *)(v2 + 112);
                        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_b8 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                        sub_1419bbd50(local_c8, v10, &local_b8);
                        v7 = *(uint128_t *)local_c8;
                    } else if (v13 != 0) {
                        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    } else {
                        v16 = *(uint128_t *)(v2 + 112);
                        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_a8 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
                        sub_144876c60(local_c8, v10, &local_a8);
                        v7 = *(uint128_t *)local_c8;
                    }
                    if ((v_fcmp_uge32x4(v7, v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v7 = v9;
                    }
                    if ((v_fcmp_une32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v9 = v7;
                continue_b32:
                    v8 = v8 + 1;
                    if (v8 >= *(uint32_u *)&g_14a9f3f2c) {
                        v7 = v9;
                        break;
                    }
                }
            }
            sub_140323580(&g_149e71400);
            if ((v_fcmp_une32x4(v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v18 = 0;
            } else {
                v19 = as_f32(rsqrtss((uint32_t)v7));
                v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * as_f32((uint32_t)v7), -0.5f, 0.5f), v19, v19) * as_f32((uint32_t)v7)), 0, 32);
            }
            v3 = (uint32_t)(v_fcmp_ole32x4((uint128_t)a1->f0x10_32, v18) & v_fcmp_ole32x4(v18, (uint128_t)a1->f0x14_32));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v20 = v4;
        v21 = atomic_cas32((uint64_t)&g_149e71400, v4, v4 + 256);
        v22 = v4 == v21;
        if (v4 != v21) {
            v4 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_149e71408 >> 7) & 0xffffff;
        v24 = *(uint64_u *)&g_149e71408;
        v25 = v23;
        while (v25 != 0) {
            if (v24 < 4294967296) {
                pause();
                v24 = *(uint64_u *)&g_149e71408;
            } else {
                v26 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                v27 = v24 == v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) {
                    v4 = v20;
                    goto continue_b2;
                }
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = *(uint64_u *)&g_149e71408;
        do {
            *(uint64_u *)local_c8 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_c8) {
                if ((uint8_t)sub_140006180(&g_149e71408, 1, local_c8) != 0) {
                    v4 = v20;
                    goto continue_b2;
                }
            }
            v30 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_c8 != (uint64_t)v29);
        v4 = v20;
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
