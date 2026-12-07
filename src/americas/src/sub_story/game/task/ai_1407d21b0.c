#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407d21b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140009590.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140344810.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c6690.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"
#include "americas/src/sub_story/game/system/system_144e3abc0.h"
#include "americas/src/sub_story/game/system/system_144e3abd0.h"
#include "americas/src/sub_story/game/system/system_144e3ac00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

uint64_t sub_1407d21b0(struct s_1407d21b0_0 *a1)
{
    sub_1407d2270(a1);
    return sub_1407d2200(a1->f0x0_64, a1->f0x8_64);
}

uint64_t sub_1407d21d0(struct s_1407d2690_0 *a1)
{
    uint8_t local_9[1];

    sub_144e3ab00(a1, local_9, sub_140344810);
    return sub_1407d2690(a1, __noarg, __noarg);
}

uint64_t sub_1407d2200(uint64_t a1, fn_t a2)
{
    struct s_1407d2200_32 *v1;
    uint64_t v2, v3;
    uint8_t local_10[6];
    uint8_t local_8[6];

    v1 = *(ptr_u *)&g_1485642e8;
    v2 = v1->f0x8_64;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        *(uint32_u *)local_10 = v1->f0x12_32;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        v3 = a2(v2, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_8[4] = v1->f0x16_16;
        *(uint32_u *)local_8 = v1->f0x12_32;
        v3 = a2(a1, v2, local_8, 1, 0);
    }
    return v3;
}

void sub_1407d2270(struct s_1407d2270_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v8;
    struct s_1407d2270_32 *v11;
    struct s_1407d2270_33 *v15;
    struct s_1407d2270_34 *v19;
    struct s_1407d2270_35 *v26;
    uint8_t local_10[6];

    sub_144e3ab00(a1, 0, sub_1400360a0);
    v1 = *(uint64_u *)&g_147c177f0;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        ((fn_t)v3)(v1, local_10, 1, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_10, 1, 0);
    }
    v4 = *(uint64_u *)&g_147c177e0;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        ((fn_t)v6)(v4, local_10, 1, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_10, 1, 0);
    }
    v7 = *(uint64_u *)&g_147c17528;
    if (v7 != 0) {
        v8 = *(uint32_u *)&g_147c17530;
        if (v8 != 0) {
            v9 = a1->f0x20_64;
            v10 = a1->f0x28_64;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                ((fn_t)v10)(v7, v8, 5, 1, 0);
            } else {
                ((fn_t)v10)(v9, v7, v8, 5, 1, 0);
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
        ((fn_t)v13)(v14, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_10[4] = v11->f0x16_16;
        *(uint32_u *)local_10 = v11->f0x12_32;
        ((fn_t)v13)(v12, v14, local_10, 1, 0);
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
        v19 = (struct s_1407d2270_34 *)sub_1450cf1d0();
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
            ((fn_t)v25)(v23, local_10, 1, 0);
        } else {
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            ((fn_t)v25)(v24, v23, local_10, 1, 0);
        }
    }
    v26 = *(ptr_u *)&g_14aaf6b68;
    if (v26 != NULL) {
        v27 = v26->f0x8_64;
        v28 = a1->f0x0_64;
        v29 = a1->f0x8_64;
        if (__builtin_expect(!!(v28 == 0), 0)) {
            *(uint32_u *)local_10 = v26->f0x18_32;
            *(uint16_u *)&local_10[4] = v26->f0x1c_16;
            ((fn_t)v29)(v27, local_10, 1, 0);
        } else {
            *(uint16_u *)&local_10[4] = v26->f0x1c_16;
            *(uint32_u *)local_10 = v26->f0x18_32;
            ((fn_t)v29)(v28, v27, local_10, 1, 0);
        }
    }
    if (sub_144e3abd0() != 0) {
        v30 = sub_144e3abd0();
        v31 = a1->f0x0_64;
        v32 = a1->f0x8_64;
        if (__builtin_expect(!!(v31 == 0), 0)) {
            *(uint16_u *)&local_10[4] = 0xffff;
            *(uint32_u *)local_10 = 0xffffffff;
            ((fn_t)v32)(v30, local_10, 1, 0);
        } else {
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            ((fn_t)v32)(v31, v30, local_10, 1, 0);
        }
    }
    if (sub_144e3ac00() != 0) {
        v33 = sub_144e3ac00();
        v34 = a1->f0x0_64;
        v35 = a1->f0x8_64;
        if (__builtin_expect(!!(v34 == 0), 0)) {
            *(uint16_u *)&local_10[4] = 0xffff;
            *(uint32_u *)local_10 = 0xffffffff;
            ((fn_t)v35)(v33, local_10, 1, 0);
        } else {
            *(uint32_u *)local_10 = 0xffffffff;
            *(uint16_u *)&local_10[4] = 0xffff;
            ((fn_t)v35)(v34, v33, local_10, 1, 0);
        }
    }
    return;
}

uint64_t sub_1407d2690(struct s_1407d2690_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1407d2690_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v17, v20, v21, v22, v24, v25, v26,
        v28, v29, v30;
    struct s_1407d2690_33 *v5;
    struct s_1407d2690_34 *v9;
    struct s_1407d2690_35 *v13;
    uint8_t v18;
    struct s_1407d2690_36 *v19;
    struct s_1407d2690_37 *v23;
    struct s_1407d2690_38 *v27;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = *(ptr_u *)&g_1476b4400;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v1->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_18 = v1->f0x18_32;
        *(uint16_u *)&local_18[4] = v1->f0x1c_16;
        ((fn_t)v3)(v4, local_18, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v1->f0x1c_16;
        ((fn_t)v3)(v2, v4, local_20, 1, 0, v1->f0x18_32);
    }
    v5 = *(ptr_u *)&g_1476b4408;
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    v8 = v5->f0x8_64;
    if (v6 == 0) {
        *(uint32_u *)local_18 = v5->f0x18_32;
        *(uint16_u *)&local_18[4] = v5->f0x1c_16;
        ((fn_t)v7)(v8, local_18, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v5->f0x1c_16;
        ((fn_t)v7)(v6, v8, local_20, 1, 0, v5->f0x18_32);
    }
    v9 = *(ptr_u *)&g_1476b4410;
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    v12 = v9->f0x8_64;
    if (v10 == 0) {
        *(uint32_u *)local_18 = v9->f0x18_32;
        *(uint16_u *)&local_18[4] = v9->f0x1c_16;
        ((fn_t)v11)(v12, local_18, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v9->f0x1c_16;
        ((fn_t)v11)(v10, v12, local_20, 1, 0, v9->f0x18_32);
    }
    v13 = *(ptr_u *)&g_1476b4448;
    v14 = a1->f0x0_64;
    v15 = a1->f0x8_64;
    v16 = v13->f0x8_64;
    if (v14 == 0) {
        *(uint32_u *)local_20 = v13->f0x18_32;
        *(uint16_u *)&local_20[4] = v13->f0x1c_16;
        v17 = ((fn_t)v15)(v16, local_20, 1, 0);
    } else {
        *(uint16_u *)&local_20[4] = v13->f0x1c_16;
        v17 = ((fn_t)v15)(v14, v16, local_20, 1, 0, v13->f0x18_32);
    }
    v18 = *(uint32_u *)&g_14a91d728;
    if ((v18 & 1) != 0) {
        v19 = *(ptr_u *)&g_1476b4470;
        v20 = a1->f0x0_64;
        v21 = a1->f0x8_64;
        v22 = v19->f0x8_64;
        if (v20 == 0) {
            *(uint32_u *)local_20 = v19->f0x18_32;
            *(uint16_u *)&local_20[4] = v19->f0x1c_16;
            v17 = ((fn_t)v21)(v22, local_20, 1, 0);
        } else {
            *(uint16_u *)&local_20[4] = v19->f0x1c_16;
            v17 = ((fn_t)v21)(v20, v22, local_20, 1, 0, v19->f0x18_32);
        }
    }
    if ((v18 & 2) != 0) {
        v23 = *(ptr_u *)&g_1476b4478;
        v24 = a1->f0x0_64;
        v25 = a1->f0x8_64;
        v26 = v23->f0x8_64;
        if (v24 == 0) {
            *(uint32_u *)local_20 = v23->f0x18_32;
            *(uint16_u *)&local_20[4] = v23->f0x1c_16;
            v17 = ((fn_t)v25)(v26, local_20, 1, 0);
        } else {
            *(uint16_u *)&local_20[4] = v23->f0x1c_16;
            v17 = ((fn_t)v25)(v24, v26, local_20, 1, 0, v23->f0x18_32);
        }
    }
    if ((v18 & 4) != 0) {
        v27 = *(ptr_u *)&g_1476b4498;
        v28 = a1->f0x0_64;
        v29 = a1->f0x8_64;
        v30 = v27->f0x8_64;
        if (v28 == 0) {
            *(uint32_u *)local_20 = v27->f0x18_32;
            *(uint16_u *)&local_20[4] = v27->f0x1c_16;
            v17 = ((fn_t)v29)(v30, local_20, 1, 0);
        } else {
            *(uint16_u *)&local_20[4] = v27->f0x1c_16;
            v17 = ((fn_t)v29)(v28, v30, local_20, 1, 0, v27->f0x18_32);
        }
    }
    return v17;
}
