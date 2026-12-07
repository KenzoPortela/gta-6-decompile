#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eef600.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_143ef26d0.h"

void sub_143eef600(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143eef600_37 *v1;
    struct s_143eef600_36 *v2;
    struct s_143eef600_35 *v3;
    struct s_143eef600_34 *v4;
    struct s_143eef600_33 *v5;
    struct s_143eef600_32 *v6;
    uint32_t v7, v8, v9, v10, v11, v14, v15, v16, v17, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49;
    uint64_t v12, v13, v18, v21, v22, v23, v29, v44;
    uint128_t v19, v20;

    v1 = (struct s_143eef600_37 *)a9;
    v2 = (struct s_143eef600_36 *)a5;
    v3 = (struct s_143eef600_35 *)a8;
    v4 = (struct s_143eef600_34 *)a10;
    v5 = (struct s_143eef600_33 *)a6;
    v6 = (struct s_143eef600_32 *)a7;
    v7 = v6->f0x4_32 * v6->f0x0_32;
    if (v7 == 0) {
        return;
    }
    v8 = v5->f0x8_32;
    v9 = v5->f0xc_32;
    v10 = v9 << 1;
    v11 = v8 & 7;
    v12 = v8 & 0xfffffff8;
    v13 = 0;
    v14 = 0;
    do {
        v15 = v6->f0x4_32;
        v16 = v14 / v15;
        v17 = v14 % v15;
        if (v8 >= 8) {
            v18 = 0;
            do {
                __unknown("unlifted vcvtph2ps mem=read",   v18,   a2,   &v19,   &v20);
                v21 = v18 + 8;
                __unknown("unlifted vcvtps2ph mem=rw",   a1,   (uint32_t)(v13 + v18),   v20,   v19);
                v18 = v21;
            } while (v12 != v18);
        }
        if (v11 != 0) {
            v22 = 0;
            do {
                v23 = v22 + 1;
                *(uint16_u *)(a1 + ((uint64_t)(uint32_t)(v13 + v22) << 1)) = *(uint16_u *)(a2 + (v22 << 1));
                v22 = v23;
            } while (v11 != v22);
        }
        v24 = v3->f0x0_32;
        v25 = v4->f0x0_32;
        v26 = v5->f0x0_32;
        v27 = (v16 + v24) / v25 + 1;
        if ((v27 >= v26 ? v26 : v27) == 0) goto continue_b22;
        v28 = v4->f0x4_32;
        v29 = v3->f0x4_32;
        v30 = v5->f0x4_32;
        v31 = v24;
        v32 = 0;
        v33 = v28;
        v34 = v25;
        v35 = v26;
        do {
            v36 = (uint32_t)(v29 + v17) / v28 + 1;
            if ((v36 >= v30 ? v30 : v36) == 0) goto continue_b21;
            v37 = 0;
            do {
                v38 = v17 - v28 * v37 + (uint32_t)v29;
                v39 = v1->f0x4_32;
                v40 = v38 / v39;
                if (v38 % v39 != 0) goto continue_b19;
                v41 = v16 - v4->f0x0_32 * v32 + v3->f0x0_32;
                v42 = v1->f0x0_32;
                v43 = v41 / v42;
                if (v41 % v42 != 0) goto continue_b19;
                if (v40 >= v2->f0x8_32 || ((v43 >= v2->f0x4_32) | (v8 == 0)) != 0) goto continue_b19;
                v44 = 0;
                do {
                    sub_143ef26d0(a1 + ((uint64_t)(uint32_t)(v13 + v44) << 1), a3 + (v41 / v1->f0x0_32 * v2->f0x8_32 + v38 / v1->f0x4_32) * v10, ((v5->f0x4_32 * v32 + v37) * v8 + (uint32_t)v44) * v10 + a4, v9);
                    v44 = v44 + 1;
                } while (v8 != v44);
                v29 = v3->f0x4_32;
                v33 = v4->f0x4_32;
                v30 = v5->f0x4_32;
            continue_b19:
                v45 = v37 + 1;
                v28 = v33;
                v46 = (uint32_t)(v29 + v17) / v33 + 1;
                v37 = v45;
            } while (v37 < (v46 >= v30 ? v30 : v46));
            v32 = v32;
            v31 = v3->f0x0_32;
            v34 = v4->f0x0_32;
            v35 = v5->f0x0_32;
        continue_b21:
            v47 = v32 + 1;
            v48 = (v16 + v31) / v34 + 1;
            v32 = v47;
        } while (v32 < (v48 >= v35 ? v35 : v48));
    continue_b22:
        v49 = v14 + 1;
        v13 = v13 + v8;
        v14 = v49;
    } while (v14 != v7);
    return;
}
