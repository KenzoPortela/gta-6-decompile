#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f48b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/weapons/weapons_143d3f240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14537bff0.h"

void sub_1454f48b0(struct s_1454f48b0_0 *a1)
{
    uint32_t v1, v5, v10, v11, v13, v14, v16, v20, v29, v51;
    struct s_143d3f240_0 *v2, *v19;
    uint64_t v3, v4, v12, v15, v17, v21, v22, v25, v26, v27, v30, v31, v48, v49, v52, v54, v55;
    void *v6, *v7, *v23, *v24, *v28, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v45, *v46, *v47, *v50, *v53;
    struct s_14537bff0_0 *v8;
    struct s_1454f48b0_32 *v9;
    bool v18;

    v1 = a1->f0xbc_32;
    if (v1 != 0) {
        v2 = (struct s_143d3f240_0 *)a1->f0xc0_64;
        v3 = (uint64_t)v1 << 5;
        for (;;) {
            sub_143d3f240(v2);
            v2 = (void *)v2 + 32;
            v4 = v3 - 32;
            if (v3 == 32) break;
            v3 = v4;
        }
    }
    v5 = a1->f0x7c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x80_64;
        v7 = v6 + ((uint64_t)v5 << 3);
        do {
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) goto continue_b7;
            sub_14537bff0(v8);
            v9 = *(ptr_u *)&g_149fd66a8;
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v9->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            v15 = v13 & 0x1ffff;
            v16 = v13 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v12 & 0x1ffff) | v16;
                v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v15) + 0x100000000);
                v18 = v12 == v17;
                if (v12 != v17) {
                    v12 = v18 ? v12 : v17;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v8);
            }
        continue_b7:
            v6 = v6 + 8;
        } while (v6 != v7);
    }
    a1->f0x7c_32 = 0;
    v19 = (struct s_143d3f240_0 *)a1->f0xc0_64;
    v20 = a1->f0xbc_32;
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 5;
        v22 = 0;
        do {
            v23 = (void *)v19 + v22;
            *(uint32_u *)(v23 + 20) = 0;
            v24 = v23 + 24;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v23 + 16) = 0;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 32;
        } while (v21 != v22);
        v19 = (struct s_143d3f240_0 *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xac_32 = 0;
    v26 = a1->f0xb0_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x9c_32 = 0;
    v27 = a1->f0xa0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v28 = (void *)a1->f0x90_64;
    v29 = a1->f0x88_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 * 272;
        v31 = 0;
        do {
            v32 = v28 + v31;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v32 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v32 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v32 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v32 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v32 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v32 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v32 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v32 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v32 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v32 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v32 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v32 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v32 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v32 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v32 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v31 = v31 + 272;
        } while (v30 != v31);
        v28 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x7c_32 = 0;
    v48 = a1->f0x80_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v49 = a1->f0x70_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v50 = (void *)a1->f0x18_64;
    v51 = a1->f0x14_32;
    if (v51 != 0) {
        v52 = (uint64_t)v51 * 120;
        v53 = v50 + 23;
        v54 = 0;
        do {
            v55 = *(uint64_u *)(v50 + v54 + 104);
            if (v55 != 0) {
                ((fn_t)v55)(((uint64_t)v53 + v54) & 0xfffffffffffffff0);
            }
            v54 = v54 + 120;
        } while (v52 != v54);
        v50 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v50 != NULL) {
        sub_144d9c130(v50);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
