#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e9ec0.h"
#include "americas/src/sub_story/game/script/script_1428c1cb0.h"

uint64_t sub_1454e9ec0(struct s_1454e9ec0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v7, v14, v21;
    void *v2, *v5, *v8, *v11, *v13, *v15, *v18, *v20, *v24, *v26;
    uint64_t v3, v4, v9, v10, v16, v17, v22, v23;
    uint16_t v6, v12, v19, v25;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = *(uint16_u *)v5;
            if (v6 != 0xffff) {
                *(uint32_u *)(a3 + ((uint64_t)v6 << 2)) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v5 + 2) << 2));
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v7 = a1->f0x14_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x18_64;
        v9 = (uint64_t)v7 << 4;
        v10 = 0;
        do {
            v11 = v8 + v10;
            v12 = *(uint16_u *)v11;
            if (v12 != 0xffff) {
                v13 = a3 + ((uint64_t)v12 << 2);
                *(uint32_u *)v13 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v11 + 2) << 2));
                *(uint32_u *)(v13 + 4) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v11 + 4) << 2));
            }
            v10 = v10 + 16;
        } while (v9 != v10);
    }
    v14 = a1->f0x24_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x28_64;
        v16 = (uint64_t)v14 << 4;
        v17 = 0;
        for (;;) {
            v18 = v15 + v17;
            v19 = *(uint16_u *)v18;
            if (v19 != 0xffff) {
                v20 = a3 + ((uint64_t)v19 << 2);
                *(uint32_u *)v20 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v18 + 2) << 2));
                *(uint32_u *)(v20 + 4) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v18 + 4) << 2));
                *(uint32_u *)(v20 + 8) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v18 + 6) << 2));
            }
            v17 = v17 + 16;
            if (v16 == v17) break;
        }
    } else {
        v16 = v14;
    }
    v21 = a1->f0x34_32;
    if (v21 == 0) {
        return v16;
    }
    v16 = a1->f0x38_64;
    v22 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
    v23 = 0;
    for (;;) {
        v24 = (void *)(v16 + v23);
        v25 = *(uint16_u *)v24;
        if (v25 != 0xffff) {
            v26 = a3 + ((uint64_t)v25 << 2);
            *(uint32_u *)v26 = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v24 + 2) << 2));
            *(uint32_u *)(v26 + 4) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v24 + 4) << 2));
            *(uint32_u *)(v26 + 8) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v24 + 6) << 2));
            *(uint32_u *)(v26 + 12) = *(uint32_u *)(a2 + ((uint64_t)*(uint16_u *)(v24 + 8) << 2));
        }
        v23 = v23 + 24;
        if (v22 == v23) break;
    }
    return v16;
}
