#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/system/system_143b54100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141e197f0_0 *sub_141e197f0(struct s_141e197f0_0 *a1)
{
    uint32_t v1, v14, v25;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v17, *v18, *v20, *v22, *v23, *v24, *v28, *v29,
        *v31;
    uint64_t v3, v5, v10, v15, v16, v19, v21, v26, v27, v30, v32;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1040 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b27;
            *(uint8_t *)v6 = 128;
            v7 = v4 + (v5 << 6);
            v8 = v7 + 40;
            sub_143b54360(v8);
            v9 = v7 + 48;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v8 = 0;
            *(uint64_u *)v9 = 0;
            v11 = v7 + 32;
            v12 = *(ptr_u *)v11;
            v13 = v7 + 28;
            v14 = *(uint32_u *)v13;
            if (v14 != 0) {
                v15 = (uint64_t)v14 << 5;
                v16 = 0;
                do {
                    v17 = v12 + v16;
                    *(uint32_u *)(v17 + 20) = 0;
                    v18 = v17 + 24;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(v17 + 16) = 0;
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)(v17 + 4) = 0;
                    v20 = v17 + 8;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    *(uint32_u *)v17 = 0;
                    *(uint64_u *)v20 = 0;
                    v16 = v16 + 32;
                } while (v15 != v16);
                v12 = *(ptr_u *)v11;
            }
            *(uint32_u *)v13 = 0;
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v7 + 24) = 0;
            *(uint64_u *)v11 = 0;
            v22 = v7 + 16;
            v23 = *(ptr_u *)v22;
            v24 = v7 + 12;
            v25 = *(uint32_u *)v24;
            if (v25 != 0) {
                v26 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5);
                v27 = 0;
                do {
                    v28 = v23 + v27;
                    *(uint32_u *)(v28 + 20) = 0;
                    v29 = v28 + 24;
                    v30 = *(uint64_u *)v29;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    *(uint32_u *)(v28 + 16) = 0;
                    *(uint64_u *)v29 = 0;
                    *(uint32_u *)(v28 + 4) = 0;
                    v31 = v28 + 8;
                    v32 = *(uint64_u *)v31;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    *(uint32_u *)v28 = 0;
                    *(uint64_u *)v31 = 0;
                    v27 = v27 + 40;
                } while (v26 != v27);
                v23 = *(ptr_u *)v22;
            }
            *(uint32_u *)v24 = 0;
            if (v23 != NULL) {
                sub_144d9c130(v23);
            }
            *(uint32_u *)(v7 + 8) = 0;
            *(uint64_u *)v22 = 0;
        continue_b27:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 1040;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}
