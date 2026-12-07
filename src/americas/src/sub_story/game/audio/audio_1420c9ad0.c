#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c9ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void sub_1420c9ad0(struct s_1420c9ad0_0 *a1, struct s_1420c9ad0_1 *a2, struct s_1420c9ad0_2 *a3)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12, v15, v16, v35, v36, v40, v41, v46;
    void *v9, *v10, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v45;
    bool v13;
    uint32_t v14, v34, v38, v39, v43, v44, v48;
    struct s_1420c9ad0_33 *v37;
    struct s_1420c9ad0_32 *v42;
    v256_t v47;

    a3->f0x0_8 = a1->f0x0_8;
    if ((void *)a3 != a1) {
        v2 = a1->f0x10_16;
        v1 = a3->f0x10_16;
        if (v1 == v2 || a3->f0x12_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a3->f0x8_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a3->f0x10_16;
                v4 = a1->f0x10_16;
            }
        }
        if (v3 != v4) {
            a3->f0x10_16 = v4;
            a3->f0x12_16 = v4;
            if (v4 == 0) {
                a3->f0x8_64 = 0;
                goto L_b10;
            }
            v6 = (uint32_t)v4 << 4;
            v7 = sub_144d9c140(4, v6);
            v8 = 0;
            do {
                v9 = (void *)(v7 + v8);
                if (v9 != NULL) {
                    *(uint64_u *)v9 = 0x3f80000000000000;
                    *(uint32_u *)(v9 + 8) = 0xffffffff;
                }
                v8 = v8 + 16;
            } while (v6 != v8);
            a3->f0x8_64 = v7;
            v4 = a3->f0x10_16;
        } else {
            v7 = a3->f0x8_64;
        }
        if (v4 != 0) {
            v10 = (void *)a1->f0x8_64;
            v11 = (uint32_t)v4 << 4;
            v12 = 0;
            do {
                *(uint128_u *)(v7 + v12) = *(uint128_u *)(v10 + v12);
                v12 = v12 + 16;
            } while (v11 != v12);
        }
    }
L_b10:
    v13 = (void *)&a3->f0x20_32 == a2;
    if (!v13) {
        v14 = a3->f0x20_32;
        if (v14 != 0) {
            v15 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
            v16 = 0;
            do {
                v17 = (void *)a3 + v16;
                v18 = v17 + 48;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v17 + 49;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v17 + 50;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v17 + 51;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v17 + 52;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v17 + 53;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v17 + 54;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v17 + 55;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v17 + 56;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v17 + 57;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v17 + 58;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v17 + 59;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v17 + 60;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v17 + 61;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v17 + 62;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v17 + 63;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v16 = v16 + 80;
            } while (v15 != v16);
        }
        a3->f0x24_32 = 0;
        sub_1414d2e20((void *)a3 + 32, a2);
    }
    if (__builtin_expect(!!((uint64_t)a2 + 176 != (uint64_t)&a3->f0xd0_32), 1)) {
        v34 = a3->f0xd4_32;
        if (__builtin_expect(!!(v34 != 0), 0)) {
            v35 = (uint64_t)v34 << 3;
            v36 = 0;
            for (;;) {
                v37 = *(ptr_u *)((void *)a3 + v36 + 216);
                if (v37 != NULL) {
                    v38 = atomic_add32((uint64_t)&v37->f0x30_32, 0xffffffff);
                    if (v38 == 1) {
                        sub_144e3f350(v37);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 64);
                    }
                }
                v36 = v36 + 8;
                if (v35 == v36) break;
            }
        }
        a3->f0xd4_32 = 0;
        v39 = a2->f0xb4_32;
        if (v39 != 0) {
            if (__builtin_expect(!!(a3->f0xd0_32 < v39), 0)) {
                a3->f0xd0_32 = v39;
            }
            v40 = (uint64_t)v39 << 3;
            v41 = 0;
            do {
                v42 = *(ptr_u *)((void *)a2 + v41 + 184);
                *(ptr_u *)((void *)a3 + v41 + 216) = v42;
                if (v42 != NULL) {
                    v43 = atomic_add32((uint64_t)&v42->f0x30_32, 1);
                }
                v41 = v41 + 8;
            } while (v40 != v41);
            a3->f0xd4_32 = v39;
        }
    }
    if (!v13) {
        a3->f0xec_32 = 0;
        v44 = a2->f0xcc_32;
        if (__builtin_expect(!!(v44 != 0), 0)) {
            v45 = (void *)a2 + 208;
            v46 = (uint64_t)v44 << 3;
            if (a3->f0xe8_32 < v44) {
                a3->f0xe8_32 = v44;
            }
            memcpy((void *)a3 + 240, v45, v46);
            a3->f0xec_32 = v44;
        }
    }
    v47 = *(v256_u *)((void *)a2 + 224);
    *(v256_u *)((void *)a3 + 272) = *(v256_u *)((void *)a2 + 240);
    *(v256_u *)((void *)a3 + 256) = v47;
    a3->f0x130_16 = a2->f0x110_16;
    a3->f0x132_16 = a2->f0x112_16;
    a3->f0x134_8 = a2->f0x114_8;
    a3->f0x135_8 = a2->f0x115_8;
    *(uint128_u *)((void *)a3 + 312) = *(uint128_u *)((void *)a2 + 280);
    a3->f0x148_32 = a2->f0x128_32;
    a3->f0x14c_8 = a2->f0x12c_8;
    a3->f0x14d_8 = a2->f0x12d_8;
    a3->f0x14e_8 = a2->f0x12e_8;
    a3->f0x14f_8 = a2->f0x12f_8;
    a3->f0x150_8 = a2->f0x130_8;
    a3->f0x151_16 = a2->f0x131_16;
    v48 = a1->f0x10_32;
    a3->f0x200_32 = (uint16_t)((uint16_t)v48 < 4 ? v48 : 4);
    return;
}
