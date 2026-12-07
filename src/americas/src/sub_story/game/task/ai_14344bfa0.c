#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344bfa0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

uint64_t sub_14344bfa0(struct s_14344bfa0_0 *a1, int32_t a2)
{
    struct s_14344bfa0_32 *v1;
    uint16_t v2, v4, v50;
    uint64_t v3, v7, v8, v11, v17, v18, v21, v27, v28, v31, v32, v52, v53, v54, v58, v59;
    void *v5, *v6, *v9, *v12, *v13, *v14, *v16, *v19, *v20, *v22, *v25, *v26, *v29, *v30, *v33, *v34,
        *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v51, *v55,
        *v56, *v57, *v60;
    int64_t v10;
    uint32_t v15, v23, v24;
    uint8_t v36;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_e1[154];

    if (a1->f0x20_64 != 0) {
        v1 = (struct s_14344bfa0_32 *)sub_1453b9a20((void *)a1 + 8);
        if (v1 != NULL) {
            v2 = a1->f0x18_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, v1->f0x1798_64, *(uint32_u *)(a1->f0x10_64 + (v3 << 2)), a1->f0x20_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x18_16 = 0;
    v4 = a1->f0x40_16;
    if (a1->f0x30_8 == 0) {
        if (v4 == 0) goto L_b23;
        v5 = (void *)a1->f0x38_64;
        v6 = v5;
        v7 = 0;
        while (*(uint32_u *)v6 != (uint32_t)a2) {
            v7 = v7 + 1;
            if (v4 == v7) goto L_b23;
            v6 = v6 + 192;
        }
    } else {
        if (v4 == 0) goto L_b23;
        v5 = (void *)a1->f0x38_64;
        v8 = v4;
        v9 = v5;
        v10 = v4;
        do {
            v11 = v8 >> 1;
            v12 = v9 + ((v11 + (v8 & 0xfffffffffffffffe)) << 6);
            if (*(int32_u *)v12 >= a2) {
                v8 = v11;
            } else {
                v8 = ~v11 + v10;
                v9 = v12 + 192;
            }
            v10 = v8;
        } while (v10 > 0);
        if ((uint64_t)v9 == ((uint32_t)((uint64_t)v4 * 3) << 6) + (uint64_t)v5 || *(uint32_u *)v9 != (uint32_t)a2) goto L_b23;
        v7 = ((uint64_t)v9 - (uint64_t)v5) / 192;
    }
    if ((uint32_t)v7 != -1) {
        v13 = v5 + (uint64_t)(uint32_t)v7 * 192;
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        local_f8 = 0;
        *(uint128_u *)&local_e1[129] = 0;
        *(uint64_u *)&local_e1[145] = 0;
        *(uint8_t *)&local_e1[153] = 3;
        *(uint32_u *)v14 = 0;
        if ((void *)&local_f8 == v14) {
            *(uint8_t *)(v13 + 184) = 3;
        } else {
            v16 = v13 + 176;
            v17 = *(uint64_u *)v16;
            if (v17 == 0) {
                v18 = 0;
            } else {
                v19 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                ((fn_t)v17)(v19, v17, &local_f8);
                v18 = *(uint64_u *)&local_e1[137];
                if (v18 != 0) {
                    ((fn_t)v18)(v19, (uint64_t)local_e1 & 0xfffffffffffffff0);
                }
            }
            *(uint64_u *)(v13 + 160) = *(uint64_u *)&local_e1[129];
            *(uint64_u *)(v13 + 168) = v18;
            v5 = *(ptr_u *)&local_e1[145];
            *(ptr_u *)v16 = v5;
            *(uint8_t *)(v13 + 184) = *(uint8_t *)&local_e1[153];
            if (v5 != NULL) {
                v5 = (void *)((fn_t)v5)((uint64_t)local_e1 & 0xfffffffffffffff0);
            }
        }
        *(uint32_u *)v14 = v15;
        return (uint64_t)v5;
    }
L_b23:
    local_f8 = 0;
    *(uint64_u *)&local_e1[145] = 0;
    *(uint128_u *)&local_e1[129] = 0;
    *(uint8_t *)&local_e1[153] = 3;
    a1->f0x30_8 = 0;
    v20 = (void *)a1->f0x38_64;
    if (v4 != a1->f0x42_16) {
        v21 = v4;
        v22 = v20;
        v23 = a2;
    } else {
        v24 = (uint64_t)v4 + 16;
        local_104 = a2;
        local_100 = v4;
        local_108 = v24;
        v22 = (void *)sub_144d9c140(8, (uint64_t)(v24 << 6) * 3);
        if (v4 != 0) {
            v25 = v20 + 31;
            v26 = v22 + 31;
            v27 = (uint64_t)((uint32_t)local_100 << 6) * 3;
            v28 = 0;
            do {
                v29 = v22 + v28;
                if (v29 == NULL) goto continue_b30;
                v30 = v20 + v28;
                *(uint32_u *)v29 = *(uint32_u *)v30;
                *(uint32_u *)(v29 + 8) = *(uint32_u *)(v30 + 8);
                v31 = *(uint64_u *)(v30 + 168);
                if (v31 != 0) {
                    ((fn_t)v31)(((uint64_t)v26 + v28) & 0xfffffffffffffff0, ((uint64_t)v25 + v28) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v29 + 160) = *(uint64_u *)(v30 + 160);
                *(uint64_u *)(v29 + 168) = v31;
                *(uint64_u *)(v29 + 176) = *(uint64_u *)(v30 + 176);
                *(uint8_t *)(v29 + 184) = *(uint8_t *)(v30 + 184);
            continue_b30:
                v28 = v28 + 192;
            } while (v27 != v28);
        }
        v32 = ((uint32_t)(local_100 * 3) << 6) + (uint64_t)v22;
        if (v22 != NULL) {
            *(uint32_u *)(v32 + 8) = 0;
            *(uint64_u *)(v32 + 176) = 0;
            *(uint128_u *)(v32 + 160) = 0;
            v33 = (void *)(v32 + 184);
            *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xf8) + 1;
        }
        v23 = local_104;
        *(uint32_u *)(v32 + 200) = 0;
        *(uint128_u *)(v32 + 352) = 0;
        *(uint64_u *)(v32 + 368) = 0;
        v34 = (void *)(v32 + 376);
        v35 = (void *)(v32 + 568);
        v36 = (*(uint8_t *)v35 & 0xf8) + 1;
        *(uint8_t *)v34 = (*(uint8_t *)v34 & 0xf8) + 1;
        *(uint32_u *)(v32 + 392) = 0;
        *(uint128_u *)(v32 + 544) = 0;
        *(uint64_u *)(v32 + 560) = 0;
        *(uint8_t *)v35 = v36;
        *(uint32_u *)(v32 + 584) = 0;
        *(uint128_u *)(v32 + 736) = 0;
        *(uint64_u *)(v32 + 752) = 0;
        v37 = (void *)(v32 + 760);
        *(uint8_t *)v37 = (*(uint8_t *)v37 & 0xf8) + 1;
        *(uint32_u *)(v32 + 776) = 0;
        *(uint128_u *)(v32 + 928) = 0;
        *(uint64_u *)(v32 + 944) = 0;
        v38 = (void *)(v32 + 952);
        *(uint8_t *)v38 = (*(uint8_t *)v38 & 0xf8) + 1;
        *(uint32_u *)(v32 + 968) = 0;
        *(uint64_u *)(v32 + 1136) = 0;
        *(uint128_u *)(v32 + 1120) = 0;
        v39 = (void *)(v32 + 1144);
        *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xf8) + 1;
        *(uint32_u *)(v32 + 1160) = 0;
        *(uint64_u *)(v32 + 1328) = 0;
        *(uint128_u *)(v32 + 1312) = 0;
        v40 = (void *)(v32 + 1336);
        *(uint8_t *)v40 = (*(uint8_t *)v40 & 0xf8) + 1;
        *(uint32_u *)(v32 + 1352) = 0;
        *(uint64_u *)(v32 + 1520) = 0;
        *(uint128_u *)(v32 + 1504) = 0;
        v41 = (void *)(v32 + 1528);
        *(uint8_t *)v41 = (*(uint8_t *)v41 & 0xf8) + 1;
        *(uint32_u *)(v32 + 1544) = 0;
        *(uint64_u *)(v32 + 1712) = 0;
        *(uint128_u *)(v32 + 1696) = 0;
        v42 = (void *)(v32 + 1720);
        *(uint8_t *)v42 = (*(uint8_t *)v42 & 0xf8) + 1;
        *(uint32_u *)(v32 + 1736) = 0;
        *(uint64_u *)(v32 + 1904) = 0;
        *(uint128_u *)(v32 + 1888) = 0;
        v43 = (void *)(v32 + 1912);
        *(uint8_t *)v43 = (*(uint8_t *)v43 & 0xf8) + 1;
        *(uint32_u *)(v32 + 1928) = 0;
        *(uint64_u *)(v32 + 2096) = 0;
        *(uint128_u *)(v32 + 2080) = 0;
        v44 = (void *)(v32 + 2104);
        *(uint8_t *)v44 = (*(uint8_t *)v44 & 0xf8) + 1;
        *(uint32_u *)(v32 + 2120) = 0;
        *(uint64_u *)(v32 + 2288) = 0;
        *(uint128_u *)(v32 + 2272) = 0;
        v45 = (void *)(v32 + 2296);
        *(uint8_t *)v45 = (*(uint8_t *)v45 & 0xf8) + 1;
        *(uint32_u *)(v32 + 2312) = 0;
        *(uint64_u *)(v32 + 2480) = 0;
        *(uint128_u *)(v32 + 2464) = 0;
        v46 = (void *)(v32 + 2488);
        *(uint8_t *)v46 = (*(uint8_t *)v46 & 0xf8) + 1;
        *(uint32_u *)(v32 + 2504) = 0;
        *(uint64_u *)(v32 + 2672) = 0;
        *(uint128_u *)(v32 + 2656) = 0;
        v47 = (void *)(v32 + 2680);
        *(uint8_t *)v47 = (*(uint8_t *)v47 & 0xf8) + 1;
        *(uint32_u *)(v32 + 2696) = 0;
        *(uint64_u *)(v32 + 2864) = 0;
        *(uint128_u *)(v32 + 2848) = 0;
        v48 = (void *)(v32 + 2872);
        *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xf8) + 1;
        *(uint32_u *)(v32 + 2888) = 0;
        *(uint64_u *)(v32 + 3056) = 0;
        *(uint128_u *)(v32 + 3040) = 0;
        v49 = (void *)(v32 + 3064);
        *(uint8_t *)v49 = (*(uint8_t *)v49 & 0xf8) + 1;
        v50 = a1->f0x42_16;
        if (v50 != 0) {
            v51 = v20 + 31;
            v52 = (uint64_t)((uint32_t)v50 << 6) * 3;
            v53 = 0;
            do {
                v54 = *(uint64_u *)(v20 + v53 + 176);
                if (v54 != 0) {
                    ((fn_t)v54)(((uint64_t)v51 + v53) & 0xfffffffffffffff0);
                }
                v53 = v53 + 192;
            } while (v52 != v53);
        }
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        a1->f0x42_16 = local_108;
        a1->f0x38_64 = (uint64_t)v22;
        v21 = a1->f0x40_16;
    }
    a1->f0x40_16 = v21 + 1;
    v5 = (void *)(uint64_t)((uint32_t)((uint64_t)(uint16_t)v21 * 3) << 6);
    v55 = v22 + (uint64_t)v5;
    v56 = v55 + 8;
    *(uint32_u *)v55 = v23;
    *(uint32_u *)v56 = 0;
    if ((void *)v56 == &local_f8) {
        *(uint8_t *)(v55 + 184) = 3;
        return (uint64_t)v5;
    }
    v57 = v55 + 176;
    v58 = *(uint64_u *)v57;
    if (v58 == 0) {
        v59 = 0;
    } else {
        v60 = (void *)(((uint64_t)v55 + 31) & 0xfffffffffffffff0);
        ((fn_t)v58)(v60);
        v59 = *(uint64_u *)&local_e1[137];
        if (v59 != 0) {
            ((fn_t)v59)(v60, (uint64_t)local_e1 & 0xfffffffffffffff0);
        }
    }
    *(uint64_u *)(v55 + 160) = *(uint64_u *)&local_e1[129];
    *(uint64_u *)(v55 + 168) = v59;
    v5 = *(ptr_u *)&local_e1[145];
    *(ptr_u *)v57 = v5;
    *(uint8_t *)(v55 + 184) = *(uint8_t *)&local_e1[153];
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v5 = (void *)((fn_t)v5)((uint64_t)local_e1 & 0xfffffffffffffff0);
    return (uint64_t)v5;
}
