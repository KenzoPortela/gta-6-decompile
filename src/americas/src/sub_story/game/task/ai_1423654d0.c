#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423654d0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"

uint64_t sub_1423654d0(uint32_t a1)
{
    uint32_t v1, v19, v21, v22, v43, v44, v45, v48;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46,
        v49, v50;
    uint128_t v47;

    v1 = *(uint32_u *)&g_1475006c0;
    v2 = (uint64_t)v1 * 400;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    *(uint32_u *)&g_1475006c0 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_1475006d0 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_1475006d0 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 400;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_1475006c0;
    }
    v11 = v2 + (uint64_t)g_1475006d0;
    v12 = (uint64_t)g_1475006d0;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + v14 * 24;
            v17 = v16 + 12;
            v18 = v16 + 8;
            v19 = *(uint8_t *)v18;
            v20 = *(uint8_t *)(v16 + 9);
            v21 = *(uint32_u *)v17 & 0x3fffff;
            v22 = *(uint32_u *)&g_1475006c0 - 1;
            v23 = ((uint64_t)(v19 & 0xf) << 32) | (v19 >> 4);
            v24 = ((*(uint64_u *)v16 + 0x651e95c4d06fbfb1) ^ v23) * 0x9ddfea08eb382d69;
            v25 = ((v24 >> 47) ^ (v23 ^ v24)) * 0x9ddfea08eb382d69;
            v26 = ((((v25 >> 47) ^ v25) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v20) * 0x9ddfea08eb382d69;
            v27 = ((v26 >> 47) ^ (v20 ^ v26)) * 0x9ddfea08eb382d69;
            v28 = v16 + 16;
            v29 = ((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69;
            v30 = (((uint64_t)*(uint8_t *)v28 + 0x651e95c4d06fbfb1) ^ v29) * 0x9ddfea08eb382d69;
            v31 = ((v30 >> 47) ^ (v29 ^ v30)) * 0x9ddfea08eb382d69;
            v32 = ((v31 >> 47) ^ v31) * 0x9ddfea08eb382d69;
            v33 = (((uint64_t)(v21 == 0x3fffff ? 0xffffffff : v21) + 0x651e95c4d06fbfb1) ^ v32) * 0x9ddfea08eb382d69;
            v34 = ((v33 >> 47) ^ (v32 ^ v33)) * 0x9ddfea08eb382d69;
            v35 = *(uint8_t *)(v16 + 18);
            v36 = ((((v34 >> 47) ^ v34) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v35) * 0x9ddfea08eb382d69;
            v37 = ((v36 >> 47) ^ (v35 ^ v36)) * 0x9ddfea08eb382d69;
            v38 = ((((v37 >> 47) ^ v37) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v35) * 0x9ddfea08eb382d69;
            v39 = *(uint8_t *)(v16 + 17);
            v40 = ((v38 >> 47) ^ (v35 ^ v38)) * 0x9ddfea08eb382d69;
            v41 = ((((v40 >> 47) ^ v40) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v39) * 0x9ddfea08eb382d69;
            v42 = ((v41 >> 47) ^ (v39 ^ v41)) * 0x9ddfea08eb382d69;
            v43 = ((v42 >> 47) ^ v42) * 0x9ddfea08eb382d69;
            v44 = v43 >> 7;
            for (;;) {
                v45 = v44 & v22;
                v46 = (uint64_t)v45 * 400 + (uint64_t)g_1475006d0;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                if (v48 != 0) break;
                v44 = v45 + 1;
            }
            v49 = ctz32(v48);
            *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
            v50 = v46 + v49 * 24;
            *(uint32_u *)(v50 + 24) = *(uint32_u *)v18;
            *(uint64_u *)(v50 + 16) = *(uint64_u *)v16;
            *(uint32_u *)(v50 + 28) = *(uint32_u *)v17;
            *(uint32_u *)(v50 + 32) = *(uint32_u *)v28;
            *(uint32_u *)(v50 + 36) = *(uint32_u *)(v16 + 20);
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 400;
    } while (v12 != v11);
    return (uint64_t)&g_1475006c0;
}
