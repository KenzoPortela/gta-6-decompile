#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd52d0.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/peds/peds_1410eb270.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

struct s_141bd52d0_16 *sub_141bd52d0(void *a1, struct s_140117550_0 *a2, void *a3, uint16_t a4, uint16_t a5, uint16_t a6, uint64_t a7, uint16_t a8)
{
    uint16_t v1, v6, v16, v18, v19, v25, v41;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v26, v28, v29, v31, v33, v38, v39, v40;
    struct s_141bd52d0_32 *v11;
    struct s_141bd52d0_33 *v15;
    uint32_t v17, v20, v27, v30, v32, v35, v36, v37;
    uint128_t v21;
    uint8_t v22, v23;
    struct s_141bd52d0_34 *v24;
    void *v34;
    struct s_141bd52d0_16 *v42;
    uint16_t local_82;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_6a[42];

    v1 = a6;
    if (v1 == 0) {
        v2 = 4;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 + 1;
            v4 = v4 + (((uint32_t)*(uint16_u *)(a3 + (v3 << 2) + 2) + 1) & 0xfffffffe);
            v3 = v5;
        } while (v1 != v3);
        v2 = v4 + 4;
    }
    v6 = a5;
    v7 = a4;
    if (v1 >= a4) {
        v8 = 0;
    } else {
        v9 = v1;
        v8 = 0;
        do {
            v10 = v9 + 1;
            v8 = v8 + (((uint32_t)*(uint16_u *)(a3 + (v9 << 2) + 2) + 1) & 0xfffffffe);
            v9 = v10;
        } while (v7 != v9);
    }
    v11 = (struct s_141bd52d0_32 *)a7;
    *(ptr_u *)&local_6a[18] = a1;
    *(uint16_u *)local_80 = a4;
    v12 = ((uint32_t)a4 << 6) + 128;
    v13 = v2 + v6 * v8;
    if (a4 >= 12) {
        v12 = (v12 + ((uint64_t)(uint32_t)(v7 - 11) << 2) + 60) & 0x3ffffffc0;
    }
    v14 = sub_144da2350((0x4000 - v12) / v13);
    v15 = (struct s_141bd52d0_33 *)sub_140117510(a2);
    sub_1410eb270(local_6a, v15);
    v16 = (uint16_t)sub_144da2350((v7 << 2) + 64);
    v15->f0x0_16 = v16;
    v17 = (uint32_t)v1 & 0x7fff;
    local_78 = (uint64_t)v15;
    v18 = *(uint16_u *)local_6a;
    v15->f0x2_16 = v18;
    v15->f0x4_16 = v18;
    local_82 = v18;
    v19 = a8;
    v15->f0x6_16 = 0;
    v15->f0x8_16 = v14;
    v15->f0xa_16 = v19;
    v15->f0xc_16 = a4;
    v15->f0xe_16 = v6;
    v20 = (v15->f0x10_32 & 0xffff8000) | v17;
    v15->f0x10_16 = v20;
    if (v11 == NULL) {
        *(uint64_u *)&local_6a[8] = 0;
        *(uint64_u *)&local_6a[2] = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
    } else {
        v21 = *(uint128_t *)v11;
        v22 = v11->f0x10_8;
        v23 = v11->f0x11_8;
        *(uint64_u *)&local_6a[8] = v11->f0x18_64;
        *(uint64_u *)&local_6a[2] = v11->f0x12_64;
    }
    v24 = (struct s_141bd52d0_34 *)local_78;
    v25 = *(uint16_u *)local_80;
    *(uint128_t *)((void *)v24 + 32) = v21;
    v24->f0x30_8 = v22;
    v24->f0x31_8 = v23;
    v26 = *(uint64_u *)&local_6a[8];
    v24->f0x32_64 = *(uint64_u *)&local_6a[2];
    v24->f0x38_64 = v26;
    if (v25 == 0) {
        v27 = v6;
    } else {
        v28 = local_78;
        *(uint64_u *)&local_6a[34] = v7;
        *(uint64_u *)local_80 = v28 + 64;
        *(uint64_u *)&local_6a[26] = v17;
        v29 = 0;
        v30 = v6;
        v31 = (uint32_t)(v16 + ((uint64_t)(uint16_t)v14 << 2) + 63) & 0xffffffc0;
        v32 = v14;
        do {
            v33 = v29 << 2;
            v34 = a3 + v33;
            v35 = *(uint16_u *)(v34 + 2);
            v36 = (uint32_t)*(uint16_u *)v34 & 0xfff;
            v37 = v35 << 12;
            v38 = sub_1406151a0(v31 >> 6);
            v27 = v30;
            v39 = *(uint64_u *)&local_6a[26];
            *(uint32_u *)(*(uint64_u *)local_80 + v33) = (v37 & 0xfff000) | v36 | ((uint32_t)(uint8_t)v38 << 24);
            v40 = v29 + 1;
            v31 = v31 + (((uint16_t)((v29 < v39 ? 1 : v30) * v32) * v35 + 63) & 0xffffffc0);
            v32 = v32;
            v29 = v40;
            v30 = v27;
        } while (*(uint64_u *)&local_6a[34] != v29);
    }
    sub_1444898b0(local_78);
    v41 = a8;
    v42 = *(ptr_u *)&local_6a[18];
    v42->f0x0_16 = local_82;
    v42->f0x2_32 = 1;
    v42->f0x6_16 = v41;
    v42->f0x8_16 = v27;
    v42->f0x10_64 = 0;
    return v42;
}
