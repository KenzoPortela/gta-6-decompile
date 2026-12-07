#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529e560.h"
#include "americas/src/sub_story/game/renderer/renderer_14529e820.h"
#include "americas/src/sub_story/game/task/ai_14535e310.h"

void sub_14529e560(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    int32_t v1, v2, v6, v7, v11, v13, v14, v18, v23, v25;
    uint64_t v3, v4, v5, v8, v9, v10, v12, v15, v16, v17, v19, v20, v21, v22, v24, v26, v27, v28, v31,
        v32, v33, v34;
    uint128_t v29, v30;
    uint8_t local_128[64];
    uint8_t local_e8[48];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = a11;
    *(ptr_u *)&local_e8[40] = a4;
    *(uint64_u *)&local_128[56] = a3;
    *(uint64_u *)&local_128[40] = a2;
    *(uint64_u *)&local_128[32] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = a10;
    v3 = a9;
    v4 = a12;
    *(uint64_u *)&local_e8[32] = a8 + v2;
    *(uint64_u *)&local_128[48] = v4;
    v5 = 0;
    do {
        v6 = a9;
        v7 = v5;
        sub_14535e310((uint32_t)v5, local_b8, a6, v6);
        if (v6 == 0) {
            v8 = sub_14529e820(local_78, a5, a8);
            *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)&local_128[56] + ((uint64_t)(uint32_t)v8 << 2));
        } else {
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            do {
                if (v9 >= v2) {
                    v13 = *(uint32_u *)(local_128 + (v9 << 2) + 112);
                    if (v9 >= *(uint64_u *)&local_e8[32]) {
                        v14 = v12;
                        v15 = (uint64_t)local_98;
                        v12 = (uint32_t)(v12 + 1);
                    } else {
                        v14 = v11;
                        v15 = (uint64_t)local_78;
                        v11 = v11 + 1;
                    }
                } else {
                    v14 = v10;
                    v13 = *(uint32_u *)(local_128 + (v9 << 2) + 112);
                    v15 = (uint64_t)local_58;
                    v10 = (uint32_t)(v10 + 1);
                }
                v9 = v9 + 1;
                *(uint32_u *)(v15 + ((uint64_t)v14 << 2)) = v13;
            } while (v3 != v9);
            v16 = sub_14529e820(local_78, a5, a8);
            v17 = (uint32_t)v10;
            v18 = *(uint32_u *)(*(uint64_u *)&local_128[56] + ((uint64_t)(uint32_t)v16 << 2));
            if ((uint32_t)v10 != 0) {
                memcpy(local_e8, local_58, v17 << 2);
            }
            *(uint32_u *)(local_128 + (v17 << 2) + 64) = v18;
            if ((uint32_t)v12 != 0) {
                v19 = (uint32_t)v10 + 1;
                v20 = 0;
                for (;;) {
                    v21 = v20 + 1;
                    *(uint32_u *)(local_128 + ((uint64_t)(uint32_t)(v19 + v20) << 2) + 64) = *(uint32_u *)(local_128 + (v20 << 2) + 144);
                    if ((uint32_t)v12 == v21) break;
                    v20 = v21;
                }
            }
        }
        v22 = sub_14529e820(local_e8, *(uint64_u *)&local_e8[40], a7);
        v23 = a12;
        if (v23 > 7) {
            v24 = (uint32_t)v22;
            v25 = v23 & 0xfffffff8;
            if (v25 != 0) {
                v26 = 0;
                do {
                    v27 = (uint32_t)(v5 + v26);
                    v28 = v26 + 8;
                    __unknown("unlifted vcvtph2ps mem=read",   (uint32_t)(v24 + v26),   *(uint64_u *)&local_128[40],   &v29,   &v30);
                    __unknown("unlifted vcvtps2ph mem=rw",   v27,   *(uint64_u *)&local_128[32],   v30,   v29);
                    v26 = v28;
                } while (v26 < v25);
                v7 = (uint32_t)v28 + (uint32_t)v5;
            }
            v31 = *(uint64_u *)&local_128[48];
            if (v25 == a12) goto continue_b15;
            v32 = v25;
            do {
                v33 = v32 + 1;
                *(uint16_u *)(*(uint64_u *)&local_128[32] + ((uint64_t)v7 << 1)) = *(uint16_u *)(*(uint64_u *)&local_128[40] + ((uint64_t)(uint32_t)(v24 + v32) << 1));
                v32 = v33;
                v7 = v7 + 1;
            } while (v32 < v31);
        } else {
            v31 = *(uint64_u *)&local_128[48];
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v34 = v31;
                do {
                    *(uint16_u *)(*(uint64_u *)&local_128[32] + ((uint64_t)v7 << 1)) = *(uint16_u *)(*(uint64_u *)&local_128[40] + ((uint64_t)(uint32_t)v22 << 1));
                    v22 = (uint32_t)v22 + 1;
                    v7 = v7 + 1;
                    v34 = v34 - 1;
                } while (v34 != 0);
            }
        }
    continue_b15:
        v5 = v5 + v31;
    } while ((uint32_t)v5 < a11);
    return;
}
