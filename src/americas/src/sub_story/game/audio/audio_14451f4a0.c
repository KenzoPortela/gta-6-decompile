#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"

int32_t sub_14451f4a0(struct s_14451f4a0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v5, v17, v19, v21;
    bool v4, v18, v23, v27;
    uint64_t v6, v12, v15, v16;
    struct s_14451f4a0_32 *v7;
    struct s_14451f4a0_33 *v8;
    uint8_t v9;
    uint128_t v10, v11, v13, v14;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_149e71400;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_149e71400, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                if (*(uint32_u *)&g_14a9f3f2c == 0) {
                    v5 = 0;
                    sub_140323580(&g_149e71400);
                    return v5;
                }
                v6 = 0;
                for (;;) {
                    v7 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f30 + (v6 << 3));
                    if (v7 == NULL) goto continue_b31;
                    v8 = (struct s_14451f4a0_33 *)sub_1450b8cc0(v7->f0x20_64);
                    if (v8 == NULL) goto continue_b31;
                    v9 = a1->f0x10_8;
                    if (v9 == 0) {
                        v10 = *(uint128_t *)(v1 + 112);
                        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_68 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
                        v12 = sub_1450b8cf0(v7, &local_68);
                    } else {
                        if (v9 != 1) goto continue_b31;
                        v13 = *(uint128_t *)(v1 + 112);
                        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_78 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
                        v12 = sub_144e97680(v7->f0x64_32, v7->f0x68_64, &local_78);
                    }
                    if ((uint8_t)v12 == 0) goto continue_b31;
                    if ((uint32_t)sub_144e66270(a1->f0x8_32) != 0) {
                        if (sub_145086440(a1->f0x8_32, &local_80, 119) == (uint64_t)v8) break;
                    }
                    if ((uint32_t)sub_144e66270(a1->f0xc_32) != 0) {
                        v15 = sub_144e66270(a1->f0xc_32);
                        if ((uint32_t)v15 == (uint32_t)sub_144e66270(v8->f0xc_32)) break;
                    }
                continue_b31:
                    v6 = v6 + 1;
                    if (v6 >= *(uint32_u *)&g_14a9f3f2c) {
                        v5 = 0;
                        sub_140323580(&g_149e71400);
                        return v5;
                    }
                }
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_140323580(&g_149e71400);
                return v5;
            }
            v16 = v2;
            v17 = atomic_cas32((uint64_t)&g_149e71400, v2, v2 + 256);
            v18 = v2 == v17;
            if (v2 != v17) {
                v2 = v18 ? v16 : (uint64_t)v17;
                continue;
            }
            v19 = ((uint32_t)*(uint64_u *)&g_149e71408 >> 7) & 0xffffff;
            if (v19 != 0) {
                v20 = *(uint64_u *)&g_149e71408;
                v21 = v19;
                for (;;) {
                    if (v20 < 4294967296) {
                        pause();
                        v20 = *(uint64_u *)&g_149e71408;
                    } else {
                        v22 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                        v23 = v20 == v22;
                        v24 = v23 ? v20 : v22;
                        if (v20 == v24) goto L_b18;
                        v20 = v24;
                    }
                    if (v21 == 1) break;
                    v21 = v21 - 1;
                }
            }
            v25 = *(uint64_u *)&g_149e71408;
            do {
                local_80 = v25;
                for (; v25 <= 4294967295; v25 = local_80) {
                    if ((uint8_t)sub_140006180(&g_149e71408, 1, &local_80) != 0) goto L_b18;
                }
                v26 = atomic_cas64((uint64_t)&g_149e71408, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                v27 = v25 == v26;
                v25 = v27 ? v25 : v26;
            } while (local_80 != (uint64_t)v25);
        L_b18:
            v2 = v16;
        }
    }
    return 0;
}
