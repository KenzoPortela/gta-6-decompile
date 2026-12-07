#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe140.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14355ab50.h"
#include "americas/src/sub_story/game/renderer/renderer_14355acb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355add0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141145050(void)
{
    sub_141145310();
    return sub_141145070();
}

uint64_t sub_141145070(void)
{
    struct s_141145070_35 *v1;
    struct s_141145070_36 *v2;
    struct s_141145070_37 *v3;
    struct s_141145070_38 *v4;
    uint32_t v5, v7, v11, v12, v14, v15;
    uint8_t v6, v10, v16;
    struct s_141145070_39 *v8;
    struct s_141145070_40 *v9;
    struct s_141145070_44 *v13;
    struct s_141145070_49 *v17;
    void *v18;
    uint64_t v19, v20;
    uint8_t local_2a[6];
    uint8_t local_24[6];
    uint8_t local_1e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_141145070_35 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    v2 = *(ptr_u *)&g_148fcfa88;
    *(uint32_u *)local_1e = 0xffffffff;
    *(uint16_u *)&local_1e[4] = 0xffff;
    VCALL(v1, 80)(v1, v2->f0x8_64, local_1e);
    sub_14355add0(v1, *(uint64_u *)&g_148fcfa38, *(uint64_u *)&g_148fcfa40, *(uint64_u *)&g_148fcfa30, 1);
    sub_144fa7a70(v1->f0x8_64, 12);
    v3 = *(ptr_u *)&g_148fcfaa0;
    v4 = (struct s_141145070_38 *)v3->f0x8_64;
    v5 = ((uint32_t)v4->f0x3c_16 << 5) | 4;
    v6 = v4->f0x3e_8;
    v7 = v4->f0x42_8;
    *(uint16_u *)local_24 = 1;
    *(uint16_u *)&local_24[2] = v6 == 3 ? 36 : v5;
    *(uint16_u *)&local_24[4] = v7 << 12;
    VCALL(v1, 88)(v1, v3, local_24);
    v8 = *(ptr_u *)&g_148fcfaa0;
    v9 = (struct s_141145070_40 *)v8->f0x8_64;
    v10 = (v8->f0x12_8 >> 1) & 0xf;
    v11 = lshr32((uint32_t)v9->f0x3a_16, v10);
    v12 = lshr32((uint32_t)v9->f0x38_16, v10);
    sub_14355acb0(v1, v12 + (v12 == 0), v11 + (v11 == 0), *(uint64_u *)&g_148fcfb38);
    VCALL(v1, 26)(v1, *(uint16_u *)&g_148fcfb4a, *(uint64_u *)(*(uint64_u *)&g_148fcfa30 + 40));
    VCALL(v1, 26)(v1, *(uint16_u *)&g_148fcfb4e, *(uint64_u *)(*(uint64_u *)&g_148fcfa40 + 40));
    v13 = *(ptr_u *)(*(uint64_u *)&g_148fcfaa0 + 8);
    v14 = v13->f0x42_8;
    v15 = ((uint32_t)v13->f0x3c_16 << 5) | 4;
    v16 = v13->f0x3e_8;
    *(uint16_u *)local_2a = 1;
    *(uint16_u *)&local_2a[2] = v16 == 3 ? 36 : v15;
    *(uint16_u *)&local_2a[4] = v14 << 12;
    VCALL(v1, 80)(v1, v13, local_2a);
    VCALL(v1, 26)(v1, *(uint16_u *)&g_148fcfb50, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fcfaa0 + 8) + 40));
    VCALL(v1, 26)(v1, *(uint16_u *)&g_148fcfb54, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fcfa88 + 8) + 40));
    VCALL(v1, 89)(v1, *(uint64_u *)&g_148fcfad0);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_148fcfb6a, *(uint64_u *)&g_148fcfad0);
    v17 = *(ptr_u *)&g_148fcfa20;
    v18 = (void *)v17->f0xc68_64;
    v19 = *(uint8_t *)(v17->f0xc70_64 + (uint64_t)((*(uint32_u *)(v18 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) * 24 + 389);
    VCALL(v1, 12)(v1, *(uint64_u *)(v17->f0xc60_64 + (v19 << 3)), v18, 2319);
    v20 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_148fcfa98 + 56) + 7) >> 3;
    VCALL(v1, 44)(v1, v20, v20, 1);
    return sub_144fa7a90(v1->f0x8_64);
}

void sub_141145310(void)
{
    struct s_141145310_35 *v1;
    struct s_141145310_36 *v2;
    void *v3, *v26, *v27, *v32, *v36, *v39, *v43, *v47, *v50;
    struct s_141145310_37 *v4;
    struct s_141145310_38 *v5;
    struct s_141145310_39 *v6;
    uint64_t v7, v10, v18, v20, v28, v33, v34, v37, v40, v41, v44, v48, v51;
    struct s_141145310_40 *v8;
    struct s_141145310_41 *v9;
    struct s_141145310_42 *v11;
    struct s_141145310_43 *v12;
    uint16_t v13, v16;
    struct s_141145310_44 *v14;
    struct s_141145310_45 *v15;
    uint32_t v17, v19, v23, v24, v45;
    uint8_t v21;
    struct s_141145310_50 *v22;
    struct s_141145310_58 *v25;
    bool v29;
    struct s_141145310_53 *v30;
    struct s_141145310_54 *v31;
    struct s_141145310_56 *v35;
    struct s_141145310_59 *v38;
    struct s_141145310_62 *v42;
    struct s_141145310_65 *v46;
    struct s_141145310_68 *v49;
    uint32_t local_48;
    uint16_t local_44;
    uint8_t local_40[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = (struct s_141145310_36 *)sub_144e6b090(v1);
    sub_144fa7a70(v2->f0x8_64, 12);
    v3 = *(ptr_u *)(g_1492acaa0 + ((int64_t)*(int32_u *)&g_1492acac0 << 3));
    v4 = *(ptr_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14a958670);
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint16_u *)&local_40[4] = 0xffff;
        sub_144dbce00(v1, 0, v4, local_40, 259);
    }
    v5 = (struct s_141145310_38 *)sub_14327be60();
    v6 = (struct s_141145310_39 *)v5->f0x8_64;
    if ((uint16_t)((uint32_t)v6->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v6->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint16_u *)&local_40[4] = 0xffff;
        v7 = (uint64_t)local_40;
    } else {
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b10;
        *(uint16_u *)&local_40[4] = v5->f0x16_16;
        *(uint32_u *)local_40 = v5->f0x12_32;
        v1->f0x121a4_8 = 1;
        v7 = (uint64_t)local_40;
    }
    sub_144dbce00(v1, 0, v6, v7, 259);
L_b10:
    v8 = (struct s_141145310_40 *)sub_140c5f110();
    v9 = (struct s_141145310_41 *)v8->f0x8_64;
    if ((v9->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint16_u *)&local_40[4] = 0xffff;
        v10 = (uint64_t)local_40;
    } else {
        if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        *(uint16_u *)&local_40[4] = v8->f0x16_16;
        *(uint32_u *)local_40 = v8->f0x12_32;
        v1->f0x121a4_8 = 1;
        v10 = (uint64_t)local_40;
    }
    sub_144dbce00(v1, 0, v9, v10, 259);
L_b16:
    if (*(uint8_t *)&g_148fcfba5 == 1) {
        v11 = *(ptr_u *)&g_148fcfad8;
        local_44 = v11->f0x16_16;
        local_48 = v11->f0x12_32;
        v12 = (struct s_141145310_43 *)v11->f0x8_64;
        if (v12 != NULL && (uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v13 = local_44;
            *(uint32_u *)local_40 = local_48;
            *(uint16_u *)&local_40[4] = v13;
            sub_144dbce00(v1, 1, v12, local_40, 261);
        }
        v14 = *(ptr_u *)&g_148fcfae0;
        local_44 = v14->f0x16_16;
        local_48 = v14->f0x12_32;
        v15 = (struct s_141145310_45 *)v14->f0x8_64;
        if (v15 != NULL && (uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v16 = local_44;
            *(uint32_u *)local_40 = local_48;
            *(uint16_u *)&local_40[4] = v16;
            sub_144dbce00(v1, 1, v15, local_40, 261);
        }
    }
    if (*(uint8_t *)&g_148fcfba3 != 1) {
        v17 = *(uint32_u *)&g_148fcfb7c;
    } else {
        *(uint32_u *)&g_148fcfb78 = 0;
        v17 = 1;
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
    sub_1452a0a00(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v20) * 1840, v2);
    VCALL(v2, 54)(v2, &g_148fcfa48, 7);
    VCALL(v2, 19)(v2, *(uint16_u *)&g_148fcfb48, &g_148fcfa48);
    VCALL(v2, 26)(v2, *(uint16_u *)&g_148fcfb4a, *(uint64_u *)(*(uint64_u *)&g_148fcfa30 + 40));
    VCALL(v2, 26)(v2, *(uint16_u *)&g_148fcfb4e, *(uint64_u *)(*(uint64_u *)&g_148fcfa40 + 40));
    sub_14533a630();
    VCALL(v2, 89)(v2, *(uint64_u *)g_148fcfac0);
    VCALL(v2, 18)(v2, *(uint16_u *)&g_148fcfb6a, *(uint64_u *)g_148fcfac0);
    v22 = *(ptr_u *)&g_148fcfa88;
    v23 = (uint32_t)*(uint16_u *)(v22->f0x8_64 + 56) >> ((v22->f0x12_8 >> 1) & 0xf);
    v24 = v23 + (v23 == 0);
    if (*(uint8_t *)&g_148fcfba5 != 1) {
        v25 = *(ptr_u *)&g_148fcfa20;
        v26 = (void *)v25->f0xc60_64;
        v27 = (void *)v25->f0xc70_64;
        v28 = (uint64_t)v27 + (uint64_t)(((*(uint32_u *)(v25->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) + (*(uint8_t *)&g_148fcfba1 != 0 ? 0 : (uint32_t)(((uint32_t)*(uint8_t *)&g_148fcfba4 & 1) + ((uint64_t)*(uint8_t *)&g_148fcfba3 << 1) + 1))) * 24 + 5;
        VCALL(v2, 12)(v2, *(uint64_u *)(v26 + ((uint64_t)*(uint8_t *)v28 << 3)), v26, v27);
        v29 = *(uint8_t *)&g_148fcfba1 != 0;
        VCALL(v2, 44)(v2, lshr32(v24, (uint8_t)(v29 ? 0 : (uint32_t)(uint8_t)((*(uint8_t *)&g_148fcfba4 & 1) + 1))), v24 >> ((uint8_t)(v29 ? 0 : (uint32_t)*(uint8_t *)&g_148fcfba3) & 0x1f), 1);
    } else {
        sub_14355ab50(v2);
        VCALL(v2, 83)(v2, *(uint64_u *)(*(uint64_u *)&g_148fcfab0 + 40));
        VCALL(v2, 52)(v2, *(uint64_u *)&g_148fcfae0, 6);
        v30 = (struct s_141145310_53 *)sub_140cfe140();
        v31 = *(ptr_u *)&g_148fcfa20;
        v32 = (void *)v31->f0xc68_64;
        v33 = (uint64_t)v30->f0x4_8 << 1;
        v34 = v31->f0xc70_64 + (((*(uint32_u *)(v32 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) + v33 + 11) * 24 + 5;
        VCALL(v2, 12)(v2, *(uint64_u *)(v31->f0xc60_64 + ((uint64_t)*(uint8_t *)v34 << 3)), v32, v31);
        VCALL(v2, 26)(v2, *(uint16_u *)&g_148fcfb52, *(uint64_u *)(*(uint64_u *)&g_148fcfab0 + 40));
        VCALL(v2, 45)(v2, *(uint64_u *)&g_148fcfab8, 0);
        v35 = *(ptr_u *)&g_148fcfa20;
        v36 = (void *)v35->f0xc68_64;
        v37 = v35->f0xc70_64 + (((*(uint32_u *)(v36 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) + v33 + 10) * 24 + 5;
        VCALL(v2, 12)(v2, *(uint64_u *)(v35->f0xc60_64 + ((uint64_t)*(uint8_t *)v37 << 3)), v36);
        VCALL(v2, 26)(v2, *(uint16_u *)&g_148fcfb52, *(uint64_u *)(*(uint64_u *)&g_148fcfab0 + 40));
        VCALL(v2, 45)(v2, *(uint64_u *)&g_148fcfab8, 32);
    }
    if (*(uint8_t *)&g_148fcfba1 == 0 && *(uint8_t *)&g_148fcfba4 == 1 && *(uint8_t *)&g_148fcfba5 == 0) {
        v38 = *(ptr_u *)&g_148fcfa20;
        v39 = (void *)v38->f0xc68_64;
        v40 = *(uint8_t *)(v38->f0xc70_64 + (uint64_t)((*(uint32_u *)(v39 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) * 24 + 125);
        VCALL(v2, 12)(v2, *(uint64_u *)(v38->f0xc60_64 + (v40 << 3)), v39, 2319);
        VCALL(v2, 18)(v2, *(uint16_u *)&g_148fcfb6a, *(uint64_u *)&g_148fcfac8);
        VCALL(v2, 26)(v2, *(uint16_u *)&g_148fcfb54, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148fcfa88 + 8) + 40));
        v41 = (v24 + 7) >> 3;
        VCALL(v2, 44)(v2, v41, v41, 7);
    }
    *(uint32_u *)&g_148fcfb78 = (int32_t)(*(uint32_u *)&g_148fcfb78 + 1) % (int32_t)(v17 * v17);
    if (*(uint8_t *)&g_148fcfba2 == 1) {
        VCALL(v2, 18)(v2, *(uint16_u *)&g_148fcfb6a, *(uint64_u *)(g_148fcfac0 + ((uint64_t)*(uint8_t *)&g_148fcfba4 << 3)));
        v42 = *(ptr_u *)&g_148fcfa20;
        v43 = (void *)v42->f0xc68_64;
        v44 = *(uint8_t *)(v42->f0xc70_64 + (uint64_t)((*(uint32_u *)(v43 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) * 24 + 149);
        VCALL(v2, 12)(v2, *(uint64_u *)(v42->f0xc60_64 + (v44 << 3)), v43, 2319);
        VCALL(v2, 44)(v2, 1, 2, 1);
    }
    if (*(uint8_t *)&g_148fcfba1 == 0 && *(uint8_t *)&g_148fcfba3 == 1 && *(uint8_t *)&g_148fcfba6 == 1) {
        v45 = (v24 + 7) >> 3;
        VCALL(v2, 18)(v2, *(uint16_u *)&g_148fcfb6a, *(uint64_u *)(*(uint8_t *)&g_148fcfba4 != 0 ? (uint64_t)g_148fcfac0 : (uint64_t)&g_148fcfac8));
        VCALL(v2, 26)(v2, *(uint16_u *)&g_148fcfb54, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint8_t *)&g_148fcfba4 != 0 ? (uint64_t)&g_148fcfa90 : (uint64_t)&g_148fcfa88) + 8) + 40));
        v46 = *(ptr_u *)&g_148fcfa20;
        v47 = (void *)v46->f0xc68_64;
        v48 = *(uint8_t *)(v46->f0xc70_64 + (uint64_t)((*(uint32_u *)(v47 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) * 24 + 341);
        VCALL(v2, 12)(v2, *(uint64_u *)(v46->f0xc60_64 + (v48 << 3)), v47);
        VCALL(v2, 44)(v2, v45, v45, 7);
        VCALL(v2, 18)(v2, *(uint16_u *)&g_148fcfb6a, *(uint64_u *)(*(uint8_t *)&g_148fcfba4 != 0 ? (uint64_t)&g_148fcfac8 : (uint64_t)g_148fcfac0));
        VCALL(v2, 26)(v2, *(uint16_u *)&g_148fcfb54, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint8_t *)&g_148fcfba4 != 0 ? (uint64_t)&g_148fcfa88 : (uint64_t)&g_148fcfa90) + 8) + 40));
        v49 = *(ptr_u *)&g_148fcfa20;
        v50 = (void *)v49->f0xc68_64;
        v51 = *(uint8_t *)(v49->f0xc70_64 + (uint64_t)((*(uint32_u *)(v50 + ((uint64_t)*(uint8_t *)&g_148fcfa28 << 2)) >> 15) & 0x1ff) * 24 + 365);
        VCALL(v2, 12)(v2, *(uint64_u *)(v49->f0xc60_64 + (v51 << 3)), v50);
        VCALL(v2, 44)(v2, v45, v45, 7);
    }
    sub_144fa7a90(v2->f0x8_64); return;
}
