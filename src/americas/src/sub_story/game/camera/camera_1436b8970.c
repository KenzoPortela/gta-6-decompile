#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b8970.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"

void sub_1436b8970(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v30, v31, v32, v33;
    struct s_1436b8970_32 *v3;
    void *v5, *v13, *v28;
    uint128_t v10, v14, v25, v29;
    uint64_t v17;

    v1 = (uint32_t)sub_140c81fe0();
    if (v1 == 2) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_1492e0490;
    if (v1 != 1) {
        v4 = v3->f0x80_32;
        if (v4 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v5 = (void *)v3->f0x88_64;
        v6 = v4 - 1;
        v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v6;
            v13 = v5 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + (v17 << 3) + 16) == a2) {
                        v18 = v12;
                        goto break_b18;
                    }
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v11 = v12 + 1;
        }
    } else {
        v20 = v3->f0x90_32;
        if (v20 == 0) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v5 = (void *)v3->f0x98_64;
        v21 = v20 - 1;
        v22 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v24 = (v23 >> 16) ^ v23;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & v21;
            v28 = v5 + (uint64_t)v27 * 144;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v17 = ctz32(v31);
                    if (*(uint32_u *)(v28 + (v17 << 3) + 16) == a2) {
                        v18 = v27;
                        goto break_b18;
                    }
                    v32 = (v31 - 1) & v31;
                    v31 = v32;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                v2 = 0;
                *(uint32_u *)a1 = v2;
                return;
            }
            v26 = v27 + 1;
        }
    }
break_b18:
    v33 = (v18 << 4) | (uint32_t)v17;
    if (v33 == -1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v5 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)((uint32_t)v17 & 0xf) << 3) + 20);
    }
    *(uint32_u *)a1 = v2;
    return;
}
