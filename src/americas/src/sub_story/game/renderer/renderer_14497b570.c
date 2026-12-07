#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14497b570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/network/network_14497b7f0.h"
#include "americas/src/sub_story/game/network/network_14497b950.h"
#include "americas/src/sub_story/game/network/network_14497bb50.h"
#include "americas/src/sub_story/game/system/system_14497bc20.h"

int32_t sub_14497b570(struct s_14497b570_0 *a1, uint64_t a2)
{
    struct s_14497b570_32 *v1;
    bool v2;
    uint64_t v3, v4, v5, v9, v17, v23;
    void *v6, *v16, *v18, *v22, *v24;
    int64_t v7, v10, v13, v19;
    struct s_14497b570_36 *v8;
    struct s_14497b570_35 *v11;
    int32_t v12;
    struct s_14497b570_34 *v14;
    uint32_t v15, v21, v25;
    struct s_14497b570_33 *v20;

    v1 = (struct s_14497b570_32 *)a1->f0x1e0_64;
    v1->f0x38_64 = (uint64_t)a1;
    v1->f0x18_8 = a2;
    v2 = a1->f0x18c_32 == 0;
    if (a1->f0x194_32 == 0) {
        if (v2) {
            v3 = (uint64_t)sub_14497b7f0;
            v1->f0x8_64 = v3;
        } else {
            v4 = (uint64_t)sub_14497b950;
            v1->f0x8_64 = v4;
        }
    } else if (v2) {
        v5 = (uint64_t)sub_14497bb50;
        v1->f0x8_64 = v5;
    } else {
        v1->f0x8_64 = (uint64_t)sub_14497bc20;
        if (v1->f0x60_64 == 0) {
            v1->f0x60_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1000);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint8_t)a2 == 0) {
        v1->f0x10_64 = (uint64_t)sub_14497be90;
        if ((int32_t)a1->f0x134_32 >= 1) {
            v6 = (void *)v1 + 112;
            if (v2) {
                v7 = 0;
                do {
                    v8 = *(ptr_u *)((void *)a1 + (v7 << 3) + 312);
                    *(uint32_u *)((void *)v1 + (v7 << 2) + 64) = 0;
                    if (a1->f0x194_32 == 0) {
                        v9 = (int32_t)v8->f0x14_32;
                        sub_141963880(a1, v2, v9, v6 + (v9 << 3));
                    }
                    v7 = v7 + 1;
                } while (v7 < (int32_t)a1->f0x134_32);
            } else {
                v10 = 0;
                do {
                    v11 = *(ptr_u *)((void *)a1 + (v10 << 3) + 312);
                    *(uint32_u *)((void *)v1 + (v10 << 2) + 64) = 0;
                    v12 = v11->f0x18_32;
                    v1->f0x50_32 = v12;
                    sub_141963880(a1, v2, (int64_t)v12, v6 + ((int64_t)v12 << 3));
                    v10 = v10 + 1;
                } while (v10 < (int32_t)a1->f0x134_32);
            }
        }
    } else {
        v1->f0x10_64 = (uint64_t)sub_14497bee0;
        if ((int32_t)a1->f0x134_32 >= 1) {
            if (v2) {
                v13 = 0;
                do {
                    v14 = *(ptr_u *)((void *)a1 + (v13 << 3) + 312);
                    *(uint32_u *)((void *)v1 + (v13 << 2) + 64) = 0;
                    if (a1->f0x194_32 != 0) goto continue_b24;
                    v15 = v14->f0x14_32;
                    if (v15 >= 4) {
                        v16 = (void *)a1->f0x0_64;
                        *(uint32_u *)(v16 + 40) = 50;
                        *(uint32_u *)(v16 + 44) = v15;
                        VCALL(a1, 0)(a1);
                    }
                    v17 = (uint64_t)v1 + ((int64_t)(int32_t)v15 << 3) + 144;
                    v18 = *(ptr_u *)v17;
                    if (v18 == NULL) {
                        v18 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, 1028);
                        *(ptr_u *)v17 = v18;
                    }
                    memset(v18, 0, 1028);
                continue_b24:
                    v13 = v13 + 1;
                } while (v13 < (int32_t)a1->f0x134_32);
            } else {
                v19 = 0;
                do {
                    v20 = *(ptr_u *)((void *)a1 + (v19 << 3) + 312);
                    *(uint32_u *)((void *)v1 + (v19 << 2) + 64) = 0;
                    v21 = v20->f0x18_32;
                    v1->f0x50_32 = v21;
                    if (v21 >= 4) {
                        v22 = (void *)a1->f0x0_64;
                        *(uint32_u *)(v22 + 40) = 50;
                        *(uint32_u *)(v22 + 44) = v21;
                        VCALL(a1, 0)(a1);
                    }
                    v23 = (uint64_t)v1 + ((int64_t)(int32_t)v21 << 3) + 144;
                    v24 = *(ptr_u *)v23;
                    if (v24 == NULL) {
                        v24 = (void *)VCALL(&a1->f0x8_64, 0)(a1, 1, 1028);
                        *(ptr_u *)v23 = v24;
                    }
                    memset(v24, 0, 1028);
                    v19 = v19 + 1;
                } while (v19 < (int32_t)a1->f0x134_32);
            }
        }
    }
    v1->f0x54_64 = 0;
    v1->f0x30_64 = 0;
    v25 = a1->f0x10c_32;
    v1->f0x68_32 = v25;
    v1->f0x6c_32 = 0;
    return v25;
}
