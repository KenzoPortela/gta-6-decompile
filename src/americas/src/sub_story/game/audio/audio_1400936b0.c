#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_1451ee620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

__regs_t sub_1400936b0(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint128_t xmm0;
    uint8_t v1, v18, v20, v23, v24, v26, v29, v30;
    uint64_t v2, v10, v11, v12, v14, v31, v32;
    uint32_t v3, v4, v5, v6;
    struct s_1400936b0_33 *v7;
    uint16_t v8, v9, v13, v15, v17;
    bool v16;
    void *v19, *v21, *v22, *v25, *v27, *v28;
    uint8_t local_b[3];

    v1 = a1 != 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & (a2 != 0)) != 0) {
        return __regs(  v2,   xmm0);
    }
    if (a1 == 0) {
        v3 = atomic_add32((uint64_t)&g_149095b08, 1);
        v4 = atomic_add32((uint64_t)&g_148562620, 1);
        if (*(uint8_t *)&g_146c6fa55 == 1) {
            return __tailcall(sub_1451ee620(0));
        }
    } else {
        v5 = atomic_add32((uint64_t)&g_148562620, 0xffffffff);
        v6 = atomic_add32((uint64_t)&g_149095b08, 0xffffffff);
        sub_1451ee620(1);
        ((void * (*)(FD_ANYARGS))sub_140093bb0)(local_b,   &xmm0);
        v7 = *(ptr_u *)&g_149975298;
        v8 = v7->f0x10_16;
        v9 = v7->f0x14_16;
        v10 = v8;
        for (; v8 != v9; v8 = v7->f0x14_16, v9 = v10) {
            v11 = v7->f0x0_64 + (uint64_t)(uint16_t)v10 * 168;
            ((fn_t)*(uint64_u *)(v11 + 144))((v11 + 15) & 0xfffffffffffffff0, v10,   &xmm0);
            v12 = v7->f0x16_16;
            v13 = v7->f0x10_16;
            for (;;) {
                v14 = v13;
                v10 = (v14 + 1) % v12;
                v15 = atomic_cas16((uint64_t)&v7->f0x10_16, v13, (uint16_t)v10);
                v16 = v13 == v15;
                v17 = v16 ? v14 : (uint64_t)v15;
                if (v13 != v17) {
                    v13 = v17;
                } else {
                    break;
                }
            }
        }
        v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(*(uint8_t *)local_b == 1), 0)) {
            if (v18 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v20 = *(uint8_t *)(v19 + 5140) | 1;
        } else {
            if (__builtin_expect(!!(v18 == 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v20 = *(uint8_t *)(v21 + 5140) & 0xfe;
        }
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = *(uint8_t *)&local_b[1];
        *(uint8_t *)(*(uint64_u *)v22 + 5140) = v20;
        v24 = *(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v23 == 1), 1)) {
            if (__builtin_expect(!!(v24 == 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v26 = *(uint8_t *)(v25 + 5144) | 1;
        } else {
            if (v24 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v26 = *(uint8_t *)(v27 + 5144) & 0xfe;
        }
        v28 = (void *)*(uint64_t __seg_gs *)0x58;
        v29 = *(uint8_t *)&local_b[2];
        *(uint8_t *)(*(uint64_u *)v28 + 5144) = v26;
        v30 = *(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v29 == 1), 0)) {
            if (v30 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v2 = (v31 & 0xffffffffffffff00) | (*(uint8_t *)(v31 + 5145) | 1);
        } else {
            if (__builtin_expect(!!(v30 == 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            v2 = (v32 & 0xffffffffffffff00) | (*(uint8_t *)(v32 + 5145) & 0xfe);
        }
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v2;
    }
    return __regs(  v2,   xmm0);
}

int8_t sub_1400938e0(struct s_1400938e0_0 *a1)
{
    uint32_t v1, v2, v42, v43;
    uint64_t v3, v5, v7, v8, v9, v10, v16, v17, v18, v20;
    struct s_1400938e0_33 *v4;
    int16_t v6, v11, v12, v14, v15, v19, v21, v23, v24, v25;
    bool v13, v22;
    uint8_t v26, v28, v31, v32, v34, v37, v38, v40;
    void *v27, *v29, *v30, *v33, *v35, *v36, *v39, *v41;
    uint8_t local_1b[3];

    v1 = atomic_add32((uint64_t)&g_148562620, 0xffffffff);
    v2 = atomic_add32((uint64_t)&g_149095b08, 0xffffffff);
    sub_140093bb0(local_1b);
    v4 = *(ptr_u *)&g_14ab760a0;
    v3 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        for (;;) {
            v6 = v4->f0x4d0_16;
            if (v6 == v4->f0x4d4_16) {
                v7 = v6;
                v8 = __clobbered_rcx;
            } else {
                v9 = v4->f0x4c0_64 + (uint64_t)v6 * 168;
                ((fn_t)*(uint64_u *)(v9 + 144))((v9 + 15) & 0xfffffffffffffff0, v6);
                v10 = v4->f0x4d6_16;
                v11 = v4->f0x4d0_16;
                for (;;) {
                    v8 = v11;
                    v7 = (v8 + 1) % v10;
                    v12 = atomic_cas16((uint64_t)&v4->f0x4d0_16, v11, (uint16_t)v7);
                    v13 = v11 == v12;
                    v14 = v13 ? v8 : (uint64_t)v12;
                    if (v11 != v14) {
                        v11 = v14;
                    } else {
                        break;
                    }
                }
            }
            if ((uint16_t)v7 == v4->f0x4d2_16) break;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v8, v7)   != 0) break;
        }
    } else {
        do {
            v15 = v4->f0x4d0_16;
            if (v15 == v4->f0x4d4_16) {
                v16 = v15;
            } else {
                v17 = v4->f0x4c0_64 + (uint64_t)v15 * 168;
                ((fn_t)*(uint64_u *)(v17 + 144))((v17 + 15) & 0xfffffffffffffff0, v15);
                v18 = v4->f0x4d6_16;
                v19 = v4->f0x4d0_16;
                for (;;) {
                    v20 = v19;
                    v16 = (v20 + 1) % v18;
                    v21 = atomic_cas16((uint64_t)&v4->f0x4d0_16, v19, (uint16_t)v16);
                    v22 = v19 == v21;
                    v23 = v22 ? v20 : (uint64_t)v21;
                    if (v19 != v23) {
                        v19 = v23;
                    } else {
                        break;
                    }
                }
            }
            if ((uint16_t)v16 == v4->f0x4d2_16) break;
        } while (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v3, v16)   == 0);
    }
    v24 = v4->f0x4d0_16;
    v25 = v4->f0x4d2_16;
    v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(*(uint8_t *)local_1b == 1), 0)) {
        if (v26 == 0) {
            sub_1455db994();
        }
        v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v28 = *(uint8_t *)(v27 + 5140) | 1;
    } else {
        if (v26 == 0) {
            sub_1455db994();
        }
        v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v28 = *(uint8_t *)(v29 + 5140) & 0xfe;
    }
    v30 = (void *)*(uint64_t __seg_gs *)0x58;
    v31 = *(uint8_t *)&local_1b[1];
    *(uint8_t *)(*(uint64_u *)v30 + 5140) = v28;
    v32 = *(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v31 == 1), 0)) {
        if (v32 == 0) {
            sub_1455db994();
        }
        v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v34 = *(uint8_t *)(v33 + 5144) | 1;
    } else {
        if (v32 == 0) {
            sub_1455db994();
        }
        v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v34 = *(uint8_t *)(v35 + 5144) & 0xfe;
    }
    v36 = (void *)*(uint64_t __seg_gs *)0x58;
    v37 = *(uint8_t *)&local_1b[2];
    *(uint8_t *)(*(uint64_u *)v36 + 5144) = v34;
    v38 = *(uint8_t *)(*(uint64_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v37 == 1), 0)) {
        if (v38 == 0) {
            sub_1455db994();
        }
        v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v40 = *(uint8_t *)(v39 + 5145) | 1;
    } else {
        if (__builtin_expect(!!(v38 == 0), 0)) {
            sub_1455db994();
        }
        v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v40 = *(uint8_t *)(v41 + 5145) & 0xfe;
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v40;
    v42 = atomic_add32((uint64_t)&g_149095b08, 1);
    v43 = atomic_add32((uint64_t)&g_148562620, 1);
    return v24 != v25;
}

int8_t sub_140093ba0(void *a1)
{
    return *(uint32_u *)(*(uint64_u *)a1 + 0x3090) > 1;
}

void *sub_140093bb0(void *a1)
{
    void *v1, *v3, *v6, *v9, *v10, *v13, *v16, *v19, *v20, *v23, *v25, *v28;
    uint8_t v2, v7, v8, v11, v12, v17, v18, v21, v22, v24, v26, v27, v29;
    struct s_140093bb0_35 *v4;
    uint64_t v5, v15;
    struct s_140093bb0_37 *v14;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint8_t *)(*(uint64_u *)v1 + 5140);
    *(uint8_t *)a1 = v2 & 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(ptr_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = *(uint64_u *)v3 + 5140;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
        if (v4->f0x8_8 != 0) {
            v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint8_t *)(v6 + 5144);
            *(uint8_t *)(a1 + 1) = v7 & 1;
            v8 = v7;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) = v8 | 1;
        } else {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)v9;
            v11 = *(uint8_t *)(v10 + 5144);
            v12 = *(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)(a1 + 1) = v11 & 1;
            if (v12 == 0) {
                sub_1455db994();
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint64_u *)v13 + 5144;
                *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                if (v14->f0x8_8 != 0) {
                    v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v17 = *(uint8_t *)(v16 + 5145);
                    *(uint8_t *)(a1 + 2) = v17 & 1;
                    v18 = v17;
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v18 | 1;
                    return a1;
                }
                sub_1455db994();
                v19 = (void *)*(uint64_t __seg_gs *)0x58;
                v20 = *(ptr_u *)v19;
                v21 = *(uint8_t *)(v20 + 5145);
                v22 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)(a1 + 2) = v21 & 1;
                if (v22 != 0) {
                    v18 = v21;
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v18 | 1;
                    return a1;
                }
                sub_1455db994();
                v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v18 = *(uint8_t *)(v23 + 5145);
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v18 | 1;
                return a1;
            }
            v24 = v11;
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) = v24 | 1;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5140) = v2 | 1;
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v26 = *(uint8_t *)(v25 + 5144);
        *(uint8_t *)(a1 + 1) = v26 & 1;
        v27 = v26;
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5144) = v27 | 1;
    }
    v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v29 = *(uint8_t *)(v28 + 5145);
    *(uint8_t *)(a1 + 2) = v29 & 1;
    v18 = v29;
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5145) = v18 | 1;
    return a1;
}
