#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f12b50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140f12b50(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v27, v29,
        v30, v31, v32, v33, v34, v35, v36, v37;
    uint8_t v7;
    uint64_t v11, v12, v15, v24, v25, v26, v28, v38, v39;
    uint128_t v13;

    sub_140004b40(&g_149283b70);
    v1 = *(uint32_u *)g_149287da0;
    v2 = v1 * 1392 / 100;
    if (*(uint32_u *)&g_149287da4 == v2) {
        sub_144d9dab0(&g_149283b70); return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    if (v1 == 0) {
        __trap("bp");
    }
    v8 = v1 - 1;
    v9 = v6;
    for (;;) {
        v10 = v9 & v8;
        v11 = (uint64_t)v10 * 720;
        v12 = v11 + (uint64_t)g_149287db0;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v11 + (uint64_t)&g_149287dc0;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 44) != a2) goto continue_140f12c3b;
                v18 = v1 << 4;
                v19 = v17 | (v10 << 4);
                if (v19 != v18) {
                    v20 = a1;
                    v21 = v19;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149287da0 + (uint64_t)(v21 >> 4) * 720 + (v21 & 0xf) + 16))) {
                            v22 = v21;
                            goto L_b18;
                        }
                        v23 = v21 + 1;
                        v21 = v23;
                    } while (v18 != v21);
                    v22 = v18;
                } else {
                    v22 = v18;
                    v20 = a1;
                }
            L_b18:
                v24 = v22 & 0xf;
                v25 = v22 >> 4;
                v26 = v24 * 44 + (v25 * 720 + (uint64_t)g_149287da0);
                v27 = *(uint32_u *)(v26 + 40);
                if (v27 != *(uint32_u *)(v26 + 36)) {
                    v28 = v27;
                    goto break_b19;
                }
                sub_144d9dab0(&g_149283b70); return;
            continue_140f12c3b:
                v29 = (v16 - 1) & v16;
                v16 = v29;
            } while (v16 != 0);
        }
        v30 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
        if (v30 == 0) goto continue_140f12c50;
        v31 = *(uint32_u *)&g_149287da4;
        if (v31 == v2) {
            __trap("bp");
        }
        v32 = ctz32(v30);
        v33 = v1 << 4;
        v34 = (v10 << 4) | v32;
        *(uint8_t *)(v12 + v32) = v7;
        *(uint32_u *)&g_149287da4 = v31 + 1;
        if (v34 != v33) {
            v20 = a1;
            v35 = v34;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149287da0 + (uint64_t)(v35 >> 4) * 720 + (v35 & 0xf) + 16))) {
                    v36 = v35;
                    goto L_b28;
                }
                v37 = v35 + 1;
                v35 = v37;
            } while (v33 != v35);
            v36 = v33;
        } else {
            v36 = v33;
            v20 = a1;
        }
    L_b28:
        v24 = v36 & 0xf;
        v25 = v36 >> 4;
        v38 = v24 * 44 + (v25 * 720 + (uint64_t)g_149287da0);
        *(uint32_u *)(v38 + 32) = a2;
        *(uint64_u *)(v38 + 36) = 8;
        v28 = 0;
        break;
    continue_140f12c50:
        v9 = v10 + 1;
    }
break_b19:
    v39 = v25 * 720 + (uint64_t)g_149287da0 + v24 * 44;
    *(uint32_u *)(v39 + 40) = v28 + 1;
    *(uint32_u *)(v39 + ((uint64_t)(uint32_t)v28 << 2) + 44) = v20;
    sub_144d9dab0(&g_149283b70); return;
}
