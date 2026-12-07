#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71570.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"
#include "americas/src/sub_story/game/network/network_140d5ce30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1457edea0.h"

void sub_141e71570(struct s_141e71570_0 *a1)
{
    uint64_t v1, v2, v12, v13, v32, v33;
    struct class_1465eaa20 *v3;
    struct s_141e71570_32 *v4;
    uint32_t v5, v8, v9, v11, v31, v51;
    struct s_141e71570_33 *v6;
    struct s_141e71570_34 *v7;
    void *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v53, *v54;
    struct s_141e71570_35 *v50;
    struct class_1465e7ee8 *v52;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[40];
    uint8_t local_b0[88];
    uint128_t local_58;
    uint128_t local_48;

    local_48 = u128(0x3f80000000000000, 0x0);
    sub_1401736a0(&local_f0, 0xa78f21ea, &local_48);
    local_58 = u128(0x3f80000000000000, 0x0);
    sub_140173710(&local_f8, 0x275822c4, &local_58, 0);
    sub_1457edea0(&local_100);
    sub_140173450(local_b0, 0x13187d06);
    sub_140173500(local_b0, 0.0f);
    sub_140173510(local_b0, 0.0f);
    sub_140d5ce30(local_b0, 0x19e5632);
    sub_140a2c340(local_b0, 0xbf57b8e6);
    sub_140173520(local_b0, 2);
    sub_140173570(local_b0, 0);
    sub_140513990(local_b0, 1.0f);
    sub_1401737a0(local_e8, local_b0, &local_f0, 0x9e0fb7af, &local_f8, 0);
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_e8);
    } else {
        ((fn_t)v2)(v1, local_e8);
    }
    v3 = *(ptr_u *)&local_e8[32];
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    v4 = *(ptr_u *)&local_e8[24];
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    v6 = *(ptr_u *)&local_e8[16];
    if (v6 != NULL) {
        v7 = (struct s_141e71570_34 *)v6->f0x18_64;
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
        if (v7 != NULL) {
            v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
    }
    v10 = *(ptr_u *)&local_e8[8];
    v11 = *(uint32_u *)local_e8;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
        v13 = 0;
        do {
            v14 = v10 + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v14 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v14 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v14 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v14 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v14 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v14 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v14 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v14 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v14 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v14 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v14 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v14 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v14 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v14 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v14 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 80;
        } while (v12 != v13);
        v10 = *(ptr_u *)&local_e8[8];
    }
    *(uint32_u *)&local_e8[4] = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    v30 = *(ptr_u *)&local_b0[80];
    v31 = *(uint32_u *)&local_b0[72];
    if (v31 != 0) {
        v32 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 6);
        v33 = 0;
        do {
            v34 = v30 + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v34 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v34 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v34 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v34 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v34 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v34 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v34 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v34 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v34 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v34 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v34 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v34 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v34 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v34 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v34 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v33 = v33 + 80;
        } while (v32 != v33);
        v30 = *(ptr_u *)&local_b0[80];
    }
    *(uint32_u *)&local_b0[76] = 0;
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_b0[72] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    v50 = *(ptr_u *)local_b0;
    if (v50 != NULL) {
        v51 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
        if (v51 == 1) {
            VCALL(v50, 0)(v50, 1);
        }
    }
    v52 = (struct class_1465e7ee8 *)local_100;
    if (v52 != NULL) {
        v52->vt->vf0(v52, 1);
    }
    v53 = (void *)local_f8;
    if (v53 != NULL) {
        VCALL(v53, 0)(v53, 1);
    }
    v54 = (void *)local_f0;
    if (v54 != NULL) {
        VCALL(v54, 0)(v54, 1);
    }
    return;
}
