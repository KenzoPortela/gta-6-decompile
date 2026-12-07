#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eef930.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_143ef27b0.h"

void sub_143eef930(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_143eef930_37 *v1;
    struct s_143eef930_36 *v2;
    struct s_143eef930_35 *v3;
    struct s_143eef930_34 *v4;
    struct s_143eef930_33 *v5;
    struct s_143eef930_32 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint8_t v26;
    uint64_t v29, v31;

    v1 = (struct s_143eef930_37 *)a5;
    v2 = (struct s_143eef930_36 *)a9;
    v3 = (struct s_143eef930_35 *)a8;
    v4 = (struct s_143eef930_34 *)a10;
    v5 = (struct s_143eef930_33 *)a6;
    v6 = (struct s_143eef930_32 *)a7;
    v7 = v6->f0x4_32 * v6->f0x0_32;
    if (v7 == 0) {
        return;
    }
    v8 = v5->f0xc_32;
    v9 = v5->f0x8_32;
    v10 = v8 << 1;
    v11 = 0;
    v12 = v3->f0x0_32;
    v13 = v4->f0x0_32;
    v14 = v5->f0x0_32;
    do {
        v15 = v6->f0x4_32;
        v16 = v11 / v15;
        v17 = v11 % v15;
        v18 = (v16 + v12) / v13 + 1;
        if ((v18 >= v14 ? v14 : v18) == 0) goto continue_b20;
        v19 = v4->f0x4_32;
        v20 = 0;
        v21 = v5->f0x4_32;
        v22 = v19;
        v23 = v3->f0x4_32;
        do {
            v24 = (v17 + v23) / v19 + 1;
            if ((v24 >= v21 ? v21 : v24) == 0) goto continue_b19;
            v25 = 0;
            do {
                v26 = v9 == 0;
                v27 = v16 - v4->f0x0_32 * v20 + v3->f0x0_32;
                if ((((v25 | v20) != 0) | v26) == 0) {
                    v28 = v6->f0x4_32 * v6->f0x0_32;
                    v29 = 0;
                    v30 = v11;
                    do {
                        v31 = v29 + 1;
                        *(uint16_u *)(a1 + ((uint64_t)v30 << 1)) = *(uint16_u *)(a2 + (v29 << 1));
                        v29 = v31;
                        v30 = v30 + v28;
                    } while (v9 != v29);
                }
                v32 = v17 - v19 * v25 + v23;
                v33 = v2->f0x4_32;
                v34 = v32 / v33;
                if (v32 % v33 != 0) goto continue_b17;
                v35 = v2->f0x0_32;
                v36 = v27 / v35;
                if (v27 % v35 == 0) {
                    if (v34 < v1->f0xc_32) {
                        if (((v36 >= v1->f0x8_32) | v26) != 0) goto continue_b17;
                        v37 = 0;
                        do {
                            v38 = v1->f0xc_32;
                            sub_143ef27b0(a1 + ((uint64_t)(v6->f0x0_32 * v37 * v6->f0x4_32 + v11) << 1), a3 + ((v27 / v2->f0x0_32 * v38 + v32 / v2->f0x4_32) << 1), ((v5->f0x4_32 * v20 + v25) * v9 + v37) * v10 + a4, v38 * v1->f0x8_32, v8);
                            v39 = v37 + 1;
                            v37 = v39;
                        } while (v9 != v37);
                        v22 = v4->f0x4_32;
                        v21 = v5->f0x4_32;
                        v23 = v3->f0x4_32;
                        goto continue_b17;
                    }
                }
            continue_b17:
                v40 = v25 + 1;
                v19 = v22;
                v41 = (v17 + v23) / v22 + 1;
                v25 = v40;
            } while (v25 < (v41 >= v21 ? v21 : v41));
            v12 = v3->f0x0_32;
            v13 = v4->f0x0_32;
            v14 = v5->f0x0_32;
        continue_b19:
            v42 = v20 + 1;
            v43 = (v16 + v12) / v13 + 1;
            v20 = v42;
        } while (v20 < (v43 >= v14 ? v14 : v43));
    continue_b20:
        v44 = v11 + 1;
        v11 = v44;
    } while (v11 != v7);
    return;
}
