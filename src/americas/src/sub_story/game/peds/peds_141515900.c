#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141515900.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/audio/audio_1413ac350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141515900(void)
{
    uint32_t v1, v23, v25, v28, v29, v31, v32, v34, v37;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v24, *v26;
    uint64_t v3, v4, v30, v33, v35;
    struct s_141515900_32 *v21;
    int32_t v22;
    struct s_141515900_33 *v27;
    bool v36;

    v1 = *(uint32_u *)&g_149276e80;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149276e88;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = v2 + v4;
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
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    v21 = *(ptr_u *)&g_149276e58;
    *(uint32_u *)&g_149276e84 = 0;
    *(uint128_u *)&g_149276e90 = 0;
    v22 = v21->f0xc_32;
    if (v22 < 1) {
        return;
    }
    v23 = 0;
    do {
        v24 = (void *)v21->f0x0_64;
        v25 = v23 & 0x1ffff;
        if (((v24 == NULL) | ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2)) & v21->f0x30_32) != 0)) != 0) goto continue_b39;
        v26 = v24 + v25 * v21->f0x8_32;
        sub_141515be0(v26);
        v27 = *(ptr_u *)&g_149276e58;
        v28 = ((uint64_t)v26 - v27->f0x0_64) / v27->f0x8_32;
        v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
        v30 = v27->f0x20_64;
        v31 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
        v32 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        v33 = v31 & 0x1ffff;
        v34 = v31 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v27->f0x28_64 + (v33 << 2)) = ((uint32_t)v30 & 0x1ffff) | v34;
            v35 = atomic_cas64((uint64_t)&v27->f0x20_64, v30, ((v30 & 0xffffffff00000000) | v33) + 0x100000000);
            v36 = v30 == v35;
            if (v30 != v35) {
                v30 = v36 ? v30 : v35;
            } else {
                break;
            }
        }
        if (v27->f0x18_64 != 0) {
            sub_140189080(v27, v26);
        }
    continue_b39:
        v37 = v23 + 1;
        v23 = v37;
    } while (v23 != (uint32_t)v22);
    return;
}

void sub_141515be0(struct s_141515be0_0 *a1)
{
    uint32_t v1, v6, v7, v8, v10, v12, v15, v21, v41;
    void *v2, *v3, *v20, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v38, *v39, *v40, *v44, *v45;
    struct s_1413ac350_0 *v4;
    struct s_141515be0_32 *v5;
    uint64_t v9, v11, v13, v16, v17, v18, v19, v22, v23, v42, v43, v46, v47, v48;
    bool v14;

    v1 = a1->f0x6c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = v2 + ((uint64_t)v1 << 3);
        do {
            v4 = *(ptr_u *)v2;
            if (v4 == NULL) goto continue_b7;
            sub_1413ac350(v4);
            v5 = *(ptr_u *)&g_14928db88;
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v11 = v8 & 0xffffff;
            v12 = v8 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0xffffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v9 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        continue_b7:
            v2 = v2 + 8;
        } while (v2 != v3);
    }
    sub_140c13a90(a1);
    v15 = atomic_add32((uint64_t)&g_149281f60, 0xffffffff);
    sub_140c99be0((void *)a1 + 160);
    v16 = a1->f0xa8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0xa8_64 = 0;
    sub_140c99be0((void *)a1 + 144);
    v17 = a1->f0x98_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x98_64 = 0;
    sub_140c99be0((void *)a1 + 128);
    v18 = a1->f0x88_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x88_64 = 0;
    a1->f0x6c_32 = 0;
    v19 = a1->f0x70_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v20 = (void *)a1->f0x50_64;
    v21 = a1->f0x48_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 272;
        v23 = 0;
        do {
            v24 = v20 + v23;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v24 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v24 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v24 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v24 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v24 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v24 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v24 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v24 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v24 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v24 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v24 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v24 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v24 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v24 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v24 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 272;
        } while (v22 != v23);
        v20 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v40 = (void *)a1->f0x40_64;
    v41 = a1->f0x3c_32;
    if (v41 != 0) {
        v42 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
        v43 = 0;
        do {
            v44 = v40 + v43;
            *(uint32_u *)(v44 + 4) = 0;
            v45 = v44 + 8;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)v44 = 0;
            *(uint64_u *)v45 = 0;
            v43 = v43 + 24;
        } while (v42 != v43);
        v40 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v40 != NULL) {
        sub_144d9c130(v40);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v47 = a1->f0x30_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v48 = a1->f0x20_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
