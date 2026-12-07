#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b44b0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_1408afb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408afb40.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/frontend/frontend_141208e70.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/network/network_1417db5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417dbf80.h"
#include "americas/src/sub_story/game/animation/animation_1418db970.h"
#include "americas/src/sub_story/game/network/network_141ccc850.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1431b44b0(struct s_1417dbf80_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint64_t v1, v22;
    struct s_1431b44b0_33 *v2;
    void *v3, *v4, *v6, *v13, *v15, *v17, *v27;
    uint32_t v5, v9, v10, v11, v19;
    uint8_t v7;
    struct s_1431b44b0_34 *v8;
    uint128_t v12, v20, v21, v23, v24, v25, v26;
    struct s_144f62a80_2 *v14;
    struct s_141ccc850_0 *v16;
    struct s_1431b44b0_35 *v18;
    uint64_t local_3dc8;
    uint8_t local_3dbc[7];
    uint8_t local_3db0[8];
    uint128_t local_3da8;
    uint128_t local_3d98;
    uint128_t local_3d88;
    uint8_t local_3d78[76];
    uint8_t local_3d20[24];
    uint8_t local_3d08[48];
    uint8_t local_3cc8[64];
    uint8_t local_3c88[160];
    uint8_t local_3be8[15192];

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a2 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x48_64;
            if (((v3 == NULL) | ((v2->f0x154_8 & 1) == 0)) == 0) {
                v4 = *(ptr_u *)v3;
                v5 = a12;
                local_3dc8 = (uint64_t)a1;
                v6 = (void *)VTCALL(v4, 36)(v3);
                v7 = *(uint8_t *)(v6 + *(uint8_t *)&g_14a952378 + 192);
                if (v7 != 255) {
                    v8 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 16);
                    if (v8 != NULL) {
                        v9 = a10;
                        v10 = a9;
                        v11 = a8;
                        v12 = a7;
                        v13 = (void *)v8 + 32;
                        v14 = (struct s_144f62a80_2 *)sub_1400c8100(v8);
                        *(uint64_u *)&local_3be8[15184] = 0;
                        sub_144f626a0(local_3be8, v13, v14, 0);
                        v15 = *(ptr_u *)&local_3be8[15184];
                        local_3d88 = *(uint128_t *)a3;
                        sub_1451e9550(local_3db0, a2);
                        VCALL(v15, 14)(v15, local_3d20, local_3db0);
                        v16 = (struct s_141ccc850_0 *)local_3dc8;
                        sub_141ccc850(v16, local_3d20, &local_3d88, a4, a5, a12, 0);
                        v17 = (void *)v16 + 272;
                        sub_1417db5b0(v17, local_3be8, a6, v12, v11, v10, v9);
                        sub_1409e9750(local_3c88);
                        sub_140797d70(v13, local_3c88, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                        sub_141209070(v17, local_3c88);
                        sub_1408afb30(local_3dbc);
                        sub_1413717a0(v13, local_3dbc);
                        sub_141209110(v17, local_3dbc);
                        if ((v8->f0x90_8 & 1) != 0) {
                            sub_1408490d0(local_3d78);
                            sub_1401a1780(v8->f0x30_64, local_3d78);
                            sub_1412090b0(v17, local_3d78, *(uint8_t *)&local_3dbc[6]);
                        }
                        *(uint64_u *)&local_3d78[64] = 0xffffffff00000000;
                        sub_1408afb40(local_3d78);
                        sub_140ddc380(v8->f0x30_64, local_3d78);
                        if (*(uint8_t *)&local_3d78[75] == 1) {
                            v18 = *(ptr_u *)&local_3be8[15184];
                            v19 = a11;
                            v20 = *(uint128_t *)local_3d78;
                            if ((uint32_t)sub_144e05fa0(v18->f0x8_64) == 0) {
                                v21 = 0;
                            } else {
                                v22 = VCALL(v18, 30)(v18, 0);
                                VCALL(v18, 33)(v18, (uint32_t)v22, local_3d08);
                                v21 = *(uint128_t *)&local_3d08[16];
                            }
                            VCALL(v18, 17)(v18, local_3d08);
                            v23 = *(uint128_t *)&local_3d08[16];
                            v24 = v_fmul32x4(v21, v_fadd32x4(v_shuffle32x4(v23, v_shuffle32x4(v23, *(uint128_u *)&local_3d08[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            VCALL(v18, 17)(v18, local_3cc8, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v25 = (uint32_t)v24;
                            v26 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_3cc8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_3cc8[16], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_t *)local_3cc8, *(uint128_u *)&local_3cc8[48])));
                            *(float_u *)(local_3dc8 + 288) = as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2));
                            sub_141209040(v17, local_3d78, v19);
                        }
                        v27 = *(ptr_u *)&local_3be8[15184];
                        if (v27 == NULL) {
                            return;
                        }
                        VCALL(v27, 0)(v27, 0);
                        return;
                    }
                }
                sub_1418db970(local_3dc8, v6, v5, 0, 0);
                return;
            }
        }
    }
    local_3d98 = 0;
    local_3da8 = 0;
    sub_1417dbf80(a1, &local_3da8, 0, 0, 0, 0, 0, 0xbf800000, 0xffffffffffffffff, 0, 0, 0, 0, 0, 0, 0, 0, &local_3d98);
    return;
}
