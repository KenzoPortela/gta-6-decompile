#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"

void sub_145cd4a00(struct s_145cd4a00_0 *a1)
{
    struct s_145cd4a00_32 *v1;
    uint16_t v2, v3;
    uint8_t v4, v5, v11, v12, v18, v20, v22, v24, v25, v31, v32, v38, v39, v40, v46;
    uint32_t v6, v7, v13, v14, v26, v27, v33, v34, v41, v42, v47, v48;
    uint64_t v8, v9, v15, v16, v28, v29, v35, v36, v43, v44, v49, v50;
    uint128_t v10, v17, v19, v21, v23, v30, v37, v45, v51, v52;
    uint8_t local_78[32];
    uint8_t local_58[24];

    if (a1->f0x128_32 == 0) {
        return;
    }
    v1 = (struct s_145cd4a00_32 *)a1->f0x100_64;
    sub_14140f340(local_58);
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint16_u *)&g_149dd6f40;
    v4 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_58[8] = 0;
    *(uint8_t *)&local_58[22] = 17;
    *(uint16_u *)&local_58[16] = v2;
    *(uint16_u *)&local_58[18] = v3;
    *(uint8_t *)&local_58[20] = v4;
    v5 = a1->f0xb8_8;
    if (v5 != 255) {
        v6 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v5 << 2));
        if (v6 >= 0x1000000) {
            v7 = v6 >> 24;
            v8 = v7 < 2 ? v7 : 2;
            v9 = 0;
            do {
                v10 = *(uint128_u *)local_58;
                v11 = *(uint8_t *)(a1->f0x8_64 + 19);
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v10;
                *(uint8_t *)&local_78[23] = v11;
                *(uint64_u *)&local_78[24] = 0;
                sub_14175c6c0(local_78, v1, a1->f0xb8_8, (uint32_t)v9);
                *(uint64_u *)((void *)a1 + (v9 << 3) + 424) = sub_141ae32a0(local_78);
                v9 = v9 + 1;
            } while (v8 != v9);
        }
    }
    v12 = a1->f0xb9_8;
    if (v12 != 255) {
        v13 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v12 << 2));
        if (v13 >= 0x1000000) {
            v14 = v13 >> 24;
            v15 = v14 < 2 ? v14 : 2;
            v16 = 0;
            do {
                v17 = *(uint128_u *)local_58;
                v18 = *(uint8_t *)(a1->f0x10_64 + 19);
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v17;
                *(uint8_t *)&local_78[23] = v18;
                *(uint64_u *)&local_78[24] = 0;
                sub_14175c6c0(local_78, v1, a1->f0xb9_8, (uint32_t)v16);
                *(uint64_u *)((void *)a1 + (v16 << 3) + 440) = sub_141ae32a0(local_78);
                v16 = v16 + 1;
            } while (v15 != v16);
        }
    }
    v19 = *(uint128_u *)local_58;
    v20 = *(uint8_t *)(a1->f0x38_64 + 19);
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_78 = v19;
    *(uint8_t *)&local_78[23] = v20;
    *(uint64_u *)&local_78[24] = 0;
    sub_14175c6c0(local_78, v1, a1->f0xbe_8, 0);
    a1->f0x1c8_64 = sub_141ae32a0(local_78);
    v21 = *(uint128_u *)local_58;
    v22 = *(uint8_t *)(a1->f0x50_64 + 19);
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_78 = v21;
    *(uint8_t *)&local_78[23] = v22;
    *(uint64_u *)&local_78[24] = 0;
    sub_14175c6c0(local_78, v1, a1->f0xbe_8, 1);
    a1->f0x1d0_64 = sub_141ae32a0(local_78);
    v23 = *(uint128_u *)local_58;
    v24 = *(uint8_t *)(a1->f0x48_64 + 19);
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_78 = v23;
    *(uint8_t *)&local_78[23] = v24;
    *(uint64_u *)&local_78[24] = 0;
    sub_14175c6c0(local_78, v1, a1->f0xbf_8, 0);
    a1->f0x1d8_64 = sub_141ae32a0(local_78);
    v25 = a1->f0xba_8;
    if (v25 != 255) {
        v26 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v25 << 2));
        if (v26 >= 0x1000000) {
            v27 = v26 >> 24;
            v28 = v27 < 2 ? v27 : 2;
            v29 = 0;
            do {
                v30 = *(uint128_u *)local_58;
                v31 = *(uint8_t *)(a1->f0x30_64 + 19);
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v30;
                *(uint8_t *)&local_78[23] = v31;
                *(uint64_u *)&local_78[24] = 0;
                sub_14175c6c0(local_78, v1, a1->f0xba_8, (uint32_t)v29);
                *(uint64_u *)((void *)a1 + (v29 << 3) + 480) = sub_141ae32a0(local_78);
                v29 = v29 + 1;
            } while (v28 != v29);
        }
    }
    v32 = a1->f0xbb_8;
    if (v32 != 255) {
        v33 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v32 << 2));
        if (v33 >= 0x1000000) {
            v34 = v33 >> 24;
            v35 = v34 < 2 ? v34 : 2;
            v36 = 0;
            do {
                v37 = *(uint128_u *)local_58;
                v38 = *(uint8_t *)(a1->f0x28_64 + 19);
                v39 = *(uint8_t *)(a1->f0x20_64 + 19);
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v37;
                *(uint8_t *)&local_78[23] = v38;
                *(uint8_t *)&local_78[24] = v39;
                *(uint32_u *)&local_78[28] = 0;
                *(uint32_u *)&local_78[25] = 0;
                *(uint16_u *)&local_78[16] = a1->f0x18_16;
                sub_14175c6c0(local_78, v1, a1->f0xbb_8, (uint32_t)v36);
                *(uint64_u *)((void *)a1 + (v36 << 3) + 496) = sub_141ae32a0(local_78);
                v36 = v36 + 1;
            } while (v35 != v36);
        }
    }
    v40 = a1->f0xbc_8;
    if (v40 != 255) {
        v41 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v40 << 2));
        if (v41 >= 0x1000000) {
            v42 = v41 >> 24;
            v43 = v42 < 2 ? v42 : 2;
            v44 = 0;
            do {
                v45 = *(uint128_u *)local_58;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v45;
                *(uint8_t *)&local_78[23] = 10;
                *(uint64_u *)&local_78[24] = 0;
                sub_14175c6c0(local_78, v1, a1->f0xbc_8, (uint32_t)v44);
                *(uint64_u *)((void *)a1 + (v44 << 3) + 512) = sub_141ae32a0(local_78);
                v44 = v44 + 1;
            } while (v43 != v44);
        }
    }
    v46 = a1->f0xbd_8;
    if (v46 != 255) {
        v47 = *(uint32_u *)(v1->f0xc68_64 + ((uint64_t)v46 << 2));
        if (v47 >= 0x1000000) {
            v48 = v47 >> 24;
            v49 = v48 < 8 ? v48 : 8;
            v50 = 0;
            do {
                v51 = *(uint128_u *)local_58;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
                *(uint128_t *)local_78 = v51;
                *(uint8_t *)&local_78[23] = 10;
                *(uint64_u *)&local_78[24] = 0;
                *(uint64_u *)&local_78[8] = a1->f0x180_64;
                sub_14175c6c0(local_78, v1, a1->f0xbd_8, (uint32_t)v50);
                *(uint64_u *)((void *)a1 + (v50 << 3) + 528) = sub_141ae32a0(local_78);
                v50 = v50 + 1;
            } while (v49 != v50);
        }
    }
    v52 = *(uint128_u *)local_58;
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_78 = v52;
    *(uint8_t *)&local_78[23] = 28;
    *(uint64_u *)&local_78[24] = 0;
    sub_14175c6c0(local_78, v1, a1->f0xcb_8, 0);
    a1->f0x250_64 = sub_141ae32a0(local_78);
    return;
}
