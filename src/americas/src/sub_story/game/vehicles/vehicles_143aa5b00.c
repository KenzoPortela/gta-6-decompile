#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143aa5b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140e50c50.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/script/script_1419682a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_143aa5b00(struct s_143aa5b00_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2, v22;
    uint64_t v3, v4, v23, v24, v25, v26;

    sub_143aa5ed0(a1);
    a1->f0x35b50_64 = 4;
    v1 = (void *)a1->f0x35b10_64;
    v2 = a1->f0x35b08_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1296;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1296;
        } while (v3 != v4);
        v1 = (void *)a1->f0x35b10_64;
    }
    a1->f0x35b0c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x35b08_32 = 0;
    a1->f0x35b10_64 = 0;
    v21 = (void *)a1->f0x35b00_64;
    v22 = a1->f0x35afc_32;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 6) + ((uint64_t)v22 << 7);
        v24 = 0;
        do {
            *(uint64_u *)(v21 + v24 + 128) = 5;
            v24 = v24 + 192;
        } while (v23 != v24);
    }
    a1->f0x35afc_32 = 0;
    if (v21 != NULL) {
        sub_144d9c130(v21);
    }
    a1->f0x35af8_32 = 0;
    a1->f0x35b00_64 = 0;
    a1->f0x35aec_32 = 0;
    v25 = a1->f0x35af0_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x35ae8_32 = 0;
    a1->f0x35af0_64 = 0;
    sub_144e510e0((void *)a1 + 0x35a80);
    a1->f0x337d0_64 = 49;
    sub_144e510e0((void *)a1 + 0x33758);
    sub_144e510e0((void *)a1 + 0x33648);
    sub_144e510e0((void *)a1 + 0x33538);
    sub_144e510e0((void *)a1 + 0x33428);
    sub_144e510e0((void *)a1 + 0x33318);
    sub_144e510e0((void *)a1 + 0x33208);
    sub_144e510e0((void *)a1 + 0x330f8);
    sub_144e510e0((void *)a1 + 0x32fe8);
    sub_144e510e0((void *)a1 + 0x32ed8);
    sub_144e510e0((void *)a1 + 0x32dc8);
    sub_144e510e0((void *)a1 + 0x32cb8);
    sub_144e510e0((void *)a1 + 0x32ba8);
    sub_144e510e0((void *)a1 + 0x32a98);
    sub_144e510e0((void *)a1 + 0x32988);
    sub_144e510e0((void *)a1 + 0x32878);
    sub_144e510e0((void *)a1 + 0x32768);
    sub_144e510e0((void *)a1 + 0x32658);
    sub_144e510e0((void *)a1 + 0x32548);
    sub_144e510e0((void *)a1 + 0x32438);
    sub_144e510e0((void *)a1 + 0x32328);
    sub_144e510e0((void *)a1 + 0x32218);
    sub_144e510e0((void *)a1 + 0x32108);
    sub_144e510e0((void *)a1 + 0x31ff8);
    sub_144e510e0((void *)a1 + 0x31ee8);
    sub_144e510e0((void *)a1 + 0x31dd8);
    sub_144e510e0((void *)a1 + 0x31cc8);
    sub_144e510e0((void *)a1 + 0x31bb8);
    sub_144e510e0((void *)a1 + 0x31aa8);
    sub_144e510e0((void *)a1 + 0x31998);
    sub_144e510e0((void *)a1 + 0x31888);
    sub_144e510e0((void *)a1 + 0x31778);
    sub_144e510e0((void *)a1 + 0x31668);
    sub_144e510e0((void *)a1 + 0x31558);
    sub_144e510e0((void *)a1 + 0x31448);
    sub_140a2ac50((void *)a1 + 0x31330);
    v26 = a1->f0x31338_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x31338_64 = 0;
    a1->f0x308d0_64 = 32;
    sub_143aa5f00((void *)a1 + 48); return;
}

void sub_143aa5ed0(void *a1)
{
    sub_1419682d0(a1 + 0x30820);
    sub_143aa65b0(a1 + 48); return;
}

void sub_143aa5f00(struct s_143aa5f00_0 *a1)
{
    uint16_t v1;
    void *v2, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54,
        *v55, *v56, *v57;
    uint64_t v3, v4, v7, v8, v10, v11, v13, v14, v15, v16, v18, v19, v37, v39, v40;
    struct s_143aa6300_0 *v5;
    struct s_143aa5f00_32 *v6;
    uint32_t v9, v12, v17, v38;

    v1 = a1->f0x15320_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x15318_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                sub_143aa6300(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct s_143aa5f00_32 *)a1->f0x30460_64;
    if (v6 != NULL) {
        v6->f0x6cc34_32 = 0;
        v7 = v6->f0x6cc38_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v6->f0x6cc30_32 = 0;
        v6->f0x6cc38_64 = 0;
        v6->f0x6cc24_32 = 0;
        v8 = v6->f0x6cc28_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v9 = v6->f0x36614_32;
        if (v9 != 0) {
            v10 = (uint64_t)v9 * 1392;
            v11 = 0;
            do {
                *(uint64_u *)((void *)v6 + v11 + 0x36630) = 12;
                v11 = v11 + 1392;
            } while (v10 != v11);
        }
        v12 = v6->f0x4_32;
        if (v12 != 0) {
            v13 = (uint64_t)v12 * 1392;
            v14 = 0;
            do {
                *(uint64_u *)((void *)v6 + v14 + 32) = 12;
                v14 = v14 + 1392;
            } while (v13 != v14);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 80);
    }
    v15 = a1->f0x15328_64;
    if (v15 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 80);
    }
    v16 = a1->f0x15330_64;
    if (v16 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 80);
    }
    sub_143aa6420((void *)a1 + 0x16950);
    v17 = a1->f0x15ad0_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 * 1808;
        v19 = 0;
        do {
            v20 = (void *)a1 + v19;
            v21 = v20 + 0x15ae0;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v20 + 0x15ae1;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v20 + 0x15ae2;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v20 + 0x15ae3;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v20 + 0x15ae4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v20 + 0x15ae5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v20 + 0x15ae6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v20 + 0x15ae7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v20 + 0x15ae8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v20 + 0x15ae9;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v20 + 0x15aea;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v20 + 0x15aeb;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v20 + 0x15aec;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v20 + 0x15aed;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v20 + 0x15aee;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v20 + 0x15aef;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v19 = v19 + 1808;
        } while (v18 != v19);
    }
    a1->f0x15ad0_64 = 2;
    if (a1->f0x15322_16 != 0) {
        v37 = a1->f0x15318_64;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    v38 = a1->f0x10f00_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 * 272;
        v40 = 0;
        do {
            v41 = (void *)a1 + v40;
            v42 = v41 + 0x10f10;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v41 + 0x10f11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v41 + 0x10f12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v41 + 0x10f13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v41 + 0x10f14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v41 + 0x10f15;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v41 + 0x10f16;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v41 + 0x10f17;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v41 + 0x10f18;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v41 + 0x10f19;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v41 + 0x10f1a;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v41 + 0x10f1b;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v41 + 0x10f1c;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v41 + 0x10f1d;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v41 + 0x10f1e;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v41 + 0x10f1f;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v40 = v40 + 272;
        } while (v39 != v40);
    }
    a1->f0x10f00_64 = 64;
    a1->f0x0_64 = 255;
    return;
}

void sub_143aa6300(struct s_143aa6300_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v10, v11;
    void *v4, *v8;
    uint32_t v5, v9;

    v1 = a1->f0xc0_64;
    if (v1 != 0) {
        ((fn_t)v1)();
    }
    a1->f0xac_32 = 0;
    v2 = a1->f0xb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x9c_32 = 0;
    v3 = a1->f0xa0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v4 = (void *)a1->f0x28_64;
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 6) + ((uint64_t)v5 << 7);
        v7 = 0;
        do {
            *(uint64_u *)(v4 + v7 + 128) = 5;
            v7 = v7 + 192;
        } while (v6 != v7);
    }
    a1->f0x24_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v8 = (void *)a1->f0x18_64;
    v9 = a1->f0x14_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 6) + ((uint64_t)v9 << 7);
        v11 = 0;
        do {
            *(uint64_u *)(v8 + v11 + 128) = 5;
            v11 = v11 + 192;
        } while (v10 != v11);
    }
    a1->f0x14_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_143aa6420(struct s_143aa6420_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    sub_140e50c50(a1);
    a1->f0x19a70_64 = 8;
    *(uint128_t *)((void *)a1 + 0x19a60) = 0;
    a1->f0x19210_64 = 16;
    a1->f0x19108_64 = 16;
    a1->f0x14100_64 = 512;
    a1->f0x8030_64 = 1536;
    a1->f0x6020_64 = 512;
    a1->f0x5018_64 = 512;
    a1->f0x10_64 = 512;
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_143aa65b0(struct s_143aa65b0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143aa6300_0 *v5;

    v1 = a1->f0x15320_16;
    if (v1 == 0) {
        a1->f0x15320_16 = 0;
        return;
    }
    v2 = (void *)a1->f0x15318_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            sub_143aa6300(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x15320_16 = 0;
    return;
}
