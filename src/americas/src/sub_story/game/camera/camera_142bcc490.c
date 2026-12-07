#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcc490.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/system/system_1428c4de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bcc490(uint32_t a1)
{
    struct s_142bcc490_32 *v1;
    void *v2, *v8, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v31, *v33, *v34, *v35, *v36, *v37, *v40, *v42, *v43;
    uint32_t v3, v6, v9, v29, v38, v45;
    uint64_t v4, v7, v10, v11, v30, v32, v39, v41;
    struct s_1428c4de0_0 *v5;
    struct s_142bcc490_33 *v44;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_147bdf870;
    if (v1 == NULL) {
        *(uint64_u *)&g_147bdf870 = 0;
        return;
    }
    v2 = (void *)v1->f0x38_64;
    v3 = v1->f0x34_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v2 = (void *)v1->f0x38_64;
    }
    v1->f0x34_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    v5 = (struct s_1428c4de0_0 *)v1->f0x28_64;
    v6 = v1->f0x24_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            sub_1428c4de0(v5);
            v5 = (void *)v5 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v5 = (struct s_1428c4de0_0 *)v1->f0x28_64;
    }
    v1->f0x24_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    v8 = (void *)v1->f0x18_64;
    v9 = v1->f0x10_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 272;
        v11 = 0;
        do {
            v12 = v8 + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v12 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v12 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v12 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v12 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v12 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v12 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v12 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v12 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v12 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v12 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v12 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v12 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v12 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v12 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v12 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 272;
        } while (v10 != v11);
        v8 = (void *)v1->f0x18_64;
    }
    v1->f0x14_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v28 = (void *)v1->f0x8_64;
    v29 = v1->f0x0_32;
    if (v29 != 0) {
        local_68 = (uint64_t)v1;
        v30 = (uint64_t)v29 * 400 + (uint64_t)v28;
        local_60 = v30;
        do {
            v31 = v28 + 16;
            local_58 = (uint64_t)v28;
            local_50 = (uint64_t)v31;
            v32 = 0;
            do {
                v33 = v28 + v32;
                if (sub_overflow_s8(0, *(uint8_t *)v33)) goto continue_b69;
                *(uint8_t *)v33 = 128;
                v34 = v31 + v32 * 24;
                v35 = v34 + 16;
                v36 = *(ptr_u *)v35;
                v37 = v34 + 8;
                v38 = *(uint32_u *)v37;
                if (v38 != 0) {
                    local_48 = (uint64_t)v34;
                    v39 = (uint64_t)v38 * 272 + (uint64_t)v36;
                    v40 = v36 + 24;
                    do {
                        v41 = 0;
                        v42 = v40;
                        do {
                            v43 = v36 + v41;
                            if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b63;
                            *(uint8_t *)v43 = 128;
                            v44 = *(ptr_u *)v42;
                            if (v44 == NULL) goto continue_b63;
                            v45 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                            if (v45 == 1) {
                                VCALL(v44, 0)(v44, 1);
                            }
                        continue_b63:
                            v41 = v41 + 1;
                            v42 = v42 + 16;
                        } while (v41 != 16);
                        v36 = v36 + 272;
                        v40 = v40 + 272;
                    } while ((uint64_t)v36 != v39);
                    v36 = *(ptr_u *)v35;
                }
                *(uint32_u *)(v34 + 12) = 0;
                if (v36 != NULL) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)v37 = 0;
                *(uint64_u *)v35 = 0;
            continue_b69:
                v32 = v32 + 1;
            } while (v32 != 16);
            v28 = v28 + 400;
        } while ((uint64_t)v28 != v30);
        v28 = (void *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_147bdf870 = 0;
    return;
}
