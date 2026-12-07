#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410107b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/camera/camera_14201e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1433eaab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/system/system_1454e5a70.h"
#include "americas/src/sub_story/game/system/system_1454e5bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410107b0(struct s_1410107b0_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_14);
    v1 = local_14;
    if (v1 == 0 || v1 == 0x31b22b23) {
        sub_1454e5bd0(a1); return;
    }
    sub_141010820(a1);
    sub_1454e5bd0(a1);
    sub_1454e5a70(a1->f0x2940_32, a1->f0x2948_64); return;
}

void sub_141010820(struct s_141010820_0 *a1)
{
    uint128_t xmm9;
    uint32_t v1, v3, v4, v5, v6, v7, v11, v23, v24, v27, v41;
    uint64_t v2, v9, v14, v15, v22, v28, v29, v33, v37, v38, v42, v43;
    float v8;
    uint16_t v10, v26, v35;
    void *v12, *v13, *v19, *v30, *v34, *v36;
    uint128_t v16, v20, v21, v32;
    struct s_141010820_34 *v17, *v18;
    struct s_141010820_35 *v25;
    bool v31;
    struct s_141010820_37 *v39;
    struct s_141010820_38 *v40;
    uint32_t local_524;
    uint8_t local_520[20];
    uint8_t local_508[17];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint8_t local_4c8[104];
    uint8_t local_2a8[104];

    v1 = a1->f0x2954_32;
    v2 = sub_140cdbfa0(v1);
    if ((uint32_t)v2 < *(uint32_u *)&g_14875e524) {
        v3 = *(uint32_u *)&g_14927f93c;
        v4 = *(uint32_u *)&g_14927f944;
        v5 = *(uint32_u *)&g_149276d60;
        v6 = v3 > v4 ? v3 : v4;
        if ((uint8_t)sub_144f98300(v1, v6 <= v5 ? v5 : v6) != 0) {
            return;
        }
    }
    v7 = *(uint32_u *)&g_14ab56f70;
    sub_14201e730(&local_4d8);
    v8 = *(float_u *)&g_14875e510;
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2a8[32] = local_4d8;
    *(float_u *)&local_2a8[48] = v8;
    *(uint32_u *)&local_2a8[52] = !(0.0f >= v8);
    *(uint8_t *)&local_2a8[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)&g_14ab77478;
    *(uint64_u *)&local_520[8] = 0;
    *(uint32_u *)&local_520[16] = 0;
    *(ptr_u *)local_520 = (void *)&g_1466630b0;
    *(uint32_u *)&local_2a8[88] = 109;
    *(uint128_u *)&local_2a8[72] = 0;
    *(uint128_u *)&local_2a8[60] = 0;
    *(uint32_u *)&local_2a8[76] = 0x4000000;
    *(uint32_u *)&local_2a8[92] = 2;
    *(uint64_u *)&local_2a8[96] = v9;
    sub_145024b40(local_2a8, local_520);
    v10 = *(uint16_u *)&local_520[16];
    if (v10 == 0) {
        a1->f0x2954_32 = (uint32_t)sub_145308c40();
        v11 = v7;
        a1->f0x2950_32 = 0;
        v12 = (void *)a1 + 0x2950;
    } else {
        v13 = *(ptr_u *)&local_520[8];
        local_524 = v7;
        v14 = (uint32_t)v10 << 3;
        v15 = 0;
        v16 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v17 = NULL;
        do {
            v18 = *(ptr_u *)(v13 + v15);
            local_4e8 = local_4d8;
            v19 = (void *)v18->f0x18_64;
            if (v19 == NULL) goto continue_b11;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19, &local_4e8)   == 0) goto continue_b11;
            v20 = v18->f0x84_32;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            if ((~(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), v21) & v_fcmp_ole32x4(v21, v_fadd32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v16))) & v_eq32x4(xmm9, xmm9)) != 0) {
                if ((v_fcmp_uge32x4(v21, v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b11;
            } else if (v18->f0x10_32 > a1->f0x2950_32) goto continue_b11;
            v16 = v21;
            v17 = v18;
        continue_b11:
            v15 = v15 + 8;
        } while (v14 != v15);
        v22 = sub_145308c40();
        v23 = local_524;
        a1->f0x2954_32 = v22;
        if (v17 == NULL) {
            v11 = v23;
            a1->f0x2950_32 = 0;
            v12 = (void *)a1 + 0x2950;
        } else {
            v24 = v17->f0x10_32;
            a1->f0x2950_32 = v24;
            if (v24 == 0) {
                v11 = v23;
                v12 = (void *)a1 + 0x2950;
            } else {
                sub_1433eacc0(a1, (void *)a1 + 0x2950, 3);
                v25 = (struct s_141010820_35 *)sub_144f93d60(v17->f0x24_32, v17->f0x28_64, 154);
                if (v25 == NULL) {
                    v11 = v23;
                    v12 = (void *)a1 + 0x2950;
                } else {
                    v26 = v25->f0x38_16;
                    if (v26 == 0) {
                        v11 = v23;
                        v12 = (void *)a1 + 0x2950;
                    } else {
                        v27 = (uint32_t)(v23 == 0) + 1;
                        v28 = (uint32_t)v26 << 2;
                        v29 = 0;
                        do {
                            v30 = (void *)(v25->f0x30_64 + v29);
                            if (sub_14019bad0(*(uint32_u *)v30) != 0) {
                                sub_1433eacc0(a1, v30, v27);
                            }
                            v29 = v29 + 4;
                        } while (v28 != v29);
                        v11 = local_524;
                        v12 = (void *)a1 + 0x2950;
                    }
                }
            }
        }
    }
    v31 = v11 == 0;
    if (!v31) {
        if (*(uint32_u *)&g_14ab56f70 == 0) {
            sub_144f8c5c0(local_508);
        } else {
            *(uint128_t *)local_508 = *(uint128_t *)&g_14ab56f50;
        }
        v32 = *(uint128_t *)local_508;
        *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_4c8[32] = v32;
        *(uint64_u *)&local_4c8[48] = 0;
        *(uint8_t *)&local_4c8[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v33 = *(uint64_u *)&g_14ab77478;
        *(uint32_u *)&local_4c8[88] = 109;
        *(uint128_u *)&local_4c8[72] = 0;
        *(uint128_u *)&local_4c8[60] = 0;
        *(uint32_u *)&local_4c8[76] = 0x4000000;
        *(uint32_u *)&local_4c8[92] = 2;
        *(uint64_u *)&local_508[8] = 0;
        *(uint8_t *)&local_508[16] = 1;
        *(ptr_u *)local_508 = (void *)&g_14655d240;
        *(uint64_u *)&local_4c8[96] = v33;
        sub_145024b40(local_4c8, local_508);
        v34 = *(ptr_u *)&local_508[8];
        if (v34 != NULL) {
            sub_1433eacc0(a1, v34 + 16, 2);
        }
    }
    v35 = *(uint16_u *)&local_520[16];
    if (v35 != 0) {
        v36 = *(ptr_u *)&local_520[8];
        v37 = (uint32_t)v35 << 3;
        v38 = 0;
        do {
            v39 = *(ptr_u *)(v36 + v38);
            if (v39 == NULL) goto continue_b43;
            if (*(uint32_u *)v12 == v39->f0x10_32) goto continue_b43;
            v40 = (struct s_141010820_38 *)sub_144f93d60(v39->f0x24_32, v39->f0x28_64, 154);
            if (v40 != NULL) {
                v41 = v40->f0x18_32;
                if (v41 != 0) {
                    if ((uint8_t)sub_1433eabd0(a1->f0x2940_32, a1->f0x2948_64, v41) == 0) goto continue_b43;
                }
                v42 = v40->f0x20_64;
                if (v42 != 0) {
                    if ((uint8_t)sub_1433eac80(v42, v40->f0x28_64) == 0) goto continue_b43;
                }
            }
            sub_1433eacc0(a1, (void *)v39 + 16, v31);
        continue_b43:
            v38 = v38 + 8;
        } while (v37 != v38);
    }
    if (*(uint16_u *)&local_520[18] == 0) {
        return;
    }
    v43 = *(uint64_u *)&local_520[8];
    if (v43 == 0) {
        return;
    }
    sub_144d9c130(v43);
    return;
}
