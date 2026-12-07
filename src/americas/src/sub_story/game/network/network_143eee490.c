#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eee490.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/network/network_143eee2b0.h"
#include "americas/src/sub_story/game/system/system_143ef27b0.h"

void sub_143eee490(void *a1, void *a2, uint64_t a3, struct s_143eee490_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143eee490_36 *v1;
    struct s_143eee490_35 *v2;
    struct s_143eee490_34 *v3;
    struct s_143eee490_33 *v4;
    struct s_143eee490_32 *v5;
    uint32_t v6, v7, v9, v12, v13, v14, v15, v17, v19, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v41, v42, v43, v44;
    uint64_t v8, v10, v11, v37, v39, v40;
    int32_t v16, v18, v23, v24;
    void *v38;

    v1 = (struct s_143eee490_36 *)a8;
    v2 = (struct s_143eee490_35 *)a7;
    v3 = (struct s_143eee490_34 *)a9;
    v4 = (struct s_143eee490_33 *)a6;
    v5 = (struct s_143eee490_32 *)a5;
    if (v5->f0x0_32 == 0) {
        return;
    }
    v6 = v4->f0x4_32 * v4->f0x0_32;
    v7 = v5->f0xc_32;
    if (((v6 == 0) | (v7 == 0)) != 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = 0;
        do {
            v10 = v9 * v6;
            v11 = 0;
            do {
                v12 = v4->f0x4_32;
                v13 = v3->f0x0_32;
                v14 = (uint32_t)v11 % v12 * v1->f0x4_32;
                v15 = v2->f0x0_32;
                v16 = (uint32_t)v11 / v12 * v1->f0x0_32 - v15;
                v17 = v13 * (uint32_t)v8 + (v16 > 0 ? v16 : 0);
                if (v16 < 0) {
                    v18 = ~v16 / (int32_t)v13;
                    v19 = v17 - v15 + (v18 + 1) * v13;
                    v20 = (uint32_t)v18 + v8 + 1;
                } else {
                    v19 = v17;
                    v20 = v8;
                }
                v21 = v2->f0x4_32;
                v22 = v3->f0x4_32;
                v23 = v14 - v21;
                v24 = v23 > 0 ? v23 : 0;
                if (v23 > -1) {
                    v25 = v24;
                    v26 = 0;
                } else {
                    v27 = ~v23 / (int32_t)v22 + 1;
                    v25 = v24 - v21 + v27 * v22;
                    v26 = v27;
                }
                v28 = v5->f0x4_32;
                v29 = v5->f0x0_32 - v20;
                v31 = (~v19 + a4->f0x8_32) / v13 + 1;
                v30 = a4->f0xc_32;
                v33 = (~v25 + v30) / v22 + 1;
                v32 = v28 - v26;
                v34 = v33 >= v32 ? v32 : v33;
                if ((v31 >= v29 ? v29 : v31) == 0 || v34 == 0) goto continue_b17;
                v35 = v20 * v5->f0xc_32;
                v36 = v5->f0x8_32;
                v37 = (uint32_t)(v10 + v11);
                if ((uint32_t)v8 == 0) {
                    *(uint16_u *)(a1 + (v37 << 1)) = 0;
                }
                if (v36 == 0) goto continue_b17;
                v40 = v30 * v19 + v25;
                v38 = a1 + (v37 << 1);
                v39 = v36 * v28 * (v35 + v9) + v26;
                v41 = 0;
                do {
                    sub_143ef27b0(v38, a2 + (uint32_t)(v40 << 1), (uint32_t)(v39 << 1) + a3, v3->f0x4_32, v34);
                    v42 = v41 + 1;
                    v39 = (uint32_t)v39 + v5->f0x4_32;
                    v40 = a4->f0xc_32 * a4->f0x8_32 + (uint32_t)v40;
                    v41 = v42;
                } while (v41 < v5->f0x8_32);
            continue_b17:
                v11 = v11 + 1;
            } while (v11 != v6);
            v43 = v9 + 1;
            v9 = v43;
        } while (v9 != v7);
        v44 = (uint32_t)v8 + 1;
        v8 = v44;
    } while (v44 < v5->f0x0_32);
    return;
}
