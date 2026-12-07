#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/network/network_1411951d0.h"
#include "americas/src/sub_story/game/network/network_141195260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_142b7ddb0(struct s_142b7ddb0_0 *a1, struct s_142b7ddb0_1 *a2, struct s_142b7ddb0_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v3;
    uint8_t v2;
    uint128_t v4;
    void *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27, *v30,
        *v31, *v33, *v34, *v36, *v37;
    v256_t v7, v10, v13, v19, v22, v25, v29, v32, v35;
    uint64_t v16, v28, v38;
    uint8_t local_d8[24];
    uint8_t local_c0[48];
    uint8_t local_90[16];
    uint8_t local_80[25];

    v1 = a2->f0x30_32;
    v2 = a2->f0x46_8;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    if ((uint8_t)sub_1411951d0(a1->f0x30_32, ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x46_8, v1, v2) == 0) {
        v4 = v1;
    } else {
        *(uint128_t *)local_d8 = 0;
        *(uint32_u *)&local_d8[16] = a2->f0x10_32;
        *(uint32_u *)&local_d8[20] = a2->f0x14_32;
        v5 = (void *)a2 + 24;
        v6 = (void *)a2 + 40;
        v7 = *(v256_u *)v6;
        *(v256_u *)local_c0 = *(v256_u *)v5;
        *(v256_u *)&local_c0[16] = v7;
        *(ptr_u *)&local_90[8] = local_80;
        *(uint64_u *)local_90 = 3;
        sub_141195260(local_90, (void *)a2 + 72);
        *(uint8_t *)&local_80[24] = a2->f0x70_8;
        sub_144fdafd0(a2, a1);
        v8 = (void *)a1 + 24;
        v9 = (void *)a1 + 40;
        v10 = *(v256_u *)v9;
        *(v256_u *)v5 = *(v256_u *)v8;
        *(v256_u *)v6 = v10;
        if ((void *)a1 != a2) {
            a2->f0x4c_32 = 0;
            v11 = (void *)a2 + 88;
            v12 = (void *)a2->f0x50_64;
            if (v11 != v12 && v12 != NULL) {
                sub_144d9c130(v12);
            }
            a2->f0x50_64 = (uint64_t)v11;
            a2->f0x48_32 = 3;
            sub_141195260((void *)a2 + 72, (void *)a1 + 72);
        }
        a2->f0x70_8 = a1->f0x70_8;
        sub_144fdafd0(a1, local_d8);
        v13 = *(v256_u *)&local_c0[16];
        *(v256_u *)v8 = *(v256_u *)local_c0;
        *(v256_u *)v9 = v13;
        if ((void *)local_d8 != a1) {
            a1->f0x4c_32 = 0;
            v14 = (void *)a1 + 88;
            v15 = (void *)a1->f0x50_64;
            if (v14 != v15 && v15 != NULL) {
                sub_144d9c130(v15);
            }
            a1->f0x50_64 = (uint64_t)v14;
            a1->f0x48_32 = 3;
            sub_141195260((void *)a1 + 72, local_90);
        }
        a1->f0x70_8 = *(uint8_t *)&local_80[24];
        *(uint32_u *)&local_90[4] = 0;
        v16 = *(uint64_u *)&local_90[8];
        if ((uint64_t)local_80 != v16 && v16 != 0) {
            sub_144d9c130(v16);
        }
        v4 = a2->f0x30_32;
        v3 = ((uint64_t)local_c0 & 0xffffffffffffff00) | a2->f0x46_8;
    }
    if ((uint8_t)sub_1411951d0(v4, v3, a3->f0x30_32, a3->f0x46_8) == 0) {
        return;
    }
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = a3->f0x10_32;
    *(uint32_u *)&local_d8[20] = a3->f0x14_32;
    v17 = (void *)a3 + 24;
    v18 = (void *)a3 + 40;
    v19 = *(v256_u *)v18;
    *(v256_u *)local_c0 = *(v256_u *)v17;
    *(v256_u *)&local_c0[16] = v19;
    *(ptr_u *)&local_90[8] = local_80;
    *(uint64_u *)local_90 = 3;
    sub_141195260(local_90, (void *)a3 + 72);
    *(uint8_t *)&local_80[24] = a3->f0x70_8;
    sub_144fdafd0(a3, a2);
    v20 = (void *)a2 + 24;
    v21 = (void *)a2 + 40;
    v22 = *(v256_u *)v21;
    *(v256_u *)v17 = *(v256_u *)v20;
    *(v256_u *)v18 = v22;
    if ((void *)a2 != a3) {
        a3->f0x4c_32 = 0;
        v23 = (void *)a3 + 88;
        v24 = (void *)a3->f0x50_64;
        if (v23 != v24 && v24 != NULL) {
            sub_144d9c130(v24);
        }
        a3->f0x50_64 = (uint64_t)v23;
        a3->f0x48_32 = 3;
        sub_141195260((void *)a3 + 72, (void *)a2 + 72);
    }
    a3->f0x70_8 = a2->f0x70_8;
    sub_144fdafd0(a2, local_d8);
    v25 = *(v256_u *)&local_c0[16];
    *(v256_u *)v20 = *(v256_u *)local_c0;
    *(v256_u *)v21 = v25;
    if ((void *)local_d8 != a2) {
        a2->f0x4c_32 = 0;
        v26 = (void *)a2 + 88;
        v27 = (void *)a2->f0x50_64;
        if (v26 != v27 && v27 != NULL) {
            sub_144d9c130(v27);
        }
        a2->f0x50_64 = (uint64_t)v26;
        a2->f0x48_32 = 3;
        sub_141195260((void *)a2 + 72, local_90);
    }
    a2->f0x70_8 = *(uint8_t *)&local_80[24];
    *(uint32_u *)&local_90[4] = 0;
    v28 = *(uint64_u *)&local_90[8];
    if ((uint64_t)local_80 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    if ((uint8_t)sub_1411951d0(a1->f0x30_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x46_8, a2->f0x30_32, a2->f0x46_8) == 0) {
        return;
    }
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = a2->f0x10_32;
    *(uint32_u *)&local_d8[20] = a2->f0x14_32;
    v29 = *(v256_u *)v21;
    *(v256_u *)local_c0 = *(v256_u *)v20;
    *(v256_u *)&local_c0[16] = v29;
    *(ptr_u *)&local_90[8] = local_80;
    *(uint64_u *)local_90 = 3;
    sub_141195260(local_90, (void *)a2 + 72);
    *(uint8_t *)&local_80[24] = a2->f0x70_8;
    sub_144fdafd0(a2, a1);
    v30 = (void *)a1 + 24;
    v31 = (void *)a1 + 40;
    v32 = *(v256_u *)v31;
    *(v256_u *)v20 = *(v256_u *)v30;
    *(v256_u *)v21 = v32;
    if ((void *)a1 != a2) {
        a2->f0x4c_32 = 0;
        v33 = (void *)a2 + 88;
        v34 = (void *)a2->f0x50_64;
        if (v33 != v34 && v34 != NULL) {
            sub_144d9c130(v34);
        }
        a2->f0x50_64 = (uint64_t)v33;
        a2->f0x48_32 = 3;
        sub_141195260((void *)a2 + 72, (void *)a1 + 72);
    }
    a2->f0x70_8 = a1->f0x70_8;
    sub_144fdafd0(a1, local_d8);
    v35 = *(v256_u *)&local_c0[16];
    *(v256_u *)v30 = *(v256_u *)local_c0;
    *(v256_u *)v31 = v35;
    if ((void *)local_d8 != a1) {
        a1->f0x4c_32 = 0;
        v36 = (void *)a1 + 88;
        v37 = (void *)a1->f0x50_64;
        if (v36 != v37 && v37 != NULL) {
            sub_144d9c130(v37);
        }
        a1->f0x50_64 = (uint64_t)v36;
        a1->f0x48_32 = 3;
        sub_141195260((void *)a1 + 72, local_90);
    }
    a1->f0x70_8 = *(uint8_t *)&local_80[24];
    *(uint32_u *)&local_90[4] = 0;
    v38 = *(uint64_u *)&local_90[8];
    if ((uint64_t)local_80 != v38 && v38 != 0) {
        sub_144d9c130(v38);
    }
    return;
}
