#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9df10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d1d9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1e760.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_143e9df10(struct s_143e9df10_0 *a1)
{
    struct s_143e9df10_32 *v1;
    uint32_t v2, v3, v9, v17, v18, v24, v32, v33, v39;
    uint64_t v4, v5, v7, v13, v14, v15, v19, v20, v22, v28, v29, v30, v34, v35, v37, v43, v44, v45;
    void *v6, *v8, *v10, *v21, *v23, *v25, *v36, *v38, *v40;
    struct s_1451a42f0_0 *v11;
    struct s_140aeb590_16 *v12;
    struct s_143e9df10_33 *v16;
    struct s_1451a42f0_0 *v26;
    struct s_140aeb590_16 *v27, *v42;
    struct s_143e9df10_34 *v31;
    struct s_1451a42f0_0 *v41;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0;
    sub_141d1e760((void *)a1 + 64);
    sub_144f61f00(&local_3c);
    v1 = (struct s_143e9df10_32 *)sub_144f61f30(local_3c);
    local_48 = 0x36b577e67ea3233a;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x7ea3233a;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x36b577e67ea3233a) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x36b577e67ea3233a && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143e9dfe9;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                goto L_b19;
            continue_143e9dfe9:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x36b577e67ea3233a);
    if (v11 != NULL) {
        sub_140c27880((void *)v1 + 584, local_38, &local_48);
        if (*(uint8_t *)&local_38[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v11;
        }
    L_b16:
        v12 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, v11);
        a1->f0x28_64 = (uint64_t)v12;
        v13 = *(uint64_u *)&g_14abce178;
        if (((v13 + 0x1fffff >= (uint64_t)v12) & (v13 <= (uint64_t)v12)) == 1) {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)&a1->f0x28_64 - v14;
            if (((v15 > 0xffffff) | ((uint64_t)&a1->f0x28_64 < v14)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
            }
        }
    }
L_b19:
    sub_144f61f00(&local_3c);
    v16 = (struct s_143e9df10_33 *)sub_144f61f30(local_3c);
    local_48 = 0xef046636a254aee4;
    v17 = v16->f0x248_32;
    if (v17 != 0) {
        v18 = v17 - 1;
        v19 = v16->f0x250_64;
        v20 = v18 & 0xa254aee4;
        v21 = (void *)(v19 + (v20 << 4));
        v22 = *(uint64_u *)v21;
        if (v22 != 0xef046636a254aee4) {
            if (v22 != 0) {
                v23 = (void *)(v19 + 16);
                do {
                    v20 = (uint32_t)(((v20 << 4) + (uint64_t)v23 - v19) >> 4) & v18;
                    v21 = (void *)(v19 + (v20 << 4));
                    v22 = *(uint64_u *)v21;
                } while (v22 != 0 && v22 != 0xef046636a254aee4);
            }
        }
        if (v22 != 0) {
            v24 = ((uint64_t)v21 - v19) >> 4;
            for (;;) {
                if (v17 == v24) break;
                v25 = (void *)(v19 + ((uint64_t)v24 << 4));
                if (*(uint64_u *)v25 == 0) goto continue_143e9e151;
                if (v24 == v17) break;
                v26 = *(ptr_u *)(v25 + 8);
                if (v26 != NULL) goto L_b35;
                goto L_b38;
            continue_143e9e151:
                v24 = v24 + 1;
            }
        }
    }
    v26 = (struct s_1451a42f0_0 *)sub_140c275f0(v16->f0x270_64, 0xef046636a254aee4);
    if (v26 != NULL) {
        sub_140c27880((void *)v16 + 584, local_38, &local_48);
        if (*(uint8_t *)&local_38[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v26;
        }
    L_b35:
        v27 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, v26);
        a1->f0x30_64 = (uint64_t)v27;
        v28 = *(uint64_u *)&g_14abce178;
        if (((v28 + 0x1fffff >= (uint64_t)v27) & (v28 <= (uint64_t)v27)) == 1) {
            v29 = *(uint64_u *)&g_14abce1e8;
            v30 = (uint64_t)&a1->f0x30_64 - v29;
            if (((v30 > 0xffffff) | ((uint64_t)&a1->f0x30_64 < v29)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v30 >> 9)) = 1;
            }
        }
    }
L_b38:
    sub_144f61f00(&local_3c);
    v31 = (struct s_143e9df10_34 *)sub_144f61f30(local_3c);
    local_48 = 0xc43f17fb5c3b2c98;
    v32 = v31->f0x248_32;
    if (v32 != 0) {
        v33 = v32 - 1;
        v34 = v31->f0x250_64;
        v35 = v33 & 0x5c3b2c98;
        v36 = (void *)(v34 + (v35 << 4));
        v37 = *(uint64_u *)v36;
        if (v37 != 0xc43f17fb5c3b2c98) {
            if (v37 != 0) {
                v38 = (void *)(v34 + 16);
                do {
                    v35 = (uint32_t)(((v35 << 4) + (uint64_t)v38 - v34) >> 4) & v33;
                    v36 = (void *)(v34 + (v35 << 4));
                    v37 = *(uint64_u *)v36;
                } while (v37 != 0 && v37 != 0xc43f17fb5c3b2c98);
            }
        }
        if (v37 != 0) {
            v39 = ((uint64_t)v36 - v34) >> 4;
            for (;;) {
                if (v32 == v39) break;
                v40 = (void *)(v34 + ((uint64_t)v39 << 4));
                if (*(uint64_u *)v40 == 0) goto continue_143e9e2b9;
                if (v39 == v32) break;
                v41 = *(ptr_u *)(v40 + 8);
                if (v41 != NULL) goto L_b54;
                return;
            continue_143e9e2b9:
                v39 = v39 + 1;
            }
        }
    }
    v41 = (struct s_1451a42f0_0 *)sub_140c275f0(v31->f0x270_64, 0xc43f17fb5c3b2c98);
    if (v41 == NULL) {
        return;
    }
    sub_140c27880((void *)v31 + 584, local_38, &local_48);
    if (*(uint8_t *)&local_38[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v41;
    }
L_b54:
    v42 = (struct s_140aeb590_16 *)sub_140aeb590(0, 0, v41);
    a1->f0x30_64 = (uint64_t)v42;
    v43 = *(uint64_u *)&g_14abce178;
    if (((v43 + 0x1fffff >= (uint64_t)v42) & (v43 <= (uint64_t)v42)) != 1) {
        return;
    }
    v44 = *(uint64_u *)&g_14abce1e8;
    v45 = (uint64_t)&a1->f0x30_64 - v44;
    if (((v45 > 0xffffff) | ((uint64_t)&a1->f0x30_64 < v44)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v45 >> 9)) = 1;
    return;
}
