#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb7b40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f260.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_1418764c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d65570.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8eda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145bb7b40(struct s_145bb7b40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v14, *v17, *v24, *v31, *v38;
    uint8_t v2, v11, v13, v23, v30, v37, v40, v52;
    uint64_t v3, v5, v7, v9, v10, v12, v16, v20, v21, v22, v27, v28, v29, v34, v35, v36, v41, v42, v44,
        v45, v46, v47, v48, v49;
    uint32_t v4, v6;
    struct s_145bb7b40_32 *v8, *v19, *v26, *v33;
    uint16_t v15, v25, v32, v39;
    bool v18, v43;
    struct s_140cc94e0_1 *v50;
    struct s_145bb8310_1 *v51;
    struct s_1415069b0_0 *v53;
    uint8_t local_1c0[56];
    uint8_t local_188[32];
    uint8_t local_164[68];
    uint8_t local_120[15];
    uint8_t local_111[89];
    uint8_t local_b8[12];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    sub_14140f340(local_1c0);
    v1 = (void *)a1 + 776;
    *(uint64_u *)&local_1c0[48] = 0;
    *(ptr_u *)&local_188[24] = (void *)a1 + 208;
    *(uint32_u *)&local_1c0[23] = a1->f0xd0_32;
    v2 = a1->f0xd4_8;
    *(uint8_t *)&local_164[4] = 0;
    *(uint32_u *)local_164 = 0;
    *(v256_u *)&local_164[5] = v256(0xf010102010102, 0xf010102010102, 0xf010102010102, 0xf010102010102);
    *(uint32_u *)&local_164[61] = 0x2010102;
    *(uint16_u *)&local_164[65] = 257;
    *(uint8_t *)&local_164[1] = 1;
    *(uint64_u *)&local_164[37] = 0xf010102010102;
    *(uint64_u *)&local_164[45] = 0x10102010102;
    *(uint8_t *)&local_1c0[27] = v2;
    *(uint64_u *)&local_164[53] = 0x10102010102;
    v3 = (uint64_t)local_111 & 0xfffffffffffffff0;
    *(uint8_t *)&local_164[67] = 0;
    v4 = 0x2010101;
    do {
        *(uint32_u *)&local_1c0[36] = v4;
        *(uint32_u *)&local_1c0[40] = ((uint8_t)v4 & 1) != 0 ? (uint32_t)0 : 15;
        v5 = 0;
        v6 = (a4 & 0xffffffffffffff00) | 1;
        do {
            v7 = v5 | *(uint64_u *)&local_1c0[48];
            v8 = (struct s_145bb7b40_32 *)a1->f0x650_64;
            v9 = a1->f0x658_8;
            *(uint32_u *)&local_1c0[44] = v6;
            v10 = v7 << 3;
            *(uint64_u *)local_1c0 = *(uint64_u *)(v10 + v8->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v8->f0xc68_64 + (v9 << 2)) >> 15) & 0x1ff) << 3));
            *(uint8_t *)&local_164[19] = *(uint32_u *)&local_1c0[40];
            v11 = ((uint8_t)v6 & 1) != 0 ? (uint32_t)0 : 15;
            *(uint8_t *)&local_164[27] = v11;
            *(uint8_t *)&local_164[35] = 0;
            *(uint8_t *)&local_164[43] = 0;
            v12 = sub_141819250(local_164);
            v13 = *(uint8_t *)&g_14a9583d8;
            v14 = v1 + v7 * 6;
            *(uint8_t *)(v14 + 4) = v13;
            *(uint16_u *)v14 = v12;
            v15 = *(uint16_u *)&g_149dd6f40;
            *(uint16_u *)(v14 + 2) = v15;
            *(uint16_u *)&local_1c0[18] = v15;
            *(uint8_t *)&local_1c0[20] = v13;
            *(uint16_u *)&local_1c0[16] = v12;
            v16 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_1c0, v13);
            v17 = (void *)a1 + v10;
            *(uint64_u *)(v17 + 392) = v16;
            *(uint16_u *)v14 = v12;
            v18 = v3 == 0;
            if (!v18) {
                *(ptr_u *)v3 = a1;
                *(uint32_u *)(v3 + 8) = v7;
                *(uint32_u *)(v3 + 12) = v7;
            }
            *(ptr_u *)&local_111[65] = (void *)sub_14140f260;
            *(ptr_u *)&local_111[73] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_111[81] = (void *)sub_140004380;
            sub_141876570(local_120);
            v19 = (struct s_145bb7b40_32 *)a1->f0x650_64;
            v20 = v7 | 8;
            v21 = *(uint64_u *)(v10 + 64 + v19->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v19->f0xc68_64 + ((uint64_t)a1->f0x658_8 << 2)) >> 15) & 0x1ff) << 3));
            *(uint8_t *)&local_164[27] = v11;
            *(uint8_t *)&local_164[43] = 15;
            *(uint64_u *)local_1c0 = v21;
            v22 = sub_141819250(local_164);
            v23 = *(uint8_t *)&g_14a9583d8;
            v24 = v1 + v20 * 6;
            *(uint8_t *)(v24 + 4) = v23;
            *(uint16_u *)v24 = v22;
            v25 = *(uint16_u *)&g_149dd6f40;
            *(uint16_u *)(v24 + 2) = v25;
            *(uint16_u *)&local_1c0[18] = v25;
            *(uint8_t *)&local_1c0[20] = v23;
            *(uint16_u *)&local_1c0[16] = v22;
            *(uint64_u *)(v17 + 456) = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_1c0, v23);
            *(uint16_u *)v24 = v22;
            if (!v18) {
                *(ptr_u *)v3 = a1;
                *(uint32_u *)(v3 + 8) = v20;
                *(uint32_u *)(v3 + 12) = v20;
            }
            *(ptr_u *)&local_111[65] = (void *)sub_14140f260;
            *(ptr_u *)&local_111[73] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_111[81] = (void *)sub_140004380;
            sub_141876570(local_120);
            v26 = (struct s_145bb7b40_32 *)a1->f0x650_64;
            v27 = v7 | 4;
            v28 = *(uint64_u *)(v10 + 32 + v26->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v26->f0xc68_64 + ((uint64_t)a1->f0x658_8 << 2)) >> 15) & 0x1ff) << 3));
            *(uint8_t *)&local_164[27] = v11;
            *(uint8_t *)&local_164[35] = 15;
            *(uint8_t *)&local_164[43] = 0;
            *(uint64_u *)local_1c0 = v28;
            v29 = sub_141819250(local_164);
            v30 = *(uint8_t *)&g_14a9583d8;
            v31 = v1 + v27 * 6;
            *(uint8_t *)(v31 + 4) = v30;
            *(uint16_u *)v31 = v29;
            v32 = *(uint16_u *)&g_149dd6f40;
            *(uint16_u *)(v31 + 2) = v32;
            *(uint16_u *)&local_1c0[18] = v32;
            *(uint8_t *)&local_1c0[20] = v30;
            *(uint16_u *)&local_1c0[16] = v29;
            *(uint64_u *)(v17 + 424) = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_1c0, v30);
            *(uint16_u *)v31 = v29;
            if (!v18) {
                *(ptr_u *)v3 = a1;
                *(uint32_u *)(v3 + 8) = v27;
                *(uint32_u *)(v3 + 12) = v27;
            }
            *(ptr_u *)&local_111[65] = (void *)sub_14140f260;
            *(ptr_u *)&local_111[73] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_111[81] = (void *)sub_140004380;
            sub_141876570(local_120);
            v33 = (struct s_145bb7b40_32 *)a1->f0x650_64;
            v34 = v7 | 0xc;
            v35 = *(uint64_u *)(v10 + 96 + v33->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v33->f0xc68_64 + ((uint64_t)a1->f0x658_8 << 2)) >> 15) & 0x1ff) << 3));
            *(uint8_t *)&local_164[27] = v11;
            *(uint8_t *)&local_164[43] = 15;
            *(uint64_u *)local_1c0 = v35;
            v36 = sub_141819250(local_164);
            v37 = *(uint8_t *)&g_14a9583d8;
            v38 = v1 + v34 * 6;
            *(uint8_t *)(v38 + 4) = v37;
            *(uint16_u *)v38 = v36;
            v39 = *(uint16_u *)&g_149dd6f40;
            *(uint16_u *)(v38 + 2) = v39;
            *(uint16_u *)&local_1c0[18] = v39;
            *(uint8_t *)&local_1c0[20] = v37;
            *(uint16_u *)&local_1c0[16] = v36;
            *(uint64_u *)(v17 + 488) = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_1c0, v37);
            *(uint16_u *)v38 = v36;
            if (!v18) {
                *(ptr_u *)v3 = a1;
                *(uint32_u *)(v3 + 8) = v34;
                *(uint32_u *)(v3 + 12) = v34;
            }
            *(ptr_u *)&local_111[65] = (void *)sub_14140f260;
            *(ptr_u *)&local_111[73] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_111[81] = (void *)sub_140004380;
            sub_141876570(local_120);
            v5 = 2;
            v6 = 0;
        } while ((*(uint8_t *)&local_1c0[44] & 1) != 0);
        v40 = *(uint8_t *)&local_1c0[36] & 1;
        *(uint64_u *)&local_1c0[48] = 1;
        v4 = 0;
        a4 = 0;
    } while (v40 != 0);
    *(uint64_u *)&local_188[14] = 0;
    *(uint16_u *)&local_188[22] = 257;
    *(uint16_u *)&local_188[12] = 2051;
    *(uint32_u *)&local_188[8] = 0x1010803;
    *(uint64_u *)local_188 = 0x10101ff01080000;
    v41 = sub_1411bc610(local_188);
    v42 = (uint64_t)local_99 & 0xfffffffffffffff0;
    a1->f0x42a_16 = v41;
    v43 = v42 == 0;
    if (v43) {
        *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_145955790;
        sub_141876570(local_a8);
        *(uint8_t *)&local_188[5] = 2;
        v44 = sub_1411bc610(local_188);
    } else {
        *(ptr_u *)v42 = a1;
        v45 = v42 + 8;
        *(uint32_u *)v45 = 0;
        *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_145955790;
        sub_141876570(local_a8);
        *(uint8_t *)&local_188[5] = 2;
        v44 = sub_1411bc610(local_188);
        *(ptr_u *)v42 = a1;
        *(uint32_u *)v45 = 1;
    }
    a1->f0x430_16 = v44;
    *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
    *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    sub_141876570(local_a8);
    *(uint8_t *)&local_188[5] = 4;
    a1->f0x436_16 = (uint16_t)sub_1411bc610(local_188);
    if (v43) {
        *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_145955790;
        sub_141876570(local_a8);
        *(uint8_t *)&local_188[5] = 8;
        v46 = sub_1411bc610(local_188);
    } else {
        *(ptr_u *)v42 = a1;
        v47 = v42 + 8;
        *(uint32_u *)v47 = 2;
        *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_145955790;
        sub_141876570(local_a8);
        *(uint8_t *)&local_188[5] = 8;
        v46 = sub_1411bc610(local_188);
        *(ptr_u *)v42 = a1;
        *(uint32_u *)v47 = 3;
    }
    a1->f0x43c_16 = v46;
    *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
    *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    sub_141876570(local_a8);
    *(uint8_t *)&local_188[5] = 16;
    a1->f0x442_16 = (uint16_t)sub_1411bc610(local_188);
    if (v43) {
        *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_145955790;
        sub_141876570(local_a8);
        *(uint8_t *)&local_188[5] = 32;
        v48 = sub_1411bc610(local_188);
    } else {
        *(ptr_u *)v42 = a1;
        v49 = v42 + 8;
        *(uint32_u *)v49 = 4;
        *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
        *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_99[81] = (void *)sub_145955790;
        sub_141876570(local_a8);
        *(uint8_t *)&local_188[5] = 32;
        v48 = sub_1411bc610(local_188);
        *(ptr_u *)v42 = a1;
        *(uint32_u *)v49 = 5;
    }
    a1->f0x448_16 = v48;
    *(ptr_u *)&local_99[65] = (void *)sub_141f8eda0;
    *(ptr_u *)&local_99[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_99[81] = (void *)sub_145955790;
    sub_141876570(local_a8);
    v50 = (struct s_140cc94e0_1 *)sub_141adcc20("decoration", 0);
    v51 = *(ptr_u *)&local_188[24];
    *(ptr_u *)local_b8 = v1;
    *(uint32_u *)&local_b8[8] = 48;
    sub_145bb8310(v50, v51, local_b8);
    v52 = a1->f0xd0_8;
    v53 = *(ptr_u *)&g_149188c60;
    *(uint32_u *)local_b8 = v_shuffle8x16((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint8_t *)&local_b8[4] = v52;
    *(uint8_t *)&local_b8[5] = v52;
    sub_1415069b0(v53, (void *)a1 + 1120, local_b8, 0, 511);
    return;
}

void sub_145bb8310(struct s_140cc94e0_1 *a1, struct s_145bb8310_1 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_145bb8310_32 *v2;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[12];

    local_40 = a2->f0x8_8;
    v1 = a2->f0x0_64;
    *(uint128_t *)local_38 = 0;
    local_48 = v1;
    sub_141d65570(local_38, 1);
    v2 = *(ptr_u *)&local_38[8];
    v2->f0x8_8 = local_40;
    v2->f0x0_64 = local_48;
    v2->f0x9_8 = 0;
    *(ptr_u *)local_28 = v2;
    *(uint32_u *)&local_28[8] = 1;
    sub_1415f21c0(a1, 2, 256, local_28, a3);
    sub_144d9c130(v2); return;
}
