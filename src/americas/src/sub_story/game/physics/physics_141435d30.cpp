#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141435d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/system/system_140b1a180.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/physics/physics_1413c0980.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b340.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b390.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f192a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141435d30(uint32_t a1)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v10, v15, v16, v17, v18, v19, v22, v25, v26;
    bool v3, v21;
    uint32_t v8, v11, v12, v13, v14;
    void *v20, *v23;
    struct s_145003f30_0 *v24;
    uint32_t local_91c;
    uint8_t local_909[89];
    uint8_t local_8a1[89];
    uint8_t local_839[89];
    uint8_t local_7d1[89];
    uint8_t local_778[15];
    uint8_t local_769[1833];

    local_91c = (uint32_t)sub_1400c4de0(0);
    v1 = (uint64_t)local_8a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_91c;
    }
    *(ptr_u *)&local_8a1[65] = (void *)sub_14336b330;
    *(ptr_u *)&local_8a1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_8a1[81] = (void *)sub_140004380;
    v2 = (uint64_t)local_769 & 0xfffffffffffffff0;
    v3 = v2 == 0;
    if (v3) {
        v4 = (uint64_t)sub_14336b330;
        v5 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v2 = *(uint64_u *)v1;
        v4 = *(uint64_u *)&local_8a1[65];
        v5 = *(uint64_u *)&local_8a1[81];
    }
    *(uint64_u *)&local_769[65] = v4;
    *(ptr_u *)&local_769[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_769[81] = v5;
    v6 = (uint64_t)local_7d1 & 0xfffffffffffffff0;
    if (v6 != 0) {
        *(uint64_u *)v6 = *(uint64_u *)v2;
        v4 = *(uint64_u *)&local_769[65];
        v5 = *(uint64_u *)&local_769[81];
    }
    *(uint64_u *)&local_7d1[65] = v4;
    *(ptr_u *)&local_7d1[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_7d1[81] = v5;
    if (v5 != 0) {
        ((fn_t)v5)(v2, v5, v4);
    }
    v7 = *(uint64_u *)&local_8a1[81];
    if (v7 != 0) {
        ((fn_t)v7)(v1);
    }
    v8 = *(uint32_u *)(((char *)(sub_14523b600())) + 8);
    v9 = *(uint64_u *)&g_14a943760;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4736;
    *(uint8_t *)v10 = 0;
    if (v8 == 35) {
        v11 = 1;
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424) = v11;
    } else if (v8 == 83) {
        v12 = 1;
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424) = v12;
    } else if (v8 == 43) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)v10 = 2;
        v13 = 3;
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424) = v13;
    } else if (v8 - 65 < 18) {
        v14 = 1;
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424) = v14;
    }
    v15 = (uint64_t)local_909 & 0xfffffffffffffff0;
    if (v15 != 0) {
        *(uint64_u *)v15 = v9;
    }
    *(ptr_u *)&local_909[65] = (void *)sub_14336b340;
    *(ptr_u *)&local_909[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_909[81] = (void *)sub_140004380;
    if (v3) {
        v16 = (uint64_t)sub_14336b340;
        v17 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v2 = *(uint64_u *)v15;
        v16 = *(uint64_u *)&local_909[65];
        v17 = *(uint64_u *)&local_909[81];
    }
    *(uint64_u *)&local_769[65] = v16;
    *(ptr_u *)&local_769[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_769[81] = v17;
    v18 = (uint64_t)local_839 & 0xfffffffffffffff0;
    if (v18 != 0) {
        *(uint64_u *)v18 = *(uint64_u *)v2;
        v16 = *(uint64_u *)&local_769[65];
        v17 = *(uint64_u *)&local_769[81];
    }
    *(uint64_u *)&local_839[65] = v16;
    *(ptr_u *)&local_839[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_839[81] = v17;
    if (v17 != 0) {
        ((fn_t)v17)(v2);
    }
    v19 = *(uint64_u *)&local_909[81];
    if (v19 != 0) {
        ((fn_t)v19)(v15);
    }
    sub_1451d17a0(((struct s_140031a00_35 *)(local_778)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    *(ptr_u *)&local_769[1825] = v20;
    if (v20 != NULL) {
        memcpy(local_778, v20, 1840);
    }
    v21 = 0.05f > as_f32((uint32_t)sub_144e8f630());
    sub_144e565a0(v21, 8191);
    sub_145338c90();
    v22 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_1451da8c0(*(uint32_u *)&g_14ab4b6c4);
    if (a1 != 0) {
        sub_141436450();
    } else {
        sub_1414360f0();
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0);
    v23 = *(ptr_u *)&local_769[1825];
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        memcpy(v23, local_778, 1840);
        sub_144fa3ae0(((struct s_140031a00_35 *)(*(uint64_u *)&local_769[1825])));
        v24 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_769[1825]));
    }
    sub_145003f30(v24, v22);
    ((fn_t)*(uint64_u *)&local_839[65])(v18);
    v25 = *(uint64_u *)&local_839[81];
    if (v25 != 0) {
        ((fn_t)v25)(v18);
    }
    ((fn_t)*(uint64_u *)&local_7d1[65])(v6);
    v26 = *(uint64_u *)&local_7d1[81];
    if (v26 != 0) {
        ((fn_t)v26)(v6);
    }
    return;
}

void sub_1414360f0(void)
{
    struct s_1414360f0_33 *v1;
    void *v2, *v5;
    struct s_1414360f0_35 *v3, *v6;
    uint8_t v4;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v15, v19, v23, v24;
    struct s_144e6cf90_0 *v14;
    struct s_1414360f0_38 *v16, *v20;
    struct s_1414360f0_39 *v17;
    struct s_1414360f0_40 *v18;
    struct s_1414360f0_43 *v21;
    struct s_1414360f0_44 *v22;
    uint8_t local_178[6];
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint128_t local_a8;
    uint8_t local_89[89];

    v1 = ((struct s_140b1a1d0_0 *)(*(ptr_u *)&g_14a943760));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((struct s_1414360f0_35 *)(*(ptr_u *)v2));
        v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3->f0x1280_8 = 0;
        v3->f0x97c_8 = 1;
        v3->f0x978_32 = 8;
        if (v4 != 0) {
            v5 = ((char *)((void *)v3)) + 2424;
        } else {
            sub_1455db994();
            v5 = ((char *)((void *)v3)) + 2424;
        }
    } else {
        v6 = ((struct s_1414360f0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v6->f0x1280_8 = 0;
        v6->f0x97c_8 = 1;
        v6->f0x978_32 = 8;
        v5 = ((char *)((void *)v6)) + 2424;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
    v8 = (uint64_t)local_101 & 0xfffffffffffffff0;
    if (v8 != 0) {
        *(ptr_u *)v8 = v1;
    }
    v9 = (uint64_t)local_169 & 0xfffffffffffffff0;
    *(ptr_u *)&local_101[65] = (void *)sub_14336b3d0;
    *(ptr_u *)&local_101[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_101[81] = (void *)sub_140004380;
    if (v9 == 0) {
        v10 = (uint64_t)sub_14336b3d0;
        v11 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v9 = *(uint64_u *)v8;
        v10 = *(uint64_u *)&local_101[65];
        v11 = *(uint64_u *)&local_101[81];
    }
    *(uint64_u *)&local_169[65] = v10;
    *(ptr_u *)&local_169[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_169[81] = v11;
    v12 = (uint64_t)local_89 & 0xfffffffffffffff0;
    if (v12 != 0) {
        *(uint64_u *)v12 = *(uint64_u *)v9;
        v10 = *(uint64_u *)&local_169[65];
        v11 = *(uint64_u *)&local_169[81];
    }
    *(uint64_u *)&local_89[65] = v10;
    *(ptr_u *)&local_89[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_89[81] = v11;
    if (v11 != 0) {
        ((fn_t)v11)(v9, v11, v10);
    }
    v13 = *(uint64_u *)&local_101[81];
    if (v13 != 0) {
        ((fn_t)v13)(v8);
    }
    local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144f192a0(0xffffffff, 0.0, &local_a8, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_144e6cf90_0 *)v1->f0x29550_64;
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)sub_144e6cf90(v14) << 3) + 64)));
    v18 = (struct s_1414360f0_40 *)v17->f0x8_64;
    if ((v18->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v18->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b22;
        v16->f0x121a4_8 = 1;
        *(uint32_u *)local_178 = 0xffffffff;
        *(uint16_u *)&local_178[4] = 0xffff;
        v19 = (uint64_t)local_178;
    } else {
        if ((uint16_t)(v18->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b22;
        *(uint16_u *)&local_178[4] = v17->f0x16_16;
        *(uint32_u *)local_178 = v17->f0x12_32;
        v16->f0x121a4_8 = 1;
        v19 = (uint64_t)local_178;
    }
    sub_144dbce00(v16, 0, v18, ((struct s_140037f30_1 *)(v19)), 259);
L_b22:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a92d4b0 + 40)));
    v22 = (struct s_1414360f0_44 *)v21->f0x8_64;
    if ((uint16_t)((uint32_t)v22->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b30;
        v20->f0x121a4_8 = 1;
        *(uint32_u *)local_178 = 0xffffffff;
        *(uint16_u *)&local_178[4] = 0xffff;
        v23 = (uint64_t)local_178;
    } else {
        if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b30;
        *(uint16_u *)&local_178[4] = v21->f0x16_16;
        *(uint32_u *)local_178 = v21->f0x12_32;
        v20->f0x121a4_8 = 1;
        v23 = (uint64_t)local_178;
    }
    sub_144dbce00(v20, 0, v22, ((struct s_140037f30_1 *)(v23)), 259);
L_b30:
    ((struct class_1466d16a0 *)(v1))->sub_1413c0980();
    ((fn_t)*(uint64_u *)&local_89[65])(v12);
    v24 = *(uint64_u *)&local_89[81];
    if (v24 != 0) {
        ((fn_t)v24)(v12);
    }
    *(uint32_u *)v5 = 0;
    return;
}

void sub_141436450(void)
{
    struct s_141436450_33 *v1;
    void *v2, *v5;
    struct s_141436450_35 *v3, *v6;
    uint8_t v4;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v15, v19, v23, v24;
    struct s_144e6cf90_0 *v14;
    struct s_141436450_38 *v16, *v20;
    struct s_141436450_39 *v17;
    struct s_141436450_40 *v18;
    struct s_141436450_43 *v21;
    struct s_141436450_44 *v22;
    uint8_t local_178[6];
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint128_t local_a8;
    uint8_t local_89[89];

    v1 = ((struct s_140b1a1d0_0 *)(*(ptr_u *)&g_14a943760));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = ((struct s_1414360f0_35 *)(*(ptr_u *)v2));
        v4 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3->f0x1280_8 = 0;
        v3->f0x97c_8 = 1;
        v3->f0x978_32 = 9;
        if (v4 != 0) {
            v5 = ((char *)((void *)v3)) + 2424;
        } else {
            sub_1455db994();
            v5 = ((char *)((void *)v3)) + 2424;
        }
    } else {
        v6 = ((struct s_1414360f0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v6->f0x1280_8 = 0;
        v6->f0x97c_8 = 1;
        v6->f0x978_32 = 9;
        v5 = ((char *)((void *)v6)) + 2424;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 0x40;
    v8 = (uint64_t)local_101 & 0xfffffffffffffff0;
    if (v8 != 0) {
        *(ptr_u *)v8 = v1;
    }
    v9 = (uint64_t)local_169 & 0xfffffffffffffff0;
    *(ptr_u *)&local_101[65] = (void *)sub_14336b390;
    *(ptr_u *)&local_101[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_101[81] = (void *)sub_140004380;
    if (v9 == 0) {
        v10 = (uint64_t)sub_14336b390;
        v11 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v9 = *(uint64_u *)v8;
        v10 = *(uint64_u *)&local_101[65];
        v11 = *(uint64_u *)&local_101[81];
    }
    *(uint64_u *)&local_169[65] = v10;
    *(ptr_u *)&local_169[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_169[81] = v11;
    v12 = (uint64_t)local_89 & 0xfffffffffffffff0;
    if (v12 != 0) {
        *(uint64_u *)v12 = *(uint64_u *)v9;
        v10 = *(uint64_u *)&local_169[65];
        v11 = *(uint64_u *)&local_169[81];
    }
    *(uint64_u *)&local_89[65] = v10;
    *(ptr_u *)&local_89[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_89[81] = v11;
    if (v11 != 0) {
        ((fn_t)v11)(v9, v11, v10);
    }
    v13 = *(uint64_u *)&local_101[81];
    if (v13 != 0) {
        ((fn_t)v13)(v8);
    }
    local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144f192a0(0xffffffff, 0.0, &local_a8, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_144e6cf90_0 *)v1->f0x29550_64;
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)sub_144e6cf90(v14) << 3) + 64)));
    v18 = (struct s_141436450_40 *)v17->f0x8_64;
    if ((v18->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v18->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b22;
        v16->f0x121a4_8 = 1;
        *(uint32_u *)local_178 = 0xffffffff;
        *(uint16_u *)&local_178[4] = 0xffff;
        v19 = (uint64_t)local_178;
    } else {
        if ((uint16_t)(v18->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b22;
        *(uint16_u *)&local_178[4] = v17->f0x16_16;
        *(uint32_u *)local_178 = v17->f0x12_32;
        v16->f0x121a4_8 = 1;
        v19 = (uint64_t)local_178;
    }
    sub_144dbce00(v16, 0, v18, ((struct s_140037f30_1 *)(v19)), 259);
L_b22:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = ((struct s_140004430_0 *)(*(ptr_u *)v15));
    v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a92d4b0 + 40)));
    v22 = (struct s_141436450_44 *)v21->f0x8_64;
    if ((uint16_t)((uint32_t)v22->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b30;
        v20->f0x121a4_8 = 1;
        *(uint32_u *)local_178 = 0xffffffff;
        *(uint16_u *)&local_178[4] = 0xffff;
        v23 = (uint64_t)local_178;
    } else {
        if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b30;
        *(uint16_u *)&local_178[4] = v21->f0x16_16;
        *(uint32_u *)local_178 = v21->f0x12_32;
        v20->f0x121a4_8 = 1;
        v23 = (uint64_t)local_178;
    }
    sub_144dbce00(v20, 0, v22, ((struct s_140037f30_1 *)(v23)), 259);
L_b30:
    ((struct class_1466d16a0 *)(v1))->sub_1413c0980();
    ((fn_t)*(uint64_u *)&local_89[65])(v12);
    v24 = *(uint64_u *)&local_89[81];
    if (v24 != 0) {
        ((fn_t)v24)(v12);
    }
    *(uint32_u *)v5 = 0;
    return;
}
