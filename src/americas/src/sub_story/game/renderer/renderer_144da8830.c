#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/camera/camera_142760990.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144da8830(struct s_144da8830_0 *a1, struct s_144da8830_1 *a2, uint64_t a3)
{
    struct s_144da8830_33 *v1, *v30;
    uint64_t v2, v3, v4, v7, v9, v16, v18, v22, v23;
    struct s_144da8830_36 *v5, *v6;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17, *v32;
    uint8_t v19, v20, v21;
    uint16_t v24, v25, v28, v29;
    uint32_t v26, v27;
    struct s_144da8830_38 *v31;

    v1 = (struct s_144da8830_33 *)a1->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4800;
    v3 = *(uint8_t *)v2;
    v4 = ((*(uint32_u *)(v1->f0xc68_64 + (v3 << 2)) >> 15) & 0x1ff) + (uint32_t)a3;
    v5 = *(ptr_u *)(v1->f0xc78_64 + (v4 << 3));
    v6 = (struct s_144da8830_36 *)a2->f0x12328_64;
    if (__builtin_expect(!!(v6 != v5), 0)) {
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0x700001f0ff;
        } else {
            v8 = (void *)v6->f0x30_64;
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v9 = 4113;
            } else {
                v10 = (void *)v5->f0x30_64;
                if (v10 == NULL) {
                    v9 = 4113;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                    v9 = 4113;
                } else if (v5->f0x50_8 != v6->f0x50_8) {
                    v9 = 4113;
                } else {
                    v9 = 0;
                }
            }
            v11 = (void *)v6->f0x38_64;
            if (v11 == NULL) {
                v9 = v9 | 0x2022;
            } else {
                v12 = (void *)v5->f0x38_64;
                if (v12 == NULL) {
                    v9 = v9 | 0x2022;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v9 = v9 | 0x2022;
                } else if (v5->f0x51_8 != v6->f0x51_8) {
                    v9 = v9 | 0x2022;
                }
            }
            v13 = (void *)v6->f0x40_64;
            if (v13 == NULL) {
                v9 = v9 | 0x4044;
            } else {
                v14 = (void *)v5->f0x40_64;
                if (v14 == NULL) {
                    v9 = v9 | 0x4044;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v9 = v9 | 0x4044;
                } else if (v5->f0x52_8 != v6->f0x52_8) {
                    v9 = v9 | 0x4044;
                }
            }
            v15 = (void *)v6->f0x48_64;
            if (v15 == NULL) {
                v16 = v9 | 0x8088;
                v7 = v16 | 0x10000;
            } else {
                v17 = (void *)v5->f0x48_64;
                if (v17 == NULL) {
                    v9 = v9 | 0x8088;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v9 = v9 | 0x8088;
                } else if (v5->f0x53_8 != v6->f0x53_8) {
                    v9 = v9 | 0x8088;
                }
                v7 = v9 | 0x10000;
            }
        }
        a2->f0x12328_64 = (uint64_t)v5;
        a2->f0x12520_64 = a2->f0x12520_64 | v7;
    }
    v18 = v1->f0xc70_64 + v4 * 24;
    a2->f0x12748_64 = v18;
    v19 = *(uint8_t *)(v18 + 10);
    if (__builtin_expect(!!((v19 & 0xf) != 0), 0)) {
        if ((v19 & 1) != 0) {
            v20 = *(uint8_t *)(v18 + 6);
            v21 = a2->f0x1236c_8;
            if (v21 != v20) {
                a2->f0x1236c_8 = v20;
                v22 = a2->f0x12520_64;
                if (__builtin_expect(!!(a2->f0x123ec_8 == v20), 0)) {
                    v23 = v22 & 0xfffffffffff7ffff;
                } else {
                    v23 = v22 | 0x80000;
                }
                a2->f0x12520_64 = v23;
            }
            a2->f0x12750_8 = v21;
        }
        if ((v19 & 2) != 0) {
            v24 = a2->f0x1236e_16;
            v25 = *(uint8_t *)(v18 + 7) + ((uint64_t)((uint32_t)v19 & 0x40) << 2);
            if (v24 != v25) {
                a2->f0x1236e_16 = v25;
                a2->f0x12520_64 = ((uint32_t)(a2->f0x123ee_16 != v25) << 20) | (a2->f0x12520_64 & 0xffffffffffefffff);
            }
            a2->f0x12752_16 = v24;
        }
        if ((v19 & 8) != 0) {
            v26 = *(uint8_t *)(v18 + 9);
            v27 = a2->f0x12368_32;
            if (v27 != v26) {
                a2->f0x12368_32 = v26;
                a2->f0x12520_64 = ((uint32_t)(a2->f0x123e8_32 != v26) << 25) | (a2->f0x12520_64 & 0xfffffffffdffffff);
            }
            a2->f0x12758_32 = v27;
        }
        if ((v19 & 4) != 0) {
            v28 = a2->f0x12378_16;
            v29 = *(uint8_t *)(v18 + 8) + ((uint64_t)((uint32_t)v19 & 0xffffff80) << 1);
            if (__builtin_expect(!!(v28 != v29), 0)) {
                a2->f0x12378_16 = v29;
                a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
            }
            a2->f0x12754_16 = v28;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)v2;
        a3 = (uint32_t)a3;
    }
    v30 = (struct s_144da8830_33 *)a1->f0x0_64;
    v31 = (struct s_144da8830_38 *)v30->f0x0_64;
    v32 = (void *)(*(uint16_u *)(v31->f0x58_64 + ((uint64_t)(((*(uint32_u *)(v30->f0xc68_64 + (v3 << 2)) >> 15) & 0x1ff) + (uint32_t)a3) << 1)) + v31->f0x60_64);
    sub_144da8bc0(a1, a2, v32); return;
}
