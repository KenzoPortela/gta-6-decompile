#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143eec570.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_143eec570(struct s_143eec570_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    struct s_143eec620_1 *v5;
    uint128_t local_20;

    if (a1->f0x28_64 != 0) {
        return 1;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   == 0) {
        return 0;
    }
    v3 = *(uint64_u *)&g_1498fa7e0;
    v4 = *(uint64_u *)&g_1498fa7e8;
    if (v3 == 0) {
        ((fn_t)v4)(&local_20, (void *)a1 + 8);
    } else {
        ((fn_t)v4)(v3, &local_20, (void *)a1 + 8);
    }
    *(uint128_u *)&a1->f0x18_64 = local_20;
    v5 = (struct s_143eec620_1 *)a1->f0x18_64;
    v6 = a1->f0x20_64;
    if (((v6 != 0) & (v5 != NULL)) == 1) {
        sub_143eec620((void *)a1 + 40, v5, v6);
        return a1->f0x28_64 != 0;
    }
    return 0;
}

void sub_143eec620(struct s_143eec620_0 *a1, struct s_143eec620_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v12, v13, v25, v26, v27, v29;
    uint64_t v2, v3, v7, v8, v16, v19, v22, v23, v24, v31;
    void *v6, *v9, *v10, *v11, *v14, *v15, *v17, *v18, *v20, *v21, *v28, *v30;

    sub_1406ead40(a1, a2, a3);
    v1 = a1->f0x5c_32;
    if (v1 != a1->f0x58_32) {
        v2 = v1;
        v3 = a1->f0x60_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x5c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x60_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 == NULL) goto continue_b22;
                *(uint128_u *)v9 = 0;
                v10 = v6 + v8;
                v11 = v10 + 4;
                v12 = *(uint32_u *)v11;
                v13 = *(uint32_u *)v10;
                if (((v13 != 0) | (v12 == 0)) != 1) {
                    v14 = (void *)sub_144d9c140(1, v12);
                    v15 = v9 + 8;
                    *(ptr_u *)v15 = v14;
                    if (v14 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v9 = v12;
                    memcpy(v14, *(uint64_u *)(v10 + 8), *(uint32_u *)v11);
                    v16 = *(uint64_u *)v15;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                } else {
                    *(uint32_u *)v9 = v13;
                    *(uint32_u *)(v9 + 4) = v12;
                    *(uint32_u *)v11 = 0;
                }
                v17 = v9 + 8;
                *(uint64_u *)v17 = 0;
                v18 = v10 + 8;
                *(uint64_u *)v17 = *(uint64_u *)v18;
                *(uint64_u *)v18 = 0;
                *(uint32_u *)v10 = 0;
            continue_b22:
                v8 = v8 + 16;
            } while (v7 != v8);
            v19 = 0;
            do {
                v20 = v6 + v19;
                *(uint32_u *)(v20 + 4) = 0;
                v21 = v20 + 8;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)v20 = 0;
                *(uint64_u *)v21 = 0;
                v19 = v19 + 16;
            } while (v7 != v19);
        }
        v23 = a1->f0x60_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a1->f0x60_64 = v3;
        a1->f0x58_32 = v4;
        v2 = a1->f0x5c_32;
    }
    a1->f0x5c_32 = v2 + 1;
    v24 = ((uint64_t)(uint32_t)v2 << 4) + v3;
    if (v3 == 0) {
        v25 = *(uint32_u *)(v24 + 4);
        v26 = *(uint32_u *)v24;
    } else {
        *(uint128_u *)v24 = 0;
        v25 = 0;
        v26 = 0;
    }
    v27 = a2->f0x30_32;
    if (v25 >= v27 || v26 >= v27) {
        v28 = *(ptr_u *)(v24 + 8);
    } else {
        v28 = (void *)sub_144d9c140(1, v27);
        v29 = *(uint32_u *)(v24 + 4);
        if (v29 != 0) {
            memcpy(v28, *(uint64_u *)(v24 + 8), v29);
        }
        v30 = (void *)(v24 + 8);
        v31 = *(uint64_u *)v30;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        *(ptr_u *)v30 = v28;
        *(uint32_u *)v24 = v27;
    }
    *(uint32_u *)(v24 + 4) = v27;
    memset(v28, 0, v27); return;
}
