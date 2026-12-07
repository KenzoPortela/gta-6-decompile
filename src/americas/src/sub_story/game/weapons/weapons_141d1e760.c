#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1e760.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_141d1e760(struct s_141d1e760_0 *a1)
{
    struct s_141d1e760_32 *v1;
    uint32_t v2, v3, v9, v17, v18, v24;
    uint64_t v4, v5, v7, v13, v14, v15, v19, v20, v22, v28, v29, v30;
    void *v6, *v8, *v10, *v21, *v23, *v25;
    struct s_1451a42f0_0 *v11;
    struct s_140aeb590_16 *v12;
    struct s_141d1e760_33 *v16;
    struct s_1451a42f0_0 *v26;
    struct s_140aeb590_16 *v27;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    a1->f0x0_32 = 0;
    sub_144f61f00(&local_3c);
    v1 = (struct s_141d1e760_32 *)sub_144f61f30(local_3c);
    local_48 = 0x4b3c1aeb57da9ada;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x57da9ada;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x4b3c1aeb57da9ada) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x4b3c1aeb57da9ada && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_141d1e824;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                goto L_b19;
            continue_141d1e824:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x4b3c1aeb57da9ada);
    if (v11 != NULL) {
        sub_140c27880((void *)v1 + 584, local_38, &local_48);
        if (*(uint8_t *)&local_38[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v11;
        }
    L_b16:
        v12 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, v11);
        a1->f0x8_64 = (uint64_t)v12;
        v13 = *(uint64_u *)&g_14abce178;
        if (((v13 + 0x1fffff >= (uint64_t)v12) & (v13 <= (uint64_t)v12)) == 1) {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)&a1->f0x8_64 - v14;
            if (((v15 > 0xffffff) | ((uint64_t)&a1->f0x8_64 < v14)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
            }
        }
    }
L_b19:
    sub_144f61f00(&local_3c);
    v16 = (struct s_141d1e760_33 *)sub_144f61f30(local_3c);
    local_48 = 0xe6f2b4c0960923a6;
    v17 = v16->f0x248_32;
    if (v17 != 0) {
        v18 = v17 - 1;
        v19 = v16->f0x250_64;
        v20 = v18 & 0x960923a6;
        v21 = (void *)(v19 + (v20 << 4));
        v22 = *(uint64_u *)v21;
        if (v22 != 0xe6f2b4c0960923a6) {
            if (v22 != 0) {
                v23 = (void *)(v19 + 16);
                do {
                    v20 = (uint32_t)(((v20 << 4) + (uint64_t)v23 - v19) >> 4) & v18;
                    v21 = (void *)(v19 + (v20 << 4));
                    v22 = *(uint64_u *)v21;
                } while (v22 != 0 && v22 != 0xe6f2b4c0960923a6);
            }
        }
        if (v22 != 0) {
            v24 = ((uint64_t)v21 - v19) >> 4;
            for (;;) {
                if (v17 == v24) break;
                v25 = (void *)(v19 + ((uint64_t)v24 << 4));
                if (*(uint64_u *)v25 == 0) goto continue_141d1e98c;
                if (v24 == v17) break;
                v26 = *(ptr_u *)(v25 + 8);
                if (v26 != NULL) goto L_b35;
                return;
            continue_141d1e98c:
                v24 = v24 + 1;
            }
        }
    }
    v26 = (struct s_1451a42f0_0 *)sub_140c275f0(v16->f0x270_64, 0xe6f2b4c0960923a6);
    if (v26 == NULL) {
        return;
    }
    sub_140c27880((void *)v16 + 584, local_38, &local_48);
    if (*(uint8_t *)&local_38[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v26;
    }
L_b35:
    v27 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, v26);
    a1->f0x10_64 = (uint64_t)v27;
    v28 = *(uint64_u *)&g_14abce178;
    if (((v28 + 0x1fffff >= (uint64_t)v27) & (v28 <= (uint64_t)v27)) != 1) {
        return;
    }
    v29 = *(uint64_u *)&g_14abce1e8;
    v30 = (uint64_t)&a1->f0x10_64 - v29;
    if (((v30 > 0xffffff) | ((uint64_t)&a1->f0x10_64 < v29)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v30 >> 9)) = 1;
    return;
}
