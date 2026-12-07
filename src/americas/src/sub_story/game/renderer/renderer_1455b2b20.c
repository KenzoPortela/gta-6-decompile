#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"

uint64_t sub_1455b2b20(struct s_1455b2b20_0 *a1, uint64_t a2)
{
    struct s_1455b2b20_32 *v1;
    uint8_t v2, v3, v13, v14;
    uint64_t v4, v5, v7, v8, v10, v11, v15, v16, v18, v19, v21, v22, v24;
    uint16_t v6, v12, v17, v23;
    uint32_t v9, v20;

    v1 = (struct s_1455b2b20_32 *)a1->f0x12748_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            a1->f0x12748_64 = 0;
            return (uint64_t)v1;
        }
        v2 = v1->f0xa_8;
        if (__builtin_expect(!!((v2 & 0xf) == 0), 1)) {
            v1 = (struct s_1455b2b20_32 *)(uint64_t)v2;
            a1->f0x12748_64 = 0;
            return (uint64_t)v1;
        }
        if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
            v3 = a1->f0x12750_8;
            if (a1->f0x1236c_8 != v3) {
                a1->f0x1236c_8 = v3;
                v4 = a1->f0x12520_64;
                if (__builtin_expect(!!(a1->f0x123ec_8 == v3), 0)) {
                    v5 = v4 & 0xfffffffffff7ffff;
                } else {
                    v5 = v4 | 0x80000;
                }
                a1->f0x12520_64 = v5;
            }
        }
        if ((v2 & 2) != 0) {
            v6 = a1->f0x12752_16;
            if (a1->f0x1236e_16 != v6) {
                a1->f0x1236e_16 = v6;
                v7 = a1->f0x12520_64;
                if (__builtin_expect(!!(a1->f0x123ee_16 == v6), 0)) {
                    v8 = v7 & 0xffffffffffefffff;
                } else {
                    v8 = v7 | 0x100000;
                }
                a1->f0x12520_64 = v8;
            }
        }
        if ((v2 & 8) != 0) {
            v9 = a1->f0x12758_32;
            if (a1->f0x12368_32 != v9) {
                a1->f0x12368_32 = v9;
                v10 = a1->f0x12520_64;
                if (__builtin_expect(!!(a1->f0x123e8_32 == v9), 0)) {
                    v11 = v10 & 0xfffffffffdffffff;
                } else {
                    v11 = v10 | 0x2000000;
                }
                a1->f0x12520_64 = v11;
            }
        }
        if ((v2 & 4) == 0) {
            v1 = (struct s_1455b2b20_32 *)(uint64_t)v2;
        } else {
            v12 = a1->f0x12754_16;
            if (a1->f0x12378_16 == v12) {
                v1 = (struct s_1455b2b20_32 *)(uint64_t)v12;
            } else {
                a1->f0x12378_16 = v12;
                a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
                v1 = (struct s_1455b2b20_32 *)(uint64_t)v12;
            }
        }
        a1->f0x12748_64 = 0;
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v13 = v1->f0xa_8;
        if (__builtin_expect(!!((v13 & 0xf) != 0), 0)) {
            if (__builtin_expect(!!((v13 & 1) != 0), 0)) {
                v14 = a1->f0x12750_8;
                if (__builtin_expect(!!(a1->f0x1236c_8 != v14), 0)) {
                    a1->f0x1236c_8 = v14;
                    v15 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ec_8 == v14), 0)) {
                        v16 = v15 & 0xfffffffffff7ffff;
                    } else {
                        v16 = v15 | 0x80000;
                    }
                    a1->f0x12520_64 = v16;
                }
            }
            if (__builtin_expect(!!((v13 & 2) != 0), 0)) {
                v17 = a1->f0x12752_16;
                if (__builtin_expect(!!(a1->f0x1236e_16 != v17), 0)) {
                    a1->f0x1236e_16 = v17;
                    v18 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123ee_16 == v17), 0)) {
                        v19 = v18 & 0xffffffffffefffff;
                    } else {
                        v19 = v18 | 0x100000;
                    }
                    a1->f0x12520_64 = v19;
                }
            }
            if ((v13 & 8) != 0) {
                v20 = a1->f0x12758_32;
                if (__builtin_expect(!!(a1->f0x12368_32 != v20), 0)) {
                    a1->f0x12368_32 = v20;
                    v21 = a1->f0x12520_64;
                    if (__builtin_expect(!!(a1->f0x123e8_32 == v20), 0)) {
                        v22 = v21 & 0xfffffffffdffffff;
                    } else {
                        v22 = v21 | 0x2000000;
                    }
                    a1->f0x12520_64 = v22;
                }
            }
            if ((v13 & 4) == 0) {
                v1 = (struct s_1455b2b20_32 *)(uint64_t)v13;
            } else {
                v23 = a1->f0x12754_16;
                if (a1->f0x12378_16 == v23) {
                    v1 = (struct s_1455b2b20_32 *)(uint64_t)v23;
                } else {
                    a1->f0x12378_16 = v23;
                    a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
                    v1 = (struct s_1455b2b20_32 *)(uint64_t)v23;
                }
            }
        } else {
            v1 = (struct s_1455b2b20_32 *)(uint64_t)v13;
        }
    }
    a1->f0x12748_64 = 0;
    if (a1->f0x12330_64 == 0) {
        return (uint64_t)v1;
    }
    a1->f0x12330_64 = 0;
    v24 = a1->f0x12520_64;
    if (__builtin_expect(!!(a1->f0x123b0_64 == 0), 0)) {
        v1 = (struct s_1455b2b20_32 *)(v24 & 0xfffffff37f46ffff);
    } else {
        v1 = (struct s_1455b2b20_32 *)(v24 | 0x480b90000);
    }
    a1->f0x12520_64 = (uint64_t)v1;
    return (uint64_t)v1;
}
