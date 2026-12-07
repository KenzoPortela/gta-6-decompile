#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e10.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/scene/scene_140961b10.h"
#include "americas/src/sub_story/game/control/control_1416138f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/system/system_144e34020.h"
#include "americas/src/sub_story/game/system/system_144e39ed0.h"
#include "americas/src/sub_story/game/system/system_144e3abc0.h"
#include "americas/src/sub_story/game/system/system_144e3abd0.h"
#include "americas/src/sub_story/game/system/system_144e3ac00.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/system/system_144e3c060.h"
#include "americas/src/sub_story/game/system/system_144e3c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/system/system_144e3eae0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/physics/physics_144feae70.h"
#include "americas/src/sub_story/game/physics/physics_145079db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d8be0.h"
#include "americas/src/sub_story/game/scene/scene_1450df420.h"
#include "americas/src/sub_story/game/scene/scene_1451f3eb0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd64b0.h"

uint64_t sub_140035fd0(struct s_140035fd0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140035fd0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    struct s_140035fd0_33 *v5;
    uint8_t local_10[6];

    v1 = (struct s_140035fd0_32 *)sub_144e3eae0();
    v2 = v1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint32_u *)local_10 = v1->f0x12_32;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v4)(v2, local_10, 1, 1);
    } else {
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v4)(v3, v2, local_10, 1, 1, v1->f0x12_32);
    }
    v5 = (struct s_140035fd0_33 *)sub_1400379f0();
    v6 = v5->f0x8_64;
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        *(uint32_u *)local_10 = v5->f0x12_32;
        *(uint16_u *)&local_10[4] = v5->f0x16_16;
        v9 = ((fn_t)v8)(v6, local_10, 1, 1);
    } else {
        *(uint16_u *)&local_10[4] = v5->f0x16_16;
        v9 = ((fn_t)v8)(v7, v6, local_10, 1, 1, v5->f0x12_32);
    }
    return v9;
}

uint64_t sub_1400360a0(struct s_1400360a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint32_t v8;
    struct s_1400360a0_32 *v11;
    struct s_1400360a0_33 *v15;
    struct s_1400360a0_34 *v19;
    struct s_1400360a0_35 *v26;
    uint8_t local_10[6];

    v1 = *(uint64_u *)&g_147c177f0;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v3)(v1, local_10, 5, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_10, 5, 0);
    }
    v4 = *(uint64_u *)&g_147c177e0;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        ((fn_t)v6)(v4, local_10, 5, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_10, 5, 0);
    }
    v7 = *(uint64_u *)&g_147c17528;
    if (v7 != 0) {
        v8 = *(uint32_u *)&g_147c17530;
        if (v8 != 0) {
            v9 = a1->f0x20_64;
            v10 = a1->f0x28_64;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                ((fn_t)v10)(v7, v8, 1, 5, 0);
            } else {
                ((fn_t)v10)(v9, v7, v8, 1, 5, 0);
            }
        }
    }
    v11 = *(ptr_u *)&g_1485642e0;
    v12 = a1->f0x0_64;
    v13 = a1->f0x8_64;
    v14 = v11->f0x8_64;
    if (__builtin_expect(!!(v12 == 0), 0)) {
        *(uint32_u *)local_10 = v11->f0x12_32;
        *(uint16_u *)&local_10[4] = v11->f0x16_16;
        ((fn_t)v13)(v14, local_10, 1, 1);
    } else {
        *(uint16_u *)&local_10[4] = v11->f0x16_16;
        *(uint32_u *)local_10 = v11->f0x12_32;
        ((fn_t)v13)(v12, v14, local_10, 1, 1);
    }
    if ((uint8_t)sub_144e3abc0() != 0) {
        v15 = *(ptr_u *)&g_14855f508;
        v16 = a1->f0x0_64;
        v17 = a1->f0x8_64;
        v18 = v15->f0x8_64;
        if (__builtin_expect(!!(v16 == 0), 0)) {
            *(uint32_u *)local_10 = v15->f0x12_32;
            *(uint16_u *)&local_10[4] = v15->f0x16_16;
            ((fn_t)v17)(v18, local_10, 5, 0);
        } else {
            *(uint16_u *)&local_10[4] = v15->f0x16_16;
            *(uint32_u *)local_10 = v15->f0x12_32;
            ((fn_t)v17)(v16, v18, local_10, 5, 0);
        }
        v19 = (struct s_1400360a0_34 *)sub_1450cf1d0();
        v20 = v19->f0x8_64;
        v21 = a1->f0x0_64;
        v22 = a1->f0x8_64;
        if (__builtin_expect(!!(v21 == 0), 0)) {
            *(uint32_u *)local_10 = v19->f0x12_32;
            *(uint16_u *)&local_10[4] = v19->f0x16_16;
            ((fn_t)v22)(v20, local_10, 1, 0);
        } else {
            *(uint16_u *)&local_10[4] = v19->f0x16_16;
            *(uint32_u *)local_10 = v19->f0x12_32;
            ((fn_t)v22)(v21, v20, local_10, 1, 0);
        }
    }
    v23 = *(uint64_u *)&g_14ab1a598;
    if (__builtin_expect(!!(v23 != 0), 1)) {
        v24 = a1->f0x0_64;
        v25 = a1->f0x8_64;
        if (__builtin_expect(!!(v24 == 0), 0)) {
            *(uint16_u *)&local_10[4] = 0xffff;
            *(uint32_u *)local_10 = 0xffffffff;
            ((fn_t)v25)(v23, local_10, 1, 1);
        } else {
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            ((fn_t)v25)(v24, v23, local_10, 1, 1);
        }
    }
    v26 = *(ptr_u *)&g_14aaf6b68;
    if (__builtin_expect(!!(v26 != NULL), 1)) {
        v27 = v26->f0x8_64;
        v28 = a1->f0x0_64;
        v29 = a1->f0x8_64;
        if (__builtin_expect(!!(v28 == 0), 0)) {
            *(uint32_u *)local_10 = v26->f0x18_32;
            *(uint16_u *)&local_10[4] = v26->f0x1c_16;
            ((fn_t)v29)(v27, local_10, 1, 1);
        } else {
            *(uint16_u *)&local_10[4] = v26->f0x1c_16;
            *(uint32_u *)local_10 = v26->f0x18_32;
            ((fn_t)v29)(v28, v27, local_10, 1, 1);
        }
    }
    if (__builtin_expect(!!(sub_144e3abd0() != 0), 1)) {
        v30 = sub_144e3abd0();
        v31 = a1->f0x0_64;
        v32 = a1->f0x8_64;
        if (__builtin_expect(!!(v31 == 0), 0)) {
            *(uint16_u *)&local_10[4] = 0xffff;
            *(uint32_u *)local_10 = 0xffffffff;
            ((fn_t)v32)(v30, local_10, 1, 1);
        } else {
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            ((fn_t)v32)(v31, v30, local_10, 1, 1);
        }
    }
    v33 = sub_144e3ac00();
    if (__builtin_expect(!!(v33 != 0), 1)) {
        v34 = sub_144e3ac00();
        v35 = a1->f0x0_64;
        v36 = a1->f0x8_64;
        if (__builtin_expect(!!(v35 == 0), 0)) {
            *(uint16_u *)&local_10[4] = 0xffff;
            *(uint32_u *)local_10 = 0xffffffff;
            v33 = ((fn_t)v36)(v34, local_10, 1, 1);
        } else {
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            v33 = ((fn_t)v36)(v35, v34, local_10, 1, 1);
        }
    }
    return v33;
}

void sub_1400364b0(struct s_1400364b0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint16_t a5, uint8_t a6)
{
    uint8_t v1, v5, v6, v8;
    uint16_t v2, v9;
    struct s_1400364b0_32 *v3;
    struct s_1400364b0_33 *v4;
    uint32_t v7;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a2 == 0 || a3 == 0 || (uint16_t)a4 == v2), 0)) {
        return;
    }
    v3 = (struct s_1400364b0_32 *)a1->f0x0_64;
    v4 = (struct s_1400364b0_33 *)a1->f0x8_64;
    v5 = v1 & 1;
    v6 = v4->f0x49_8;
    v7 = v6 != 2 ? (uint32_t)v5 : (uint32_t)(uint8_t)(((a3 & 0xffffffffffffff00) | v5) + 2);
    v8 = v6 != 3 ? v7 : (uint32_t)(uint8_t)(v7 + 4);
    if (__builtin_expect(!!((v8 & 1) != 0), 1)) {
        v9 = 320;
    } else if ((v8 & 2) == 0) {
        v9 = ((uint32_t)(v8 < 4) << 7) + 128;
    } else {
        v9 = 64;
    }
    v3->f0x121a4_8 = 1;
    sub_140036540(v3, a4, v9 | (uint32_t)v2); return;
}

uint64_t sub_140036540(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_140036550(a1 + 0x12780, a2, a3);
}

uint64_t sub_140036550(struct s_140036550_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7, v8;
    uint16_t v3, v4;
    uint8_t v5;
    uint64_t v9;
    void *v10;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[48];

    v1 = a2 & 0x3f;
    v2 = a3 & 0x3f;
    if ((uint16_t)v1 > 13 || !(((uint32_t)0x3018 >> (a2 & 0x1f)) & 1)) {
        v3 = v1;
    } else if ((uint16_t)(v1 - 3) < 2) {
        v3 = 1;
    } else {
        v3 = (uint32_t)((uint16_t)v1 == 12) ^ 9;
    }
    if (__builtin_expect(!!((uint16_t)v2 > 13 || !(((uint32_t)0x3018 >> (a3 & 0x1f)) & 1)), 1)) {
        v4 = v2;
    } else if ((uint16_t)(v2 - 3) < 2) {
        v4 = 1;
    } else {
        v4 = (uint32_t)((uint16_t)v2 == 12) ^ 9;
    }
    local_60 = (uint64_t)&g_1475df0e8;
    v5 = *(uint8_t *)((void *)a1 - 1259);
    v6 = (uint32_t)sub_144e3a780(v3, v5, 0);
    local_64 = v6;
    v7 = (uint32_t)sub_144e3a780(v4, v5, 0);
    local_68 = v7;
    v8 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(v3, 0, 0);
    local_6c = v8;
    v9 = ((uint64_t (*)(FD_ANYARGS))sub_144e3a820)(v4, 0, 0);
    local_70 = v9;
    v10 = (void *)a1->f0x1b1b0_64;
    if (v10 != NULL) {
        *(uint128_u *)v10 = insert128(insert128(insert128((uint128_t)v6, v7, 32, 32), v8, 64, 32), (uint32_t)v9, 96, 32) | *(uint128_u *)v10;
    } else {
        *(ptr_u *)local_58 = &local_64;
        *(ptr_u *)&local_58[8] = &local_68;
        *(ptr_u *)&local_58[24] = &local_70;
        *(ptr_u *)&local_58[32] = &local_60;
        *(ptr_u *)&local_58[16] = &local_6c;
        *(ptr_u *)&local_58[40] = a1;
        v9 = sub_1400366b0(a1, local_58);
    }
    return v9;
}

int32_t sub_1400366b0(struct s_140036930_0 *a1, uint64_t a2)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_140036930(a1, &local_8);
}

uint64_t sub_1400366d0(struct s_1400366d0_0 *a1)
{
    struct s_1400366d0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_1400366d0_33 *v5;
    uint8_t local_14[6];
    uint8_t local_e[6];

    v1 = (struct s_1400366d0_32 *)sub_144e3e310();
    v2 = v1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint32_u *)local_14 = v1->f0x12_32;
        *(uint16_u *)&local_14[4] = v1->f0x16_16;
        ((fn_t)v4)(v2, local_14, 1, 1);
    } else {
        *(uint16_u *)&local_14[4] = v1->f0x16_16;
        *(uint32_u *)local_14 = v1->f0x12_32;
        ((fn_t)v4)(v3, v2, local_14, 1, 1);
    }
    v5 = (struct s_1400366d0_33 *)sub_140037930(0);
    v6 = v5->f0x8_64;
    v7 = a1->f0x0_64;
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        *(uint32_u *)local_14 = v5->f0x12_32;
        *(uint16_u *)&local_14[4] = v5->f0x16_16;
        ((fn_t)v8)(v6, local_14, 1, 1);
    } else {
        *(uint16_u *)&local_14[4] = v5->f0x16_16;
        *(uint32_u *)local_14 = v5->f0x12_32;
        ((fn_t)v8)(v7, v6, local_14, 1, 1);
    }
    v9 = sub_144feae70();
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint16_u *)&local_14[4] = 0xffff;
        *(uint32_u *)local_14 = 0xffffffff;
        ((fn_t)v11)(v9, local_14, 1, 1);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v11)(v10, v9, local_14, 1, 1);
    }
    v12 = *(uint64_u *)&g_148d44b70;
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        *(uint16_u *)&local_14[4] = 0xffff;
        *(uint32_u *)local_14 = 0xffffffff;
        ((fn_t)v14)(v12, local_14, 1, 1);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v14)(v13, v12, local_14, 1, 1);
    }
    sub_1404e7310(a1);
    v15 = *(uint64_u *)&g_148562638;
    v16 = a1->f0x0_64;
    v17 = a1->f0x8_64;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v17)(v15, local_e, 5, 0);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v17)(v16, v15, local_14, 5, 0);
    }
    v18 = *(uint64_u *)&g_148562660;
    v19 = a1->f0x0_64;
    v20 = a1->f0x8_64;
    if (__builtin_expect(!!(v19 == 0), 0)) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        v21 = ((fn_t)v20)(v18, local_e, 5, 0);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        v21 = ((fn_t)v20)(v19, v18, local_14, 5, 0);
    }
    return v21;
}

int32_t sub_140036930(struct s_140036930_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v9, v12;
    void *v2, *v6, *v7, *v10, *v11, *v13, *v14, *v17;
    struct s_140036930_32 *v4;
    struct s_140036930_33 *v15;
    struct s_140036930_34 *v16;

    v1 = a1->f0x1b1a0_32;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v3 = 1;
        v4 = (void *)a1 + 160 + ((uint64_t)v3 << 4) - 16;
        *(uint64_u *)v4 = 2;
    } else {
        v4 = (void *)a1 + 160 + ((uint64_t)v1 << 4) - 16;
        if (*(uint32_u *)v4 != 2) {
            v5 = v1 + 1;
            if (__builtin_expect(!!(v5 < 257), 1)) {
                v3 = v5;
            } else {
                sub_144e34020(a1);
                v6 = (void *)a1 - 1512;
                if ((*(uint32_u *)*(uint64_u *)v6 & 0xc000000) != 0) {
                    v3 = 1;
                } else if ((uint8_t)sub_144e88f60(v2) != 0) {
                    v7 = *(ptr_u *)v6;
                    while ((*(uint32_u *)v7 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v7, 0, 1);
                    }
                    sub_140056cb0(v2, __noarg, __noarg);
                    v3 = 1;
                } else {
                    v3 = 1;
                }
            }
            v4 = (void *)a1 + 160 + ((uint64_t)v3 << 4) - 16;
            *(uint64_u *)v4 = 2;
        } else {
            v3 = v1;
        }
    }
    v8 = a1->f0x1b1ac_32 + 1;
    if (v8 < 1025) {
        v9 = v8;
    } else {
        sub_144e34020(a1);
        v10 = (void *)a1 - 1512;
        if ((*(uint32_u *)*(uint64_u *)v10 & 0xc000000) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) != 0), 0)) {
                v11 = *(ptr_u *)v10;
                while ((*(uint32_u *)v11 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v11, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        a1->f0xa0_64 = 2;
        v4 = (void *)a1 + 160;
        v9 = 1;
        v3 = 1;
    }
    v12 = v4->f0x4_32;
    v13 = (void *)a1 + (uint64_t)v9 * 40;
    v14 = v13 + 0x11178;
    v4->f0x4_32 = v12 + 1;
    if (v12 == 0) {
        v4->f0x8_64 = (uint64_t)v14;
    }
    v15 = *(ptr_u *)a2;
    v16 = (struct s_140036930_34 *)v15->f0x28_64;
    *(uint32_u *)v14 = *(uint32_u *)v15->f0x0_64;
    *(uint32_u *)(v13 + 0x1117c) = *(uint32_u *)v15->f0x8_64;
    *(uint32_u *)(v13 + 0x11180) = *(uint32_u *)v15->f0x10_64;
    *(uint32_u *)(v13 + 0x11184) = *(uint32_u *)v15->f0x18_64;
    *(uint64_u *)(v13 + 0x11188) = *(uint64_u *)(*(uint64_u *)v15->f0x20_64 + 32);
    *(uint64_u *)(v13 + 0x11190) = 0;
    *(uint64_u *)(v13 + 0x11198) = 0xffffffffffffffff;
    v16->f0x1b1b0_64 = (uint64_t)v14;
    a1->f0x1b1ac_32 = v9;
    a1->f0x1b1a0_32 = v3;
    v17 = (void *)((uint64_t)a1 + 0xfffffffffffed8a4);
    *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
    return v3;
}

struct s_140036b20_0 *sub_140036b20(struct s_140036b20_0 *a1)
{
    sub_1402e3e10(a1);
    sub_140961b10((void *)a1 + 2752);
    sub_140961b10((void *)a1 + 4960);
    sub_140961b10((void *)a1 + 7168);
    a1->f0x24e4_32 = 0xffffffff;
    sub_145079db0((void *)a1 + 9392);
    sub_1450df420((void *)a1 + 9456);
    sub_1450df420((void *)a1 + 0x2c00);
    sub_1450df420((void *)a1 + 0x3310);
    sub_1450df420((void *)a1 + 0x3a20);
    sub_1450df420((void *)a1 + 0x4130);
    sub_140253ff0((void *)a1 + 0x4840);
    sub_145cd64b0(a1);
    return a1;
}

void sub_140036bc0(struct class_1461e06a0 *a1)
{
    uint128_t v1;
    void *v2;

    sub_144e8a320(a1);
    sub_144e8a9e0(a1);
    v1 = v_shuffle64x2(0, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)&g_14a9438cc) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), 0, 2);
    v2 = (void *)a1 + 0x12338;
    if ((((uint128_t)a1->f0x12348_64 ^ 0x3f80000000000000) | (v1 ^ *(uint128_u *)v2)) != 0) {
        a1->f0x12348_64 = 0x3f80000000000000;
        *(uint128_u *)v2 = v1;
        a1->f0x12520_64 = ((uint32_t)((((uint128_t)a1->f0x12348_64 ^ (uint128_t)a1->f0x123c8_64) | (*(uint128_u *)v2 ^ *(uint128_u *)((void *)a1 + 0x123b8))) != 0) << 27) | (a1->f0x12520_64 & 0xfffffffff7ffffff);
    }
    *(uint8_t *)&g_1475deff0 = 1;
    return;
}

int8_t sub_140036cb0(struct s_140036cb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    bool v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = v1 != 1 ? v1 + (uint64_t)a1 + 8 : 0;
    v3 = (uint64_t)a1->f0x4_32 & 0x7fffffff;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3 << 2;
    v5 = 0;
    do {
        if (*(uint32_u *)(v2 + v5) == a2) {
            return 1;
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    if (a2 != 0x2092e6c5) {
        return 0;
    }
    v6 = v4 - 4;
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(v2 + v7) == 0x13187d06;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v8;
        if (v8) break;
        if (v6 != v7) {
            v7 = v7 + 4;
        } else {
            break;
        }
    }
    return v4;
}

void sub_140036d30(void *a1, struct s_140036d30_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint128_t local_a8;

    sub_140036ff0(&local_a8, a2);
    v1 = *(uint32_u *)(a2->f0x40_64 + 60);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), local_a8);
    v5 = *(uint128_t *)((void *)a2 + 32);
    v6 = (uint128_t)as_u32(a2->f0x28_f32 + 0.25f + as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)));
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v2));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v16 = v10 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v15, v14);
    v18 = v_select32x4(v_sub32x4(0, v16), v15, v14);
    v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_shuffle32x4(v_shuffle32x4(0, v20, 4, 1, 2, 3), v19, 0, 4, 1, 5);
    v23 = v_shuffle32x4(v_shuffle32x4(0, v21, 4, 1, 2, 3), v20, 0, 4, 1, 5);
    v24 = (uint32_t)v5;
    v25 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v19, v20, 0, 4, -1, -1), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v21, 0, 4, -1, -1), v_shuffle32x4(v24, v24, 0, 0, 0, 0)))));
    v26 = v_fadd32x4(v25, v4);
    v27 = v_fsub32x4(v4, v25);
    v28 = v_fmul32x4(v_fsub32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = v_fmul32x4(v_fadd32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v30 = (uint32_t)v28;
    v31 = (uint32_t)v29;
    v32 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v23, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v22)));
    v33 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)a1 = v_fsub32x4(v32, v33);
    *(uint128_t *)(a1 + 16) = v_fadd32x4(v32, v33);
    return;
}

void sub_140036ff0(void *a1, struct s_140036ff0_1 *a2)
{
    struct s_140036ff0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v6, *v9;
    uint64_t v4, v5;
    uint128_t v7;

    v1 = (struct s_140036ff0_32 *)a2->f0x40_64;
    v2 = v1->f0x44_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x48_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0xbadc239)   != 0), 0)) {
                v7 = *(uint128_t *)(v6 + 16);
                *(uint128_t *)a1 = v7;
                return;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v1 = (struct s_140036ff0_32 *)a2->f0x40_64;
    }
    v8 = (uint32_t)sub_1400370a0(v1);
    if (__builtin_expect(!!(v8 != 1023), 1)) {
        v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)v8 << 3));
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            v7 = *(uint128_t *)(v9 + 128);
            *(uint128_t *)a1 = v7;
            return;
        }
    }
    *(uint64_u *)a1 = 0x40b0000040400000;
    *(uint64_u *)(a1 + 8) = 0x4040000040200000;
    return;
}

int32_t sub_1400370a0(struct s_1416138f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_14;

    sub_1433e5910(a1, &local_14);
    v1 = local_14;
    if (v1 != 0 && v1 != 0xa7548a2) {
        v2 = sub_1416138f0(a1);
        v3 = sub_144e66b30((uint32_t)v2);
        v4 = sub_1452afef0(*(uint64_u *)&g_14a9ec8e0, (uint32_t)v3, v1);
        if ((uint32_t)v4 != -1) {
            return v4;
        }
    }
    return 1023;
}

float sub_140037100(void *a1, void *a2)
{
    uint128_t xmm14;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v22, v23, v24, v25, v26, v33,
        v36, v46, v47, v48, v49, v58, v61, v63;
    uint64_t v12, v18, v20, v62, v65;
    float v16, v17;
    uint32_t v19;
    uint8_t v21;
    v256_t v27, v28, v29, v30, v31, v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51,
        v52, v53, v54, v55, v56, v57, v59, v60;
    void *v64;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 16);
    v3 = *(uint128_t *)a2;
    v4 = v_fadd32x4(v2, v1);
    v5 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v2, v1));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v11 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v4);
    local_108 = v_shuffle32x4(v11, v11, 1, 2, 6, 7);
    if (__builtin_expect(!!((uint8_t)sub_144e3bf50(v11, &local_108, v_shuffle32x4(v10, v10, 3, 3, 7, 7)) == 0), 1)) {
        v12 = 0;
        v13 = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v3));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        return sub_144e3c060(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32), v12);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v19 = *(uint32_u *)v18;
    if (((uint8_t)v19 & 6) != 0) {
        v20 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(uint32_u *)v18;
        } else {
            v21 = v19;
        }
        if ((v21 & 0x20) == 0) {
            v20 = 88;
        } else {
            v20 = 92;
        }
    }
    v22 = *(uint128_t *)&g_1492d7950;
    v23 = *(uint128_t *)&g_1492d7980;
    v24 = v_shuffle32x4(v1, v2, 0, 0, 4, 4);
    v25 = v_shuffle32x4(v1, v2, 1, 1, 5, 5);
    v26 = v_eq32x4(xmm14, xmm14);
    v27 = zext256_128(v_shuffle32x4(v24, v24, 0, 2, 5, 7));
    v28 = v_shuffle64x4(v27, v27, 0, 1, 0, 1);
    v29 = zext256_64((uint64_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
    local_118 = v22;
    v31 = zext256_128(v_shuffle32x4(v22, v22, 0, 0, 5, 5));
    v32 = v_shuffle64x4(v31, v31, 0, 0, 1, 1);
    v33 = *(uint128_t *)&g_1492d7960;
    local_128 = v33;
    v34 = zext256_128(v_shuffle32x4(v33, v33, 0, 0, 5, 5));
    v35 = v_shuffle64x4(v34, v34, 0, 0, 1, 1);
    v36 = *(uint128_t *)&g_1492d7970;
    local_138 = v36;
    local_148 = v23;
    v37 = zext256_128(v_shuffle32x4(v23, v23, 0, 0, 5, 5));
    v38 = v_shuffle64x4(v37, v37, 0, 0, 1, 1);
    v39 = zext256_128(v_shuffle32x4(v36, v36, 0, 0, 5, 5));
    v40 = v_shuffle64x4(v39, v39, 0, 0, 1, 1);
    v41 = zext256_64((uint64_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6));
    v42 = v_shuffle64x4(v41, v41, 0, 0, 0, 0);
    v43 = concat256_128(v25, v25);
    v44 = v_fmuladd32x8(v28, v32, v_fmuladd32x8(v43, v35, v_fmuladd32x8(v30, v40, v38)));
    v45 = v_fmuladd32x8(v32, v28, v_fmuladd32x8(v35, v43, v_fmuladd32x8(v40, v42, v38)));
    if ((~(v_fcmp_ole32x4(trunc128_256(v45), 0) & v_fcmp_ole32x4(trunc128_256(v44), 0)) & v26) == 0) {
        v12 = 0;
        v13 = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v3));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        return sub_144e3c060(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32), v12);
    }
    local_168 = extract128_256(v45, 128);
    local_158 = extract128_256(v44, 128);
    if ((~(v_fcmp_ole32x4(extract128_256(v45, 128), 0) & v_fcmp_ole32x4(extract128_256(v44, 128), 0)) & v26) == 0) {
        v12 = 0;
        v13 = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v3));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        return sub_144e3c060(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32), v12);
    }
    v46 = local_138;
    v47 = local_148;
    v48 = local_128;
    v49 = local_118;
    v50 = zext256_128(v_shuffle32x4(v46, v46, 2, 2, 3, 3));
    v51 = v_shuffle64x4(v50, v50, 0, 0, 1, 1);
    v52 = zext256_128(v_shuffle32x4(v47, v47, 2, 2, 3, 3));
    v53 = v_shuffle64x4(v52, v52, 0, 0, 1, 1);
    v54 = zext256_128(v_shuffle32x4(v48, v48, 2, 2, 3, 3));
    v55 = v_shuffle64x4(v54, v54, 0, 0, 1, 1);
    v56 = zext256_128(v_shuffle32x4(v49, v49, 2, 2, 3, 3));
    v57 = v_shuffle64x4(v56, v56, 0, 0, 1, 1);
    v58 = v_eq32x4(v25, v25);
    v59 = v_fmuladd32x8(v57, v28, v_fmuladd32x8(v55, v43, v_fmuladd32x8(v51, v42, v53)));
    v60 = v_fmuladd32x8(v57, v28, v_fmuladd32x8(v55, v43, v_fmuladd32x8(v51, v30, v53)));
    if ((~(v_fcmp_ole32x4(trunc128_256(v59), 0) & v_fcmp_ole32x4(trunc128_256(v60), 0)) & v58) != 0) {
        if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v59, 128), u128(0x4210000042100000, 0x4210000042100000)), local_168) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v60, 128), u128(0x4210000042100000, 0x4210000042100000)), local_158)) & v58) != 0 && (v61 = v_fcmp_olt32x4(v_fmul32x4(extract128_256(v59, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v45)), (~(v61 & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v60, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v44))) & v_eq32x4(v61, v61)) != 0)) {
            v62 = *(int32_u *)(g_14a210cb8 + v20);
            local_c8 = 0;
            local_d8 = v2;
            local_e8 = v1;
            v63 = *(uint32_u *)(g_1492d7940 + (v62 << 3));
            v64 = (void *)sub_144dd4320(0);
            local_f8 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = sub_1400375a0(&local_f8, v64, &local_e8, &local_d8, &local_c8);
            v12 = ((uint64_t)(uint32_t)v65 & 0xffffffffffffff00) | ((uint8_t)v65 ^ 1);
            v13 = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v3));
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            return sub_144e3c060(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32), v12);
        }
    }
    v12 = 0;
    v13 = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v3));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    return sub_144e3c060(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32), v12);
}

int8_t sub_1400375a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3e8[16];
    uint8_t local_3d8[192];
    uint8_t local_318[768];

    local_408 = *(uint128_t *)a5;
    local_418 = *(uint128_t *)a4;
    local_428 = *(uint128_t *)a3;
    local_438 = *(uint128_t *)a1;
    v1 = sub_140037650(&local_438, local_318, local_3d8, &local_428, &local_418, &local_408, local_3e8, local_3f8);
    return sub_1451f4110(a2, local_318, local_3d8, (uint32_t)v1);
}

int32_t sub_140037650(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[128];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = ((uint128_t)a8 << 64) | a7;
    *(uint128_t *)local_88 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)v1;
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v4, v5, 4, 1, 2, 3);
    *(uint128_t *)&local_88[32] = v_shuffle32x4(v4, v5, 0, 5, 2, 3);
    *(uint128_t *)&local_88[48] = v_shuffle32x4(v4, v5, 4, 5, 2, 3);
    *(uint128_t *)&local_88[64] = v_shuffle32x4(v4, v5, 0, 1, 6, 3);
    *(uint128_t *)&local_88[80] = v_shuffle32x4(v5, v4, 0, 5, 2, 7);
    *(uint128_t *)&local_88[96] = v_shuffle32x4(v4, v5, 0, 5, 6, 3);
    v6 = *(uint128_t *)v2;
    *(uint128_t *)&local_88[112] = *(uint128_t *)v1;
    local_98 = *(uint128_t *)a1;
    local_a8 = v6;
    local_b8 = v3;
    return sub_1451f43d0(&g_1492d7950, &local_98, a2, a3, local_88, &g_146680e40, 8, 36, 1, &local_a8, __unset(stack_58), __unset(stack_60));
}

void sub_140037750(struct s_140037750_0 *a1)
{
    uint8_t v1;
    uint8_t local_18[12];

    if ((a1->f0x18_32 & 0x1fffffff) == 0) {
        v1 = a1->f0x28_8;
        *(ptr_u *)local_18 = a1;
        *(uint32_u *)&local_18[8] = 3;
        sub_1402eaeb0((void *)a1 + 24, local_18, v1, 0, 0);
        a1->f0x29_8 = 2;
    }
    return;
}

void sub_140037790(struct s_140037790_0 *a1)
{
    struct s_140037790_32 *v1;
    struct s_140037790_33 *v2;
    struct s_140037790_34 *v3;

    v1 = (struct s_140037790_32 *)sub_144f66960(a1->f0x0_64);
    if (v1 != NULL) {
        sub_1400e9be0(v1, 1024);
        a1->f0x1c_32 = (uint32_t)sub_144e3c8a0(v1->f0x6_16);
    }
    v2 = (struct s_140037790_33 *)sub_144f66960(a1->f0x8_64);
    if (v2 != NULL) {
        sub_1400e9be0(v2, 1024);
        a1->f0x20_32 = (uint32_t)sub_144e3c8a0(v2->f0x6_16);
    }
    v3 = (struct s_140037790_34 *)sub_144f66960(a1->f0x10_64);
    if (v3 != NULL) {
        sub_1400e9be0(v3, 1024);
        a1->f0x24_32 = (uint32_t)sub_144e3c8a0(v3->f0x6_16);
    }
    a1->f0x34_8 = 1;
    return;
}

void sub_140037830(struct s_140037830_0 *a1)
{
    uint64_t v1;
    struct s_140108700_0 *v2;
    struct s_140108700_0 *v3;
    struct s_140108700_0 *v4;

    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8;
    v2 = (struct s_140108700_0 *)sub_144f66960(a1->f0x0_64);
    if (v2 != NULL) {
        sub_140108700(v2, 1024);
    }
    a1->f0x1c_32 = (uint32_t)(v1 >> 5);
    v3 = (struct s_140108700_0 *)sub_144f66960(a1->f0x8_64);
    if (v3 != NULL) {
        sub_140108700(v3, 1024);
    }
    a1->f0x20_32 = (uint32_t)(v1 >> 5);
    v4 = (struct s_140108700_0 *)sub_144f66960(a1->f0x10_64);
    if (v4 != NULL) {
        sub_140108700(v4, 1024);
    }
    a1->f0x24_32 = (uint32_t)(v1 >> 5);
    a1->f0x34_8 = 0;
    return;
}

void *sub_1400378c0(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_144d9f3e0((uint64_t)a1 + 0xfffffffffffed880, (uint32_t)a4, 16);
    memcpy(v1, a3, a4);
    sub_144da8e70(a1, a2, *(uint64_u *)&g_1475df138, (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_1475df1b8, a4);
    return v1;
}

void *sub_140037930(uint64_t a1)
{
    struct s_144e6cf90_0 *v1;
    void *v2;
    uint8_t v3;
    uint64_t v4, v7, v8;
    struct s_140037930_32 *v5;
    uint16_t v6;

    v1 = *(ptr_u *)&g_147be0328;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        if ((*(uint8_t *)&g_147c173a0 & 1) == 0) {
            if (*(uint8_t *)&g_14abbe2e0 != 0) {
                v3 = 1;
            } else {
                v4 = sub_144f7b6a0();
                v3 = (uint8_t)v4 == 0 ? (uint32_t)*(uint8_t *)&g_14abbe2e1 : 1;
                a1 = (uint32_t)a1;
            }
        } else {
            v3 = 0;
        }
        if ((uint32_t)a1 != 0) {
            v5 = (struct s_140037930_32 *)sub_144e3e3c0(a1);
            if (v5 != NULL) {
                v6 = v5->f0xa6_16;
                v7 = sub_1450d8be0(v1);
                v3 = (((uint32_t)v5->f0xa9_8 << ((uint8_t)((uint32_t)v7 << 2) & 0x1f)) & v6) != 0 ? (uint32_t)v3 : 1;
            }
        }
        if ((v3 & 1) == 0) {
            v8 = sub_1450d8be0(v1);
        } else {
            v8 = sub_144e6cf90(v1);
        }
        v2 = *(ptr_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v8 << 3)) + 40);
    }
    return v2;
}

void *sub_1400379f0(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1), 0)) {
            return *(ptr_u *)(*(uint64_u *)(g_14875b610 + ((uint64_t)((*(uint32_u *)&g_14875b630 == 0) ^ *(uint32_u *)&g_14875b634) << 3)) + 40);
        }
    }
    return *(ptr_u *)(*(uint64_u *)(g_14875b610 + ((uint64_t)*(uint32_u *)&g_14875b634 << 3)) + 40);
}
