#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"

void sub_1454793f0(struct s_1454793f0_0 *a1, struct s_1454793f0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v4, v6, v13, v15, v19, v20;
    struct s_1454793f0_32 *v2, *v3;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    uint8_t v16, v17, v18;
    uint16_t v21, v22, v25, v26;
    uint32_t v23, v24;

    v1 = ((*(uint32_u *)(a1->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) + a4;
    v2 = (struct s_1454793f0_32 *)a2->f0x12328_64;
    v3 = *(ptr_u *)(a1->f0xc78_64 + (v1 << 3));
    if (v2 != v3) {
        if (v2 == NULL) {
            v4 = 0x700001f0ff;
        } else {
            v5 = (void *)v2->f0x30_64;
            if (v5 == NULL) {
                v6 = 4113;
            } else {
                v7 = (void *)v3->f0x30_64;
                if (v7 == NULL) {
                    v6 = 4113;
                } else if (*(uint64_u *)v5 != *(uint64_u *)v7) {
                    v6 = 4113;
                } else if (v3->f0x50_8 != v2->f0x50_8) {
                    v6 = 4113;
                } else {
                    v6 = 0;
                }
            }
            v8 = (void *)v2->f0x38_64;
            if (v8 == NULL) {
                v6 = v6 | 0x2022;
            } else {
                v9 = (void *)v3->f0x38_64;
                if (v9 == NULL) {
                    v6 = v6 | 0x2022;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v9) {
                    v6 = v6 | 0x2022;
                } else if (v3->f0x51_8 != v2->f0x51_8) {
                    v6 = v6 | 0x2022;
                }
            }
            v10 = (void *)v2->f0x40_64;
            if (v10 == NULL) {
                v6 = v6 | 0x4044;
            } else {
                v11 = (void *)v3->f0x40_64;
                if (v11 == NULL) {
                    v6 = v6 | 0x4044;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v6 = v6 | 0x4044;
                } else if (v3->f0x52_8 != v2->f0x52_8) {
                    v6 = v6 | 0x4044;
                }
            }
            v12 = (void *)v2->f0x48_64;
            if (v12 == NULL) {
                v13 = v6 | 0x8088;
                v4 = v13 | 0x10000;
            } else {
                v14 = (void *)v3->f0x48_64;
                if (v14 == NULL) {
                    v6 = v6 | 0x8088;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v6 = v6 | 0x8088;
                } else if (v3->f0x53_8 != v2->f0x53_8) {
                    v6 = v6 | 0x8088;
                }
                v4 = v6 | 0x10000;
            }
        }
        a2->f0x12328_64 = (uint64_t)v3;
        a2->f0x12520_64 = a2->f0x12520_64 | v4;
    }
    v15 = a1->f0xc70_64 + v1 * 24;
    a2->f0x12748_64 = v15;
    v16 = *(uint8_t *)(v15 + 10);
    if ((v16 & 0xf) == 0) {
        return;
    }
    if (__builtin_expect(!!((v16 & 1) != 0), 0)) {
        v17 = *(uint8_t *)(v15 + 6);
        v18 = a2->f0x1236c_8;
        if (v18 != v17) {
            a2->f0x1236c_8 = v17;
            v19 = a2->f0x12520_64;
            if (__builtin_expect(!!(a2->f0x123ec_8 == v17), 0)) {
                v20 = v19 & 0xfffffffffff7ffff;
            } else {
                v20 = v19 | 0x80000;
            }
            a2->f0x12520_64 = v20;
        }
        a2->f0x12750_8 = v18;
    }
    if ((v16 & 2) != 0) {
        v21 = a2->f0x1236e_16;
        v22 = *(uint8_t *)(v15 + 7) + ((uint64_t)((uint32_t)v16 & 0x40) << 2);
        if (v21 != v22) {
            a2->f0x1236e_16 = v22;
            a2->f0x12520_64 = ((uint32_t)(a2->f0x123ee_16 != v22) << 20) | (a2->f0x12520_64 & 0xffffffffffefffff);
        }
        a2->f0x12752_16 = v21;
    }
    if ((v16 & 8) != 0) {
        v23 = *(uint8_t *)(v15 + 9);
        v24 = a2->f0x12368_32;
        if (v24 != v23) {
            a2->f0x12368_32 = v23;
            a2->f0x12520_64 = ((uint32_t)(a2->f0x123e8_32 != v23) << 25) | (a2->f0x12520_64 & 0xfffffffffdffffff);
        }
        a2->f0x12758_32 = v24;
        if ((v16 & 4) == 0) {
            return;
        }
    } else if ((v16 & 4) == 0) {
        return;
    }
    v25 = a2->f0x12378_16;
    v26 = *(uint8_t *)(v15 + 8) + ((uint64_t)((uint32_t)v16 & 0xffffff80) << 1);
    if (v25 != v26) {
        a2->f0x12378_16 = v26;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
    }
    a2->f0x12754_16 = v25;
    return;
}
