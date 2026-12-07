#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db8120.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141db8120(struct s_141db8120_0 *a1, uint64_t a2, struct s_141db8120_2 *a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v3, *v9, *v12, *v22, *v25;
    uint128_t v6, v10;
    uint64_t v20, v21, v23, v24, v26, v27;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = a2;
    sub_140004b40(a1);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x38_64;
        v4 = v1 - 1;
        v5 = v1 << 4;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = (uint32_t)a2 >> 7;
        for (;;) {
            v8 = v7 & v4;
            v9 = v3 + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 112) != a2) goto continue_141db81a1;
                    v15 = v14 | (v8 << 4);
                    if (((v15 == v5) | (v15 == -1)) != 0) {
                        v2 = v5;
                        goto break_b15;
                    }
                    v16 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 1808 + (v16 & 0xf)))) {
                            v2 = v16;
                            goto break_b15;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v5 != v16);
                    v2 = v5;
                    goto break_b15;
                continue_141db81a1:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v2 = v5;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b15:
    if ((v2 & 0xf) * 112 + (uint64_t)(v2 >> 4) * 1808 != (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    sub_1428cc430((void *)a1 + 48, local_40, &local_48);
    v19 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v20 = v19 >> 4;
        v21 = v19 & 0xf;
        v22 = *(ptr_u *)local_40;
    } else {
        v21 = v19 & 0xf;
        v22 = *(ptr_u *)local_40;
        v20 = v19 >> 4;
        v23 = v21 * 112 + (v20 * 1808 + (uint64_t)v22);
        *(uint64_u *)(v23 + 16) = a2;
        *(uint128_u *)(v23 + 104) = 0;
        *(uint64_u *)(v23 + 120) = 0;
    }
    v24 = v21 * 112 + (v20 * 1808 + (uint64_t)v22);
    if (v24 + 24 == (uint64_t)a3) {
        sub_144d9dab0(a1); return;
    }
    v25 = (void *)(v24 + 120);
    v26 = *(uint64_u *)v25;
    if (v26 != 0) {
        ((fn_t)v26)((v24 + 39) & 0xfffffffffffffff0, v22);
    }
    v27 = a3->f0x58_64;
    if (v27 != 0) {
        ((fn_t)v27)((v24 + 39) & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v24 + 104) = a3->f0x50_64;
    *(uint64_u *)(v24 + 112) = v27;
    *(uint64_u *)v25 = a3->f0x60_64;
    sub_144d9dab0(a1); return;
}
