#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9e3b0.h"
#include "americas/src/sub_story/game/peds/peds_140823bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/control/control_1419a2fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1e760.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_143e9e3b0(uint32_t a1, struct s_141a87d70_0 *a2)
{
    uint64_t v1, v6, v7, v9, v17, v18, v20, v29, v32;
    uint32_t v2, v4, v5, v11, v15, v16, v22, v28;
    struct s_143e9e3b0_32 *v3;
    void *v8, *v10, *v12, *v19, *v21, *v23, *v27, *v30, *v33;
    struct s_1451a42f0_0 *v13;
    struct s_143e9e3b0_33 *v14;
    struct s_1451a42f0_0 *v24;
    struct s_143e9e3b0_34 *v25;
    uint16_t v26;
    int64_t v31;
    uint64_t local_60;
    uint8_t local_58[17];
    uint32_t local_3c;

    v1 = sub_1419a2fd0(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_144f61e80(&local_3c);
    v2 = local_3c;
    v3 = (struct s_143e9e3b0_32 *)sub_144f61f30(v2);
    local_60 = 0x4b3c1aeb57da9ada;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0x57da9ada;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0 && v9 != 0x4b3c1aeb57da9ada) {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0x4b3c1aeb57da9ada && v9 != 0);
        }
        if (v9 != 0) {
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) break;
                v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_143e9e490;
                if (v11 == v4) break;
                v13 = *(ptr_u *)(v12 + 8);
                goto L_b18;
            continue_143e9e490:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1451a42f0_0 *)sub_140c275f0(v3->f0x270_64, 0x4b3c1aeb57da9ada);
    if (v13 != NULL) {
        sub_140c27880((void *)v3 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v13;
        }
    }
L_b18:
    v14 = (struct s_143e9e3b0_33 *)sub_144f61f30(v2);
    local_60 = 0xe6f2b4c0960923a6;
    v15 = v14->f0x248_32;
    if (v15 != 0) {
        v16 = v15 - 1;
        v17 = v14->f0x250_64;
        v18 = v16 & 0x960923a6;
        v19 = (void *)(v17 + (v18 << 4));
        v20 = *(uint64_u *)v19;
        if (v20 != 0xe6f2b4c0960923a6 && v20 != 0) {
            v21 = (void *)(v17 + 16);
            do {
                v18 = (uint32_t)(((v18 << 4) + (uint64_t)v21 - v17) >> 4) & v16;
                v19 = (void *)(v17 + (v18 << 4));
                v20 = *(uint64_u *)v19;
            } while (v20 != 0 && v20 != 0xe6f2b4c0960923a6);
        }
        if (v20 != 0) {
            v22 = ((uint64_t)v19 - v17) >> 4;
            for (;;) {
                if (v15 == v22) break;
                v23 = (void *)(v17 + ((uint64_t)v22 << 4));
                if (*(uint64_u *)v23 == 0) goto continue_143e9e591;
                if (v22 == v15) break;
                v24 = *(ptr_u *)(v23 + 8);
                goto L_b35;
            continue_143e9e591:
                v22 = v22 + 1;
            }
        }
    }
    v24 = (struct s_1451a42f0_0 *)sub_140c275f0(v14->f0x270_64, 0xe6f2b4c0960923a6);
    if (v24 != NULL) {
        sub_140c27880((void *)v14 + 584, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v24;
        }
    }
L_b35:
    v25 = *(ptr_u *)&g_14abb75a0;
    if (v25 == NULL) {
        sub_141d1e760(a2);
        return v1 != 0;
    }
    v26 = v25->f0x130_16;
    if (v26 == 0) {
        sub_141d1e760(a2);
        return v1 != 0;
    }
    v27 = (void *)v25->f0x128_64;
    v28 = *(uint32_u *)v1;
    v29 = v26;
    v30 = v27;
    v31 = v26;
    do {
        v32 = v29 >> 1;
        v33 = v30 + ((v32 + (v29 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v33 >= v28) {
            v29 = v32;
        } else {
            v29 = ~v32 + v31;
            v30 = v33 + 48;
        }
        v31 = v29;
    } while (v31 > 0);
    if ((uint64_t)v30 != (uint64_t)v27 + ((uint32_t)((uint64_t)v26 * 3) << 4) && *(uint32_u *)v30 == v28) {
        sub_141a87d70(a2, v30 + 8, v13, v24);
        return v1 != 0;
    }
    sub_141d1e760(a2);
    return v1 != 0;
}
