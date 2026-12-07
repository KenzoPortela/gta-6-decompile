#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fed30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/stats/stats_14003a6f0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a60.h"
#include "americas/src/sub_story/game/task/ai_1405521f0.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

__regs_t sub_1452fed30(struct s_1452fed30_0 *a1, uint64_t a2, struct s_1452fed30_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm0;
    int32_t v1, v6, v23, v25;
    uint32_t v2, v8, v13, v14, v24, v26, v30, v31;
    uint64_t v3, v4, v5, v7, v9, v17, v19, v20, v21, v22, v27, v28;
    uint8_t v10, v16;
    struct s_1452fed30_32 *v11;
    bool v12;
    float v15;
    uint128_t v18, v29;
    uint64_t local_98;
    uint8_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[40];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a3->f0x18_32;
    v2 = (uint32_t)v1 & 0x7fffffff;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_149fe5f78;
        v4 = *(uint64_u *)&g_149fe64f0;
        v5 = (v1 < 0 ? v4 : v3) + v2;
        v6 = *(uint32_u *)(v5 + 28);
        v7 = (*(uint8_t *)(v5 + 8) & 0x20) == 0;
        for (;;) {
            v8 = (uint32_t)v6 & 0x7fffffff;
            if (v8 == 0) break;
            v9 = (v6 < 0 ? v4 : v3) + v8;
            v6 = *(uint32_u *)(v9 + 28);
            v7 = (uint32_t)v7 + ((*(uint8_t *)(v9 + 8) & 0x20) == 0);
        }
    } else {
        v7 = 0;
    }
    v10 = a3->f0x14_8;
    if (v10 > 19) {
        if (v10 == 33) {
            v11 = (struct s_1452fed30_32 *)a3->f0x50_64;
            if (v11 == NULL) {
                if ((uint32_t)v7 == 0) {
                    return __tailcall(sub_1405521f0(a1));
                }
                return __tailcall(sub_140552300(a1, (uint32_t)v7 - 1));
            }
            if ((uint32_t)v7 != 1) {
                v12 = (uint32_t)v7 != 0;
                if (v12) {
                    sub_140552280(a1, a2, (uint32_t)v7, ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1);
                }
                v13 = a1->f0xb540_32;
                sub_1405525d0(a1, a2, v11, v13 + a1->f0xb520_64, 0x15400 - v13);
                if (v12) {
                    sub_140552280(a1, a2, 2, 0);
                }
            } else {
                v14 = a1->f0xb540_32;
                sub_1405525d0(a1, a2, v11, v14 + a1->f0xb520_64, 0x15400 - v14);
                sub_140552280(a1, a2, 2, 0);
            }
            a3 = (struct s_1452fed30_2 *)VCALL(v11, 14)(v11,   &xmm0);
            if ((uint8_t)(uint64_t)a3 == 0) {
                return __regs(  (uint64_t)a3,   xmm0);
            }
            a3 = (struct s_1452fed30_2 *)sub_140552310(a1);
            *(uint8_t *)((void *)a3 + 277) = 1;
            return __regs(  (uint64_t)a3,   xmm0);
        }
        if (v10 == 20) {
            if ((uint32_t)v7 != 2) {
                if ((uint32_t)v7 != 0) {
                    return __regs(  (uint64_t)a3,   xmm0);
                }
                return __tailcall(sub_1405521f0(a1));
            }
            v7 = 2;
            return __tailcall(sub_140552280(a1, a2, v7, ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1));
        }
    } else {
        if (v10 == 17) {
            if (a3->f0x48_64 == 0) {
                return __tailcall(sub_1405521f0(a1));
            }
            return __regs(  (uint64_t)a3,   xmm0);
        }
        if (v10 == 5) {
            if ((uint32_t)v7 != 2) {
                if ((uint32_t)v7 != 0) {
                    return __regs(  (uint64_t)a3,   xmm0);
                }
                return __tailcall(sub_1405521f0(a1));
            }
            v15 = a3->f0xe0_f32;
            *(float_u *)local_80 = 1.0f - v15;
            *(float_u *)&local_80[4] = v15;
            v16 = a3->f0xf0_8;
            local_98 = (uint64_t)local_80;
            local_90 = v16;
            v17 = 2;
            v18 = 0x3f800000;
            ((void (*)(FD_ANYARGS))sub_140552a80)(a1, a2, v17, v18, __unset(stack_28), __unset(stack_30),   &xmm0,   &a3);
            return __regs(  (uint64_t)a3,   xmm0);
        }
    }
    if ((uint32_t)v7 == 0) {
        return __tailcall(sub_1405521f0(a1));
    }
    if (v10 != 11) {
        if ((uint32_t)v7 == 1) {
            return __regs(  (uint64_t)a3,   xmm0);
        }
        return __tailcall(sub_140552280(a1, a2, v7, ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1));
    }
    *(ptr_u *)&local_80[8] = a3;
    *(uint64_u *)&local_80[16] = a2;
    *(ptr_u *)&local_80[24] = a1;
    *(uint32_u *)&local_80[36] = v7;
    v19 = (((uint64_t)(uint32_t)v7 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v20 = (uint64_t)local_88 - v19;
    if ((uint32_t)__clobbered_r10 == 0) {
        v18 = 0;
    } else {
        v21 = *(uint64_u *)&g_149fe5f78;
        v22 = *(uint64_u *)&g_149fe64f0;
        v23 = v1;
        v24 = __clobbered_r10;
        v25 = 0;
        v18 = 0;
        v26 = 0;
        for (;;) {
            v27 = (v23 < 0 ? v22 : v21) + v24;
            if ((*(uint8_t *)(v27 + 8) & 0x20) == 0) {
                v28 = v20 + ((int64_t)v25 << 2);
                v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + *(float_u *)v28), 0, 32);
                ((uint64_t (*)(FD_ANYARGS))sub_14003a6f0)(*(uint64_u *)&local_80[8], v26,   &v29);
                *(uint32_u *)v28 = v29;
                v25 = v25 + 1;
            }
            v30 = *(uint32_u *)(v27 + 28);
            v31 = v30 & 0x7fffffff;
            if (v31 == 0) break;
            v23 = v30;
            v24 = v31;
            v26 = v26 + 1;
        }
    }
    *(uint64_u *)(v20 - 16) = v20;
    *(uint8_t *)(v20 - 8) = 0;
    a1 = *(ptr_u *)&local_80[24];
    a2 = *(uint64_u *)&local_80[16];
    v17 = *(uint32_u *)&local_80[36];
    ((void (*)(FD_ANYARGS))sub_140552a80)(a1, a2, v17, v18, __unset(stack_28), __unset(stack_30),   &xmm0,   &a3);
    return __regs(  (uint64_t)a3,   xmm0);
}
