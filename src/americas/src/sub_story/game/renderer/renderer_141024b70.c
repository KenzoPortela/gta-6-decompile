#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141024b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141024b70(struct s_141024b70_0 *a1)
{
    uint32_t v1, v7, v10, v11, v13;
    int32_t v2;
    uint64_t v3, v6, v8, v14;
    void *v4, *v12;
    int64_t v5;
    struct s_141024b70_32 *v9;

    if (__builtin_expect(!!(*(uint32_u *)&g_148d3b77c == 0), 1)) {
        return;
    }
    sub_140004b40(&g_148d3b758);
    v1 = *(uint32_u *)&g_148d3b77c;
    v2 = v1 - 1;
    if (!(v2 < 0)) {
        v4 = *(ptr_u *)&g_148d3b780;
        v5 = (uint64_t)(uint32_t)v2 + 1;
        v3 = v1;
        for (;;) {
            v6 = (uint64_t)v4 + (v5 << 2) - 4;
            v7 = *(uint32_u *)v6;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 != NULL) {
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                        v11 = v9->f0x30_32;
                        if ((v10 & v11) == v11) {
                            v12 = (void *)v9->f0x0_64;
                        if (__builtin_expect(!!((v10 & v11) == v11), 0)) {
                                if ((uint8_t)sub_141024cb0(*(uint32_u *)(v12 + (uint32_t)v8 * v9->f0x8_32 + 156), a1->f0x20_64, a1->f0x28_64) == 0) goto continue_b10;
                            }
                        }
                    }
                }
            }
            if ((uint32_t)v5 != (uint32_t)v3) {
                *(uint32_u *)v6 = *(uint32_u *)(v4 + ((uint64_t)(uint32_t)(v3 - 1) << 2));
            }
            v13 = (uint32_t)v3 - 1;
            *(uint32_u *)&g_148d3b77c = v13;
            v3 = v13;
        continue_b10:
            if (__builtin_expect(!!(v5 > 1), 0)) {
                v5 = v5 - 1;
            } else {
                break;
            }
        }
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!((uint32_t)v3 == 0), 0)) {
        *(uint32_u *)&g_148d3b77c = 0;
        v14 = *(uint64_u *)&g_148d3b780;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint64_u *)&g_148d3b780 = 0;
        *(uint32_u *)&g_148d3b778 = 0;
    }
    sub_144d9dab0(&g_148d3b758); return;
}

int32_t sub_141024cb0(uint32_t a1, struct s_141024cb0_1 *a2, struct s_141024cb0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    struct s_141024cb0_32 *v1;
    uint32_t v2, v4, v14;
    bool v3;
    uint64_t v5, v9, v10, v11, v16, v17, v18, v20, v22, v23, v24, v25, v28, v29, v30, v31, v33, v34;
    struct s_141024cb0_33 *v6;
    struct s_141024cb0_34 *v7;
    struct s_141024cb0_35 *v8;
    int16_t v12, v19, v21, v26;
    void *v13, *v15;
    struct s_141024cb0_36 *v27;
    uint8_t v32;
    uint64_t local_48;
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
    local_48 = rax;
    v1 = (struct s_141024cb0_32 *)sub_145162130(a1);
    v2 = v1->f0x2c_32;
    v3 = v2 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v1->f0x3c_32 != 1), 1)) {
            return rdi;
        }
        v4 = *(uint32_u *)(*(uint64_u *)v1->f0x40_64 + 244);
        if (v4 == 0) {
            return rdi;
        }
        v5 = v4;
    } else {
        v5 = v2;
    }
    v6 = (struct s_141024cb0_33 *)sub_1453c0100(a1);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    v7 = (struct s_141024cb0_34 *)v6->f0x18_64;
    if (v7 == NULL) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    v8 = (struct s_141024cb0_35 *)v7->f0x220_64;
    if (v8 == NULL) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    v9 = (uint32_t)v5;
    v10 = ((v9 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v11 = (uint64_t)&local_48 - v10;
    v12 = a2->f0x108_16;
    if (v12 == 0) {
        rdi = 0;
        return rdi;
    }
    v13 = (void *)a2->f0x100_64;
    v14 = *(uint32_u *)v8->f0x20_64;
    v15 = v13;
    v16 = (uint32_t)v12 << 2;
    while (*(uint32_u *)v15 != v14) {
        if (__builtin_expect(!!(v16 == 4), 1)) {
            rdi = 0;
            return rdi;
        }
        v15 = v15 + 4;
        v16 = v16 - 4;
    }
    v17 = (uint64_t)v15 - (uint64_t)v13;
    if ((uint32_t)(~v17 >> 2) == 0) {
        rdi = 0;
        return rdi;
    }
    v18 = ((v17 >> 2) & 0xffffffff) << 1;
    v19 = *(uint16_u *)(a2->f0x120_64 + v18);
    if (v19 == 0) {
        rdi = 0;
    } else {
        v20 = v9 - 1;
        v21 = *(uint16_u *)(a2->f0x110_64 + v18);
        v22 = v19 + (uint64_t)v21;
        v23 = (uint64_t)v21 + 1;
        v24 = 0;
        v25 = ((uint32_t)v21 << 1) + a3->f0x8_64;
        for (;;) {
            rdi = v24 + 1;
            *(uint64_u *)(v11 + (v24 << 3)) = v25;
            if (v23 + v24 >= v22) break;
            if (v20 != v24) {
                v24 = rdi;
                v25 = v25 + 2;
            } else {
                break;
            }
        }
    }
    v26 = a2->f0x130_16;
    if (v26 <= 2) {
        *(ptr_u *)((void *)v1 + ((uint64_t)v26 << 3) + 16) = a3;
    }
    if ((uint32_t)rdi == 0) {
        rdi = 0;
        return rdi;
    }
    if (v3) {
        v27 = *(ptr_u *)v1->f0x40_64;
        if (v27->f0xf4_32 == 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
        v28 = 1;
        v29 = 68;
        for (;;) {
            v30 = *(uint64_u *)(v11 + (v28 << 3) - 8) + 1;
            v31 = v27->f0xf8_64 + v29;
            v32 = (*(uint8_t *)v31 & 0xfd) | (*(uint8_t *)v30 & 2);
            *(uint8_t *)v31 = v32;
            *(uint8_t *)v31 = (v32 & 0xfe) | (*(uint8_t *)v30 & 1);
            if (v28 >= v27->f0xf4_32) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
            if (v28 < (uint32_t)rdi) {
                v28 = v28 + 1;
                v29 = v29 + 80;
            } else {
                break;
            }
        }
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    if (__builtin_expect(!!((((uint32_t)v5 > 1) & ((uint32_t)rdi == 1)) != 0), 0)) {
        sub_14061bce0(*(uint64_u *)(v1->f0x30_64 + ((uint64_t)(uint32_t)(v5 - 1) << 3)), *(uint64_u *)v11);
    } else {
        v33 = 1;
        for (;;) {
            v34 = v33 << 3;
            sub_14061bce0(*(uint64_u *)(v1->f0x30_64 + v34 - 8), *(uint64_u *)(v11 + v34 - 8));
            if (v33 >= v1->f0x2c_32) break;
            if (v33 < (uint32_t)rdi) {
                v33 = v33 + 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)rdi == (uint32_t)v5) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    if (v1->f0x10_64 != 0) {
        if (v1->f0x18_64 != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_64 != 0);
        return rdi;
    }
    rdi = 0;
    return rdi;
}
