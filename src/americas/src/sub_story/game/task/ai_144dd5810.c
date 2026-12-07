#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/audio/audio_144790b20.h"
#include "americas/src/sub_story/game/task/ai_144dd54c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"

void sub_144dd5810(struct s_144dd5810_0 *a1)
{
    struct s_144dd5810_34 *v1;
    struct s_144dd5810_35 *v2;
    uint32_t v3, v9, v10, v14, v15, v16, v19, v26, v27, v28, v30;
    void *v4, *v6, *v7, *v8;
    uint64_t v5, v11, v13, v23, v24;
    struct s_144dd5810_36 *v12, *v17, *v18, *v29;
    v256_t v20, v21, v22;
    struct s_144dd5bb0_16 *v25;
    uint64_t local_48;

    a1->f0x18_8 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4664);
    local_48 = (uint64_t)v1;
    v2 = (struct s_144dd5810_35 *)v1->f0x8_64;
    v3 = v2->f0x0_32;
    v4 = (void *)v2->f0x8_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint32_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) goto L_b26;
            v6 = v6 + 24;
        }
    }
    if ((uint32_t)v5 != v3) {
        for (;;) {
            v7 = v4 + (uint64_t)(uint32_t)v5 * 24;
            v8 = v7 + 16;
            if (*(uint16_u *)v8 != 0) {
                v9 = a1->f0x14_32;
                v10 = *(uint32_u *)v7;
                v11 = (uint64_t)v10 | 0x1a00000000;
                if ((v9 & 0x3fff8000) == 0) {
                    a1->f0x14_32 = v9 | 0x20000;
                    v12 = (struct s_144dd5810_36 *)sub_144dd5cf0(128, 16);
                    sub_144dd5ae0(a1->f0x0_64);
                    a1->f0x0_64 = (uint64_t)v12;
                    a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
                    if (v12 != NULL) {
                        v12->f0x10_64 = 0;
                    }
                    v12->f0x18_64 = v11;
                    a1->f0xb_8 = a1->f0xb_8 | 4;
                    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                    v13 = __clobbered_rdx;
                } else {
                    a1->f0xb_8 = a1->f0xb_8 | 4;
                    v14 = v9 & 0x7fff;
                    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                    v15 = (v9 & 0x3fffffff) | 0x40000000;
                    if (v14 >= ((v9 >> 15) & 0x7fff)) {
                        v16 = v9 + 0x20000;
                        a1->f0x14_32 = (v15 & 0x40007fff) | (v16 & 0x3fff8000);
                        v17 = (struct s_144dd5810_36 *)sub_144dd5cf0((v16 >> 10) & 0xfffe0, 16);
                        v18 = (struct s_144dd5810_36 *)a1->f0x0_64;
                        v19 = (a1->f0x14_32 << 5) & 0xfffe0;
                        if (v19 != 128) {
                            memcpy(v17, v18, v19);
                        } else {
                            v20 = *(v256_u *)v18;
                            v21 = *(v256_u *)((void *)v18 + 32);
                            v22 = *(v256_u *)((void *)v18 + 64);
                            *(v256_u *)((void *)v17 + 96) = *(v256_u *)((void *)v18 + 96);
                            *(v256_u *)((void *)v17 + 64) = v22;
                            *(v256_u *)((void *)v17 + 32) = v21;
                            *(v256_u *)v17 = v20;
                        }
                        sub_144dd5ae0(a1->f0x0_64);
                        a1->f0x0_64 = (uint64_t)v17;
                        v23 = a1->f0x14_32;
                        v13 = __clobbered_rdx;
                    } else {
                        v23 = v15;
                        v17 = (struct s_144dd5810_36 *)a1->f0x0_64;
                        v13 = v14;
                    }
                    v12 = (void *)v17 + (((uint32_t)v23 & 0x7fff) << 5);
                    a1->f0x14_32 = ((uint32_t)v23 & 0xffff8000) | ((uint32_t)(v23 + 1) & 0x7fff);
                    if (v17 != NULL) {
                        v12->f0x10_64 = 0;
                    }
                    v12->f0x18_64 = v11;
                }
                v24 = sub_144dd5ad0(*(uint16_u *)v8);
                v25 = (struct s_144dd5bb0_16 *)sub_144dd5bb0((uint32_t)v24, (v13 & 0xffffffffffff0000) | 4);
                sub_144dd5ae0(v12->f0x10_64);
                v12->f0x10_64 = (uint64_t)v25;
                sub_144dd5c00(v25, v1->f0x10_32, *(uint64_u *)(v7 + 8), *(uint16_u *)v8);
            }
            for (;;) {
                v26 = (uint32_t)v5 + 1;
                if (v26 >= v3) {
                    if (v26 == v3) goto L_b26;
                    v5 = v26;
                } else {
                    if (*(uint32_u *)(v4 + (uint64_t)v26 * 24) != 0) break;
                    v5 = v26;
                }
            }
            v5 = v26;
        }
    }
L_b26:
    v27 = a1->f0x14_32;
    if (v27 > 0x3fffffff) {
        if ((v27 & 0x7ffe) == 0) {
            v28 = v27;
        } else {
            v29 = (struct s_144dd5810_36 *)a1->f0x0_64;
            v30 = v27 & 0x7fff;
            sub_144e4a420(v29, (void *)v29 + (v30 << 5), v30);
            v28 = a1->f0x14_32;
        }
        a1->f0x14_32 = v28 & 0x3fffffff;
    }
    return;
}

int32_t sub_144dd5ad0(uint32_t a1)
{
    return (a1 & 0xfffffff0) + 16;
}

void sub_144dd5ae0(void *a1)
{
    int32_t v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v7, v10;
    struct s_144dd5ae0_32 *v5;
    uint8_t v8, v11;
    bool v9, v12;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_149e47994;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = v2 * 72;
            if (*(uint8_t *)(g_149e479b8 + v3) != 1) goto continue_b10;
            v4 = *(uint32_u *)(g_149e479a8 + v3) & 0x7fffffff;
            if (v4 == 0) goto continue_b10;
            v5 = *(ptr_u *)(g_149e479b0 + v3);
            v6 = v4;
            do {
                if (v5->f0x0_64 > (uint64_t)a1 || v5->f0x8_64 <= (uint64_t)a1) goto continue_144dd5b3d;
                v7 = 100;
                for (;;) {
                    v8 = atomic_cas8((uint64_t)&v5->f0x30_8, 0, 1);
                    v9 = v8 == 0;
                    if (((uint8_t)(v9 ? 0 : (uint64_t)v8) & 1) == 0) goto L_b19;
                    if (v7 == 1) {
                        return;
                    }
                    v7 = v7 - 1;
                }
            continue_144dd5b3d:
                v5 = (void *)v5 + 64;
                v6 = v6 - 1;
            } while (v6 != 0);
        continue_b10:
            v2 = v2 + 1;
        } while (v2 != (uint64_t)v1);
    }
    v5 = *(ptr_u *)&g_149e47988;
    if (v5->f0x0_64 > (uint64_t)a1 || v5->f0x8_64 <= (uint64_t)a1) {
        return;
    }
    v10 = 300;
    for (;;) {
        v11 = atomic_cas8((uint64_t)&v5->f0x30_8, 0, 1);
        v12 = v11 == 0;
        if (((uint8_t)(v12 ? 0 : (uint64_t)v11) & 1) == 0) break;
        if (v10 == 1) {
            return;
        }
        v10 = v10 - 1;
    }
L_b19:
    sub_144dd6500(v5, a1);
    v5->f0x30_8 = 0;
    return;
}

struct s_144dd5bb0_16 *sub_144dd5bb0(uint32_t a1, uint32_t a2)
{
    struct s_144dd5bb0_16 *v1;

    v1 = (struct s_144dd5bb0_16 *)sub_144dd5cf0(24, 16);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
    }
    sub_144dd5c70(v1, a1, a2);
    return v1;
}

void sub_144dd5c00(struct s_144dd5c00_0 *a1, uint64_t a2, void *a3, uint16_t a4)
{
    void *v1;
    v256_t v2, v5;
    uint128_t v3, v4, v6, v7;

    a1->f0x10_16 = a4;
    v1 = (void *)a1->f0x0_64;
    if (a4 != 1) {
        if (a4 == 2) {
            v2 = *(v256_u *)a3;
            *(v256_u *)(v1 + 32) = *(v256_u *)(a3 + 32);
            v3 = trunc128_256(v2);
            v4 = extract128_256(v2, 128);
            *(v256_u *)v1 = concat256_128(v4, v3);
        } else {
            memcpy(v1, a3, (uint32_t)a4 << 5);
            a2 = (uint32_t)a2;
        }
    } else {
        v5 = *(v256_u *)a3;
        v6 = trunc128_256(v5);
        v7 = extract128_256(v5, 128);
        *(v256_u *)v1 = concat256_128(v7, v6);
    }
    *(uint16_u *)(sub_144dd6680(a1, a2) + 4) = a4;
    return;
}

void sub_144dd5c70(struct s_144dd5c70_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (((uint16_t)a2 != 0) & ((uint16_t)a3 != 0)) != 0;
    v2 = v1 ? a2 : 16;
    a1->f0x12_16 = v2;
    a1->f0x16_16 = v1 ? a3 : 4;
    v3 = sub_144dd5cf0((uint32_t)v2 << 5, 16);
    sub_144dd5ae0(a1->f0x0_64);
    a1->f0x0_64 = v3;
    v4 = sub_144dd5cf0((uint32_t)a1->f0x16_16 << 3, 16);
    sub_144dd5ae0(a1->f0x8_64);
    a1->f0x8_64 = v4;
    return;
}
