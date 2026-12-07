#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eef140.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_143ef27b0.h"

void sub_143eef140(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143eef140_37 *v1;
    struct s_143eef140_36 *v2;
    struct s_143eef140_35 *v3;
    struct s_143eef140_34 *v4;
    struct s_143eef140_33 *v5;
    struct s_143eef140_32 *v6;
    uint32_t v7, v8, v13, v14, v15, v16, v18, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v42, v43, v44;
    uint64_t v9, v10, v11, v12, v38, v40, v41;
    uint32_t v17, v19, v24, v25;
    void *v39;

    v1 = (struct s_143eef140_37 *)a9;
    v2 = (struct s_143eef140_36 *)a5;
    v3 = (struct s_143eef140_35 *)a8;
    v4 = (struct s_143eef140_34 *)a10;
    v5 = (struct s_143eef140_33 *)a7;
    v6 = (struct s_143eef140_32 *)a6;
    if (v6->f0x0_32 == 0) {
        return;
    }
    v7 = v5->f0x4_32 * v5->f0x0_32;
    v8 = v6->f0xc_32;
    if (((v7 == 0) | (v8 == 0)) != 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = 0;
        do {
            v11 = v7 * (uint32_t)v10;
            v12 = 0;
            do {
                v13 = v5->f0x4_32;
                v14 = v4->f0x0_32;
                v15 = (uint32_t)v12 % v13 * v1->f0x4_32;
                v16 = v3->f0x0_32;
                v17 = (uint32_t)v12 / v13 * v1->f0x0_32 - v16;
                v18 = v14 * (uint32_t)v9 + (v17 > 0 ? v17 : 0);
                if (v17 < 0) {
                    v19 = ~v17 / (int32_t)v14;
                    v20 = v18 - v16 + (v19 + 1) * v14;
                    v21 = (uint32_t)v19 + v9 + 1;
                } else {
                    v20 = v18;
                    v21 = v9;
                }
                v22 = v3->f0x4_32;
                v23 = v4->f0x4_32;
                v24 = v15 - v22;
                v25 = v24 > 0 ? v24 : 0;
                if (v24 > -1) {
                    v26 = v25;
                    v27 = 0;
                } else {
                    v28 = ~v24 / (int32_t)v23 + 1;
                    v26 = v25 - v22 + v28 * v23;
                    v27 = v28;
                }
                v29 = v6->f0x4_32;
                v30 = v6->f0x0_32 - v21;
                v31 = v2->f0xc_32;
                v32 = (~v20 + v2->f0x8_32) / v14 + 1;
                v33 = v29 - v27;
                v34 = (~v26 + v31) / v23 + 1;
                v35 = v34 >= v33 ? v33 : v34;
                if ((v32 >= v30 ? v30 : v32) == 0 || v35 == 0) goto continue_b17;
                v36 = v21 * v6->f0xc_32;
                v37 = v6->f0x8_32;
                v38 = (uint32_t)(v11 + v12);
                if ((uint32_t)v9 == 0) {
                    *(uint16_u *)(a1 + (v38 << 1)) = *(uint16_u *)(a2 + (v10 << 1));
                }
                if (v37 == 0) goto continue_b17;
                v39 = a1 + (v38 << 1);
                v40 = v37 * v29 * (v36 + (uint32_t)v10) + v27;
                v41 = v31 * v20 + v26;
                v42 = 0;
                do {
                    sub_143ef27b0(v39, a3 + (uint32_t)(v41 << 1), (uint32_t)(v40 << 1) + a4, v4->f0x4_32, v35);
                    v43 = v42 + 1;
                    v40 = (uint32_t)v40 + v6->f0x4_32;
                    v41 = v2->f0xc_32 * v2->f0x8_32 + (uint32_t)v41;
                    v42 = v43;
                } while (v42 < v6->f0x8_32);
            continue_b17:
                v12 = v12 + 1;
            } while (v12 != v7);
            v10 = v10 + 1;
        } while (v10 != v8);
        v44 = (uint32_t)v9 + 1;
        v9 = v44;
    } while (v44 < v6->f0x0_32);
    return;
}
