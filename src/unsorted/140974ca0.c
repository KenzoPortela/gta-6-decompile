#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140974ca0.h"
#include "unsorted/1400fa100.h"
#include "unsorted/140974a20.h"
#include "unsorted/145431020.h"
#include "unsorted/1456e1810.h"

void sub_140974ca0(uint64_t a1)
{
    void *v1, *v9, *v11, *v12;
    uint8_t v2, v3, v4;
    struct s_140974ca0_32 *v5, *v6, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25;
    uint64_t v7, v8, v10;
    uint32_t v14;

    if (a1 > 0x800000000000000) {
        std__Xlength_error("invalid hash bucket count");
        __trap("bp");
    }
    v1 = *(ptr_u *)&g_148d479b8;
    v2 = clz64((a1 - 1) | 1);
    v3 = 64 - v2;
    v4 = -v2 & 0x3f;
    sub_1456e1810(shl64(2, v4), v1);
    *(uint64_u *)&g_148d479e0 = v3 > 63 ? 0xffffffffffffffff : shl64(1, v3) - 1;
    *(uint64_u *)&g_148d479e8 = shl64(1, v4);
    v5 = *(ptr_u *)*(uint64_u *)&g_148d479b8;
continue_b2:
    while (v5 != v1) {
        v6 = (struct s_140974ca0_32 *)v5->f0x0_64;
        v7 = sub_145431020((void *)v5 + 16);
        v8 = v7 & *(uint64_u *)&g_148d479e0;
        v9 = *(ptr_u *)&g_148d479c8;
        v10 = (v8 << 1) + 1;
        v11 = v9 + (v8 << 4);
        v12 = *(ptr_u *)v11;
        if (v12 != v1) {
            v13 = *(ptr_u *)(v9 + (v10 << 3));
            v14 = v5->f0x10_32;
            if (v14 != v13->f0x10_32) {
                do {
                    if (v12 == v13) {
                        v15 = (struct s_140974ca0_32 *)v5->f0x8_64;
                        v15->f0x0_64 = (uint64_t)v6;
                        v16 = (struct s_140974ca0_32 *)v6->f0x8_64;
                        v16->f0x0_64 = (uint64_t)v13;
                        v17 = (struct s_140974ca0_32 *)v13->f0x8_64;
                        v17->f0x0_64 = (uint64_t)v5;
                        v13->f0x8_64 = (uint64_t)v16;
                        v6->f0x8_64 = (uint64_t)v15;
                        v5->f0x8_64 = (uint64_t)v17;
                        *(ptr_u *)v11 = v5;
                        v5 = v6;
                        goto continue_b2;
                    }
                    v13 = (struct s_140974ca0_32 *)v13->f0x8_64;
                } while (v14 != v13->f0x10_32);
                v18 = (struct s_140974ca0_32 *)v5->f0x8_64;
                v19 = (struct s_140974ca0_32 *)v13->f0x0_64;
                v18->f0x0_64 = (uint64_t)v6;
                v20 = (struct s_140974ca0_32 *)v6->f0x8_64;
                v20->f0x0_64 = (uint64_t)v19;
                v21 = (struct s_140974ca0_32 *)v19->f0x8_64;
                v21->f0x0_64 = (uint64_t)v5;
                v19->f0x8_64 = (uint64_t)v20;
                v6->f0x8_64 = (uint64_t)v18;
                v5->f0x8_64 = (uint64_t)v21;
                v5 = v6;
                continue;
            }
            v22 = (struct s_140974ca0_32 *)v13->f0x0_64;
            if (v22 != v5) {
                v23 = (struct s_140974ca0_32 *)v5->f0x8_64;
                v23->f0x0_64 = (uint64_t)v6;
                v24 = (struct s_140974ca0_32 *)v6->f0x8_64;
                v24->f0x0_64 = (uint64_t)v22;
                v25 = (struct s_140974ca0_32 *)v22->f0x8_64;
                v25->f0x0_64 = (uint64_t)v5;
                v22->f0x8_64 = (uint64_t)v24;
                v6->f0x8_64 = (uint64_t)v23;
                v5->f0x8_64 = (uint64_t)v25;
            }
        } else {
            *(ptr_u *)v11 = v5;
        }
        *(ptr_u *)(v9 + (v10 << 3)) = v5;
        v5 = v6;
    }
    return;
}
