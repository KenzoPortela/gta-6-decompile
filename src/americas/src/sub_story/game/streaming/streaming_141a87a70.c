#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87a70.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1e760.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_141a87a70(uint32_t a1, struct s_141a87d70_0 *a2)
{
    uint32_t v1, v3, v4, v10, v14, v15, v21;
    struct s_141a87a70_32 *v2;
    uint64_t v5, v6, v8, v16, v17, v19, v27, v30;
    void *v7, *v9, *v11, *v18, *v20, *v22, *v26, *v28, *v31;
    struct s_1451a42f0_0 *v12;
    struct s_141a87a70_33 *v13;
    struct s_1451a42f0_0 *v23;
    struct s_141a87a70_34 *v24;
    uint16_t v25;
    int64_t v29;
    uint64_t local_60;
    uint8_t local_58[17];
    uint32_t local_3c;

    sub_144f61e80(&local_3c);
    v1 = local_3c;
    v2 = (struct s_141a87a70_32 *)sub_144f61f30(v1);
    local_60 = 0x4b3c1aeb57da9ada;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0x57da9ada;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0 && v8 != 0x4b3c1aeb57da9ada) {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0x4b3c1aeb57da9ada && v8 != 0);
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_141a87b38;
                if (v10 == v3) break;
                v12 = *(ptr_u *)(v11 + 8);
                goto L_b17;
            continue_141a87b38:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0x4b3c1aeb57da9ada);
    if (v12 != NULL) {
        sub_140c27880((void *)v2 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
        }
    }
L_b17:
    v13 = (struct s_141a87a70_33 *)sub_144f61f30(v1);
    local_60 = 0xe6f2b4c0960923a6;
    v14 = v13->f0x248_32;
    if (v14 != 0) {
        v15 = v14 - 1;
        v16 = v13->f0x250_64;
        v17 = v15 & 0x960923a6;
        v18 = (void *)(v16 + (v17 << 4));
        v19 = *(uint64_u *)v18;
        if (v19 != 0xe6f2b4c0960923a6) {
            if (v19 != 0) {
                v20 = (void *)(v16 + 16);
                do {
                    v17 = (uint32_t)(((v17 << 4) + (uint64_t)v20 - v16) >> 4) & v15;
                    v18 = (void *)(v16 + (v17 << 4));
                    v19 = *(uint64_u *)v18;
                } while (v19 != 0 && v19 != 0xe6f2b4c0960923a6);
            }
        }
        if (v19 != 0) {
            v21 = ((uint64_t)v18 - v16) >> 4;
            for (;;) {
                if (v14 == v21) break;
                v22 = (void *)(v16 + ((uint64_t)v21 << 4));
                if (*(uint64_u *)v22 == 0) goto continue_141a87c39;
                if (v21 == v14) break;
                v23 = *(ptr_u *)(v22 + 8);
                goto L_b34;
            continue_141a87c39:
                v21 = v21 + 1;
            }
        }
    }
    v23 = (struct s_1451a42f0_0 *)sub_140c275f0(v13->f0x270_64, 0xe6f2b4c0960923a6);
    if (v23 != NULL) {
        sub_140c27880((void *)v13 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v23;
        }
    }
L_b34:
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            sub_141d1e760(a2); return;
        }
    }
    v24 = *(ptr_u *)&g_14abb75a0;
    if (v24 == NULL) {
        sub_141d1e760(a2); return;
    }
    v25 = v24->f0x118_16;
    if (v25 == 0) {
        sub_141d1e760(a2); return;
    }
    v26 = (void *)v24->f0x110_64;
    v27 = v25;
    v28 = v26;
    v29 = v25;
    do {
        v30 = v27 >> 1;
        v31 = v28 + ((v30 + (v27 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v31 >= a1) {
            v27 = v30;
        } else {
            v27 = ~v30 + v29;
            v28 = v31 + 48;
        }
        v29 = v27;
    } while (v29 > 0);
    if ((uint64_t)v28 == (uint64_t)v26 + ((uint32_t)((uint64_t)v25 * 3) << 4) || *(uint32_u *)v28 != a1) {
        sub_141d1e760(a2); return;
    }
    sub_141a87d70(a2, v28 + 8, v12, v23); return;
}
