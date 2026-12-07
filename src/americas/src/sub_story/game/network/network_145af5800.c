#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af5800.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/network/network_141d40210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145af5800(struct s_145af5850_0 *a1)
{
    sub_145af5850(a1, 0);
    sub_145af5850(a1, 1);
    sub_145af5850(a1, 2);
    sub_145af5850(a1, 3);
    return ((uint64_t (*)(FD_ANYARGS))sub_145af5850)(a1, 4);
}

__regs_t sub_145af5850(struct s_145af5850_0 *a1, uint32_t a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v8, v16, v21, v24, v41;
    struct s_145af5850_32 *v3, *v4, *v12, *v17, *v22, *v34;
    uint32_t v5, v13, v18, v23, v26, v35, v37;
    void *v6, *v9, *v10, *v11, *v14, *v19, *v27;
    int32_t v7, v15, v20, v28, v30, v31, v33, v38, v40;
    struct s_145af5850_34 *v25;
    bool v29, v32, v39;
    struct s_145af5850_33 *v36;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    v1 = a2;
    v2 = *(int32_u *)(g_146765f20 + (v1 << 2)) + (uint64_t)g_146765f20;
    switch (v1) {
    case 0:
        v3 = (void *)a1 + 8;
        if (a1->f0x18_16 != 0) {
            v4 = v3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 4) + 8);
                if (v6 != NULL) {
                    VCALL(v6, 0)(v6, 1,   &xmm0);
                }
                v7 = v5 + 1;
                if (v7 < v4->f0x10_16) {
                    v5 = v7;
                } else {
                    v5 = 0;
                    v4 = NULL;
                }
            } while (v5 != 0 || v4 != NULL);
        }
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8,   &xmm0);
        }
        v9 = (void *)a1 + 16;
        v10 = (void *)a1 + 24;
        v11 = (void *)a1 + 26;
        break;
    case 1:
        v3 = (void *)a1 + 32;
        if (__builtin_expect(!!(a1->f0x30_16 != 0), 0)) {
            v12 = v3;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12->f0x8_64 + ((uint64_t)v13 << 4) + 8);
                if (v14 != NULL) {
                    VCALL(v14, 0)(v14, 1,   &xmm0);
                }
                v15 = v13 + 1;
                if (v15 < v12->f0x10_16) {
                    v13 = v15;
                } else {
                    v13 = 0;
                    v12 = NULL;
                }
            } while (((v12 != NULL) | (v13 != 0)) != 0);
        }
        v16 = a1->f0x28_64;
        if (v16 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16,   &xmm0);
        }
        v9 = (void *)a1 + 40;
        v10 = (void *)a1 + 48;
        v11 = (void *)a1 + 50;
        break;
    case 2:
        v3 = (void *)a1 + 56;
        if (__builtin_expect(!!(a1->f0x48_16 != 0), 0)) {
            v17 = v3;
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v17->f0x8_64 + ((uint64_t)v18 << 4) + 8);
                if (v19 != NULL) {
                    VCALL(v19, 0)(v19, 1,   &xmm0);
                }
                v20 = v18 + 1;
                if (v20 < v17->f0x10_16) {
                    v18 = v20;
                } else {
                    v18 = 0;
                    v17 = NULL;
                }
            } while (v18 != 0 || v17 != NULL);
        }
        v21 = a1->f0x40_64;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21,   &xmm0);
        }
        v9 = (void *)a1 + 64;
        v10 = (void *)a1 + 72;
        v11 = (void *)a1 + 74;
        break;
    case 3:
        v3 = (void *)a1 + 80;
        if (a1->f0x60_16 != 0) {
            v22 = v3;
            v23 = 0;
            for (;;) {
                v24 = v22->f0x8_64 + ((uint64_t)v23 << 5);
                if (*(uint16_u *)(v24 + 24) != 0) {
                    v25 = (struct s_145af5850_34 *)(v24 + 8);
                    v26 = 0;
                    do {
                        v27 = *(ptr_u *)(v25->f0x8_64 + ((uint64_t)v26 << 4) + 8);
                        if (v27 != NULL) {
                            VCALL(v27, 0)(v27, 1);
                        }
                        v28 = v26 + 1;
                        v29 = v28 >= v25->f0x10_16;
                        v25 = v29 ? NULL : v25;
                        v30 = v29 ? 0 : v28;
                        v26 = v30;
                    } while (v26 != 0 || v25 != NULL);
                }
                v31 = v23 + 1;
                v32 = v31 >= v22->f0x10_16;
                v22 = v32 ? NULL : v22;
                v33 = v32 ? 0 : v31;
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v23 = v33;
                    continue;
                }
                if (v22 == NULL) break;
                v23 = v33;
            }
        }
        ((void (*)(FD_ANYARGS))sub_141d40210)(a1->f0x58_64, a1->f0x62_16,   &xmm0);
        v9 = (void *)a1 + 88;
        v10 = (void *)a1 + 96;
        v11 = (void *)a1 + 98;
        break;
    case 4:
        v3 = (void *)a1 + 104;
        if (a1->f0x78_16 != 0) {
            v34 = v3;
            v35 = 0;
            for (;;) {
                v36 = *(ptr_u *)(v34->f0x8_64 + ((uint64_t)v35 << 4) + 8);
                if (v36 != NULL) {
                    v37 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                    if (v37 == 1) {
                        VCALL(v36, 0)(v36, 1,   &xmm0);
                    }
                }
                v38 = v35 + 1;
                v39 = v38 >= v34->f0x10_16;
                v40 = v39 ? 0 : v38;
                v34 = v39 ? NULL : v34;
                if (__builtin_expect(!!(v40 != 0), 1)) {
                    v35 = v40;
                    continue;
                }
                if (v34 == NULL) break;
                v35 = v40;
            }
        }
        v41 = a1->f0x70_64;
        if (v41 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v41,   &xmm0);
        }
        v9 = (void *)a1 + 112;
        v10 = (void *)a1 + 120;
        v11 = (void *)a1 + 122;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   g_146765f20,   a1,   r8,   r9,   r10,   r11);
    }
    *(uint64_u *)v9 = 0;
    *(uint16_u *)v10 = 0;
    *(uint16_u *)v11 = 0;
    v3->f0x0_8 = 1;
    return __regs(  0,   xmm0);
}
