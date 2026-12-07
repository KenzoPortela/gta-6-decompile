#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eee930.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_143ef26d0.h"

void sub_143eee930(void *a1, void *a2, uint64_t a3, struct s_143eee930_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143eee930_36 *v1;
    struct s_143eee930_35 *v2;
    struct s_143eee930_34 *v3;
    struct s_143eee930_33 *v4;
    struct s_143eee930_32 *v5;
    uint32_t v6, v8, v9, v10, v11, v13, v15, v16, v17, v18, v20, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47;
    uint128_t v7;
    uint64_t v12, v14, v19, v21, v27, v42;

    v1 = (struct s_143eee930_36 *)a7;
    v2 = (struct s_143eee930_35 *)a8;
    v3 = (struct s_143eee930_34 *)a9;
    v4 = (struct s_143eee930_33 *)a5;
    v5 = (struct s_143eee930_32 *)a6;
    v6 = v5->f0x4_32 * v5->f0x0_32;
    if (v6 == 0) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   0,   &v7);
    v8 = v4->f0x8_32;
    v9 = v4->f0xc_32;
    v10 = v9 << 1;
    v11 = v8 & 7;
    v12 = v8 >> 3;
    v13 = 0;
    v14 = 0;
    do {
        v15 = v5->f0x4_32;
        v16 = v13 / v15;
        v17 = v13 % v15;
        if (__builtin_expect(!!(v8 >= 8), 0)) {
            v18 = v14;
            v19 = v12;
            do {
                *(uint128_u *)(a1 + ((uint64_t)v18 << 1)) = v7;
                v18 = v18 + 8;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v20 = v14;
            v21 = v11;
            do {
                *(uint16_u *)(a1 + ((uint64_t)v20 << 1)) = 0;
                v20 = v20 + 1;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        v22 = v1->f0x0_32;
        v23 = v3->f0x0_32;
        v24 = v4->f0x0_32;
        v25 = (v16 + v22) / v23 + 1;
        if ((v25 >= v24 ? v24 : v25) == 0) goto continue_b22;
        v26 = v3->f0x4_32;
        v27 = v1->f0x4_32;
        v28 = v4->f0x4_32;
        v29 = v24;
        v30 = 0;
        v31 = v26;
        v32 = v22;
        v33 = v23;
        do {
            v34 = (v17 + (uint32_t)v27) / v26 + 1;
            if ((v34 >= v28 ? v28 : v34) == 0) goto continue_b21;
            v35 = 0;
            do {
                v36 = v17 - v26 * v35 + (uint32_t)v27;
                v37 = v2->f0x4_32;
                v38 = v36 / v37;
                if (v36 % v37 != 0) goto continue_b19;
                v39 = v16 - v3->f0x0_32 * v30 + v1->f0x0_32;
                v40 = v2->f0x0_32;
                v41 = v39 / v40;
                if (v39 % v40 == 0) {
                    if (v38 < a4->f0x8_32) {
                        if (((v41 >= a4->f0x4_32) | (v8 == 0)) != 0) goto continue_b19;
                        v42 = 0;
                        do {
                            sub_143ef26d0(a1 + ((uint64_t)((uint32_t)v14 + (uint32_t)v42) << 1), a2 + (v39 / v2->f0x0_32 * a4->f0x8_32 + v36 / v2->f0x4_32) * v10, ((v4->f0x4_32 * v30 + v35) * v8 + (uint32_t)v42) * v10 + a3, v9);
                            v42 = v42 + 1;
                        } while (v8 != v42);
                        v27 = v1->f0x4_32;
                        v31 = v3->f0x4_32;
                        v28 = v4->f0x4_32;
                    }
                }
            continue_b19:
                v43 = v35 + 1;
                v26 = v31;
                v44 = (uint32_t)(v27 + v17) / v31 + 1;
                v35 = v43;
            } while (v35 < (v44 >= v28 ? v28 : v44));
            v30 = v30;
            v32 = v1->f0x0_32;
            v33 = v3->f0x0_32;
            v29 = v4->f0x0_32;
        continue_b21:
            v45 = v30 + 1;
            v46 = (v16 + v32) / v33 + 1;
            v30 = v45;
        } while (v30 < (v46 >= v29 ? v29 : v46));
    continue_b22:
        v47 = v13 + 1;
        v13 = v47;
        v14 = v14 + v8;
    } while (v13 != v6);
    return;
}
