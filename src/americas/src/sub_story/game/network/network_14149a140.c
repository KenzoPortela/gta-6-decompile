#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/script/script_141f972a0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f92a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14149a140(struct s_14149a140_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_14149a140_33 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v13, v19, v21, v22, v27, v29, v31, v32, v33;
    v256_t v6, v7, v8, v9, v10;
    int16_t v11, v12, v23, v30;
    struct s_14149a140_39 *v14;
    uint32_t v15, v18;
    bool v16;
    uint16_t v17, v26;
    void *v20, *v25;
    struct s_14149a140_41 *v24;
    struct s_14149a140_35 *v28;
    uint8_t local_1238[128];
    uint8_t local_11b8[4122];
    uint8_t local_198[256];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[32];
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    __chkstk();
    local_48 = xmm6;
    v1 = (struct s_14149a140_33 *)VCALL(a1, 138)(a1, 0, 0, 0, 0, 0);
    v2 = v1 == NULL;
    if ((((uint16_t)a2 == 0xffff) | v2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (uint32_t)(int16_t)a2;
    if (*(uint16_u *)(v1->f0x180_64 + (v3 << 1)) == 0xffff) {
        return v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        *(v256_u *)&local_1238[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1238[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1238[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1238 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)local_11b8 = 1024;
    *(uint8_t *)&local_11b8[4104] = 0;
    *(uint64_u *)&local_11b8[4112] = 0;
    *(uint16_u *)&local_11b8[4120] = 256;
    sub_14107e240(v1, local_1238);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        *(v256_u *)&local_198[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
    }
    sub_1454f92a0(a1->f0x1a8_64, a2, local_198);
    v6 = *(v256_u *)local_1238;
    v7 = *(v256_u *)&local_1238[32];
    v8 = *(v256_u *)&local_1238[64];
    v9 = *(v256_u *)&local_1238[96];
    *(v256_u *)&local_198[224] = v6;
    v10 = and256(not256(v6), *(v256_u *)local_198);
    *(v256_u *)&local_198[192] = v7;
    *(v256_u *)&local_198[160] = v8;
    *(v256_u *)&local_198[128] = v9;
    *(v256_u *)local_198 = v10;
    *(v256_u *)&local_198[32] = and256(not256(v7), *(v256_u *)&local_198[32]);
    *(v256_u *)&local_198[64] = and256(not256(v8), *(v256_u *)&local_198[64]);
    *(v256_u *)&local_198[96] = and256(not256(v9), *(v256_u *)&local_198[96]);
    sub_141f972a0(a1, local_198);
    if ((uint8_t)a3 != 0) {
        sub_145351650(local_70, a1);
        v11 = *(uint16_u *)&local_70[8];
        v12 = *(uint16_u *)&local_70[10];
        if (v11 < v12) {
            v13 = (uint16_t)v11;
            v14 = *(ptr_u *)(*(uint64_u *)local_70 + 368);
            v15 = (uint16_t)v12;
            do {
                v16 = v14 == NULL;
                if (v16) {
                    v17 = v13;
                } else {
                    v17 = *(uint16_u *)(v14->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v13 * 24 + 8);
                }
                if ((*(uint32_u *)(local_11b8 + ((uint64_t)((uint32_t)(int16_t)v17 >> 5) << 2) + 4128) >> ((uint32_t)v17 & 0x1f)) & 1) {
                    local_98 = 0;
                    local_88 = 0;
                    if (!v16) {
                        v13 = *(uint16_u *)(v14->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v13 * 24 + 8);
                    }
                    VCALL(a1, 186)(a1, v13, &local_88, &local_98, 0);
                    v13 = *(uint16_u *)&local_70[8];
                    v14 = *(ptr_u *)(*(uint64_u *)local_70 + 368);
                    v15 = *(uint16_u *)&local_70[10];
                }
                v18 = v13 + 1;
                v19 = v18;
                *(uint16_u *)&local_70[8] = v18;
                if (v14 == NULL || (int16_t)v18 >= (int16_t)v15) goto continue_b26;
                v20 = (void *)v14->f0x158_64;
                v21 = 1 - v15;
                v19 = (int16_t)v18;
                v22 = (uint32_t)v13 + 2;
                for (;;) {
                    v23 = *(uint16_u *)(v20 + (uint64_t)(uint32_t)v19 * 24 + 8);
                    if (v23 != -1) {
                        if (*(uint16_u *)(v14->f0x180_64 + ((uint64_t)(uint32_t)v23 << 1)) != 0xffff) break;
                    }
                    *(uint16_u *)&local_70[8] = v22;
                    if ((uint16_t)(v21 + v22 + 1) == 2) goto break_b27;
                    v19 = v19 + 1;
                    v22 = (uint32_t)v22 + 1;
                }
            continue_b26:
                v13 = (uint32_t)v19;
            } while ((int16_t)v19 < (int16_t)v15);
        }
    break_b27:
        v24 = *(ptr_u *)&local_70[16];
        if (v24 != NULL) {
            v25 = *(ptr_u *)&local_70[24];
            v26 = *(uint16_u *)v25;
            *(uint16_u *)v25 = v26 - 1;
            if (v26 == 1) {
                v27 = v24->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v28->f0x1440_8 = 1;
                    v29 = sub_1400063f0();
                    v28->f0x1438_64 = v29;
                } else {
                    v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v29 != v27) {
                    sub_1402c59f0(v24);
                }
            }
        }
    }
    v30 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    v31 = (uint64_t)((int64_t)v30 * 5 + 111) & 0xfffffffffffffff0;
    __chkstk();
    v32 = (uint64_t)local_1238 - v31;
    v33 = (int64_t)v30 << 2;
    *(v256_u *)v32 = v256(0, 0, 0, 0);
    *(uint64_u *)(v32 + 32) = 0xffffffff00000000;
    *(uint64_u *)((void *)(v32 + 32) + 8) = 0xffffffff00000000;
    *(uint64_u *)(v32 + 48) = 0;
    *(uint16_u *)(v32 + 56) = 256;
    *(uint32_u *)(v32 + 64) = 0;
    *(uint64_u *)(v32 + 80) = 0;
    *(uint16_u *)(v32 + 90) = 256;
    *(uint16_u *)(v32 + 92) = v30;
    memset(v32 + 96, 0, v33);
    memset(v32 + v33 + 96, 0, (int64_t)v30);
    *(uint16_u *)(v32 + 88) = a2;
    VCALL(a1, 183)(a1, local_198, 0, v32);
    *(v256_u *)local_1238 = or256(*(v256_u *)&local_198[224], *(v256_u *)local_198);
    *(v256_u *)&local_1238[32] = or256(*(v256_u *)&local_198[192], *(v256_u *)&local_198[32]);
    *(v256_u *)&local_1238[64] = or256(*(v256_u *)&local_198[160], *(v256_u *)&local_198[64]);
    *(v256_u *)&local_1238[96] = or256(*(v256_u *)&local_198[128], *(v256_u *)&local_198[96]);
    sub_141363470(v1->f0x1b4_32, v1->f0x1b8_64, local_198);
    v3 = sub_14107e2e0(v1, local_1238);
    a1->f0x1bb_8 = a1->f0x1bb_8 | 0x20;
    return v3;
}
