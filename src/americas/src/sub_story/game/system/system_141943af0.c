#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141943af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141943af0(uint32_t a1)
{
    void *v1, *v15, *v16, *v17, *v19, *v20, *v21, *v25, *v29, *v30, *v34, *v36;
    uint32_t v2, v13, v22, v24, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v18, v28, v32, v33;
    uint8_t v23;
    uint128_t v26;
    int32_t v31;
    v256_t v35;

    v1 = *(ptr_u *)&g_1476611b0;
    v2 = *(uint32_u *)&g_1476611a8;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = v8 >> 4;
    v10 = v9 * 3856;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_1476611b0 = v11;
    *(uint32_u *)&g_1476611a8 = (uint32_t)(v8 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 3856;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v9 - 1;
    v14 = (uint64_t)v2 * 3856 + (uint64_t)v1;
    v15 = v1;
    v16 = v1 + 24;
    do {
        v17 = v15 + 16;
        v18 = 0;
        v19 = v16;
        do {
            v20 = v15 + v18;
            if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b13;
            v21 = v17 + v18 * 240;
            v22 = *(uint64_u *)v21;
            v23 = (uint8_t)v22 & 0x7f;
            v24 = (v22 >> 7) & v13;
            do {
                v25 = (void *)(v11 + (uint64_t)v24 * 3856);
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 == 0) goto continue_b12;
                v28 = ctz32(v27);
                *(uint8_t *)(v25 + v28) = v23;
                v29 = v25 + v28 * 240;
                *(uint64_u *)(v29 + 16) = *(uint64_u *)v21;
                v30 = v29 + 24;
                *(uint64_u *)v30 = 0;
                *(uint32_u *)(v29 + 32) = 0;
                *(uint64_u *)(v29 + 40) = 0;
                *(uint64_u *)(v29 + 48) = 0x1c0000001c;
                *(uint64_u *)(v29 + 56) = 0x10000000100;
                *(uint64_u *)(v29 + 64) = 0xffff000000000000;
                *(uint64_u *)(v29 + 80) = 0;
                *(uint32_u *)(v29 + 88) = 0;
                *(uint64_u *)(v29 + 96) = 0;
                *(uint64_u *)(v29 + 104) = 0x1c0000001c;
                *(uint64_u *)(v29 + 112) = 0x10000000100;
                *(uint64_u *)(v29 + 120) = 0xffff000000000000;
                *(uint64_u *)(v29 + 136) = 0;
                *(uint32_u *)(v29 + 144) = 0;
                *(uint64_u *)(v29 + 152) = 0;
                *(uint64_u *)(v29 + 160) = 0x1c0000001c;
                *(uint64_u *)(v29 + 168) = 0x10000000100;
                *(uint64_u *)(v29 + 176) = 0xffff000000000000;
                *(uint64_u *)(v29 + 192) = 0;
                *(uint32_u *)(v29 + 200) = 0;
                *(uint64_u *)(v29 + 208) = 0;
                *(uint64_u *)(v29 + 216) = 0x1c0000001c;
                *(uint64_u *)(v29 + 224) = 0x10000000100;
                *(uint64_u *)(v29 + 232) = 0xffff000000000000;
                v31 = *(uint32_u *)(v21 + 232);
                *(uint32_u *)(v29 + 248) = v31;
                if (v31 != 0) {
                    v32 = (int64_t)v31 * 56;
                    v33 = 0;
                    do {
                        v34 = v19 + v33;
                        v35 = *(v256_u *)v34;
                        v36 = v30 + v33;
                        *(v256_u *)(v36 + 24) = *(v256_u *)(v34 + 24);
                        *(v256_u *)v36 = v35;
                        v33 = v33 + 56;
                    } while (v32 != v33);
                }
                *(uint8_t *)v20 = 128;
            continue_b12:
                v24 = (v24 + 1) & v13;
            } while ((uint16_t)v27 == 0);
        continue_b13:
            v18 = v18 + 1;
            v19 = v19 + 240;
        } while (v18 != 16);
        v15 = v15 + 3856;
        v16 = v16 + 3856;
    } while ((uint64_t)v15 != v14);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
