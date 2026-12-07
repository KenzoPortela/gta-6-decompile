#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f0e0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/peds/peds_140e80f90.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/network/network_1414dc520.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_142d46710.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_143c8d880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/audio/audio_14545bb00.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_1456eb320.h"
#include "americas/src/sub_story/game/peds/peds_1456eb330.h"

int8_t sub_140a8e210(void)
{
    sub_140a8e230();
    sub_140a8e240();
    return 1;
}

void sub_140a8e230(void)
{
    sub_14545bb00(*(uint64_u *)&g_14a9e8908); return;
}

void sub_140a8e240(void)
{
    sub_140a8e270();
    sub_140a8e290();
    sub_140a8e390();
    sub_140a8e2d0();
    sub_140a8e450();
    sub_140a8e660();
    sub_140a8e880(); return;
}

void sub_140a8e270(void)
{
    sub_140a8e300();
    sub_140a8eac0(); return;
}

void sub_140a8e290(void)
{
    *(uint32_u *)&g_147c31850 = (uint8_t)sub_140a8e2b0();
    return;
}

int8_t sub_140a8e2b0(void)
{
    struct s_140a8e2b0_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x8_32 != 0;
}

void sub_140a8e2d0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147c31d18;
    if (__builtin_expect(!!(v1 != NULL && *(uint8_t *)&g_147c31d20 == 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401272f0)(v1 + 16, 0); return;
    }
    return;
}

void sub_140a8e300(void)
{
    uint32_t v1, v3, v7;
    int32_t v2;
    void *v4;
    uint64_t v5, v6;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_147c319f8;
    if (v2 > 0) {
        v5 = (int64_t)v2 + 1;
        v3 = *(uint32_u *)&g_14a94b4a0;
        v4 = (void *)&g_147c31970 + ((int64_t)v2 << 4);
        do {
            if (v1 > *(uint32_u *)v4 + v3) {
                v6 = (int64_t)*(int32_u *)&g_147c319f8 - 1;
                *(uint32_u *)&g_147c319f8 = v6;
                *(uint128_u *)(v4 - 8) = *(uint128_u *)(g_147c31978 + (v6 << 4));
            }
            v5 = v5 - 1;
            v4 = v4 - 16;
        } while (v5 > 1);
        v7 = *(uint32_u *)&g_147c319f8;
    } else {
        v7 = v2;
    }
    if (v7 >= *(uint32_u *)&g_14a94b17c) {
        if (v1 >= *(uint32_u *)&g_14a94b2d0 + *(uint32_u *)&g_147c31ccc) {
            *(uint32_u *)&g_147c31ccc = v1;
        }
    }
    return;
}

void sub_140a8e390(void)
{
    struct s_140a60be0_0 *v1;
    struct s_140a8e390_32 *v2;
    struct s_140a8e390_33 *v3;
    uint64_t v4;

    sub_140004b40(&g_149298b98);
    v1 = *(ptr_u *)&g_147c31f10;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144d9dab0(&g_149298b98); return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 != NULL) {
        if (sub_144da6540(v2->f0x9c_32) != 0) {
            v3 = (struct s_140a8e390_33 *)sub_14504fd40(v2);
            if (v3 != NULL) {
                if ((uint8_t)sub_144e737c0(v3->f0x70_64, v3->f0x78_64, 5) != 0) {
                    sub_144d9dab0(&g_149298b98); return;
                }
            }
            v4 = sub_140a60af0(v1, 0);
            if (v4 != 0) {
                sub_140e80f90(v4, &g_147c31d28, &g_147c31d40);
            }
        }
    }
    sub_145302dc0(&g_147c31f10, 0);
    *(uint32_u *)&g_147c31f18 = 0;
    sub_144d9dab0(&g_149298b98); return;
}

uint64_t sub_140a8e450(void)
{
    struct s_140a8e450_32 *v1;
    uint64_t v2, v4;
    struct s_140e81040_0 *v3;
    struct s_1452dfd90_0 *v5;

    v1 = *(ptr_u *)&g_147c31f30;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_1451dc190(*(uint64_u *)&g_147c31f20) != 0) {
            v2 = sub_145009180(v1->f0x9c_32);
            if (v2 != 0) {
                if ((uint8_t)sub_145009150(v2, 3, 1) == 0) {
                    v3 = (struct s_140e81040_0 *)((void * (*)(FD_ANYARGS))sub_1451dc190)(*(uint64_u *)&g_147c31f20, 3);
                    ((int32_t (*)(FD_ANYARGS))sub_140e81040)(v3, 3);
                }
            }
        }
    }
    v4 = sub_1451dc190(*(uint64_u *)&g_147c31f20);
    if (__builtin_expect(!!(v4 != 0 || *(uint64_u *)&g_147c31f30 == 0), 1)) {
        return v4;
    }
    sub_140004b40(&g_14abbf350);
    v5 = *(ptr_u *)&g_147c31f30;
    if (v5 != NULL) {
        sub_1452dfd90(v5, &g_147c31f30);
    }
    *(uint64_u *)&g_147c31f30 = 0;
    return sub_144d9dab0(&g_14abbf350);
}

void sub_140a8e520(struct s_140a8e520_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v3, v7, v9, v10, v13;
    uint64_t v4;
    void *v5, *v6, *v11, *v14, *v15;
    struct s_140a8e520_32 *v8;
    struct s_1411641e0_0 *v12;
    int32_t v16;
    uint8_t local_60[32];

    sub_1451acce0(local_60);
    sub_140e4fdb0(local_60);
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = sub_145351dc0(local_60, 1970);
        v5 = (void *)a1->f0x8_64;
        v6 = v5 + (uint64_t)v2 * 36;
        if ((int32_t)v4 < (int32_t)sub_145351dc0(v6 + 4, 1970)) goto continue_b10;
        v7 = a1->f0xf8_32;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = (struct s_1411641e0_0 *)sub_144fa1860(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                        if (v12 != NULL) {
                            sub_1411641e0(v12, *(uint32_u *)v6);
                            v3 = a1->f0x10_16;
                            v5 = (void *)a1->f0x8_64;
                        }
                    }
                }
            }
        }
        v13 = v3 - 1;
        a1->f0x10_16 = v13;
        v14 = v5 + (uint64_t)(v13 & 0xffff) * 36;
        v15 = v5 + (uint64_t)(v2 & 0xffff) * 36;
        *(uint32_u *)(v15 + 32) = *(uint32_u *)(v14 + 32);
        *(v256_u *)v15 = *(v256_u *)v14;
        v2 = v2 - 1;
        v3 = a1->f0x10_16;
    continue_b10:
        v16 = v2 + 1;
        v2 = v16;
    } while ((int32_t)v2 < (uint16_t)v3);
    return;
}

void sub_140a8e660(void)
{
    uint32_t v1, v3, v5, v8;
    struct s_140a8e660_33 *v2;
    struct s_140a8e660_34 *v4;
    uint8_t v6;
    struct s_140a8e660_35 *v7;
    uint64_t v9;
    uint8_t local_1d8[228];
    uint8_t local_b8[20];

    if (__builtin_expect(!!(*(uint64_u *)&g_147c31f38 == 0), 1)) {
        sub_140a8e7d0(); return;
    }
    if (*(uint64_u *)&g_147c31f40 == 0) {
        sub_140a8e7d0(); return;
    }
    v1 = *(uint32_u *)&g_147c32018;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144db7770(v1) == 0) {
        return;
    }
    sub_1407d1e30(local_1d8);
    v2 = (struct s_140a8e660_33 *)sub_144f3aef0(*(uint32_u *)(*(uint64_u *)&g_147c31f38 + 156));
    if (v2 == NULL) {
        v3 = 0xa4511285;
    } else if ((uint8_t)sub_143c8d880(v2->f0x4a8_64, v2->f0x4b0_16, *(uint64_u *)&g_147c31f40) != 0) {
        v3 = 0xa6664962;
    } else {
        v3 = 0xa4511285;
    }
    v4 = *(ptr_u *)&g_147c31f40;
    *(uint32_u *)&local_b8[16] = v3;
    if (v4 == NULL) {
        v5 = 0x1ffff;
    } else {
        v6 = v4->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)v4 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1d8[56] = v5;
    if ((uint8_t)sub_141774370(*(uint64_u *)&g_147c31f38, local_1d8, 0) != 0) {
        sub_141774140(&g_147c31fdc, *(uint32_u *)&g_14a94b3e8, *(uint32_u *)&g_14a94b0c8);
        sub_142d46710(*(uint64_u *)&g_147c31f38, *(uint64_u *)&g_147c31f40, *(uint32_u *)&local_b8[16]);
    }
    sub_140a8e7d0();
    sub_1403c9020(local_b8);
    if (*(uint16_u *)&local_1d8[226] != 0) {
        v9 = *(uint64_u *)&local_1d8[216];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}

void sub_140a8e7d0(void)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;

    if (__builtin_expect(!!(*(uint64_u *)&g_147c31f38 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v1 = *(ptr_u *)&g_147c31f38;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, &g_147c31f38);
        }
        *(uint64_u *)&g_147c31f38 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (*(uint64_u *)&g_147c31f40 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = *(ptr_u *)&g_147c31f40;
        if (v2 != NULL) {
            sub_1452dfd90(v2, &g_147c31f40);
        }
        *(uint64_u *)&g_147c31f40 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint32_u *)&g_146a1bfb8 = 0x7f7fffff;
    *(uint32_u *)&g_147c32018 = 0;
    return;
}

void sub_140a8e880(void)
{
    struct s_140a8e880_32 *v1;
    uint32_t v2, v5, v8, v10, v11, v16, v18;
    struct s_140a8e880_33 *v3;
    struct s_140a8e880_34 *v4;
    struct s_140a8e880_35 *v6;
    uint64_t v7;
    struct s_140a8e880_38 *v9;
    void *v12;
    struct s_140a8e880_39 *v13;
    struct s_1416f6a70_0 *v14;
    struct s_140a8e880_40 *v15;
    struct s_140a8e880_36 *v17;
    int8_t v19;
    struct s_140a8e880_37 *v20;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140a8e880_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140a8e880_34 *)v3->f0x1078_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x1bc_32;
    v6 = (struct s_140a8e880_35 *)sub_144fc0590(v2);
    if (__builtin_expect(!!(v6 != NULL && v6->f0x247_8 == 1), 0)) {
        if (v5 == 0) {
            v7 = 0;
            sub_140a8ea40(v7); return;
        }
        if (4000.0f >= v4->f0x150_f32 * 1000.0f) {
            v7 = 0;
            sub_140a8ea40(v7); return;
        }
        v8 = v4->f0x1e4_32;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)&g_14abb6918;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = (struct s_140a8e880_39 *)sub_144ef6110(*(uint32_u *)(v12 + v10 * v9->f0x8_32 + 156));
                        if (v13 != NULL) {
                            v14 = (struct s_1416f6a70_0 *)sub_144f81f90(v13->f0x128_32);
                            if (v14 != NULL) {
                                v15 = (struct s_140a8e880_40 *)sub_1416f6a70(v14, v1);
                                if (v15 == NULL) {
                                    v7 = 0;
                                    sub_140a8ea40(v7); return;
                                }
                                if ((v15->f0x3e_8 & 4) == 0) {
                                    v7 = 0;
                                    sub_140a8ea40(v7); return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v16 = v1->f0x9c_32;
    v17 = (struct s_140a8e880_36 *)sub_144efb270(v16);
    if (__builtin_expect(!!(v17 == NULL), 1)) {
        if (v5 != 0) {
            v7 = 3;
            sub_140a8ea40(v7); return;
        }
        v7 = 2;
        sub_140a8ea40(v7); return;
    }
    v18 = v17->f0x13c_32;
    if (v18 == 0) {
        if (v5 != 0) {
            v7 = 3;
            sub_140a8ea40(v7); return;
        }
        v7 = 2;
        sub_140a8ea40(v7); return;
    }
    v19 = (uint8_t)sub_140b8ef90(v18);
    v7 = ((uint64_t)(v19 ^ 1) << 1) + 1;
    if (v19 != 0 || v5 != 0) {
        sub_140a8ea40(v7); return;
    }
    v20 = (struct s_140a8e880_37 *)sub_144d9f7c0(v16);
    if (__builtin_expect(!!(v20 == NULL), 1)) {
        v7 = 2;
        sub_140a8ea40(v7); return;
    }
    if ((uint8_t)sub_144f14c70(v20->f0x14_32, 1) == 0) {
        v7 = 2;
        sub_140a8ea40(v7); return;
    }
    v7 = 0;
    sub_140a8ea40(v7); return;
}

void sub_140a8ea40(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_146a1bfb4 != a1), 0)) {
        *(uint32_u *)&g_146a1bfb4 = a1;
        sub_140a8f090();
        sub_140a8efa0(&g_147c31ce0);
        v1 = (uint32_t)sub_1456eb330(a1);
        if (v1 != -1) {
            sub_1456eb320(&g_147c31ce0, (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)&g_14a94b7a0 + (uint64_t)(v1 & 0xf) * 24 + 24);
            sub_141977760(&g_147c31ce0); return;
        }
    }
    return;
}

void sub_140a8eac0(void)
{
    uint32_t v1, v2, v3, v4, v6, v11, v14, v16, v17, v18, v22, v23, v24, v27, v31, v32, v33, v35, v38,
        v39, v42, v51, v53;
    int32_t v5, v7;
    uint64_t v8, v9, v12, v13, v19, v28, v34, v41, v44, v47, v50, v52;
    void *v10;
    struct s_140a8eac0_32 *v15;
    struct s_140a8eac0_37 *v20;
    struct s_142d46840_1 *v21;
    struct s_140a8eac0_33 *v25;
    struct s_142d46a00_0 *v26;
    struct s_140a8eac0_38 *v29;
    struct s_140a8eac0_34 *v30;
    struct s_140a8eac0_36 *v36;
    struct s_140a8eac0_35 *v37;
    uint8_t v40, v45;
    struct s_142aa7020_0 *v43;
    struct s_142aa7020_0 *v46;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v49;
    uint8_t local_41c[20];
    uint32_t local_408;
    uint64_t local_3f8;
    uint8_t local_3f0[236];
    uint8_t local_2c8[176];
    uint8_t local_218[228];
    uint8_t local_f8[20];

    v1 = *(uint32_u *)&g_147c31cc8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14a94b4a4;
    v3 = *(uint32_u *)&g_147c31cc4;
    v4 = v1;
    for (;;) {
        v5 = v3 == 15 ? 0 : v3 + 1;
        if ((uint32_t)sub_144dc06c0(*(uint32_u *)(g_147c31a10 + (int64_t)v5 * 44)) <= v2) break;
        v6 = v4 - 1;
        *(uint32_u *)&g_147c31cc8 = v6;
        *(uint32_u *)&g_147c31cc4 = v5;
        if (v4 == 1) {
            return;
        }
        v3 = v5;
        v4 = v6;
    }
    v7 = *(uint32_u *)&g_147c31cc0;
    v8 = (int64_t)v7 * 44;
    v9 = v8 + (uint64_t)g_147c31a28;
    if (*(uint8_t *)v9 != 0) {
        return;
    }
    v10 = (void *)g_147c31a00 + v8;
    v11 = (uint32_t)sub_144dc06c0(*(uint32_u *)(g_147c31a0c + v8));
    v12 = sub_144dc06c0(*(uint32_u *)(g_147c31a10 + v8));
    if (v11 <= 999 && (uint32_t)v12 < 300) {
        return;
    }
    v13 = v8 + (uint64_t)g_147c31a14;
    v14 = *(uint32_u *)v13;
    v15 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)local_41c = v14;
    if (v14 != 0) {
        *(uint8_t *)v9 = 1;
        v16 = v14;
    } else {
        v17 = (uint32_t)sub_140a8efd0(v10, *(uint8_t *)(g_147c31a29 + v8));
        *(uint32_u *)(g_147c31a24 + v8) = v17;
        if (v17 == 0) {
            *(uint32_u *)&g_147c31cc8 = v4 - 1;
            *(uint32_u *)&g_147c31cc0 = v7 != 0 ? v7 - 1 : 15;
            return;
        }
        v18 = *(uint32_u *)(g_147c31a18 + v8);
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 != 0x1ffff) {
            v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
            if (v20 == NULL) {
                v21 = NULL;
            } else {
                v22 = v20->f0x30_32;
                v23 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                v21 = (struct s_142d46840_1 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0);
            }
        } else {
            v21 = NULL;
        }
        sub_142d46840(&local_408, v21, v17 == 2);
        v24 = local_408;
        *(uint8_t *)v9 = 1;
        *(uint32_u *)local_41c = v24;
        if (v24 == 0) {
            return;
        }
        v16 = v24;
    }
    v25 = (struct s_140a8eac0_33 *)sub_144dd7540(v15->f0x9c_32);
    if (v25 == NULL) {
        return;
    }
    v26 = (struct s_142d46a00_0 *)v25->f0x898_64;
    if (((v26 == NULL) | ((v25->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v27 = *(uint32_u *)(g_147c31a18 + v8);
    v28 = (uint64_t)v27 & 0x1ffff;
    if (v28 != 0x1ffff) {
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
        if (v29 == NULL) {
            v30 = NULL;
        } else {
            v31 = v29->f0x30_32;
            v32 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
            v30 = (struct s_140a8eac0_34 *)((((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0);
        }
    } else {
        v30 = NULL;
    }
    v33 = *(uint32_u *)(g_147c31a20 + v8);
    v34 = sub_140ad67e0(v15);
    v35 = *(uint32_u *)(g_147c31a1c + v8);
    if (v35 == 0x1ffff) {
        v36 = NULL;
    } else {
        v38 = v35 & 0x1ffff;
        v37 = *(ptr_u *)&g_14abb6918;
        v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
        if ((~v39 & v37->f0x30_32) != 0) {
            v36 = NULL;
        } else if ((v39 & 0x7fe0000) != (v35 & 0xfffe0000)) {
            v36 = NULL;
        } else {
            v36 = (struct s_140a8eac0_36 *)(v38 * v37->f0x8_32 + v37->f0x0_64);
        }
    }
    if (v30 == NULL) {
        *(uint64_u *)&local_41c[4] = 0;
    } else {
        *(ptr_u *)&local_41c[4] = v30;
        v40 = v30->f0x30_8;
        if (v40 != 3) {
            *(uint64_u *)&local_41c[4] = 0;
        }
    }
    v41 = v8 + (uint64_t)g_147c31a24;
    *(uint32_u *)&local_41c[16] = *(uint32_u *)&g_14abbef40;
    v42 = *(uint32_u *)v41;
    if (v42 != 3) {
        if ((uint8_t)sub_142d47020(*(uint32_u *)&local_41c[16], v33, v15, v16 == 0x606de769) == 0) {
            return;
        }
        if ((uint8_t)v34 != 0) {
            v43 = *(ptr_u *)&g_14ab739c0;
            sub_142aa7920(&local_408, v26, local_41c);
            v44 = sub_142aa7020(v43, &local_408);
            goto L_b53;
        }
    } else if ((uint8_t)v34 != 0) {
        sub_1407d1e30(local_218);
        *(uint32_u *)&local_f8[16] = v16;
        if (v36 == NULL) {
            v45 = 0;
        } else if (*(uint64_u *)&local_41c[4] == 0) {
            v45 = 0;
        } else {
            v46 = *(ptr_u *)&g_14ab739c0;
            sub_142aa7cf0(&local_408, v36, *(uint64_u *)&local_41c[4], local_218);
            v45 = (uint8_t)sub_142aa7020(v46, &local_408);
            sub_1403c9020(local_2c8);
            if (*(uint16_u *)&local_3f0[234] != 0) {
                v47 = *(uint64_u *)&local_3f0[224];
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            }
            v48 = *(ptr_u *)local_3f0;
            if (v48 != NULL) {
                sub_1450cb0e0(v48, local_3f0);
            }
            *(uint64_u *)local_3f0 = 0;
            v49 = (struct s_1450cb0e0_0 *)local_3f8;
            if (v49 != NULL) {
                sub_1450cb0e0(v49, &local_3f8);
            }
        }
        sub_1403c9020(local_f8);
        if (*(uint16_u *)&local_218[226] != 0) {
            v50 = *(uint64_u *)&local_218[216];
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
        }
        if (v45 == 0) {
            return;
        }
        v16 = *(uint32_u *)local_41c;
        goto L_b54;
    }
    v44 = sub_142d46a00(v26, v30, v33, local_41c, v36);
L_b53:
    if ((uint8_t)v44 == 0) {
        return;
    }
L_b54:
    *(uint32_u *)v13 = v16;
    v51 = *(uint32_u *)v41;
    *(uint32_u *)&g_147c31f60 = *(uint32_u *)&local_41c[16];
    if (v51 != 3) {
        return;
    }
    if (*(uint64_u *)&local_41c[4] != 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_41c[4] + 32) + 612)) != 0) {
            sub_14546b690(&g_147c31f58, *(uint64_u *)&local_41c[4]);
        }
    }
    if (v36 != NULL) {
        v52 = sub_144f3aef0(v36->f0x9c_32);
        if (v52 != 0) {
            sub_145478af0(v52 + 16, 231, *(uint32_u *)&g_14abbef40);
        }
    }
    v53 = *(uint32_u *)&g_14a94b2a8;
    sub_141774140(&g_147c3208c, v53, v53);
    return;
}

void sub_140a8efa0(struct s_140a8efa0_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x4_32 - 1;
    if (v1 >= 0) {
        v2 = v1;
        do {
            sub_140a8f0e0(a1, v2);
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    a1->f0x10_8 = 0;
    return;
}

int32_t sub_140a8efd0(struct s_140a8efd0_0 *a1, uint8_t a2)
{
    float v1, v3, v4;
    bool v2;
    uint32_t v5;

    v1 = a1->f0x0_f32;
    v2 = a2 != 0;
    if (v1 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b70c : (uint64_t)&g_14a94b6f4)) {
        return 2;
    }
    v3 = a1->f0x4_f32;
    if (v3 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b710 : (uint64_t)&g_14a94b6f8)) {
        return 2;
    }
    v4 = a1->f0x8_f32;
    if (v4 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b714 : (uint64_t)&g_14a94b6fc)) {
        return 2;
    }
    if (v1 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b700 : (uint64_t)&g_14a94b6e8) || v3 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b704 : (uint64_t)&g_14a94b6ec) || v4 >= *(float_u *)(v2 ? (uint64_t)&g_14a94b708 : (uint64_t)&g_14a94b6f0)) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_140a8f090(void)
{
    uint64_t v1, v2;

    if (*(uint8_t *)&g_147c31cf0 != 1) {
        return;
    }
    if (*(uint32_u *)&g_147c31ce4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1414dc5d0(*(uint64_u *)&g_147c31ce8 + v1);
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < *(uint32_u *)&g_147c31ce4);
    }
    *(uint8_t *)&g_147c31cf0 = 0;
    return;
}
