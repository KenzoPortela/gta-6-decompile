#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141d006d0(struct s_141d006d0_0 *a1, struct s_141d006d0_1 *a2, void *a3, struct s_141d006d0_3 *a4)
{
    uint16_t v1, v11, v19, v39, v50;
    uint32_t v2, v3, v5, v7, v10, v12, v13, v20, v21, v22, v23, v32;
    void *v4, *v9, *v14, *v15, *v33, *v34, *v36, *v38, *v42, *v44, *v48, *v49, *v51;
    uint64_t v6, v16, v17, v24, v28, v29, v30, v31, v35, v37, v40, v41, v43, v45, v46, v47, v52;
    bool v8;
    int64_t v18, v26, v27;
    int32_t v25;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        local_58 = (uint64_t)a3;
        local_50 = (uint64_t)a4;
        v2 = 0;
    } else {
        v3 = *(uint32_u *)a3;
        v4 = (void *)a1->f0x8_64;
        v5 = 0xffffffff;
        v6 = 0;
        do {
            v7 = *(uint32_u *)v4;
            v8 = v7 < v3;
            if (v7 == v3) {
                v9 = v4 + 4;
                a2->f0x0_64 = (uint64_t)v9;
                a2->f0x8_8 = 0;
                return (uint64_t)v9;
            }
            v10 = v8 ? (uint32_t)v6 : v5;
            v6 = v6 + 1;
            v4 = v4 + 16;
            v5 = v10;
        } while (v1 != v6);
        local_58 = (uint64_t)a3;
        local_50 = (uint64_t)a4;
        v2 = v10 + 1;
    }
    v11 = a1->f0x12_16;
    if (v1 != v11) {
        v12 = v1;
        v13 = v11;
    } else {
        v13 = (uint64_t)v1 + 16;
        v14 = (void *)a1->f0x8_64;
        v15 = (void *)sub_144d9c140(4, v13 << 4);
        v16 = (uint32_t)v1 << 4;
        memcpy(v15, v14, v16);
        v17 = v16 + (uint64_t)v15;
        if (v15 != NULL) {
            *(uint64_u *)v17 = 0x3f80000000000000;
            *(uint32_u *)(v17 + 8) = 0xffffffff;
        }
        *(uint64_u *)(v17 + 16) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 24) = 0xffffffff;
        *(uint64_u *)(v17 + 32) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 40) = 0xffffffff;
        *(uint64_u *)(v17 + 48) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 56) = 0xffffffff;
        *(uint64_u *)(v17 + 64) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 72) = 0xffffffff;
        *(uint64_u *)(v17 + 80) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 88) = 0xffffffff;
        *(uint64_u *)(v17 + 96) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 104) = 0xffffffff;
        *(uint64_u *)(v17 + 112) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 120) = 0xffffffff;
        *(uint64_u *)(v17 + 128) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 136) = 0xffffffff;
        *(uint64_u *)(v17 + 144) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 152) = 0xffffffff;
        *(uint64_u *)(v17 + 160) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 168) = 0xffffffff;
        *(uint64_u *)(v17 + 176) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 184) = 0xffffffff;
        *(uint64_u *)(v17 + 192) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 200) = 0xffffffff;
        *(uint64_u *)(v17 + 208) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 216) = 0xffffffff;
        *(uint64_u *)(v17 + 224) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 232) = 0xffffffff;
        *(uint64_u *)(v17 + 240) = 0x3f80000000000000;
        *(uint32_u *)(v17 + 248) = 0xffffffff;
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
        a1->f0x12_16 = v13;
        a1->f0x8_64 = (uint64_t)v15;
        v12 = a1->f0x10_16;
    }
    v18 = v2;
    v19 = v12 + 1;
    a1->f0x10_16 = v19;
    v20 = (uint64_t)v19 - 1;
    v21 = v20;
    if (v20 <= (uint16_t)v13) {
        a1->f0x10_16 = v20;
        v22 = a4->f0x8_32;
        v23 = *(uint32_u *)a3;
        local_60 = v22;
        v24 = a4->f0x0_64;
        local_68 = v24;
        if ((uint16_t)v20 != (uint16_t)v13) {
            v25 = (uint16_t)v20;
            if ((int32_t)v2 >= v25) {
                v26 = v18;
            } else {
                v26 = (int32_t)v2;
                v27 = (uint16_t)v20;
                v28 = (uint32_t)(v25 << 4);
                do {
                    v27 = v27 - 1;
                    v29 = a1->f0x8_64 + v28;
                    *(uint128_u *)v29 = *(uint128_u *)(v29 - 16);
                    v28 = v28 - 16;
                } while (v27 > v26);
                v21 = a1->f0x10_16;
            }
            a1->f0x10_16 = v21 + 1;
            v30 = a1->f0x8_64 + (v26 << 4);
            *(uint32_u *)v30 = v23;
            *(uint32_u *)(v30 + 12) = v22;
            *(uint64_u *)(v30 + 4) = v24;
            v31 = a1->f0x8_64;
            goto L_b45;
        }
        v21 = v13;
        v32 = v23;
    } else {
        v33 = (void *)a1->f0x8_64;
        v34 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v20 << 4);
        v35 = (uint32_t)v19 << 4;
        memcpy(v34, v33, v35);
        v36 = v34 + v35;
        v37 = 0;
        do {
            v38 = v36 + v37;
            if (v38 != NULL) {
                *(uint64_u *)v38 = 0x3f80000000000000;
                *(uint32_u *)(v38 + 8) = 0xffffffff;
            }
            v37 = v37 + 16;
        } while (v37 != -16);
        if (v33 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 0);
        }
        a1->f0x12_16 = v20;
        a1->f0x8_64 = (uint64_t)v34;
        a1->f0x10_16 = v20;
        v22 = a4->f0x8_32;
        v32 = *(uint32_u *)a3;
        local_60 = v22;
        v24 = a4->f0x0_64;
        local_68 = v24;
    }
    v39 = (uint16_t)v21 + 16;
    a1->f0x12_16 = v39;
    if ((uint16_t)v21 == 0xfff0) {
        v31 = 0;
    } else {
        v40 = (uint32_t)v39 << 4;
        v31 = sub_144d9c140(4, v40);
        v41 = 0;
        do {
            v42 = (void *)(v31 + v41);
            if (v42 != NULL) {
                *(uint64_u *)v42 = 0x3f80000000000000;
                *(uint32_u *)(v42 + 8) = 0xffffffff;
            }
            v41 = v41 + 16;
        } while (v40 != v41);
    }
    v43 = (int32_t)v2;
    if (v2 != 0) {
        v44 = (void *)a1->f0x8_64;
        v45 = v43 << 4;
        v46 = 0;
        do {
            *(uint128_u *)(v31 + v46) = *(uint128_u *)(v44 + v46);
            v46 = v46 + 16;
        } while (v45 != v46);
    }
    v47 = v43 << 4;
    v48 = (void *)(v31 + v47);
    *(uint32_u *)v48 = v32;
    *(uint32_u *)(v48 + 12) = v22;
    *(uint64_u *)(v48 + 4) = v24;
    v49 = (void *)a1->f0x8_64;
    v50 = a1->f0x10_16;
    if (v43 != v50) {
        v51 = (void *)(v31 + 16);
        v52 = (uint32_t)v50 << 4;
        do {
            *(uint128_u *)(v51 + v47) = *(uint128_u *)(v49 + v47);
            v47 = v47 + 16;
        } while (v52 != v47);
        v49 = (void *)a1->f0x8_64;
    }
    if (__builtin_expect(!!(v49 != NULL), 0)) {
        sub_144d9c130(v49);
    }
    a1->f0x8_64 = v31;
    a1->f0x10_16 = a1->f0x10_16 + 1;
L_b45:
    v9 = (void *)(v31 + (v18 << 4) + 4);
    a2->f0x0_64 = (uint64_t)v9;
    a2->f0x8_8 = 1;
    return (uint64_t)v9;
}
