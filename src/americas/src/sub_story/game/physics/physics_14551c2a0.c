#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14551c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/stats/stats_1414892e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14551c2a0(struct s_14551c2a0_0 *a1)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12, v14, v16, v19, v21, v28, v29, v48, v50, v53, v55;
    void *v3, *v7, *v13, *v17, *v20, *v22, *v23, *v24, *v25, *v26, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v49, *v51, *v52, *v54;
    struct s_14551c2a0_34 *v5;
    struct s_14551c2a0_32 *v9;
    struct s_1414892e0_1 *v11;
    struct s_14551c2a0_33 *v15;
    uint32_t v18, v27, v47;

    a1->f0xdc_32 = 0;
    v1 = a1->f0xe0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    v2 = a1->f0xd0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1 + 200;
        do {
            v4 = a1->f0xc0_64 + 72;
            a1->f0xc0_64 = *(uint64_u *)v4;
            v5 = (struct s_14551c2a0_34 *)a1->f0xc0_64;
            *(uint64_u *)v4 = 0;
            *(uint64_u *)(v5 == NULL ? (uint64_t)v3 : (uint64_t)v5 + 80) = 0;
            v2 = v2 - 1;
        } while (v2 != 0);
        a1->f0xd0_64 = 0;
    }
    v6 = a1->f0xb8_64;
    if (v6 != 0) {
        v7 = (void *)a1 + 176;
        do {
            v8 = a1->f0xa8_64 + 56;
            a1->f0xa8_64 = *(uint64_u *)v8;
            *(uint64_u *)v8 = 0;
            v9 = (struct s_14551c2a0_32 *)a1->f0xa8_64;
            *(uint64_u *)(v9 == NULL ? (uint64_t)v7 : (uint64_t)v9 + 64) = 0;
            v6 = v6 - 1;
        } while (v6 != 0);
        a1->f0xb8_64 = 0;
    }
    v10 = a1->f0x88_64;
    if (v10 != 0) {
        for (;;) {
            v11 = (struct s_1414892e0_1 *)a1->f0x78_64;
            if (v11 != NULL) {
                sub_1414892e0((void *)a1 + 120, v11);
                v10 = a1->f0x88_64;
            }
            if (v10 == 0) break;
        }
    }
    v12 = a1->f0x70_64;
    if (v12 != 0) {
        v13 = (void *)a1 + 104;
        do {
            v14 = a1->f0x60_64 + 80;
            a1->f0x60_64 = *(uint64_u *)v14;
            *(uint64_u *)v14 = 0;
            v15 = (struct s_14551c2a0_33 *)a1->f0x60_64;
            *(uint64_u *)(v15 == NULL ? (uint64_t)v13 : (uint64_t)v15 + 88) = 0;
            v12 = v12 - 1;
        } while (v12 != 0);
        a1->f0x70_64 = 0;
    }
    a1->f0x34_32 = 0;
    v16 = a1->f0x38_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v17 = (void *)a1->f0x28_64;
    v18 = a1->f0x20_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 1936 + (uint64_t)v17;
        do {
            v20 = v17 + 16;
            v21 = 0;
            do {
                v22 = v17 + v21;
                if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b17;
                *(uint8_t *)v22 = 128;
                v23 = v20 + v21 * 120;
                v24 = v23 + 16;
                v25 = *(ptr_u *)v24;
                v26 = v23 + 8;
                v27 = *(uint32_u *)v26;
                if (v27 != 0) {
                    v28 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 7);
                    v29 = 0;
                    do {
                        v30 = v25 + v29;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v30)), 0)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = v30 + 1;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v31)), 0)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = v30 + 2;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v32)), 0)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v33 = v30 + 3;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v33)), 0)) {
                            *(uint8_t *)v33 = 128;
                        }
                        v34 = v30 + 4;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v34)), 0)) {
                            *(uint8_t *)v34 = 128;
                        }
                        v35 = v30 + 5;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v35)), 0)) {
                            *(uint8_t *)v35 = 128;
                        }
                        v36 = v30 + 6;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v36)), 0)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = v30 + 7;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v37)), 0)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = v30 + 8;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v38)), 0)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = v30 + 9;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v39)), 0)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = v30 + 10;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v40)), 0)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = v30 + 11;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v41)), 0)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = v30 + 12;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v42)), 0)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = v30 + 13;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v43)), 0)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = v30 + 14;
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v44)), 0)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v45 = v30 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                            *(uint8_t *)v45 = 128;
                        }
                        v29 = v29 + 144;
                    } while (v28 != v29);
                    v25 = *(ptr_u *)v24;
                }
                *(uint32_u *)(v23 + 12) = 0;
                if (v25 != NULL) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)v26 = 0;
                *(uint64_u *)v24 = 0;
            continue_b17:
                v21 = v21 + 1;
            } while (v21 != 16);
            v17 = v17 + 1936;
        } while ((uint64_t)v17 != v19);
        v17 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v46 = (void *)a1->f0x18_64;
    v47 = a1->f0x10_32;
    if (v47 != 0) {
        v48 = (uint64_t)v47 * 1552 + (uint64_t)v46;
        v49 = v46 + 48;
        do {
            v50 = 0;
            v51 = v49;
            do {
                v52 = v46 + v50;
                if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b65;
                *(uint8_t *)v52 = 128;
                *(uint32_u *)(v51 - 4) = 0;
                v53 = *(uint64_u *)v51;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)(v51 - 8) = 0;
                *(uint64_u *)v51 = 0;
                *(uint32_u *)(v51 - 20) = 0;
                v54 = v51 - 16;
                v55 = *(uint64_u *)v54;
                if (__builtin_expect(!!(v55 != 0), 0)) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(v51 - 24) = 0;
                *(uint64_u *)v54 = 0;
            continue_b65:
                v50 = v50 + 1;
                v51 = v51 + 96;
            } while (v50 != 16);
            v46 = v46 + 1552;
            v49 = v49 + 1552;
        } while ((uint64_t)v46 != v48);
        v46 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v46 != NULL) {
        sub_144d9c130(v46);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
