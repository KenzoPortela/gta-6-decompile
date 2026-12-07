#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457a3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d720.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d750.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14503d4c0(struct s_14503d4c0_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_14503d4c0_32 *v1;
    void *v2, *v4, *v21, *v23;
    uint8_t v3;
    uint64_t v5, v12, v13;
    struct s_14503d4c0_33 *v6;
    struct s_14503d4c0_34 *v7;
    uint32_t v8, v9, v14, v15, v16, v17, v18, v20;
    struct s_14503d720_0 *v10;
    struct s_14503d4c0_36 *v11;
    struct s_14503d720_1 *v19;
    struct s_14503d4c0_35 *v22, *v24;
    uint8_t local_4d;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)a3;
    v2 = (void *)a1 - 16;
    local_48 = a2;
    if (v1 != NULL) {
        local_4d = a4;
        v3 = a4;
        do {
            if (v1->f0x8_32 == 0) goto continue_b24;
            v4 = (void *)v1 + 40;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4 - 24);
                if (v6 == NULL) goto continue_b20;
                v7 = (struct s_14503d4c0_34 *)v6->f0x28_64;
                if (v7 == NULL) goto continue_b20;
                v8 = *(uint32_u *)v4;
                if ((v8 & 0x3730) != 0) {
                    VCALL(v7, 1)(v7, v2, v8);
                    v9 = *(uint32_u *)v4;
                    v3 = __clobbered_r9;
                } else {
                    v9 = v8;
                }
                v10 = (struct s_14503d720_0 *)v7->f0x20_64;
                if ((v9 & 0x7e248c) != 0) {
                    if (((uint8_t)v9 & 4) != 0) {
                        v11 = (struct s_14503d4c0_36 *)sub_14503e0d0(v7->f0x28_64);
                        v7->f0x4a_16 = ((uint32_t)v7->f0x4a_16 & 0xfffffffe) | ((uint32_t)v11->f0xa_16 & 1);
                        v9 = *(uint32_u *)v4;
                        v12 = 0x1000000;
                    } else {
                        v12 = 0;
                    }
                    if ((v9 >> 18) & 1) {
                        v13 = v7->f0x28_64;
                        v14 = v7->f0x48_32 + 1;
                        local_4c = v14;
                        sub_1401834d0(v7, v2, sub_14503e0d0(v13), (uint16_t)v14, 0);
                        v9 = *(uint32_u *)v4;
                        v3 = __clobbered_r9;
                    }
                    v15 = (v9 & 0x408) == 0 ? (uint32_t)v12 : (uint32_t)(v12 + 0x2000000);
                    v16 = v9 & 0x7e0000;
                    if (v16 != 0) {
                        v7->f0x4c_32 = v7->f0x4c_32 | v16;
                        v9 = *(uint32_u *)v4;
                        v17 = v15 | 0x1000000;
                    } else {
                        v17 = v15;
                    }
                    if (v10 != NULL) {
                        v18 = ((v9 << 11) & 0x1000000) | v17;
                        if (v18 != 0) {
                            v19 = (struct s_14503d720_1 *)v7->f0x30_64;
                            if (v19 != NULL) {
                                sub_14503d720(v10, v19, v18);
                                v9 = *(uint32_u *)v4;
                                v3 = __clobbered_r9;
                            }
                        }
                    }
                }
                if (v10 == NULL) goto continue_b20;
                v20 = v9 & 0x12003;
                if (v20 == 0) goto continue_b20;
                sub_14503d720(v10, v7, v20);
                if ((*(uint8_t *)v4 & 1) == 0 || (v7->f0x4a_8 & 0x20) == 0) {
                    v3 = __clobbered_r9;
                } else {
                    sub_14503d720(v10, v7->f0x30_64, 0x2000001);
                    v3 = __clobbered_r9;
                }
            continue_b20:
                v5 = v5 + 1;
                v4 = v4 + 32;
            } while (v5 < v1->f0x8_32);
        continue_b24:
            v1 = (struct s_14503d4c0_32 *)v1->f0x0_64;
            v3 = a4;
        } while (v1 != NULL);
        a4 = v3;
    }
    if ((uint8_t)a4 == 0) {
        v21 = (void *)a1 + 288;
        v22 = (struct s_14503d4c0_35 *)a1->f0x138_64;
        for (;;) {
            if (v21 == v22) {
                return;
            }
            sub_14503d750(v22);
            sub_14503d800(v22, v2);
            v22 = (struct s_14503d4c0_35 *)v22->f0x18_64;
        }
    }
    sub_14457a4b0(v2);
    v23 = (void *)a1 + 288;
    v24 = (struct s_14503d4c0_35 *)a1->f0x138_64;
    for (;;) {
        if (v23 == v24) {
            return;
        }
        if (sub_1402846f0(v24->f0x28_64) == a2) {
            VCALL(v24, 12)(v24, v2);
        }
        sub_14503d750(v24);
        sub_14503d800(v24, v2);
        v24 = (struct s_14503d4c0_35 *)v24->f0x18_64;
    }
}
