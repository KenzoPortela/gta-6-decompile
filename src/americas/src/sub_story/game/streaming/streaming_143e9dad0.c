#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9dad0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141906b70.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_143e9dad0(uint32_t a1, uint32_t a2, struct s_141907000_0 *a3)
{
    struct s_143e9dad0_32 *v1;
    uint16_t v2;
    struct s_143e9dad0_33 *v3, *v5;
    uint64_t v4, v6, v13, v14, v16, v24, v25, v27;
    void *v7, *v15, *v17, *v19, *v26, *v28, *v30;
    uint32_t v8, v9, v11, v12, v18, v22, v23, v29;
    struct s_143e9dad0_34 *v10;
    struct s_1451a42f0_0 *v20;
    struct s_143e9dad0_35 *v21;
    struct s_1451a42f0_0 *v31;
    uint64_t local_60;
    uint8_t local_58[17];
    uint32_t local_3c;

    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abb9aa8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9dad0_33 *)v1->f0x30_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_143e9dad0_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 40) {
        return 0;
    }
    if ((int32_t)a2 < 0 || v5->f0x0_32 != a1) {
        return 0;
    }
    if (v5->f0x20_16 <= a2) {
        return 0;
    }
    sub_144f61e80(&local_3c);
    v9 = local_3c;
    v10 = (struct s_143e9dad0_34 *)sub_144f61f30(v9);
    local_60 = 0xa931dda3c66227dc;
    v11 = v10->f0x248_32;
    if (v11 != 0) {
        v12 = v11 - 1;
        v13 = v10->f0x250_64;
        v14 = v12 & 0xc66227dc;
        v15 = (void *)(v13 + (v14 << 4));
        v16 = *(uint64_u *)v15;
        if (v16 != 0xa931dda3c66227dc && v16 != 0) {
            v17 = (void *)(v13 + 16);
            do {
                v14 = (uint32_t)(((v14 << 4) + (uint64_t)v17 - v13) >> 4) & v12;
                v15 = (void *)(v13 + (v14 << 4));
                v16 = *(uint64_u *)v15;
            } while (v16 != 0 && v16 != 0xa931dda3c66227dc);
        }
        if (v16 != 0) {
            v18 = ((uint64_t)v15 - v13) >> 4;
            for (;;) {
                if (v11 == v18) break;
                v19 = (void *)(v13 + ((uint64_t)v18 << 4));
                if (*(uint64_u *)v19 == 0) goto continue_143e9dc40;
                if (v18 == v11) break;
                v20 = *(ptr_u *)(v19 + 8);
                goto L_b30;
            continue_143e9dc40:
                v18 = v18 + 1;
            }
        }
    }
    v20 = (struct s_1451a42f0_0 *)sub_140c275f0(v10->f0x270_64, 0xa931dda3c66227dc);
    if (v20 != NULL) {
        sub_140c27880((void *)v10 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v20;
        }
    }
L_b30:
    v21 = (struct s_143e9dad0_35 *)sub_144f61f30(v9);
    local_60 = 0x15d4b7f7c0a91446;
    v22 = v21->f0x248_32;
    if (v22 != 0) {
        v23 = v22 - 1;
        v24 = v21->f0x250_64;
        v25 = v23 & 0xc0a91446;
        v26 = (void *)(v24 + (v25 << 4));
        v27 = *(uint64_u *)v26;
        if (v27 != 0 && v27 != 0x15d4b7f7c0a91446) {
            v28 = (void *)(v24 + 16);
            do {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v28 - v24) >> 4) & v23;
                v26 = (void *)(v24 + (v25 << 4));
                v27 = *(uint64_u *)v26;
            } while (v27 != 0x15d4b7f7c0a91446 && v27 != 0);
        }
        if (v27 != 0) {
            v29 = ((uint64_t)v26 - v24) >> 4;
            for (;;) {
                if (v22 == v29) break;
                v30 = (void *)(v24 + ((uint64_t)v29 << 4));
                if (*(uint64_u *)v30 == 0) goto continue_143e9dd58;
                if (v29 == v22) break;
                v31 = *(ptr_u *)(v30 + 8);
                sub_141907000(a3, (uint64_t)a2 * 48 + v5->f0x18_64, v20, v31);
                return 1;
            continue_143e9dd58:
                v29 = v29 + 1;
            }
        }
    }
    v31 = (struct s_1451a42f0_0 *)sub_140c275f0(v21->f0x270_64, 0x15d4b7f7c0a91446);
    if (v31 != NULL) {
        sub_140c27880((void *)v21 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v31;
        }
    }
    sub_141907000(a3, (uint64_t)a2 * 48 + v5->f0x18_64, v20, v31);
    return 1;
}
