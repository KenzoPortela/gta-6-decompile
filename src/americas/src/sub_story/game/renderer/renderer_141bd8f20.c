#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bd8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140938790.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"

uint64_t sub_141bd8f20(struct s_141bd8f20_0 *a1)
{
    int8_t v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v9, v10, v19, v20, v21;
    void *v22;
    uint8_t local_48[32];

    v1 = a1->f0x27_8;
    if (v1 <= -1) {
        if (*(uint64_u *)&g_1475ddb90 == 0) {
            sub_14140f340(local_48);
            *(uint128_t *)local_48 = *(uint128_u *)a1;
            *(uint32_u *)&local_48[16] = a1->f0x10_32;
            *(uint8_t *)&local_48[20] = a1->f0x14_8;
            *(uint8_t *)&local_48[21] = (*(uint8_t *)&local_48[21] & 0x80) | (a1->f0x15_8 & 0x7f);
            *(uint8_t *)&local_48[22] = a1->f0x16_8;
            v2 = a1->f0x19_8;
            v3 = a1->f0x1b_8;
            v4 = a1->f0x1d_8;
            v5 = a1->f0x1f_8;
            v6 = a1->f0x21_8;
            v7 = a1->f0x23_8;
            v8 = a1->f0x25_8;
            *(uint8_t *)&local_48[23] = a1->f0x17_8;
            *(uint8_t *)&local_48[24] = v2;
            *(uint8_t *)&local_48[25] = v3;
            *(uint8_t *)&local_48[26] = v4;
            *(uint8_t *)&local_48[27] = v5;
            *(uint8_t *)&local_48[28] = v6;
            *(uint8_t *)&local_48[29] = v7;
            *(uint8_t *)&local_48[30] = v8;
            *(uint8_t *)&local_48[31] = v1 & 0x7f;
            v9 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, __noarg, __noarg, __noarg);
            v10 = (uint8_t)sub_144fd22c0() == 0 ? v9 : 0;
            sub_14140f340(local_48);
            *(uint128_t *)local_48 = *(uint128_u *)a1;
            *(uint32_u *)&local_48[16] = a1->f0x10_32;
            *(uint8_t *)&local_48[20] = a1->f0x14_8;
            *(uint8_t *)&local_48[21] = (*(uint8_t *)&local_48[21] & 0x80) | (a1->f0x15_8 & 0x7f);
            *(uint8_t *)&local_48[22] = a1->f0x16_8;
            v11 = a1->f0x1a_8;
            v12 = a1->f0x1c_8;
            v13 = a1->f0x1e_8;
            v14 = a1->f0x20_8;
            v15 = a1->f0x22_8;
            v16 = a1->f0x24_8;
            v17 = a1->f0x26_8;
            v18 = a1->f0x27_8;
            *(uint8_t *)&local_48[23] = a1->f0x18_8;
            *(uint8_t *)&local_48[24] = v11;
            *(uint8_t *)&local_48[25] = v12;
            *(uint8_t *)&local_48[26] = v13;
            *(uint8_t *)&local_48[27] = v14;
            *(uint8_t *)&local_48[28] = v15;
            *(uint8_t *)&local_48[29] = v16;
            *(uint8_t *)&local_48[30] = v17;
            *(uint8_t *)&local_48[31] = v18 & 0x7f;
            v19 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, v12, v13, v14);
            v20 = (uint8_t)sub_144fd22c0() == 0 ? v10 : v19;
            return v20;
        }
    }
    v21 = sub_144fd22c0();
    sub_14140f340(local_48);
    *(uint128_t *)local_48 = *(uint128_u *)a1;
    *(uint32_u *)&local_48[16] = a1->f0x10_32;
    *(uint8_t *)&local_48[20] = a1->f0x14_8;
    *(uint8_t *)&local_48[21] = (*(uint8_t *)&local_48[21] & 0x80) | (a1->f0x15_8 & 0x7f);
    *(uint8_t *)&local_48[22] = a1->f0x16_8;
    v22 = (void *)a1 + (uint8_t)v21;
    v23 = *(uint8_t *)(v22 + 25);
    v24 = *(uint8_t *)(v22 + 27);
    v25 = *(uint8_t *)(v22 + 29);
    v26 = *(uint8_t *)(v22 + 31);
    v27 = *(uint8_t *)(v22 + 33);
    v28 = *(uint8_t *)(v22 + 35);
    v29 = *(uint8_t *)(v22 + 37);
    v30 = a1->f0x27_8;
    *(uint8_t *)&local_48[23] = *(uint8_t *)(v22 + 23);
    *(uint8_t *)&local_48[24] = v23;
    *(uint8_t *)&local_48[25] = v24;
    *(uint8_t *)&local_48[26] = v25;
    *(uint8_t *)&local_48[27] = v26;
    *(uint8_t *)&local_48[28] = v27;
    *(uint8_t *)&local_48[29] = v28;
    *(uint8_t *)&local_48[30] = v29;
    *(uint8_t *)&local_48[31] = v30 & 0x7f;
    v20 = ((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48, v23, v24, v25);
    return v20;
}
