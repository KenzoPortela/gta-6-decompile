#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139dd40.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14139dd40(struct s_14139dd40_0 *a1, uint8_t a2)
{
    uint8_t v1, v5, v20;
    uint64_t v2, v9, v17, v24, v33, v35;
    uint32_t v3, v4, v18, v19;
    v256_t v6, v21;
    uint16_t v7, v8, v11, v15, v22, v23, v28, v32;
    void *v10, *v16, *v25, *v34;
    uint128_t v12, v13, v14, v26, v29, v30, v31;
    struct s_14139e130_0 *v27;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a2 & 0x78;
    v2 = (uint64_t)((uint32_t)(v1 == 0) << 4) | 0x20;
    if (*(uint8_t *)g_147c260e0 == 1) {
        v3 = *(uint32_u *)&g_147c261a4;
        v4 = *(uint8_t *)&g_147c261d6 ^ 1;
        v5 = v1 != 0 ? v4 : (v3 == 1 ? v4 : 0);
        if (v3 == 2) {
            v6 = *(v256_u *)&g_147c26200;
            v7 = *(uint16_u *)&g_147c260e2;
            local_98 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            local_88 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            *(v256_u *)local_78 = v6;
            *(uint128_t *)local_58 = 0;
            *(uint64_u *)&local_58[16] = 0x500000001;
            *(uint16_u *)&local_58[24] = v7;
            *(uint8_t *)&local_58[26] = v5;
            *(uint16_u *)&local_58[27] = 256;
            v8 = a1->f0x8_16;
            if (v8 != a1->f0xa_16) {
                v9 = v8;
            } else {
                sub_141089770(a1, (uint64_t)v8 + 16, v8);
                v9 = a1->f0x8_16;
            }
            v10 = (void *)a1->f0x0_64;
            a1->f0x8_16 = v9 + 1;
        } else {
            v11 = *(uint16_u *)&g_147c260e2;
            v12 = *(uint128_t *)(g_147c260e0 + v2);
            v13 = *(uint32_u *)(g_147c260ec + v2);
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            local_98 = v_fsub32x4(v12, v14);
            local_88 = v_fadd32x4(v14, v12);
            *(uint32_u *)&local_58[16] = 0;
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[20] = 5;
            *(uint16_u *)&local_58[24] = v11;
            *(uint8_t *)&local_58[26] = v5;
            *(uint16_u *)&local_58[27] = 256;
            v15 = a1->f0x8_16;
            if (v15 == a1->f0xa_16) {
                sub_141089770(a1, (uint64_t)v15 + 16, v15);
                v9 = a1->f0x8_16;
            } else {
                v9 = v15;
            }
            v10 = (void *)a1->f0x0_64;
            a1->f0x8_16 = v9 + 1;
        }
        v16 = v10 + ((uint32_t)((uint64_t)(uint16_t)v9 * 3) << 5);
        *(uint128_t *)v16 = local_98;
        *(uint128_t *)(v16 + 16) = local_88;
        *(v256_u *)(v16 + 32) = *(v256_u *)local_78;
        sub_14139e130(v16 + 64, local_58);
        *(uint128_t *)(v16 + 80) = *(uint128_t *)&local_58[16];
        *(uint32_u *)&local_58[4] = 0;
        v17 = *(uint64_u *)&local_58[8];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (*(uint8_t *)g_147c262b0 != 1) {
        return;
    }
    v18 = *(uint32_u *)&g_147c26374;
    v19 = *(uint8_t *)&g_147c263a6 ^ 1;
    v20 = v1 != 0 ? v19 : (v18 == 1 ? v19 : 0);
    if (v18 == 2) {
        v21 = *(v256_u *)&g_147c263d0;
        v22 = *(uint16_u *)&g_147c262b2;
        local_98 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_88 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        *(v256_u *)local_78 = v21;
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x500000001;
        *(uint16_u *)&local_58[24] = v22;
        *(uint8_t *)&local_58[26] = v20;
        *(uint16_u *)&local_58[27] = 256;
        v23 = a1->f0x8_16;
        if (v23 != a1->f0xa_16) {
            v24 = v23;
        } else {
            sub_141089770(a1, (uint64_t)v23 + 16, v23);
            v24 = a1->f0x8_16;
        }
        v25 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v24 + 1;
        v26 = local_98;
        v27 = v25 + ((uint32_t)((uint64_t)(uint16_t)v24 * 3) << 5) + 64;
    } else {
        v28 = *(uint16_u *)&g_147c262b2;
        v29 = *(uint128_t *)(g_147c262b0 + v2);
        v30 = *(uint32_u *)(g_147c262bc + v2);
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        local_98 = v_fsub32x4(v29, v31);
        local_88 = v_fadd32x4(v31, v29);
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[20] = 5;
        *(uint16_u *)&local_58[24] = v28;
        *(uint8_t *)&local_58[26] = v20;
        *(uint16_u *)&local_58[27] = 256;
        v32 = a1->f0x8_16;
        if (v32 == a1->f0xa_16) {
            sub_141089770(a1, (uint64_t)v32 + 16, v32);
            v33 = a1->f0x8_16;
        } else {
            v33 = v32;
        }
        v34 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v33 + 1;
        v26 = local_98;
        v27 = v34 + ((uint32_t)((uint64_t)(uint16_t)v33 * 3) << 5) + 64;
    }
    *(uint128_t *)((void *)v27 - 64) = v26;
    *(uint128_t *)((void *)v27 - 48) = local_88;
    *(v256_u *)((void *)v27 - 32) = *(v256_u *)local_78;
    sub_14139e130(v27, local_58);
    *(uint128_t *)((void *)v27 + 16) = *(uint128_t *)&local_58[16];
    *(uint32_u *)&local_58[4] = 0;
    v35 = *(uint64_u *)&local_58[8];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    return;
}
