#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ea250.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d180.h"
#include "americas/src/sub_story/game/scene/scene_14159e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/game/streaming/streaming_141aea370.h"
#include "americas/src/sub_story/game/peds/peds_141bac520.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/renderer/renderer_1430db360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145af8f10.h"
#include "americas/src/sub_story/game/streaming/streaming_145d24860.h"
#include "americas/src/sub_story/game/streaming/streaming_145d25530.h"

void sub_141bd6730(struct s_141bd6730_0 *a1, uint8_t a2)
{
    struct s_141bd6730_32 *v1;
    uint64_t v2;
    struct s_141bd6730_33 *v3;
    struct s_141bd68b0_2 *v4;
    struct s_141bd6730_34 *v5;

    v1 = (struct s_141bd6730_32 *)sub_14134d010(a1->f0x2298_64);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x2948_64;
    v3 = (struct s_141bd6730_33 *)sub_141bd6870(v2, v1, 0);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_32 == 0) {
        return;
    }
    if (!((v2 >> 16) & 1) || (v1->f0x3b5_8 & 0x10) == 0) {
        v4 = (struct s_141bd68b0_2 *)((void * (*)(FD_ANYARGS))sub_14177cf10)(a1, v3->f0x44_8 & 1, 0);
        v5 = (struct s_141bd6730_34 *)sub_14134cfa0(a1, (a1->f0x2940_8 & 2) >> 1);
        if (v5 == NULL) {
            return;
        }
        if ((a1->f0x2940_8 & 2) == 0 || v5->f0x30_8 != 3) {
            if (v4 == NULL || (void *)v4 == v5) {
                return;
            }
            if ((uint8_t)sub_141bd6830(v1, v5) == 0) {
                if ((uint64_t)v5 == sub_14134d000(a1)) {
                    if ((uint8_t)sub_14134d040(a1->f0x80_64) != 0) {
                        return;
                    }
                }
                sub_141bd68b0(a1, v5, v4, v1, a2);
            }
        }
    }
    return;
}

int8_t sub_141bd6830(struct s_141bd6830_0 *a1, struct s_141bd6830_1 *a2)
{
    struct s_14132ff90_0 *v1;
    uint64_t v2;

    v1 = (struct s_14132ff90_0 *)sub_1450da490(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_14132ff90(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return (a1->f0x3b5_8 & 2) == 0;
        }
    }
    return 0;
}

void *sub_141bd6870(uint16_t a1, struct s_141bd6870_1 *a2, void *a3)
{
    void *v1;

    v1 = (void *)a2->f0x350_64;
    if (__builtin_expect(!!((!((a1 >> 11) & 1) & (v1 != NULL)) == 1), 0)) {
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            *(uint8_t *)a3 = 0;
            return v1;
        }
    } else {
        if (a3 != NULL) {
            *(uint8_t *)a3 = 1;
        }
        v1 = (void *)a2 + 864;
    }
    return v1;
}

void sub_141bd68b0(struct s_141bd68b0_0 *a1, struct s_141bd68b0_1 *a2, struct s_141bd68b0_2 *a3, struct s_141bd68b0_3 *a4, uint8_t a5)
{
    struct s_141bd68b0_33 *v1;
    struct s_141bd68b0_34 *v2;
    uint8_t v3, v5, v8, v14;
    struct s_140dcf790_0 *v4;
    uint64_t v6, v10, v18;
    struct s_141bd68b0_38 *v7;
    uint128_t v9, v19, v22;
    struct s_1450caf90_0 *v11;
    v256_t v12;
    struct s_1450caf90_0 *v13;
    struct s_141bd68b0_41 *v15;
    struct s_141bd68b0_42 *v16;
    uint32_t v17, v28;
    float v20, v21, v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_141bd68b0_35 *v26;
    struct s_141bd68b0_36 *v27;
    uint8_t local_499;
    uint64_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[32];
    uint64_t local_428;
    uint8_t local_418[120];
    uint8_t local_3a0[32];
    uint8_t local_378[292];
    uint64_t local_248;
    uint8_t local_238[120];
    uint8_t local_1c0[32];
    uint8_t local_198[304];

    if ((a1->f0x2940_8 & 2) != 0 && a2->f0x30_8 == 3) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1412ea250(a1) != 0), 0)) {
        return;
    }
    sub_141aea370(a1, 0, 1);
    v1 = (struct s_141bd68b0_33 *)sub_142fbd890(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141a2f870(v1);
    local_499 = 1;
    v2 = (struct s_141bd68b0_34 *)sub_141bd6870(a1->f0x2948_64, a4, &local_499);
    if (v2 == NULL) {
        return;
    }
    v3 = a5;
    if ((a1->f0x10_8 & 1) != 0) {
        v4 = (struct s_140dcf790_0 *)a1->f0x28_64;
    } else {
        v4 = (struct s_140dcf790_0 *)sub_14134d000(a1);
    }
    if (v3 == 0) {
        sub_145d24860(&local_428);
        sub_142fa8000(&local_428, v2, a3, a2, 0, 0);
        if (a2->f0x30_8 == 4) {
            sub_145af8f10(a2, a3->f0x30_8 == 3 ? (uint64_t)a3 : 0, &local_428);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = local_499;
        *(uint32_u *)&local_3a0[28] = 32;
        if (v5 == 0) {
            *(uint8_t *)&local_3a0[8] = *(uint8_t *)&local_3a0[8] | 0x40;
        }
        v6 = sub_14159e640(a4, a1, 1);
        if (v6 == 0) {
            v7 = (struct s_141bd68b0_38 *)sub_141fed240(a1->f0x80_64);
            if (v7 != NULL) {
                v6 = v7->f0x68_64;
            } else {
                v6 = 0;
            }
        }
        if ((uint8_t)sub_145d25530(a4) != 0) {
            *(uint32_u *)&local_3a0[8] = *(uint32_u *)&local_3a0[8] | (((uint32_t)local_499 << 11) + 2048);
        }
        *(uint32_u *)&local_378[128] = a4->f0x28_32;
        *(uint32_u *)&local_378[136] = a4->f0x330_32;
        *(uint64_u *)&local_378[232] = v6;
        *(uint64_u *)&local_378[224] = sub_14159e640(a4, a1, 0);
        v8 = local_499;
        if (v8 == 1 && (v2->f0x45_8 & 0x20) != 0) {
            *(uint8_t *)&local_3a0[9] = *(uint8_t *)&local_3a0[9] | 0x80;
        }
        if ((a1->f0x2940_8 & 2) != 0) {
            *(uint32_u *)&local_378[288] = 200;
            *(uint32_u *)&local_418[116] = 0;
        }
        if (v8 != 0) {
            local_498 = (uint64_t)sub_142fbd9c0;
            sub_144dd57c0(local_448, a1, 0, &local_498, 8);
            *(ptr_u *)&local_448[24] = (void *)sub_140014c50;
            v9 = *(uint128_u *)local_448;
            *(uint64_u *)&local_378[272] = *(uint64_u *)&local_448[16];
            v10 = *(uint64_u *)&local_448[24];
            *(uint128_u *)&local_378[256] = v9;
            *(uint64_u *)&local_378[280] = v10;
        }
        v11 = (struct s_1450caf90_0 *)local_428;
        local_248 = (uint64_t)v11;
        if (v11 != NULL) {
            sub_1450caf90(v11, &local_248);
        }
        sub_145072400(local_238, local_418);
        v12 = *(v256_u *)&local_418[88];
        v13 = *(ptr_u *)local_3a0;
        *(v256_u *)&local_238[64] = *(v256_u *)&local_418[64];
        *(v256_u *)&local_238[88] = v12;
        *(ptr_u *)local_1c0 = v13;
        if (v13 != NULL) {
            sub_1450caf90(v13, local_1c0);
        }
        *(uint128_t *)&local_1c0[8] = *(uint128_t *)&local_3a0[8];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_1c0[24] = *(uint32_u *)&local_3a0[24];
            if (v14 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_1c0[24] = *(uint32_u *)&local_3a0[24];
        }
        *(uint32_u *)&local_1c0[28] = *(uint32_u *)&local_3a0[28];
        memcpy(local_198, local_378, 296);
        sub_1430dbd50(v1, &local_248);
        v15 = (struct s_141bd68b0_41 *)sub_1412eaae0(a1->f0x80_64);
        sub_14151d180(v1, v4, v15);
        if (((v15 == NULL) | (v4 == NULL)) == 0) {
            v16 = (struct s_141bd68b0_42 *)v15->f0x6d8_64;
            local_488 = *(uint128_u *)((void *)v15 + 1744);
            if (v16 != NULL) {
                v17 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
            }
            sub_141bac520(v1, v4, &local_488);
        }
        if ((v2->f0x44_8 & 2) != 0) {
            local_458 = *(uint128_t *)((void *)a3 + 112);
            sub_144dc3790(&local_458, local_448);
            local_468 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_468, &local_498);
            v18 = *(uint64_u *)atan2f;
            v19 = ((fn_t)v18)(&local_468, &local_498);
            v20 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v18))(*(uint128_u *)((void *)a3 + 80) ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x54_32)) - as_f32((uint32_t)v19);
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v22 = fmodf(v21 + v20, 6.2831855f);
            v23 = as_f32((uint32_t)v22) - v21;
            v1->f0x1e0_32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
        }
        a1->f0x2949_8 = a1->f0x2949_8 | 8;
        v24 = *(ptr_u *)local_3a0;
        if (v24 != NULL) {
            sub_1450cb0e0(v24, local_3a0);
        }
        *(uint64_u *)local_3a0 = 0;
        v25 = (struct s_1450cb0e0_0 *)local_428;
        if (v25 != NULL) {
            sub_1450cb0e0(v25, &local_428);
        }
    } else {
        if (v4 == NULL) {
            return;
        }
        v26 = (struct s_141bd68b0_35 *)sub_1412eaae0(a1->f0x80_64);
        if (v26 != NULL) {
            v27 = (struct s_141bd68b0_36 *)v26->f0x6d8_64;
            local_478 = *(uint128_u *)((void *)v26 + 1744);
            if (v27 != NULL) {
                v28 = atomic_add32((uint64_t)&v27->f0x8_32, 1);
            }
            sub_141bac520(v1, v4, &local_478);
        }
    }
    return;
}
