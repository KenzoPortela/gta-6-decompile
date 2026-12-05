#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141024b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140055660.h"
#include "unsorted/14061bce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145162130.h"
#include "unsorted/1453c0060.h"
#include "unsorted/145647140.h"

void sub_141024b70(struct s_141024b70_0 *a1)
{
    uint32_t v1, v7, v10, v11, v13;
    int32_t v2;
    uint64_t v3, v6, v8, v14;
    void *v4, *v12;
    int64_t v5;
    struct s_141024b70_32 *v9;

    if (*(uint32_u *)&g_148d3b77c == 0) {
        return;
    }
    sub_140004b40(&g_148d3b758);
    v1 = *(uint32_u *)&g_148d3b77c;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
    } else {
        v4 = *(ptr_u *)&g_148d3b780;
        v5 = (uint64_t)(uint32_t)v2 + 1;
        v3 = v1;
        for (;;) {
            v6 = (uint64_t)v4 + (v5 << 2) - 4;
            v7 = *(uint32_u *)v6;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                if (v9 != NULL) {
                    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                    if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                        v11 = v9->f0x30_32;
                        if ((v10 & v11) == v11) {
                            v12 = (void *)v9->f0x0_64;
                            if (v12 != NULL) {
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
            if (v5 > 1) {
                v5 = v5 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)v3 == 0) {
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
    uint32_t v2, v4, v13;
    bool v3;
    uint64_t v5, v9, v10, v15, v16, v17, v20, v21, v24, v25, v26, v27, v29, v30;
    struct s_141024cb0_33 *v6;
    struct s_141024cb0_34 *v7;
    struct s_141024cb0_35 *v8;
    uint16_t v11, v18, v19, v22;
    void *v12, *v14;
    struct s_141024cb0_36 *v23;
    uint8_t v28;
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
    if (v3) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if (v1->f0x3c_32 != 1) {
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
    if (v6 == NULL) {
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
    __chkstk();
    v10 = (uint64_t)&local_48 - (((v9 << 3) + 15) & 0xfffffffffffffff0);
    v11 = a2->f0x108_16;
    if (v11 == 0) {
        rdi = 0;
        return rdi;
    }
    v12 = (void *)a2->f0x100_64;
    v13 = *(uint32_u *)v8->f0x20_64;
    v14 = v12;
    v15 = (uint32_t)v11 << 2;
    while (*(uint32_u *)v14 != v13) {
        if (v15 == 4) {
            rdi = 0;
            return rdi;
        }
        v14 = v14 + 4;
        v15 = v15 - 4;
    }
    v16 = (uint64_t)v14 - (uint64_t)v12;
    if ((uint32_t)(~v16 >> 2) == 0) {
        rdi = 0;
        return rdi;
    }
    v17 = ((v16 >> 2) & 0xffffffff) << 1;
    v18 = *(uint16_u *)(a2->f0x120_64 + v17);
    if (v18 == 0) {
        rdi = 0;
    } else {
        v19 = *(uint16_u *)(a2->f0x110_64 + v17);
        v20 = 0;
        v21 = ((uint32_t)v19 << 1) + a3->f0x8_64;
        for (;;) {
            rdi = v20 + 1;
            *(uint64_u *)(v10 + (v20 << 3)) = v21;
            if ((uint64_t)v19 + 1 + v20 >= v18 + (uint64_t)v19) break;
            if (v9 - 1 != v20) {
                v20 = rdi;
                v21 = v21 + 2;
            } else {
                break;
            }
        }
    }
    v22 = a2->f0x130_16;
    if (v22 <= 2) {
        *(ptr_u *)((void *)v1 + ((uint64_t)v22 << 3) + 16) = a3;
    }
    if ((uint32_t)rdi == 0) {
        rdi = 0;
        return rdi;
    }
    if (v3) {
        v23 = *(ptr_u *)v1->f0x40_64;
        if (v23->f0xf4_32 == 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
        v24 = 1;
        v25 = 68;
        for (;;) {
            v26 = *(uint64_u *)(v10 + (v24 << 3) - 8) + 1;
            v27 = v23->f0xf8_64 + v25;
            v28 = (*(uint8_t *)v27 & 0xfd) | (*(uint8_t *)v26 & 2);
            *(uint8_t *)v27 = v28;
            *(uint8_t *)v27 = (v28 & 0xfe) | (*(uint8_t *)v26 & 1);
            if (v24 >= v23->f0xf4_32) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
            if (v24 < (uint32_t)rdi) {
                v24 = v24 + 1;
                v25 = v25 + 80;
            } else {
                break;
            }
        }
        rdi = (rdi & 0xffffffffffffff00) | 1;
        return rdi;
    }
    if ((((uint32_t)v5 > 1) & ((uint32_t)rdi == 1)) != 0) {
        sub_14061bce0(*(uint64_u *)(v1->f0x30_64 + ((uint64_t)(uint32_t)(v5 - 1) << 3)), *(uint64_u *)v10);
    } else {
        v29 = 1;
        for (;;) {
            v30 = v29 << 3;
            sub_14061bce0(*(uint64_u *)(v1->f0x30_64 + v30 - 8), *(uint64_u *)(v10 + v30 - 8));
            if (v29 >= v1->f0x2c_32) break;
            if (v29 < (uint32_t)rdi) {
                v29 = v29 + 1;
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
