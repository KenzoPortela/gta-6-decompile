#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9ee30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/streaming/streaming_141906b70.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int32_t sub_143e9ee30(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v10, v14, v15, v21, v25, v26, v32, v42, v43;
    struct s_143e9ee30_32 *v2;
    uint64_t v5, v6, v8, v16, v17, v19, v27, v28, v30, v38, v40, v44, v45;
    void *v7, *v9, *v11, *v18, *v20, *v22, *v29, *v31, *v33, *v41;
    struct s_1451a42f0_0 *v12;
    struct s_143e9ee30_33 *v13;
    struct s_1451a42f0_0 *v23;
    struct s_143e9ee30_34 *v24;
    struct s_1451a42f0_0 *v34;
    struct s_143e9ee30_35 *v35;
    uint16_t v36;
    struct s_143e9ee30_36 *v37, *v39;
    struct s_143e9ee30_37 *v46;
    uint64_t local_68;
    uint8_t local_60[17];
    uint32_t local_44;

    sub_144f61e80(&local_44);
    v1 = local_44;
    v2 = (struct s_143e9ee30_32 *)sub_144f61f30(v1);
    local_68 = 0xef046636a254aee4;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0xa254aee4;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0xef046636a254aee4) {
            if (v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xef046636a254aee4);
            }
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143e9eefa;
                if (v10 == v3) break;
                v12 = *(ptr_u *)(v11 + 8);
                goto L_b17;
            continue_143e9eefa:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0xef046636a254aee4);
    if (v12 != NULL) {
        sub_140c27880((void *)v2 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v12;
        }
    }
L_b17:
    v13 = (struct s_143e9ee30_33 *)sub_144f61f30(v1);
    local_68 = 0xa931dda3c66227dc;
    v14 = v13->f0x248_32;
    if (v14 != 0) {
        v15 = v14 - 1;
        v16 = v13->f0x250_64;
        v17 = v15 & 0xc66227dc;
        v18 = (void *)(v16 + (v17 << 4));
        v19 = *(uint64_u *)v18;
        if (v19 != 0xa931dda3c66227dc) {
            if (v19 != 0) {
                v20 = (void *)(v16 + 16);
                do {
                    v17 = (uint32_t)(((v17 << 4) + (uint64_t)v20 - v16) >> 4) & v15;
                    v18 = (void *)(v16 + (v17 << 4));
                    v19 = *(uint64_u *)v18;
                } while (v19 != 0 && v19 != 0xa931dda3c66227dc);
            }
        }
        if (v19 != 0) {
            v21 = ((uint64_t)v18 - v16) >> 4;
            for (;;) {
                if (v14 == v21) break;
                v22 = (void *)(v16 + ((uint64_t)v21 << 4));
                if (*(uint64_u *)v22 == 0) goto continue_143e9effb;
                if (v21 == v14) break;
                v23 = *(ptr_u *)(v22 + 8);
                goto L_b34;
            continue_143e9effb:
                v21 = v21 + 1;
            }
        }
    }
    v23 = (struct s_1451a42f0_0 *)sub_140c275f0(v13->f0x270_64, 0xa931dda3c66227dc);
    if (v23 != NULL) {
        sub_140c27880((void *)v13 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v23;
        }
    }
L_b34:
    v24 = (struct s_143e9ee30_34 *)sub_144f61f30(v1);
    local_68 = 0x15d4b7f7c0a91446;
    v25 = v24->f0x248_32;
    if (v25 != 0) {
        v26 = v25 - 1;
        v27 = v24->f0x250_64;
        v28 = v26 & 0xc0a91446;
        v29 = (void *)(v27 + (v28 << 4));
        v30 = *(uint64_u *)v29;
        if (v30 != 0 && v30 != 0x15d4b7f7c0a91446) {
            v31 = (void *)(v27 + 16);
            do {
                v28 = (uint32_t)(((v28 << 4) + (uint64_t)v31 - v27) >> 4) & v26;
                v29 = (void *)(v27 + (v28 << 4));
                v30 = *(uint64_u *)v29;
            } while (v30 != 0x15d4b7f7c0a91446 && v30 != 0);
        }
        if (v30 != 0) {
            v32 = ((uint64_t)v29 - v27) >> 4;
            for (;;) {
                if (v25 == v32) break;
                v33 = (void *)(v27 + ((uint64_t)v32 << 4));
                if (*(uint64_u *)v33 == 0) goto continue_143e9f0ff;
                if (v32 == v25) break;
                v34 = *(ptr_u *)(v33 + 8);
                goto L_b51;
            continue_143e9f0ff:
                v32 = v32 + 1;
            }
        }
    }
    v34 = (struct s_1451a42f0_0 *)sub_140c275f0(v24->f0x270_64, 0x15d4b7f7c0a91446);
    if (v34 != NULL) {
        sub_140c27880((void *)v24 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v34;
        }
    }
L_b51:
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            sub_141899e20(a2, 0, v12);
            return 0;
        }
    }
    v35 = *(ptr_u *)&g_14abb9aa8;
    if (v35 == NULL) {
        sub_141899e20(a2, 0, v12);
        return 0;
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            sub_141899e20(a2, 0, v12);
            return 0;
        }
    }
    v36 = v35->f0x38_16;
    if (v36 == 0) {
        sub_141899e20(a2, 0, v12);
        return 0;
    }
    v37 = (struct s_143e9ee30_36 *)v35->f0x30_64;
    v38 = v36;
    v39 = v37;
    do {
        v40 = v38 >> 1;
        v41 = (void *)v39 + v40 * 40;
        v42 = *(uint32_u *)v41;
        v38 = v42 >= a1 ? v40 : ~v40 + v38;
        v39 = (struct s_143e9ee30_36 *)(v42 < a1 ? (uint64_t)v41 + 40 : (uint64_t)v39);
    } while ((int64_t)v38 > 0);
    if ((uint64_t)v39 == (uint64_t)v37 + (uint64_t)v36 * 40 || v39->f0x0_32 != a1) {
        sub_141899e20(a2, 0, v12);
        return 0;
    }
    sub_141899e20(a2, v39->f0x20_16, v12);
    v43 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v39->f0x20_16 == 0) {
        return v43;
    }
    v44 = 0;
    v45 = 0;
    do {
        v46 = *(ptr_u *)a2;
        sub_141907000((void *)v46 + v46->f0x10_32 * (uint32_t)v45 + 40, v39->f0x18_64 + v44, v23, v34);
        v45 = v45 + 1;
        v44 = v44 + 48;
    } while (v45 < v39->f0x20_16);
    return v43;
}
