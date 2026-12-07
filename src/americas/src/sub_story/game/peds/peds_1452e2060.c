#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e2060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/network/network_1436cddc0.h"
#include "americas/src/sub_story/game/network/network_1436dc630.h"
#include "americas/src/sub_story/game/network/network_1436dc890.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void sub_1452e2060(struct s_1452e2060_0 *a1, void *a2)
{
    struct s_1452e2060_32 *v1, *v16;
    struct s_1452e2060_33 *v2;
    uint8_t v3;
    struct s_1452e2060_34 *v4;
    struct s_144ef6ee0_0 *v5;
    uint32_t v6, v13, v14, v17;
    void *v7, *v18, *v26;
    uint64_t v8, v9, v12, v25, v27, v29;
    struct s_1452e2060_36 *v10, *v11;
    bool v15;
    uint128_t v19, v20, v21, v22, v23, v28;
    struct s_1452e2060_37 *v24;
    uint8_t local_548[16];
    uint8_t local_529;
    uint64_t local_528;
    uint64_t local_520;
    uint8_t local_518[16];
    uint8_t local_508[16];
    uint128_t local_4f8;
    uint8_t local_4e8[12];
    uint128_t local_4d8;
    uint8_t local_4c8[12];
    uint8_t local_4b8[16];
    uint8_t local_4a8[12];
    uint8_t local_498[64];
    uint8_t local_458[148];
    uint8_t local_2d0[24];
    uint8_t local_2b8[392];
    uint8_t local_130[216];

    v1 = *(ptr_u *)a2;
    v2 = (struct s_1452e2060_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1452e2060_34 *)v2->f0x1078_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = 1;
            if (v4->f0x1b8_32 == 0 && v4->f0x1d0_32 == 0 && v4->f0x1a8_32 == 0 && v4->f0x1ac_32 + v4->f0x1a0_32 == v4->f0x1b4_32) {
                v5 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
                if (v5 == NULL) {
                    v3 = 0;
                } else {
                    *(uint128_u *)local_548 = 0;
                    v3 = (int32_t)sub_144ef66d0(v5, v1, 0xf0000080, 0, *(uint64_u *)local_548, *(uint64_u *)&local_548[8]) > 0;
                    v1 = *(ptr_u *)a2;
                }
            }
        }
    }
    if ((uint8_t)sub_140da3ba0(v1, 0) != 0) {
        local_529 = 1;
    } else {
        local_529 = (uint8_t)sub_145268800(*(uint64_u *)a2);
    }
    v6 = a1->f0xbf4_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0xbf8_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        v10 = NULL;
        for (;;) {
            v11 = *(ptr_u *)(v7 + v9);
            v12 = sub_1452e2570(v11);
            if (v12 == 0) goto continue_b13;
            v13 = v11->f0x70_32;
            local_520 = v12;
            v14 = *(uint32_u *)v12;
            v15 = v14 != 0;
            if ((~lshr8(83, (uint8_t)v13 & 0x1f) & (v13 < 8) & (v14 < 2)) == 0 && (local_529 | v3 | v15) != 0) goto continue_b13;
            v16 = *(ptr_u *)a2;
            v17 = v16->f0x9c_32;
            local_528 = (uint64_t)v16;
            sub_145225c60(sub_144fa1020(v17), local_4e8, 0);
            v18 = (void *)local_528;
            v19 = *(uint128_t *)(v18 + 80);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            local_4f8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            local_4d8 = *(uint128_t *)(v18 + 112);
            sub_144dc3790(&local_4d8, local_508);
            sub_144fa06a0((void *)v11 + 48, local_518);
            if ((uint8_t)sub_1436dc890(local_520, local_518, local_508, &local_4f8, *(uint32_u *)&local_4e8[8]) == 0) goto continue_b13;
            if (v10 == NULL) {
                v10 = v11;
            } else {
                if (*(uint32_u *)sub_1452e2570(v11) == 1) {
                    v10 = v11;
                    break;
                }
                v10 = (uint8_t)sub_1436dc630(v11, v10, 0, 0) != 0 ? v11 : v10;
            }
        continue_b13:
            v9 = v9 + 8;
            if (v8 == v9) {
                if (v10 != NULL) break;
                goto L_1452e2170;
            }
        }
        v24 = (struct s_1452e2060_37 *)sub_1452e2570(v10);
        if (v24 == NULL) {
            return;
        }
        if (a1->f0x1a30_32 != v10->f0x20_32) {
            v25 = sub_1436dc9b0(v24->f0x1c_32, v24->f0x20_32);
            sub_1452a2590(local_458);
            *(uint32_u *)&local_458[144] = v24->f0x18_32;
            sub_145071840(local_498);
            VCALL(v10, 20)(v10, local_498, a2);
            sub_140fc3930(local_458, local_498);
            sub_140908a10(local_2b8, v24->f0x8_32, v24->f0x4_32, (uint32_t)v25, local_458, 1, 1);
            sub_1452a2530(*(uint64_u *)a2, (void *)a1 + 6696, local_2b8, 1);
            a1->f0x1a30_32 = v10->f0x20_32;
            a1->f0x1a34_32 = v24->f0x0_32;
            sub_1452a2430(local_130);
            sub_1452a2430(local_2d0);
        }
        sub_145225c60(sub_144fa1020(*(uint32_u *)(*(uint64_u *)a2 + 156)), local_4a8, 0);
        v26 = (void *)v10 + 48;
        ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(v26, local_4b8, 0);
        v27 = sub_1436dca50(v24->f0x10_32, local_4b8);
        v28 = *(uint32_u *)&local_4a8[8];
        sub_144fa06a0(v26, local_4c8);
        v29 = sub_1436dcb20(v24->f0x14_32, *(uint32_u *)&local_4c8[8], v28);
        if ((uint8_t)v27 != 0 || (uint8_t)v29 != 0) {
            sub_1452a2590(local_458);
            *(uint32_u *)&local_458[144] = v24->f0x18_32;
            sub_145071840(local_498);
            VCALL(v10, 20)(v10, local_498, a2);
            sub_140fc3930(local_458, local_498);
            sub_14048acc0(local_2b8, v24->f0x8_32, v24->f0x4_32, local_458, 1);
            sub_1452a2530(*(uint64_u *)a2, (void *)a1 + 6700, local_2b8, 1);
            sub_1452a2430(local_130);
            sub_1452a2430(local_2d0);
        } else {
            sub_14541a710(*(uint32_u *)(*(uint64_u *)a2 + 156), (void *)a1 + 6700, 0);
        }
        return;
    }
L_1452e2170:
    a1->f0x1a30_64 = 0;
    sub_14541a710(*(uint32_u *)(*(uint64_u *)a2 + 156), (void *)a1 + 6696, 0);
    sub_14541a710(*(uint32_u *)(*(uint64_u *)a2 + 156), (void *)a1 + 6700, 0); return;
}

void *sub_1452e2570(struct s_1452e2570_0 *a1)
{
    struct s_144f2a980_0 *v1;
    struct s_1452e2570_32 *v2;
    void *v3;

    if ((uint8_t)sub_145073680(a1) == 0) {
        return NULL;
    }
    v1 = (struct s_144f2a980_0 *)a1->f0x1f0_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144f2a980(v1) == 0) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 127))(a1)   != 0) {
        v2 = (struct s_1452e2570_32 *)a1->f0x1e0_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x90_64;
            if (v3 != NULL) {
                return v3;
            }
        }
        return sub_1436cddc0();
    }
    return NULL;
}
