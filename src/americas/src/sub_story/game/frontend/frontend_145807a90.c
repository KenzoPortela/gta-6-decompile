#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"

__regs_t sub_145807a90(struct s_145807a90_0 *a1, void *a2)
{
    uint128_t xmm0;
    uint64_t rax;
    uint64_t v1, v13;
    uint32_t v2, v4, v5, v7, v8, v10, v11, v15, v16, v17, v19, v20, v21, v23, v24, v25;
    struct s_145807a90_35 *v3;
    struct s_145807a90_36 *v6;
    struct s_145807a90_37 *v9;
    struct s_1407e5920_0 *v12;
    struct s_145807a90_32 *v14;
    struct s_145807a90_33 *v18;
    struct s_145807a90_34 *v22;

    if (a2 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v1 = VCALL(a2, 6)(a2,   &xmm0);
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                sub_1407e5920(a1, a1->f0x4_32);
            }
        }
        v5 = a1->f0xc_32;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                sub_1407e5920((void *)a1 + 12, a1->f0x10_32);
            }
        }
        v8 = a1->f0x18_32;
        if (v8 == 0x1ffff) {
            rax = v8;
            return __regs(  rax,   xmm0);
        }
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
        if ((~v10 & v9->f0x30_32) != 0) {
            rax = v8;
            return __regs(  rax,   xmm0);
        }
        v11 = v8 & 0xfffe0000;
        if ((v10 & 0x7fe0000) != v11 || v9->f0x0_64 == 0) {
            rax = v11;
            return __regs(  rax,   xmm0);
        }
        v12 = (void *)a1 + 24;
        v13 = a1->f0x1c_32;
    } else {
        if (v2 != 0x1ffff) {
            v14 = *(ptr_u *)&g_14abb6918;
            v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v15 & v14->f0x30_32) == 0 && (v15 & 0x7fe0000) == (v2 & 0xfffe0000) && v14->f0x0_64 != 0) {
                v16 = a1->f0x4_32;
                if (v16 <= 2) {
                    sub_1407e5920(a1, *(uint32_u *)(g_1466a2e10 + ((uint64_t)v16 << 2)));
                }
            }
        }
        v17 = a1->f0xc_32;
        if (v17 != 0x1ffff) {
            v18 = *(ptr_u *)&g_14abb6918;
            v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
            if ((~v19 & v18->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v17 & 0xfffe0000) && v18->f0x0_64 != 0) {
                v20 = a1->f0x10_32;
                if (v20 <= 2) {
                    sub_1407e5920((void *)a1 + 12, *(uint32_u *)(g_1466a2e10 + ((uint64_t)v20 << 2)));
                }
            }
        }
        v21 = a1->f0x18_32;
        if (v21 == 0x1ffff) {
            rax = v21;
            return __regs(  rax,   xmm0);
        }
        v22 = *(ptr_u *)&g_14abb6918;
        v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
        if ((~v23 & v22->f0x30_32) != 0) {
            rax = v21;
            return __regs(  rax,   xmm0);
        }
        v24 = v21 & 0xfffe0000;
        if ((v23 & 0x7fe0000) != v24 || v22->f0x0_64 == 0) {
            rax = v24;
            return __regs(  rax,   xmm0);
        }
        v25 = a1->f0x1c_32;
        if (!(v25 != 0)) {
            v12 = (void *)a1 + 24;
            v13 = 1;
        } else {
            if (__builtin_expect(!!(v25 != 1), 0)) {
                if (v25 != 2) {
                    rax = v25;
                    return __regs(  rax,   xmm0);
                }
                v12 = (void *)a1 + 24;
                v13 = 2;
            } else {
                v12 = (void *)a1 + 24;
                v13 = 0;
            }
        }
    }
    return __tailcall(sub_1407e5920(v12, v13));
}
