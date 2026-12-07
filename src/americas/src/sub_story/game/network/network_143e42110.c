#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e42110.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/network_1427ed220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143e42110(struct s_143e42110_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v10, v11, v14, v15, v18, v19, v21;
    void *v6, *v7, *v8, *v9, *v12, *v13, *v16, *v17, *v20;
    struct class_14631a6e0 *v22;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1498cc164;
    if (v1 != *(uint32_u *)&g_1498cc160) {
        v2 = v1;
        v3 = *(uint64_u *)&g_1498cc168;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 7) + ((uint64_t)v4 << 3));
        v5 = *(uint32_u *)&g_1498cc164;
        v6 = *(ptr_u *)&g_1498cc168;
        if (v5 != 0) {
            local_50 = v4;
            v7 = v6 + 112;
            v8 = v6 + 15;
            v9 = (void *)(v3 + 15);
            local_48 = (uint64_t)a1;
            v10 = ((uint64_t)v5 << 7) + ((uint64_t)v5 << 3);
            v11 = 0;
            do {
                v12 = (void *)(v3 + v11);
                if (v12 == NULL) goto continue_b7;
                v13 = v7 + v11;
                v14 = *(uint64_u *)(v13 - 24);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v9 + v11) & 0xfffffffffffffff0, ((uint64_t)v8 + v11) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v12 + 80) = *(uint64_u *)(v13 - 32);
                *(uint64_u *)(v12 + 88) = v14;
                *(uint128_u *)(v12 + 96) = *(uint128_u *)(v13 - 16);
                *(uint64_u *)(v13 - 8) = 0;
                *(uint32_u *)(v12 + 127) = *(uint32_u *)(v13 + 15);
                *(uint128_u *)(v12 + 112) = *(uint128_u *)v13;
            continue_b7:
                v11 = v11 + 136;
            } while (v10 != v11);
            v15 = 0;
            do {
                v16 = v6 + v15;
                v17 = *(ptr_u *)(v16 + 104);
                if (v17 != NULL) {
                    VCALL(v17, 2)(v17);
                }
                v18 = *(uint64_u *)(v16 + 96);
                if (v18 != 0) {
                    ((fn_t)v18)(((uint64_t)v8 + v15) & 0xfffffffffffffff0);
                }
                v15 = v15 + 136;
            } while (v10 != v15);
            v6 = *(ptr_u *)&g_1498cc168;
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_1498cc168 = v3;
        *(uint32_u *)&g_1498cc160 = v4;
        v2 = *(uint32_u *)&g_1498cc164;
    }
    *(uint32_u *)&g_1498cc164 = v2 + 1;
    v19 = (uint32_t)v2;
    v20 = (void *)((v19 << 7) + (v19 << 3) + v3);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return v20;
    }
    v21 = a1->f0x58_64;
    if (v21 != 0) {
        ((fn_t)v21)(((uint64_t)v20 + 15) & 0xfffffffffffffff0, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)(v20 + 80) = a1->f0x50_64;
    *(uint64_u *)(v20 + 88) = v21;
    v22 = (struct class_14631a6e0 *)a1->f0x68_64;
    *(uint128_u *)(v20 + 96) = *(uint128_u *)((void *)a1 + 96);
    if (v22 != NULL) {
        v22->vt->vf1(v22);
    }
    *(uint32_u *)(v20 + 127) = a1->f0x7f_32;
    *(uint128_u *)(v20 + 112) = *(uint128_u *)((void *)a1 + 112);
    return v20;
}
