#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143322860.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143322860(struct s_143322860_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint16_t v1, v11, v31;
    void *v2, *v5, *v9, *v16, *v19, *v23, *v29, *v30, *v33;
    uint64_t v3, v6, v7, v8, v13, v15, v18, v20, v22, v26, v28;
    uint32_t v4, v10, v17, v24, v25;
    struct s_143322860_32 *v12, *v14, *v21, *v27, *v32;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = 0;
            do {
                if (*(uint32_u *)(v2 + (v3 << 3)) == (uint32_t)a3) {
                    v4 = a3;
                    *(uint32_u *)a2 = v4;
                    return;
                }
                v3 = v3 + 1;
            } while (v1 != v3);
        }
    } else if (v1 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = v1;
        v7 = (uint64_t)v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 3));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= (uint32_t)a3 ? v8 : ~v8 + v6;
            v7 = v10 < (uint32_t)a3 ? (uint64_t)v9 + 8 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 != (uint64_t)v5 + ((uint64_t)v1 << 3) && *(uint32_u *)v7 == (uint32_t)a3) {
            v4 = a3;
            *(uint32_u *)a2 = v4;
            return;
        }
    }
    v11 = a1->f0x28_16;
    if (v11 == 0) {
        v4 = a3;
        *(uint32_u *)a2 = v4;
        return;
    }
    v12 = (struct s_143322860_32 *)a1->f0x20_64;
    v13 = v11;
    v14 = v12;
    do {
        v15 = v13 >> 1;
        v16 = (void *)v14 + (v15 << 3);
        v17 = *(uint32_u *)v16;
        v13 = v17 >= (uint32_t)a3 ? v15 : ~v15 + v13;
        v14 = (struct s_143322860_32 *)(v17 < (uint32_t)a3 ? (uint64_t)v16 + 8 : (uint64_t)v14);
    } while ((int64_t)v13 > 0);
    v18 = (uint64_t)v11 << 3;
    v19 = (void *)v12 + v18;
    if (v14 != v19 && v14->f0x0_32 == (uint32_t)a3) {
        v4 = v14->f0x4_32;
        *(uint32_u *)a2 = v4;
        return;
    }
    v20 = v11;
    v21 = v12;
    do {
        v22 = v20 >> 1;
        v23 = (void *)v21 + (v22 << 3);
        v24 = *(uint32_u *)v23;
        v20 = v24 >= a4 ? v22 : ~v22 + v20;
        v21 = (struct s_143322860_32 *)(v24 < a4 ? (uint64_t)v23 + 8 : (uint64_t)v21);
    } while ((int64_t)v20 > 0);
    if (v21 == v19 || v21->f0x0_32 != a4) {
        v4 = a3;
        *(uint32_u *)a2 = v4;
        return;
    }
    v25 = v21->f0x4_32;
    a1->f0x18_8 = 0;
    if (v11 != a1->f0x2a_16) {
        v26 = v11;
        v27 = v12;
        v28 = v11;
    } else {
        v27 = (struct s_143322860_32 *)sub_144d9c140(4, v18 + 128);
        memcpy(v27, v12, v18);
        v29 = (void *)v27 + v18;
        *(v256_u *)v29 = v256(0, 0, 0, 0);
        *(v256_u *)(v29 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v29 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v29 + 96) = v256(0, 0, 0, 0);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a1->f0x2a_16 = v11 + 16;
        a1->f0x20_64 = (uint64_t)v27;
        v26 = a1->f0x28_16;
        a3 = (uint32_t)a3;
        v28 = v26;
    }
    a1->f0x28_16 = (uint32_t)v26 + 1;
    v30 = (void *)v27 + (v28 << 3);
    *(uint32_u *)v30 = a3;
    *(uint32_u *)(v30 + 4) = v25;
    if (a1->f0x18_8 != 0) {
        v4 = v25;
        *(uint32_u *)a2 = v4;
        return;
    }
    v31 = a1->f0x28_16;
    if (v31 != 0) {
        v32 = (struct s_143322860_32 *)a1->f0x20_64;
        v33 = (void *)v32 + ((uint64_t)v31 << 3);
        sub_141d4f830(v32, v33, v31);
    }
    a1->f0x18_8 = 1;
    v4 = v25;
    *(uint32_u *)a2 = v4;
    return;
}
