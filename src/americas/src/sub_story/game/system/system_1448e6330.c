#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448e6330.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"

int32_t sub_1448e6330(void *a1, uint64_t a2)
{
    struct s_1448e6330_32 *v1;
    void *v2, *v12, *v15, *v20, *v36;
    uint32_t v3, v4, v8, v10, v11, v14, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v37;
    uint64_t v5, v6, v7, v24, v25, v35;
    uint8_t v9;
    uint128_t v13;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_70[17];

    v1 = *(ptr_u *)a1;
    local_b8 = a2;
    local_a8 = (uint64_t)a1;
    v2 = (void *)v1 + 16;
    local_b0 = (uint64_t)v1;
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        __trap("bp");
    }
    v4 = v3 - 1;
    v5 = *(uint64_u *)(local_a8 + 8);
    v6 = ((v5 >> 33) ^ v5) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v2 + (uint64_t)v11 * 3344;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v15 + (uint64_t)v17 * 208) != v5) goto continue_1448e6413;
                v18 = v3 << 4;
                v19 = v17 | (v11 << 4);
                if (v19 != v18) {
                    v20 = (void *)local_b8;
                    v21 = v19;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 3344 + (v21 & 0xf)))) {
                            v22 = v21;
                            goto L_b17;
                        }
                        v23 = v21 + 1;
                        v21 = v23;
                    } while (v18 != v21);
                    v22 = v18;
                } else {
                    v22 = v18;
                    v20 = (void *)local_b8;
                }
            L_b17:
                v24 = v22 >> 4;
                v25 = v22 & 0xf;
                goto break_b18;
            continue_1448e6413:
                v26 = (v16 - 1) & v16;
                v16 = v26;
            } while (v16 != 0);
        }
        v27 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
        if (v27 == 0) goto continue_1448e6428;
        v28 = v1->f0x4_32;
        if (v28 == v3 * 1392 / 100) {
            __trap("bp");
        }
        v29 = ctz32(v27);
        v30 = v3 << 4;
        v31 = (v11 << 4) | v29;
        *(uint8_t *)(v12 + v29) = v9;
        v1->f0x4_32 = v28 + 1;
        if (v31 != v30) {
            v20 = (void *)local_b8;
            v32 = v31;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v32 >> 4) * 3344 + (v32 & 0xf)))) {
                    v33 = v32;
                    goto L_b28;
                }
                v34 = v32 + 1;
                v32 = v34;
            } while (v30 != v32);
            v33 = v30;
        } else {
            v33 = v30;
            v20 = (void *)local_b8;
        }
    L_b28:
        v25 = v33 & 0xf;
        v24 = v33 >> 4;
        v35 = v25 * 208 + (v24 * 3344 + (uint64_t)v2);
        v36 = (void *)(v35 + 64);
        *(uint64_u *)(v35 + 16) = *(uint64_u *)(local_a8 + 8);
        *(ptr_u *)(v35 + 48) = v36;
        *(uint64_u *)(v35 + 32) = 2;
        *(uint64_u *)v36 = 0x8080808080808080;
        *(uint64_u *)(v36 + 8) = 0x8080808080808080;
        *(uint64_u *)(v35 + 144) = 0x8080808080808080;
        *(uint64_u *)((void *)(v35 + 144) + 8) = 0x8080808080808080;
        break;
    continue_1448e6428:
        v10 = v11 + 1;
    }
break_b18:
    sub_1404b14f0(v2 + v24 * 3344 + v25 * 208 + 32, local_70, v20);
    if (*(uint8_t *)&local_70[16] == 1) {
        v37 = *(uint32_u *)&local_70[12];
        *(uint32_u *)((uint64_t)(v37 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v37 & 0xf) << 2) + 16) = *(uint32_u *)v20;
    }
    return 0;
}
