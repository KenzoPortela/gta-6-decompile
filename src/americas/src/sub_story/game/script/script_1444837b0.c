#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444837b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_1444837b0(uint32_t a1, struct s_1444837b0_1 *a2)
{
    struct s_1444837b0_32 *v1;
    struct s_1444837b0_33 *v2;
    uint32_t v3, v4, v10, v16, v17, v23;
    uint64_t v5, v6, v8, v13, v14, v18, v19, v21, v26, v27;
    void *v7, *v9, *v11, *v20, *v22, *v24;
    struct s_1451a42f0_0 *v12;
    struct s_1444837b0_34 *v15;
    struct s_1451a42f0_0 *v25;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (struct s_1444837b0_32 *)sub_1414d9d20(a1);
    if (v1 == NULL) {
        *(uint128_u *)((void *)a2 + 12) = 0;
        *(uint128_u *)a2 = 0;
    } else {
        a2->f0x10_32 = v1->f0x30_32;
        a2->f0x18_32 = v1->f0x38_32;
        a2->f0x14_32 = v1->f0x34_32;
        a2->f0x0_64 = 0;
        sub_144f61f00(&local_44);
        v2 = (struct s_1444837b0_33 *)sub_144f61f30(local_44);
        local_50 = 0x20625b70cfd226ba;
        v3 = v2->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v2->f0x250_64;
            v6 = v4 & 0xcfd226ba;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0 && v8 != 0x20625b70cfd226ba) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0x20625b70cfd226ba && v8 != 0);
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_14448389b;
                    if (v10 == v3) break;
                    v12 = *(ptr_u *)(v11 + 8);
                    if (v12 != NULL) goto L_b18;
                    goto L_b21;
                continue_14448389b:
                    v10 = v10 + 1;
                }
            }
        }
        v12 = (struct s_1451a42f0_0 *)sub_140c275f0(v2->f0x270_64, 0x20625b70cfd226ba);
        if (v12 != NULL) {
            sub_140c27880((void *)v2 + 584, local_40, &local_50);
            if (*(uint8_t *)&local_40[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v12;
            }
        L_b18:
            a2->f0x0_64 = sub_140aeb590(0, v1->f0x18_16, v12);
            if (v1->f0x18_16 != 0) {
                v13 = 0;
                v14 = 0;
                do {
                    sub_140e5eee0(a2->f0x0_64, v1->f0x10_64 + v13);
                    v14 = v14 + 1;
                    v13 = v13 + 8;
                } while (v14 < v1->f0x18_16);
            }
        }
    L_b21:
        sub_144f61f00(&local_44);
        v15 = (struct s_1444837b0_34 *)sub_144f61f30(local_44);
        local_50 = 0xfb9ed3d410edb0d9;
        v16 = v15->f0x248_32;
        if (v16 != 0) {
            v17 = v16 - 1;
            v18 = v15->f0x250_64;
            v19 = v17 & 0x10edb0d9;
            v20 = (void *)(v18 + (v19 << 4));
            v21 = *(uint64_u *)v20;
            if (v21 != 0xfb9ed3d410edb0d9 && v21 != 0) {
                v22 = (void *)(v18 + 16);
                do {
                    v19 = (uint32_t)(((v19 << 4) + (uint64_t)v22 - v18) >> 4) & v17;
                    v20 = (void *)(v18 + (v19 << 4));
                    v21 = *(uint64_u *)v20;
                } while (v21 != 0 && v21 != 0xfb9ed3d410edb0d9);
            }
            if (v21 != 0) {
                v23 = ((uint64_t)v20 - v18) >> 4;
                for (;;) {
                    if (v16 == v23) break;
                    v24 = (void *)(v18 + ((uint64_t)v23 << 4));
                    if (*(uint64_u *)v24 == 0) goto continue_1444839f3;
                    if (v23 == v16) break;
                    v25 = *(ptr_u *)(v24 + 8);
                    if (v25 != NULL) goto L_b37;
                    return;
                continue_1444839f3:
                    v23 = v23 + 1;
                }
            }
        }
        v25 = (struct s_1451a42f0_0 *)sub_140c275f0(v15->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v25 == NULL) {
            return;
        }
        sub_140c27880((void *)v15 + 584, local_40, &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v25;
        }
    L_b37:
        a2->f0x8_64 = sub_140aeb590(0, v1->f0x28_16, v25);
        if (v1->f0x28_16 != 0) {
            v26 = 0;
            v27 = 0;
            do {
                sub_140e5eee0(a2->f0x8_64, v1->f0x20_64 + v26);
                v27 = v27 + 1;
                v26 = v26 + 4;
            } while (v27 < v1->f0x28_16);
        }
    }
    return;
}
