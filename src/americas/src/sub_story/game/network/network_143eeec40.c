#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eeec40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_143ef27b0.h"

void sub_143eeec40(void *a1, void *a2, uint64_t a3, struct s_143eeec40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_143eeec40_36 *v1;
    struct s_143eeec40_35 *v2;
    struct s_143eeec40_34 *v3;
    struct s_143eeec40_33 *v4;
    struct s_143eeec40_32 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    uint8_t v25;
    uint64_t v29;

    v1 = (struct s_143eeec40_36 *)a8;
    v2 = (struct s_143eeec40_35 *)a7;
    v3 = (struct s_143eeec40_34 *)a9;
    v4 = (struct s_143eeec40_33 *)a5;
    v5 = (struct s_143eeec40_32 *)a6;
    v6 = v5->f0x4_32 * v5->f0x0_32;
    if (v6 == 0) {
        return;
    }
    v7 = v4->f0x8_32;
    v8 = v4->f0xc_32;
    v9 = v8 << 1;
    v10 = 0;
    v11 = v2->f0x0_32;
    v12 = v3->f0x0_32;
    v13 = v4->f0x0_32;
    do {
        v14 = v5->f0x4_32;
        v15 = v10 / v14;
        v16 = v10 % v14;
        v17 = (v15 + v11) / v12 + 1;
        if ((v17 >= v13 ? v13 : v17) == 0) goto continue_b22;
        v18 = v3->f0x4_32;
        v19 = 0;
        v20 = v2->f0x4_32;
        v21 = v4->f0x4_32;
        v22 = v18;
        do {
            v23 = (v16 + v20) / v18 + 1;
            if ((v23 >= v21 ? v21 : v23) == 0) goto continue_b21;
            v24 = 0;
            do {
                v25 = v7 == 0;
                v26 = v15 - v3->f0x0_32 * v19 + v2->f0x0_32;
                if (__builtin_expect(!!((((v24 | v19) != 0) | v25) == 0), 0)) {
                    v27 = v5->f0x4_32 * v5->f0x0_32;
                    v28 = v10;
                    v29 = v7;
                    do {
                        *(uint16_u *)(a1 + ((uint64_t)v28 << 1)) = 0;
                        v28 = v28 + v27;
                        v29 = v29 - 1;
                    } while (v29 != 0);
                }
                v30 = v16 - v18 * v24 + v20;
                v31 = v1->f0x4_32;
                v32 = v30 / v31;
                if (v30 % v31 == 0) {
                    v33 = v1->f0x0_32;
                    v34 = v26 / v33;
                    if (v26 % v33 == 0) {
                        if (v32 >= a4->f0xc_32) goto continue_b13;
                        if (((v34 >= a4->f0x8_32) | v25) != 0) goto continue_b13;
                        v35 = 0;
                        do {
                            v36 = a4->f0xc_32;
                            sub_143ef27b0(a1 + ((uint64_t)(v5->f0x0_32 * v35 * v5->f0x4_32 + v10) << 1), a2 + ((v26 / v1->f0x0_32 * v36 + v30 / v1->f0x4_32) << 1), ((v4->f0x4_32 * v19 + v24) * v7 + v35) * v9 + a3, v36 * a4->f0x8_32, v8);
                            v37 = v35 + 1;
                            v35 = v37;
                        } while (v7 != v35);
                        v22 = v3->f0x4_32;
                        v21 = v4->f0x4_32;
                        v20 = v2->f0x4_32;
                        goto continue_b13;
                    }
                }
            continue_b13:
                v38 = v24 + 1;
                v18 = v22;
                v39 = (v16 + v20) / v22 + 1;
                v24 = v38;
            } while (v24 < (v39 >= v21 ? v21 : v39));
            v11 = v2->f0x0_32;
            v12 = v3->f0x0_32;
            v13 = v4->f0x0_32;
        continue_b21:
            v40 = v19 + 1;
            v41 = (v15 + v11) / v12 + 1;
            v19 = v40;
        } while (v19 < (v41 >= v13 ? v13 : v41));
    continue_b22:
        v42 = v10 + 1;
        v10 = v42;
    } while (v10 != v6);
    return;
}
