#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14061bbb0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/peds/peds_1408239a0.h"
#include "americas/src/sub_story/game/system/system_140c4b8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_140dcbde0.h"
#include "americas/src/sub_story/game/network/network_1421036f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1340.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/physics/physics_145447590.h"
#include "americas/src/sub_story/game/system/system_145563920.h"

void sub_1425d7e50(struct s_1425d7e50_0 *a1)
{
    uint32_t v1;

    a1->f0x20_32 = 0;
    v1 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
    return;
}

void sub_1425d7e60(struct s_1425d7e60_0 *a1, void *a2, struct s_1425d7e60_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v7, v9, v10, v11, v12;
    uint32_t v6;
    v256_t v8;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_t *)a2;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_t *)(a2 + 16);
    *(uint128_u *)((void *)a1 + 40) = *(uint128_t *)(a2 + 32);
    *(uint128_u *)((void *)a1 + 56) = *(uint128_t *)(a2 + 48);
    *(uint128_u *)((void *)a1 + 72) = *(uint128_t *)(a2 + 64);
    *(uint128_u *)((void *)a1 + 88) = *(uint128_t *)(a2 + 80);
    a1->f0x4_32 = 6;
    v4 = *(uint128_t *)v3;
    a1->f0x108_64 = v4;
    a1->f0x110_32 = (uint32_t)(v4 >> 64);
    v5 = *(uint128_t *)((void *)a3 + 16);
    v6 = a3->f0x28_32;
    v7 = v_shuffle32x4(*(uint128_t *)a3, v5, 0, 1, 2, 4);
    *(v256_u *)((void *)a1 + 288) = v_shuffle64x4(concat256_128(v_shuffle32x4(v5, v5, 1, 2, 6, 7), v7), concat256_128(*(uint128_u *)((void *)a3 + 32), v7), 0, 5, 2, 6);
    a1->f0x140_32 = v6;
    v8 = *(v256_u *)(a4 + 32);
    *(v256_u *)((void *)a1 + 324) = *(v256_u *)a4;
    *(v256_u *)((void *)a1 + 356) = v8;
    v10 = *(uint128_t *)v1;
    v9 = *(uint128_t *)v2;
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 5, 5), v_shuffle32x4(v9, v9, 2, 2, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v9 = v10;
    }
    v11 = v_fmuladd32x4(u128(0xbf0000003f000000, 0xbf0000003f000000), v10, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = v_fmuladd32x4(u128(0xbf0000003f000000, 0xbf0000003f000000), v9, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_u *)((void *)a1 + 892) = v_shuffle32x4(v11, v11, 0, 3, 6, 5);
    *(uint128_u *)((void *)a1 + 908) = v_shuffle32x4(v12, v12, 0, 3, 6, 5);
    return;
}

int8_t sub_1425d7f80(struct s_1425d7f80_0 *a1)
{
    struct s_144eb1340_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144eb1340_0 *)a1->f0x20_64;
    v2 = a1->f0x28_32;
    v3 = a1->f0x30_32;
    sub_144fab4b0(48);
    sub_144eb1340(v1, v2, v3);
    sub_144da28d0(48);
    return 1;
}

int8_t sub_1425d7fc0(struct s_1425d7fc0_0 *a1)
{
    struct s_145563920_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145563920_0 *)a1->f0x20_64;
    v2 = a1->f0x28_32;
    v3 = a1->f0x30_32;
    sub_144fab4b0(48);
    sub_145563920(v1, v2, v3);
    sub_144da28d0(48);
    return 1;
}

int8_t sub_1425d8000(struct s_1425d8000_0 *a1)
{
    struct s_1400317f0_0 *v1;

    v1 = (struct s_1400317f0_0 *)a1->f0x20_64;
    sub_144fab4b0(48);
    sub_1400317f0(v1);
    sub_144da28d0(48);
    return 1;
}

void sub_1425d8030(struct s_1425d8030_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v4, v5, v7, v9, v14, v15, v17, v18, v19, v22, v24, v27, v28, v30, v33, v36, v41,
        v45, v46, v48, v54, v55, v62;
    int32_t v3, v21, v25, v26;
    void *v6, *v8, *v12, *v20, *v29, *v31, *v42, *v47, *v61, *v68;
    uint16_t v10, v35, v39;
    uint32_t v11, v13, v16, v23, v32, v34, v40, v43, v44, v49, v50, v51, v53, v56, v57, v60, v63, v64,
        v67, v69;
    uint8_t v37;
    struct s_1425d8030_32 *v38;
    struct s_1452718b0_0 *v52, *v58, *v65;
    bool v59, v66;
    uint16_t local_4e;
    uint32_t local_4c;
    uint64_t local_48;

    sub_1425d7e50(a1);
    sub_140c4b8d0(a1);
    v1 = (int32_t)a1->f0x184_32;
    v2 = v1 << 4;
    v3 = *(uint32_u *)(g_148563b8c + v2);
    if (v3 >= 1) {
        v4 = (int64_t)v3 << 4;
        v5 = v2 + (uint64_t)g_148563b90;
        v6 = *(ptr_u *)v5;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            v9 = VCALL(v8, 50)(v8, a1->f0x180_32);
            v10 = a1->f0x18e_16;
            v6 = *(ptr_u *)v5;
            v11 = (uint8_t)v9;
            v12 = v6 + v7;
            *(uint16_u *)(v12 + 10) = v10;
            v13 = a1->f0x18c_32;
            *(uint16_u *)(v12 + 12) = v13;
            v7 = v7 + 16;
            a1->f0x18c_16 = v13 + v11;
            a1->f0x18e_16 = v10 + v11;
        } while (v4 != v7);
        v1 = (int32_t)a1->f0x184_32;
    }
    v14 = v1 << 4;
    v15 = v14 + (uint64_t)g_148563f0c;
    v16 = *(uint32_u *)v15;
    v17 = v14 + (uint64_t)g_147650634;
    *(uint32_u *)v17 = 0;
    if (v16 != 0) {
        v18 = v14 + (uint64_t)g_148563f08;
        v19 = v14 + (uint64_t)g_148563f10;
        v20 = *(ptr_u *)v19;
        sub_145447590(v20, v20 + (uint64_t)v16 * 24, v16);
        v21 = *(uint32_u *)v15;
        if (v21 >= 1) {
            local_48 = v18;
            local_4c = v21;
            v22 = v14 + (uint64_t)g_147650630;
            v23 = 0;
            do {
                v24 = v23;
                v25 = v23 + 1;
                v26 = v21 > v25 ? v21 : v25;
                v27 = (uint32_t)(v26 - 1);
                v28 = *(uint64_u *)v19 + v24 * 24;
                v29 = (void *)(v28 + 8);
                v30 = *(uint64_u *)v29;
                v31 = (void *)(v28 + 40);
                v32 = *(uint16_u *)(v28 + 16);
                v33 = v24 * 3;
                for (;;) {
                    if (v27 == v24) {
                        v23 = v26;
                        break;
                    }
                    v33 = *(uint64_u *)(v31 - 8);
                    if (v33 != v30) {
                        v34 = 0;
                    } else {
                        v34 = *(uint16_u *)v31;
                    }
                    v24 = v24 + 1;
                    v32 = v32 | v34;
                    v31 = v31 + 24;
                    if (v33 != v30) {
                        v23 = v24;
                        break;
                    }
                }
                v36 = a1->f0x180_32;
                v35 = a1->f0x18c_16;
                local_4e = v35;
                v37 = ((uint8_t (*)(FD_ANYARGS))VCALL(v30, 50))(v30, v36, v31, v33);
                a1->f0x18c_16 = a1->f0x18c_16 + v37;
                v38 = *(ptr_u *)v29;
                if ((v38->f0x33c_8 & 4) == 0) {
                    rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                } else {
                    v39 = a1->f0x18e_16;
                    a1->f0x18e_16 = v37 + (uint32_t)v39;
                    rbp = v39;
                }
                v40 = *(uint32_u *)v17;
                if (v40 != *(uint32_u *)v22) {
                    v41 = v40;
                    v42 = *(ptr_u *)(g_147650638 + v14);
                } else {
                    v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                    v42 = (void *)sub_144d9c140(8, (uint64_t)v43 << 4);
                    v44 = *(uint32_u *)v17;
                    if (v44 != 0) {
                        memcpy(v42, *(uint64_u *)(g_147650638 + v14), (uint64_t)v44 << 4);
                    }
                    v45 = v14 + (uint64_t)g_147650638;
                    v46 = *(uint64_u *)v45;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                    *(ptr_u *)v45 = v42;
                    *(uint32_u *)v22 = v43;
                    v41 = *(uint32_u *)v17;
                }
                *(uint32_u *)v17 = v41 + 1;
                v47 = v42 + ((uint64_t)(uint32_t)v41 << 4);
                *(ptr_u *)v47 = v38;
                *(uint16_u *)(v47 + 8) = v32;
                *(uint16_u *)(v47 + 10) = rbp;
                *(uint16_u *)(v47 + 12) = v35;
            } while ((int32_t)v23 < v21);
        }
    }
    a1->f0x158_64 = sub_144e333d0((uint32_t)a1->f0x18e_16 << 4, 0, 1, 0);
    a1->f0x160_64 = sub_144e333d0((uint64_t)a1->f0x18c_16 * 168, 0, 1, 0);
    a1->f0x150_64 = sub_14061bbb0(a1->f0x180_32);
    v48 = (int64_t)(int32_t)a1->f0x184_32 << 4;
    v49 = *(uint32_u *)(g_148563b8c + v48);
    v50 = *(uint32_u *)(g_147650634 + v48);
    a1->f0xac_32 = 0;
    v51 = (v50 + 29) / 30 + (v49 + 29) / 30;
    if (a1->f0xa8_32 < v51) {
        v52 = (struct s_1452718b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v51 * 112, 48);
        v53 = a1->f0xac_32;
        if (__builtin_expect(!!(v53 != 0), 0)) {
            memcpy(v52, a1->f0xb0_64, (uint64_t)v53 * 112);
        }
        v54 = a1->f0xb0_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        a1->f0xb0_64 = (uint64_t)v52;
        a1->f0xa8_32 = v51;
    }
    a1->f0xb8_64 = (uint64_t)sub_1425d8000;
    a1->f0xc0_32 = 0;
    a1->f0xc4_16 = 4096;
    a1->f0xc3_8 = 1;
    a1->f0xd8_64 = (uint64_t)a1;
    if (v49 != 0) {
        v55 = 0;
        do {
            v57 = v55 + 30;
            v56 = a1->f0xac_32;
            v58 = (struct s_1452718b0_0 *)a1->f0xb0_64;
            v59 = v57 < v49;
            v60 = v59 ? v57 : v49;
            a1->f0xac_32 = v56 + 1;
            v61 = (void *)v58 + (uint64_t)v56 * 112;
            *(ptr_u *)v61 = (void *)sub_1425d7f80;
            *(uint32_u *)(v61 + 8) = 0;
            *(uint16_u *)(v61 + 12) = 4096;
            *(ptr_u *)(v61 + 32) = a1;
            *(uint32_u *)(v61 + 40) = v55;
            *(uint32_u *)(v61 + 48) = v60;
            *(uint16_u *)(v61 + 10) = 257;
            *(ptr_u *)(v61 + 16) = (void *)a1 + 184;
            a1->f0xc0_16 = a1->f0xc0_16 + 1;
            v55 = v60;
        } while (v59);
    }
    if (v50 != 0) {
        v62 = 0;
        do {
            v64 = v62 + 30;
            v63 = a1->f0xac_32;
            v65 = (struct s_1452718b0_0 *)a1->f0xb0_64;
            v66 = v64 < v50;
            v67 = v66 ? v64 : v50;
            a1->f0xac_32 = v63 + 1;
            v68 = (void *)v65 + (uint64_t)v63 * 112;
            *(ptr_u *)v68 = (void *)sub_1425d7fc0;
            *(uint32_u *)(v68 + 8) = 0;
            *(uint16_u *)(v68 + 12) = 4096;
            *(ptr_u *)(v68 + 32) = a1;
            *(uint32_u *)(v68 + 40) = v62;
            *(uint32_u *)(v68 + 48) = v67;
            *(uint16_u *)(v68 + 10) = 257;
            *(ptr_u *)(v68 + 16) = (void *)a1 + 184;
            a1->f0xc0_16 = a1->f0xc0_16 + 1;
            v62 = v67;
        } while (v66);
    }
    sub_1452718b0(a1->f0xb0_64, a1->f0xac_32, 112);
    v69 = atomic_add32((uint64_t)&g_1493f3650, 0xffffffff);
    if (v69 != 0x80000001) {
        return;
    }
    SetEvent(*(uint64_u *)&g_1493f3658); return;
}
