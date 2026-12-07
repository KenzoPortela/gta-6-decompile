#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d93770.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144d93770(uint64_t a1, struct s_144d93770_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38;
    uint32_t v2, v11, v20;
    uint64_t v3, v5, v12, v14, v21, v22;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_60 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_58 = v3;
        do {
            v4 = v1 + 16;
            local_50 = (uint64_t)v1;
            local_48 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b53;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 8;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = (uint64_t)v11 * 400 + (uint64_t)v9;
                    do {
                        v13 = v9 + 16;
                        v14 = 0;
                        do {
                            v15 = v9 + v14;
                            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b47;
                            *(uint8_t *)v15 = 128;
                            v16 = v13 + v14 * 24;
                            v17 = v16 + 16;
                            v18 = *(ptr_u *)v17;
                            v19 = v16 + 8;
                            v20 = *(uint32_u *)v19;
                            if (v20 != 0) {
                                v21 = (uint64_t)v20 * 144;
                                v22 = 0;
                                do {
                                    v23 = v18 + v22;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                        *(uint8_t *)v23 = 128;
                                    }
                                    v24 = v23 + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                        *(uint8_t *)v24 = 128;
                                    }
                                    v25 = v23 + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                        *(uint8_t *)v25 = 128;
                                    }
                                    v26 = v23 + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                        *(uint8_t *)v26 = 128;
                                    }
                                    v27 = v23 + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                        *(uint8_t *)v27 = 128;
                                    }
                                    v28 = v23 + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                        *(uint8_t *)v28 = 128;
                                    }
                                    v29 = v23 + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                        *(uint8_t *)v29 = 128;
                                    }
                                    v30 = v23 + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                        *(uint8_t *)v30 = 128;
                                    }
                                    v31 = v23 + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                        *(uint8_t *)v31 = 128;
                                    }
                                    v32 = v23 + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                        *(uint8_t *)v32 = 128;
                                    }
                                    v33 = v23 + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                        *(uint8_t *)v33 = 128;
                                    }
                                    v34 = v23 + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                                        *(uint8_t *)v34 = 128;
                                    }
                                    v35 = v23 + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                        *(uint8_t *)v35 = 128;
                                    }
                                    v36 = v23 + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                        *(uint8_t *)v36 = 128;
                                    }
                                    v37 = v23 + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                        *(uint8_t *)v37 = 128;
                                    }
                                    v38 = v23 + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                        *(uint8_t *)v38 = 128;
                                    }
                                    v22 = v22 + 144;
                                } while (v21 != v22);
                                v18 = *(ptr_u *)v17;
                            }
                            *(uint32_u *)(v16 + 12) = 0;
                            if (__builtin_expect(!!(v18 != NULL), 0)) {
                                sub_144d9c130(v18);
                            }
                            *(uint32_u *)v19 = 0;
                            *(uint64_u *)v17 = 0;
                        continue_b47:
                            v14 = v14 + 1;
                        } while (v14 != 16);
                        v9 = v9 + 400;
                    } while ((uint64_t)v9 != v12);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)(v7 + 12) = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v8 = 0;
            continue_b53:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
