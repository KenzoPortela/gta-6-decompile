#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437472f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a5130.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fec6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a6860.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453cda60.h"

void sub_1437472f0(struct class_1465005f0 *a1)
{
    struct s_1437472f0_32 *v1, *v10;
    v256_t v2, v3, v4, v5, v6, v7;
    int32_t v8;
    void *v9, *v11, *v18, *v25;
    struct s_1437472f0_33 *v12;
    uint32_t v13, v14, v16, v17, v20, v21, v23, v24, v27, v28, v30, v31;
    struct s_1437472f0_34 *v15;
    struct s_1437472f0_35 *v19;
    struct s_1437472f0_36 *v22;
    struct s_1437472f0_37 *v26;
    struct s_1437472f0_38 *v29;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_84[100];

    if (a1->f0x124_32 != 0) {
        v1 = (struct s_1437472f0_32 *)a1->f0x128_64;
        if (v1->f0x0_32 != 0) {
            sub_1453cda60(local_84);
            v2 = *(v256_u *)&local_84[32];
            v3 = *(v256_u *)&local_84[64];
            *(v256_u *)v1 = *(v256_u *)local_84;
            *(v256_u *)((void *)v1 + 32) = v2;
            *(v256_u *)((void *)v1 + 64) = v3;
            v1->f0x60_32 = *(uint32_u *)&local_84[96];
        }
        if (v1->f0xa0_32 != 0) {
            sub_1453cda60(local_84);
            v4 = *(v256_u *)&local_84[32];
            v5 = *(v256_u *)&local_84[64];
            *(v256_u *)&v1->f0xa0_32 = *(v256_u *)local_84;
            *(v256_u *)((void *)v1 + 192) = v4;
            *(v256_u *)((void *)v1 + 224) = v5;
            v1->f0x100_32 = *(uint32_u *)&local_84[96];
        }
        if (v1->f0x140_32 != 0) {
            sub_1453cda60(local_84);
            v6 = *(v256_u *)&local_84[32];
            v7 = *(v256_u *)&local_84[64];
            *(v256_u *)&v1->f0x140_32 = *(v256_u *)local_84;
            *(v256_u *)((void *)v1 + 352) = v6;
            *(v256_u *)((void *)v1 + 384) = v7;
            v1->f0x1a0_32 = *(uint32_u *)&local_84[96];
        }
        v1->f0x1f0_8 = v1->f0x1f0_8 & 0xfe;
    }
    v8 = a1->f0x20_32;
    v9 = (void *)a1 + 288;
    if (v8 != -1) {
        sub_143744fa0(mulhi_s32((uint32_t)v8, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v8 * 1431655766) >> 63));
        a1->f0x20_32 = 0xffffffff;
        sub_1450b6bd0(a1);
    }
    sub_1407a5130(v9, 1);
    v10 = (struct s_1437472f0_32 *)a1->f0x128_64;
    v10->f0x64_32 = 7;
    if (v10->f0x68_64 != 0) {
        v11 = *(ptr_u *)&g_148f05d40;
        local_98 = *(uint128_u *)&v10->f0x68_64;
        sub_1413a6860(v11, &local_98);
        v12 = (struct s_1437472f0_33 *)v10->f0x70_64;
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v12, 1)(v12);
                v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 2)(v12);
                }
            }
        }
        *(uint128_u *)&v10->f0x68_64 = 0;
    }
    if (v10->f0x78_64 != 0) {
        v15 = (struct s_1437472f0_34 *)v10->f0x80_64;
        if (v15 != NULL) {
            v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v15, 1)(v15);
                v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v15, 2)(v15);
                }
            }
        }
        *(uint128_u *)&v10->f0x78_64 = 0;
    }
    v10->f0x9d_8 = v10->f0x9d_8 & 0xfe;
    v10->f0x8c_32 = 0;
    if (v10->f0x108_64 != 0) {
        v18 = *(ptr_u *)&g_148f05d40;
        local_a8 = *(uint128_u *)&v10->f0x108_64;
        sub_1413a6860(v18, &local_a8);
        v19 = (struct s_1437472f0_35 *)v10->f0x110_64;
        if (v19 != NULL) {
            v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v19, 1)(v19);
                v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                if (v21 == 1) {
                    VCALL(v19, 2)(v19);
                }
            }
        }
        *(uint128_u *)&v10->f0x108_64 = 0;
    }
    if (v10->f0x118_64 != 0) {
        v22 = (struct s_1437472f0_36 *)v10->f0x120_64;
        if (v22 != NULL) {
            v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v22, 1)(v22);
                v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v22, 2)(v22);
                }
            }
        }
        *(uint128_u *)&v10->f0x118_64 = 0;
    }
    v10->f0x13d_8 = v10->f0x13d_8 & 0xfe;
    v10->f0x12c_32 = 0;
    if (v10->f0x1a8_64 != 0) {
        v25 = *(ptr_u *)&g_148f05d40;
        local_b8 = *(uint128_u *)&v10->f0x1a8_64;
        sub_1413a6860(v25, &local_b8);
        v26 = (struct s_1437472f0_37 *)v10->f0x1b0_64;
        if (v26 != NULL) {
            v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v26, 1)(v26);
                v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                if (v28 == 1) {
                    VCALL(v26, 2)(v26);
                }
            }
        }
        *(uint128_u *)&v10->f0x1a8_64 = 0;
    }
    if (v10->f0x1b8_64 != 0) {
        v29 = (struct s_1437472f0_38 *)v10->f0x1c0_64;
        if (v29 != NULL) {
            v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
            if (v30 == 1) {
                VCALL(v29, 1)(v29);
                v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                if (v31 == 1) {
                    VCALL(v29, 2)(v29);
                }
            }
        }
        *(uint128_u *)&v10->f0x1b8_64 = 0;
    }
    v10->f0x1dd_8 = v10->f0x1dd_8 & 0xfe;
    v10->f0x1cc_32 = 0;
    return;
}
