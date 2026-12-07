#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145560bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

void sub_145560bb0(struct s_145560bb0_0 *a1)
{
    uint64_t r8;
    uint64_t r9;
    uint16_t v1, v4, v14, v17, v19;
    uint32_t v2, v3, v6, v15, v20, v21;
    uint64_t v5, v7, v8, v10, v11, v12, v22, v23, v24, v25;
    int32_t v9;
    bool v13, v26;
    void *v16, *v18;

    for (;;) {
        v1 = a1->f0x1693a_16;
        if (v1 != 0xffff) {
            v2 = a1->f0x16934_32;
            v3 = v2 * v1;
            v4 = *(uint16_u *)(a1->f0x16940_64 + ((uint64_t)v1 << 1));
            v5 = a1->f0x16928_64 + v3;
            v6 = *(uint32_u *)v5;
            v7 = *(uint16_u *)(v5 + 4);
            v8 = *(uint32_u *)(v5 + 8);
            v9 = *(uint32_u *)(v5 + 12);
            v10 = (uint64_t)(uint16_t)(v3 / v2) << 32;
            v11 = a1->f0x16920_64;
            for (;;) {
                *(uint16_u *)v5 = (uint16_t)(v11 >> 32);
                v12 = atomic_cas64((uint64_t)&a1->f0x16920_64, v11, (uint32_t)(v11 + 1) | v10 | ((v11 & 0xffff000000000000) + 0x1000000000000));
                v13 = v11 == v12;
                v11 = v13 ? v11 : v12;
                if (v13) break;
            }
        } else {
            v14 = atomic_xchg16((uint64_t)&a1->f0x16938_16, 0xffff);
            v15 = (r8 & 0xffffffffffff0000) | v14;
            if (v14 == 0xffff) {
                return;
            }
            v16 = (void *)a1->f0x16940_64;
            v17 = 0xffff;
            for (;;) {
                v18 = v16 + ((uint64_t)(uint16_t)v15 << 1);
                v19 = *(uint16_u *)v18;
                *(uint16_u *)v18 = v17;
                if (v19 != 0xffff) {
                    v17 = v15;
                    v15 = v19;
                } else {
                    break;
                }
            }
            a1->f0x1693a_16 = v15;
            v20 = a1->f0x16934_32;
            v4 = *(uint16_u *)v18;
            v21 = (uint16_t)v15 * v20;
            v22 = a1->f0x16928_64 + v21;
            v6 = *(uint32_u *)v22;
            v7 = *(uint16_u *)(v22 + 4);
            v8 = *(uint32_u *)(v22 + 8);
            v9 = *(uint32_u *)(v22 + 12);
            v23 = (uint64_t)(uint16_t)(v21 / v20) << 32;
            v24 = a1->f0x16920_64;
            for (;;) {
                *(uint16_u *)v22 = (uint16_t)(v24 >> 32);
                v25 = atomic_cas64((uint64_t)&a1->f0x16920_64, v24, (uint32_t)(v24 + 1) | v23 | ((v24 & 0xffff000000000000) + 0x1000000000000));
                v26 = v24 == v25;
                if (v24 != v25) {
                    v24 = v26 ? v24 : v25;
                } else {
                    break;
                }
            }
        }
        a1->f0x1693a_16 = v4;
        if (v9 < 0) {
            sub_144fefd40(a1, v6);
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        } else {
            sub_140136980(a1, v6, v7, v8, (uint16_t)v9);
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        }
    }
}
