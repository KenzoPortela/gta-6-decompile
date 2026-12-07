#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a6cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/network/network_14037c050.h"
#include "americas/src/sub_story/game/audio/audio_1411a1c30.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/network/network_144f53fc0.h"
#include "americas/src/sub_story/game/task/ai_144f9f930.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/task/ai_145223cc0.h"
#include "americas/src/sub_story/game/task/ai_145223f50.h"

struct s_1413a6cc0_0 *sub_1413a6cc0(struct s_1413a6cc0_0 *a1, struct s_1413a6cc0_1 *a2, struct s_1413a6cc0_2 *a3)
{
    uint8_t v1, v6, v15;
    struct s_1413a6cc0_33 *v2, *v11;
    uint32_t v3, v12;
    uint32_t v4, v10, v13;
    struct s_1413a6cc0_36 *v5, *v14;
    uint64_t v7, v8, v16, v19, v20;
    void *v9, *v21;
    struct s_1413a6cc0_38 *v17;
    struct s_1413a6cc0_37 *v18;
    uint64_t local_30;

    a1->f0x10_64 = a3->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a3;
    a1->f0x18_64 = (uint64_t)&g_1499a6b78;
    a1->f0x20_8 = 0;
    a1->f0x48_64 = (uint64_t)&g_1499a6b78;
    a1->f0x34_64 = 0xffffffff;
    a1->f0x60_64 = (uint64_t)&g_1499a6b88;
    v1 = *(uint8_t *)(a3->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != 119), 1)) {
        if (__builtin_expect(!!(v1 != 118), 0)) {
            sub_1413a6e20(a1);
            return a1;
        }
        v2 = (struct s_1413a6cc0_33 *)a1->f0x10_64;
        a1->f0x40_64 = v2->f0x8_64;
        v3 = v2->f0x4_32;
        if (__builtin_expect(!!(v3 < 1), 1)) {
            v4 = v3;
            a1->f0x30_32 = v4;
            sub_1413a6e20(a1);
            return a1;
        }
        sub_144da26b0(*(uint64_u *)(a2->f0x0_64 + 16), &local_30, *(uint16_u *)(a1->f0x0_64 + 12));
        v5 = (struct s_1413a6cc0_36 *)local_30;
        a1->f0x18_64 = (uint64_t)v5;
        v6 = v5->f0x8_8;
        a1->f0x20_8 = v6;
        v7 = sub_145223f50(v6);
        v8 = 40;
        v9 = (void *)v2 + 4;
        *(uint64_u *)((void *)a1 + v8) = v7;
        v10 = *(uint32_u *)v9;
    } else {
        v11 = (struct s_1413a6cc0_33 *)a1->f0x10_64;
        a1->f0x40_64 = v11->f0x8_64;
        v12 = v11->f0x4_32;
        if (v12 <= 0) {
            v13 = v12;
            a1->f0x30_32 = v13;
            sub_1413a6e20(a1);
            return a1;
        }
        sub_144da26b0(*(uint64_u *)(a2->f0x0_64 + 16), &local_30, *(uint16_u *)(a1->f0x0_64 + 12));
        v14 = (struct s_1413a6cc0_36 *)local_30;
        a1->f0x18_64 = (uint64_t)v14;
        v15 = v14->f0x8_8;
        a1->f0x20_8 = v15;
        a1->f0x28_64 = sub_145223f50(v15);
        v16 = v11->f0x8_64;
        if (__builtin_expect(!!(v16 << 8 == 0), 1)) {
            v17 = (struct s_1413a6cc0_38 *)&g_1499a6b88;
        } else {
            v18 = *(ptr_u *)a2->f0x10_64;
            sub_144e95640(v18, &local_30, *(uint32_u *)(v18->f0x38_64 + (((uint32_t)v16 & 0xfffff) << 4) - 16));
            v17 = (struct s_1413a6cc0_38 *)local_30;
        }
        a1->f0x60_64 = (uint64_t)v17;
        v19 = v17->f0x18_32;
        v20 = 104;
        v21 = (void *)v11 + 4;
        *(uint64_u *)((void *)a1 + v20) = v19;
        v10 = *(uint32_u *)v21;
    }
    a1->f0x30_32 = v10;
    sub_1413a6e20(a1);
    return a1;
}

void sub_1413a6e20(struct s_1413a6e20_0 *a1)
{
    uint32_t v1, v2, v3, v16, v17, v18, v36, v37, v41;
    uint32_t v4, v12, v13, v29;
    uint8_t v5, v32;
    uint64_t v6, v7, v9, v10, v11, v14, v15, v19, v22, v23, v25, v27, v28, v30, v31, v33, v35, v38, v39,
        v42, v43, v45;
    struct s_1413a6e20_33 *v8, *v21, *v26, *v44;
    void *v20, *v24, *v40;
    struct s_144f9f930_0 *v34;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[32];
    uint8_t local_a0[48];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = a1->f0x38_32;
    v2 = a1->f0x30_32;
    if ((uint8_t)sub_1413a7190(v2, v1) != 0) {
        return;
    }
    v3 = a1->f0x34_32;
    local_cc = v2;
    v4 = v3 + 1;
    a1->f0x34_32 = v4;
    v5 = *(uint8_t *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v5 != 118), 0)) {
        if (v5 != 119) {
            return;
        }
        v6 = a1->f0x40_64;
        if (__builtin_expect(!!(v6 << 8 == 0), 0)) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)a1->f0x8_64;
            v9 = v8->f0x38_64 + (((uint32_t)v6 & 0xfffff) << 4);
            sub_144e95640(v8, local_a0, *(uint32_u *)(v9 - 16));
            v7 = ((v6 >> 20) & 0xfffffffff) + *(uint64_u *)(v9 - 8);
        }
        v10 = a1->f0x68_64;
        v11 = v3 + 2;
        for (;;) {
            v12 = v11 - 1;
            v13 = v12 > -1 ? (uint32_t)v12 : (uint32_t)(v11 + 14);
            v14 = (uint32_t)(v13 >> 4);
            v15 = (uint32_t)(v11 + -((uint32_t)v13 & 0xfffffff0) - 1);
            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (v10 * v14 + v7)))) break;
            a1->f0x34_32 = v11;
            v11 = (uint32_t)v11 + 1;
        }
        v16 = local_cc;
        v17 = v1 + 1;
        a1->f0x38_32 = v17;
        if ((uint8_t)sub_1413a7190(v16, v17) != 0) {
            return;
        }
        v18 = (uint32_t)v6 & 0xfffff;
        v19 = v14 * a1->f0x68_64 + ((v6 >> 20) & 0xfffffffff);
        if (v19 > 0xfffffffff) {
            __trap("bp");
        }
        v20 = (void *)a1->f0x8_64;
        *(ptr_u *)local_c0 = (void *)&g_1499a6b88;
        *(uint64_u *)&local_c0[8] = 0;
        *(ptr_u *)&local_c0[16] = v20;
        if ((((v19 << 20) & 0xfffffffff00000) | v18) != 0) {
            v21 = *(ptr_u *)v20;
            v22 = v21->f0x38_64 + (v18 << 4);
            sub_144e95640(v21, local_c0, *(uint32_u *)(v22 - 16));
            *(uint64_u *)&local_c0[8] = (v19 & 0xfffffffff) + *(uint64_u *)(v22 - 8);
        }
        sub_144f53fc0(local_c0, local_58, 3);
        sub_145223cc0(local_a0, local_c0, local_58);
        sub_1451612e0(local_a0, local_70, v15);
        a1->f0x58_64 = *(uint64_u *)&local_70[16];
        *(uint128_u *)&a1->f0x48_64 = *(uint128_u *)local_70;
    } else {
        v23 = a1->f0x40_64;
        v24 = (void *)a1->f0x10_64;
        local_c4 = v1;
        *(uint64_u *)&local_c0[24] = v23;
        if (__builtin_expect(!!(v23 << 8 == 0), 0)) {
            v25 = 0;
        } else {
            v26 = *(ptr_u *)a1->f0x8_64;
            v27 = v26->f0x38_64 + (((uint32_t)v23 & 0xfffff) << 4);
            sub_144e95640(v26, local_a0, *(uint32_u *)(v27 - 16));
            v25 = ((v23 >> 20) & 0xfffffffff) + *(uint64_u *)(v27 - 8);
        }
        v28 = sub_14037c050(a1->f0x20_8, local_c0);
        v29 = *(uint32_u *)v24;
        if (v4 >= v29) {
            v30 = (uint32_t)v4;
        } else {
            v31 = a1->f0x28_64;
            local_c8 = v29;
            v32 = *(uint8_t *)local_c0;
            v33 = (uint32_t)-v29;
            v34 = (struct s_144f9f930_0 *)(v25 + v31 * v4);
            v35 = v3 + 2;
            v30 = v4;
            for (;;) {
                if ((uint8_t)sub_144f9f930(v34, (uint8_t)v28, v32) != 0) break;
                a1->f0x34_32 = v35;
                if ((uint32_t)(v33 + v35 + 1) == 1) {
                    v30 = local_c8;
                    break;
                }
                v34 = (void *)v34 + v31;
                v35 = (uint32_t)v35 + 1;
                v30 = v30 + 1;
            }
        }
        v36 = local_cc;
        v37 = local_c4 + 1;
        a1->f0x38_32 = v37;
        v38 = sub_1413a7190(v36, v37);
        v39 = *(uint64_u *)&local_c0[24];
        if (__builtin_expect(!!((uint8_t)v38 != 0), 0)) {
            return;
        }
        v40 = (void *)a1->f0x8_64;
        v41 = (uint32_t)v39 & 0xfffff;
        v42 = (((uint64_t)((uint32_t)v30 * a1->f0x28_32) << 20) + v39) & 0xffffffff00000;
        if (__builtin_expect(!!((v42 | v41) == 0), 0)) {
            v43 = 0;
        } else {
            v44 = *(ptr_u *)v40;
            v45 = v44->f0x38_64 + (v41 << 4);
            sub_144e95640(v44, local_a0, *(uint32_u *)(v45 - 16));
            v43 = (v42 >> 20) + *(uint64_u *)(v45 - 8);
        }
        a1->f0x48_64 = a1->f0x18_64;
        a1->f0x50_64 = (uint64_t)v40;
        a1->f0x58_64 = v43;
    }
    return;
}

int8_t sub_1413a7190(int32_t a1, int32_t a2)
{
    return (a1 == 0) | (a2 > a1);
}
