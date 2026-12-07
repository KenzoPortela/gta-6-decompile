#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfc4e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/peds/peds_1407c62b0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe390.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"

int8_t sub_143dfc4e0(struct s_143dfc4e0_0 *a1, struct s_1453d3ce0_1 *a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v11, v12, v16, v17, v18, v20, v21, v22;
    struct s_143dfc4e0_32 *v2;
    struct s_143dfc4e0_33 *v3;
    void *v6, *v13, *v23, *v24, *v25;
    struct s_143dfc4e0_35 *v7, *v10;
    uint32_t v8, v9, v14, v19;
    struct s_1453d3ce0_0 *v15;
    struct s_143dfc4e0_34 *v26;
    uint8_t local_4d;
    uint8_t local_4c[12];

    v1 = a1->f0x20_64;
    local_4d = a3;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143dfc4e0_32 *)VCALL(a1, 9)(a1);
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_4c[4] = 0;
    do {
        if ((v2->f0x6d_8 & 0x20) != 0) break;
        v3 = (struct s_143dfc4e0_33 *)v2->f0x50_64;
        v4 = sub_14549ce50(v2->f0x1c_32, (uint64_t)v3->f0xcc_32 * 20 + v3->f0xa0_64 + (uint64_t)v3->f0xd0_32 * 20 + (uint64_t)v3->f0xd4_32 * 20 + (uint64_t)v3->f0xd8_32 * 20, v3->f0xdc_32, local_4c);
        if (*(uint32_u *)local_4c != 0) {
            v5 = 0;
            do {
                v6 = (void *)(v4 + v5 * 20);
                if ((uint8_t)sub_1413fe700(a1->f0x18_64, *(uint32_u *)(v6 + 16)) == 0) goto continue_b23;
                v7 = (struct s_143dfc4e0_35 *)v3->f0x148_64;
                v8 = v3->f0x144_32;
                v9 = *(uint32_u *)(v6 + 4);
                if (v8 == 0) {
                    v10 = v7;
                } else {
                    v11 = v8;
                    v10 = v7;
                    do {
                        v12 = v11 >> 1;
                        v13 = (void *)v10 + ((v12 + (v11 & 0xfffffffffffffffe)) << 3);
                        v14 = *(uint32_u *)(v13 + 20);
                        v11 = v14 > v9 ? v12 : ~v12 + v11;
                        v10 = (struct s_143dfc4e0_35 *)(v14 <= v9 ? (uint64_t)v13 + 24 : (uint64_t)v10);
                    } while ((int64_t)v11 > 0);
                }
                if ((uint64_t)v10 == (uint64_t)v7 + (uint64_t)v8 * 24) {
                    v15 = NULL;
                    v16 = v9;
                } else {
                    v17 = v9 - v10->f0x10_32;
                    v16 = (v17 << 7) + (v17 << 3);
                    v15 = (struct s_1453d3ce0_0 *)(*(uint64_u *)(v10->f0x0_64 + 48) + v16);
                    if (*(int32_u *)((void *)v15 + 108) <= -1) {
                        v18 = (((uint64_t)v15 >> 33) ^ (uint64_t)v15) * 0xff51afd7ed558ccd;
                        v19 = *(uint32_u *)&g_14aae3870 - 1;
                        v20 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                        v21 = *(uint64_u *)&g_14aae3878;
                        v22 = ((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v19;
                        v23 = *(ptr_u *)(v21 + (v22 << 4));
                        if (v23 != NULL && v23 != v15) {
                            v24 = (void *)(v21 + 16);
                            do {
                                v22 = (uint32_t)(((v22 << 4) + (uint64_t)v24 - v21) >> 4) & v19;
                                v25 = *(ptr_u *)(v21 + (v22 << 4));
                            } while (v25 != NULL && v25 != v15);
                        }
                        v16 = v22 << 4;
                        v15 = *(ptr_u *)(v21 + v16 + 8);
                    }
                }
                if (a2 != NULL) {
                    v16 = sub_1407c62b0(a2, v15);
                    if ((uint8_t)v16 == 0) goto continue_b23;
                }
                if ((*(uint8_t *)&local_4c[4] & 1) == 0 || (*(uint8_t *)v6 & 0x20) != 0) {
                    return 1;
                }
            continue_b23:
                v5 = v5 + 1;
            } while (v5 < *(uint32_u *)local_4c);
        }
        if (local_4d == 0) break;
        v26 = (struct s_143dfc4e0_34 *)a1->f0x18_64;
        if ((v26->f0x10_8 & 0x10) == 0) break;
        v2 = (struct s_143dfc4e0_32 *)v2->f0x20_64;
        *(uint64_u *)&local_4c[4] = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
    } while (v2 != NULL);
    return 0;
}
