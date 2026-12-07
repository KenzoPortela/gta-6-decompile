#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110f960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"

void sub_14110f960(void *a1, uint8_t a2)
{
    uint32_t v1, v3, v6, v7, v9, v10, v13, v15, v16, v19, v20;
    void *v2, *v4, *v11, *v12, *v21;
    uint64_t v5, v14, v17;
    struct s_14110f960_32 *v8;
    struct s_14110f960_33 *v18;

    v1 = a2 != 0 ? (uint32_t)0x88f29488 : 0x77e9145;
    v2 = a1 + 2516;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = a1 + 2520;
        v5 = 0;
        v6 = v3;
        do {
            v7 = *(uint32_u *)v4;
            if (v7 == 0x1ffff) goto continue_b7;
            v8 = *(ptr_u *)&g_14abbe2e8;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) goto continue_b7;
            if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                sub_14006cfb0(v11 + v9 * v8->f0x8_32, v1, 0);
                v6 = *(uint32_u *)v2;
            }
        continue_b7:
            v5 = v5 + 1;
            v4 = v4 + 32;
        } while (v5 < v6);
    }
    v12 = a1 + 2780;
    v13 = *(uint32_u *)v12;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return;
    }
    v14 = 0;
    v15 = v13;
    for (;;) {
        v16 = *(uint32_u *)(a1 + (v14 << 2) + 2784);
        v17 = (uint64_t)v16 & 0x1ffff;
        if (v17 != 0x1ffff) {
            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
            if (v18 != NULL) {
                v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                    v20 = v18->f0x30_32;
                    if ((v19 & v20) == v20) {
                        v21 = (void *)v18->f0x0_64;
                        if (v21 != NULL) {
                            sub_14006cfb0(v21 + (uint32_t)v17 * v18->f0x8_32, v1, 0);
                            v15 = *(uint32_u *)v12;
                        }
                    }
                }
            }
        }
        v14 = v14 + 1;
        if (v14 >= v15) break;
    }
    return;
}
