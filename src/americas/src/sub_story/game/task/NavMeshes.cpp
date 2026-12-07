#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140126950.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1403445f0.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_140873760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/task/ai_140d2c120.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/control/control_14102a910.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b43e0.h"
#include "americas/src/sub_story/game/task/ai_1413c8eb0.h"
#include "americas/src/sub_story/game/task/ai_14147bab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5290.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/task/ai_1416500f0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/stats/stats_141cc48e0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/ai_141f6c120.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_1425787a0.h"
#include "americas/src/sub_story/game/task/ai_1425787c0.h"
#include "americas/src/sub_story/game/task/ai_1425787f0.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/task/ai_143a72700.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/task/ai_143a81410.h"
#include "americas/src/sub_story/game/task/ai_143a88ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_1455034a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_1458a6670.h"
#include "americas/src/sub_story/game/task/ai_14594ed70.h"
#include "americas/src/sub_story/game/task/ai_145eb5a10.h"
#include "americas/src/sub_story/game/task/ai_145eb5a20.h"

uint64_t sub_143a8cdc0(float a1, float a2)
{
    struct s_143a8cdc0_34 *v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1491f91b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1491f91b8);
        if (*(uint32_u *)&g_1491f91b8 == -1) {
            *(uint64_u *)&g_1491f91a0 = 127;
            *(uint64_u *)&g_1491f9198 = 0xffffffff00000000;
            *(uint32_u *)&g_1491f91a8 = 0;
            *(uint32_u *)&g_1491f91b4 = 1000;
            sub_1455db934(&g_1491f91b8);
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1491f9198)));
    if (*(uint8_t *)&g_1491cce94 == 0) {
        v1 = (struct s_143a8cdc0_34 *)&g_1491cce80;
    } else if (*(uint8_t *)&g_1491cceac == 0) {
        v1 = (struct s_143a8cdc0_34 *)&g_1491cce98;
    } else if (*(uint8_t *)&g_1491ccec4 == 0) {
        v1 = (struct s_143a8cdc0_34 *)&g_1491cceb0;
    } else if (*(uint8_t *)&g_1491ccedc == 0) {
        v1 = (struct s_143a8cdc0_34 *)&g_1491ccec8;
    } else if (*(uint8_t *)&g_1491ccef4 == 0) {
        v1 = (struct s_143a8cdc0_34 *)&g_1491ccee0;
    } else if (*(uint8_t *)&g_1491ccf0c == 0) {
        v1 = (struct s_143a8cdc0_34 *)&g_1491ccef8;
    } else if (*(uint8_t *)&g_1491ccf24 == 0) {
        v1 = (struct s_143a8cdc0_34 *)&g_1491ccf10;
    } else {
        if (*(uint8_t *)&g_1491ccf3c != 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9198)))));
        }
        v1 = (struct s_143a8cdc0_34 *)&g_1491ccf28;
    }
    v1->f0x0_32 = as_u32(a1);
    v1->f0x4_32 = as_u32(a2);
    v1->f0x8_64 = 0x42c80000;
    v1->f0x10_32 = 0;
    v1->f0x14_8 = 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9198)))));
}

int8_t sub_143a8cf30(void)
{
    return *(uint8_t *)&g_1491ccdcc;
}

void sub_143a8cf40(uint32_t a1, uint32_t a2)
{
    if (a1 == 3) {
        *(uint8_t *)&g_1491ccdcc = 0;
        return;
    }
    if (((a2 == 0) | (*(uint32_u *)&g_1491ccde0 == 0)) == 0) {
        *(uint8_t *)&g_1491ccde4 = 0;
        *(uint32_u *)&g_1491ccde0 = 0;
    }
    return;
}

int32_t sub_143a8cf80(void)
{
    uint64_t rbx;
    void *v1;
    int64_t v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    if (__builtin_expect(!!(*(int32_u *)&g_1491f93c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1491f93c0);
        if (*(uint32_u *)&g_1491f93c0 == -1) {
            *(uint32_u *)&g_1491f93bc = 0;
            sub_1455db934(&g_1491f93c0);
        }
    }
    sub_140873760(((struct class_1461fd2b0 *)(*(uint64_u *)&g_14a9e8898)), ((struct s_140198c50_33 *)(&g_1491f91bc)));
    if (*(int32_u *)&g_1491f93bc < 1) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v1 = (void *)&g_1491f91bc;
        v2 = 0;
        do {
            v3 = sub_144f0eb80(*(uint32_u *)v1, 0);
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
            if (v3 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
                return rbx;
            }
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 4;
        } while (v2 < *(int32_u *)&g_1491f93bc);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    return rbx;
}

int32_t sub_143a8d050(struct s_143a8d050_0 *a1, struct s_143a8d050_1 *a2)
{
    uint64_t rsi;
    float v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v3;
    uint64_t v5;
    uint8_t local_68[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    v1 = a1->f0x0_f32;
    v2 = a2->f0x0_f32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (!(v2 >= v1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
        return v3;
    }
    v4 = a2->f0x4_f32;
    if (!(v4 >= a1->f0x4_f32)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
        return v3;
    }
    v5 = a1->f0x8_64;
    v6 = v4;
    v7 = v1;
    v8 = v2;
    do {
        v9 = a1->f0x4_f32;
        if (!(v6 >= v9)) goto continue_b7;
        v10 = v9;
        do {
            *(float_u *)local_68 = v7;
            *(float_u *)&local_68[4] = v10;
            *(uint64_u *)&local_68[8] = v5;
            if ((uint8_t)sub_1452fb560(local_68) == 0) {
                v3 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
                return v3;
            }
            v11 = a2->f0x4_f32;
            v12 = v10 + 128.0f;
            v10 = v12;
        } while (v11 >= v10);
        v8 = a2->f0x0_f32;
        v6 = v11;
    continue_b7:
        v13 = v7 + 128.0f;
        v7 = v13;
    } while (v8 >= v7);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    return v3;
}

void sub_143a8d130(void *a1)
{
    struct s_143a8d130_33 *v1;
    v256_t v2;
    uint64_t v3;
    uint8_t v4;
    struct s_14056eb30_0 *v5;
    uint8_t local_118[264];

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(*(int32_u *)&g_1491f941c > (int32_t)v1->f0x4_32), 0)) {
        sub_1455db8cc(&g_1491f941c);
        if (*(uint32_u *)&g_1491f941c != -1) {
            v1 = (struct s_143a8d130_33 *)__clobbered_rcx;
        } else {
            v2 = *(v256_u *)&g_1465262e0;
            *(v256_u *)&g_1491f93ce = *(v256_u *)&g_1465262ea;
            *(v256_u *)&g_1491f93c4 = v2;
            *(uint8_t *)g_1491f93ee = 0;
            atexit(sub_143a8d250);
            sub_1455db934(&g_1491f941c);
            v1 = (struct s_143a8d130_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1491f93ee == 0) {
        *(uint8_t *)g_1491f93ee = 1;
        v3 = 0xffffffffffffffd6;
        v4 = 16;
        do {
            *(uint8_t *)(g_1491f9419 + v3) = *(uint8_t *)(g_1491f93ee + v3) + v4;
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v3 != 0);
    }
    sub_141f6c120(local_118, ((void *)("%s%s.%s")), a1, &g_1491f93ef, "zmt");
    v5 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v5, local_118, 0) != 0) {
        sub_142574a40(local_118, 0);
    }
    return;
}

void sub_143a8d250(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1491f93ee == 1) {
        v1 = 0xffffffffffffffd6;
        do {
            *(uint8_t *)(g_1491f9419 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_143a8d280(uint32_t a1)
{
    uint16_t v1, v5;
    void *v2, *v9, *v10, *v14, *v18, *v23, *v24, *v26;
    uint32_t v3, v4, v12, v13, v15, v29, v33;
    uint32_t v6, v8, v11;
    int64_t v7;
    uint64_t v16, v19, v20, v21, v22, v27, v28, v31, v32;
    struct s_143a8d280_33 *v17;
    struct s_143a8d280_34 *v25;
    struct s_143a8d280_35 *v30;

    v1 = *(uint16_u *)&g_1491f9428;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1491f9420;
        v3 = 0;
        v4 = v1;
        v5 = v1;
        do {
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (uint64_t)v3 * 40 + 32) + 20) != a1) goto continue_b7;
            v6 = (uint32_t)(uint16_t)v4 - 1;
            if (v6 <= (uint16_t)v3) {
                v4 = v6;
            } else {
                v7 = (uint16_t)v3;
                v8 = (uint32_t)v5 - 1;
                v9 = ((char *)(v2)) + v7 * 40;
                do {
                    v7 = v7 + 1;
                    *(uint64_u *)(((char *)(v9)) + 32) = *(uint64_u *)(((char *)(v9)) + 72);
                    v10 = ((char *)(v9)) + 40;
                    *(v256_u *)v9 = *(v256_u *)v10;
                    v9 = v10;
                } while (v7 < v8);
                v4 = v8;
            }
            *(uint16_u *)&g_1491f9428 = v4;
            v3 = v3 - 1;
            v5 = v4;
        continue_b7:
            v11 = v3 + 1;
            v3 = v11;
        } while ((int32_t)v3 < (uint16_t)v4);
    }
    v12 = *(uint32_u *)&g_1491f943c;
    if (v12 == 0) {
        return;
    }
    v13 = 0;
    v14 = *(ptr_u *)&g_1491f9440;
    v15 = v12;
    do {
        v16 = (uint64_t)v13 << 3;
        v17 = ((struct s_1407cb700_1 *)(*(ptr_u *)(((char *)(v14)) + v16)));
        if (v17->f0x14_32 != a1) goto continue_b38;
        v18 = (void *)v17->f0x0_64;
        v19 = (uint32_t)sub_144fc21d0(v18, 0);
        if ((uint8_t)sub_143a8d490(v18) != 0) {
            if ((uint8_t)sub_1419f1600(((void *)(v17->f0x0_64))) != 0) {
                sub_143a6e810(((void *)(v17->f0x0_64)));
            }
        }
        if (*(uint64_u *)&g_14a9e8898 != 0) {
            sub_142577740(v19);
        }
        if (*(uint64_u *)&g_14a9e88a0 != 0) {
            sub_142577740(v19);
        }
        v14 = *(ptr_u *)&g_1491f9440;
        v20 = *(uint32_u *)&g_1491f943c;
        v21 = v20 << 3;
        if ((uint64_t)v14 + v16 + 8 != (uint64_t)v14 + v21) {
            v22 = v16 + 8;
            do {
                v23 = ((char *)(v14)) + v22;
                v24 = ((char *)(v23)) - 8;
                v25 = ((struct s_14256b9a0_32 *)(*(ptr_u *)v24));
                v26 = *(ptr_u *)v23;
                if (v25 == v26) goto continue_b28;
                *(uint64_u *)v23 = 0;
                *(ptr_u *)v24 = v26;
                if (v25 == NULL) goto continue_b28;
                v27 = v25->f0x0_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                if (v25->f0x22_16 != 0) {
                    v28 = v25->f0x18_64;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 40);
            continue_b28:
                v22 = v22 + 8;
            } while (v21 != v22);
            v14 = *(ptr_u *)&g_1491f9440;
            v20 = *(uint32_u *)&g_1491f943c;
        }
        v29 = (uint32_t)v20 - 1;
        *(uint32_u *)&g_1491f943c = v29;
        v30 = ((struct s_14256b9a0_32 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)v29 << 3))));
        if (v30 == NULL) {
            v15 = v29;
        } else {
            v31 = v30->f0x0_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            if (v30->f0x22_16 != 0) {
                v32 = v30->f0x18_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 40);
            v14 = *(ptr_u *)&g_1491f9440;
            v15 = *(uint32_u *)&g_1491f943c;
        }
        v13 = v13 - 1;
    continue_b38:
        v33 = v13 + 1;
        v13 = v33;
    } while (v13 < v15);
    return;
}

int8_t sub_143a8d490(void *a1)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(15, a1,   &v1);
    return sub_143a6e880(v1);
}

void sub_143a8d4b0(void)
{
    struct class_1465262a8 *v1;
    struct class_1465263e0 *v2;
    struct class_146526470 *v3;
    struct class_1465264e0 *v4;
    struct class_146526550 *v5;
    struct class_1465265c0 *v6;
    struct class_146526650 *v7;
    struct class_1465266e0 *v8;
    struct class_146526770 *v9;
    struct class_146526800 *v10;
    struct class_146526870 *v11;
    struct class_146526900 *v12;
    struct class_146526970 *v13;
    struct class_1465269e0 *v14;
    struct class_146526a50 *v15;
    struct class_146526ac0 *v16;
    struct class_146526b30 *v17;
    struct class_146526bc0 *v18;
    struct class_146526c30 *v19;
    void *v20, *v21, *v22, *v23, *v24;
    struct s_142578020_0 *v25;
    struct s_142578020_0 *v26;
    struct s_142578020_0 *v27;
    struct s_142578020_0 *v28;
    struct s_142578020_0 *v29;
    struct s_142578020_0 *v30;
    struct s_142578020_0 *v31;
    struct s_142578020_0 *v32;
    struct class_1465261c0 *v33;

    if (*(uint8_t *)&g_1491c1bc8 != 1) {
        *(uint8_t *)&g_1491c1bc8 = 0;
        return;
    }
    sub_1419f0ba0(0);
    sub_1458a6670();
    sub_143a8d980();
    sub_1425787c0();
    sub_1425787a0();
    v1 = ((struct class_1465262a8 *)(*(ptr_u *)&g_1491f90c0));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = ((struct class_1465263e0 *)(*(ptr_u *)&g_1491f9020));
    *(uint64_u *)&g_1491f90c0 = 0;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    *(uint64_u *)&g_1491f9020 = 0;
    v3 = ((struct class_146526470 *)(*(ptr_u *)&g_1491f9028));
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    *(uint64_u *)&g_1491f9028 = 0;
    v4 = ((struct class_1465264e0 *)(*(ptr_u *)&g_1491f9030));
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    *(uint64_u *)&g_1491f9030 = 0;
    v5 = ((struct class_146526550 *)(*(ptr_u *)&g_1491f9038));
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
    }
    *(uint64_u *)&g_1491f9038 = 0;
    v6 = ((struct class_1465265c0 *)(*(ptr_u *)&g_1491f9040));
    if (v6 != NULL) {
        v6->vt->vf0_deleting_dtor(v6, 1);
    }
    *(uint64_u *)&g_1491f9040 = 0;
    v7 = ((struct class_146526650 *)(*(ptr_u *)&g_1491f9048));
    if (v7 != NULL) {
        v7->vt->vf0_deleting_dtor(v7, 1);
    }
    *(uint64_u *)&g_1491f9048 = 0;
    v8 = ((struct class_1465266e0 *)(*(ptr_u *)&g_1491f9050));
    if (v8 != NULL) {
        v8->vt->vf0_deleting_dtor(v8, 1);
    }
    *(uint64_u *)&g_1491f9050 = 0;
    v9 = ((struct class_146526770 *)(*(ptr_u *)&g_1491f9058));
    if (v9 != NULL) {
        v9->vt->vf0_deleting_dtor(v9, 1);
    }
    *(uint64_u *)&g_1491f9058 = 0;
    v10 = ((struct class_146526800 *)(*(ptr_u *)&g_1491f9060));
    if (v10 != NULL) {
        v10->vt->vf0(v10, 1);
    }
    *(uint64_u *)&g_1491f9060 = 0;
    v11 = ((struct class_146526870 *)(*(ptr_u *)&g_1491f9068));
    if (v11 != NULL) {
        v11->vt->vf0(v11, 1);
    }
    *(uint64_u *)&g_1491f9068 = 0;
    v12 = ((struct class_146526900 *)(*(ptr_u *)&g_1491f9070));
    if (v12 != NULL) {
        v12->vt->vf0(v12, 1);
    }
    *(uint64_u *)&g_1491f9070 = 0;
    v13 = ((struct class_146526970 *)(*(ptr_u *)&g_1491f9078));
    if (v13 != NULL) {
        v13->vt->vf0(v13, 1);
    }
    *(uint64_u *)&g_1491f9078 = 0;
    v14 = ((struct class_1465269e0 *)(*(ptr_u *)&g_1491f9080));
    if (v14 != NULL) {
        v14->vt->vf0(v14, 1);
    }
    *(uint64_u *)&g_1491f9080 = 0;
    v15 = ((struct class_146526a50 *)(*(ptr_u *)&g_1491f9088));
    if (v15 != NULL) {
        v15->vt->vf0(v15, 1);
    }
    *(uint64_u *)&g_1491f9088 = 0;
    v16 = ((struct class_146526ac0 *)(*(ptr_u *)&g_1491f9090));
    if (v16 != NULL) {
        v16->vt->vf0(v16, 1);
    }
    *(uint64_u *)&g_1491f9090 = 0;
    v17 = ((struct class_146526b30 *)(*(ptr_u *)&g_1491f9098));
    if (v17 != NULL) {
        v17->vt->vf0(v17, 1);
    }
    *(uint64_u *)&g_1491f9098 = 0;
    v18 = ((struct class_146526bc0 *)(*(ptr_u *)&g_1491f90a0));
    if (v18 != NULL) {
        v18->vt->vf0(v18, 1);
    }
    *(uint64_u *)&g_1491f90a0 = 0;
    v19 = ((struct class_146526c30 *)(*(ptr_u *)&g_1491f90a8));
    if (v19 != NULL) {
        v19->vt->vf0_deleting_dtor(v19, 1);
    }
    v20 = *(ptr_u *)&g_1491f90b8;
    *(uint64_u *)&g_1491f90a8 = 0;
    CloseHandle(v20);
    sub_1425787f0();
    v21 = *(ptr_u *)&g_1491f9450;
    if (v21 != NULL) {
        VCALL(v21, 0)(v21, 1);
    }
    *(uint64_u *)&g_1491f9450 = 0;
    v22 = *(ptr_u *)&g_1491f9458;
    if (v22 != NULL) {
        VCALL(v22, 0)(v22, 1);
    }
    *(uint64_u *)&g_1491f9458 = 0;
    v23 = *(ptr_u *)&g_1491f9460;
    if (v23 != NULL) {
        VCALL(v23, 0)(v23, 1);
    }
    *(uint64_u *)&g_1491f9460 = 0;
    v24 = *(ptr_u *)&g_1491f9468;
    if (v24 != NULL) {
        VCALL(v24, 0)(v24, 1);
    }
    v25 = ((struct s_142578020_0 *)(*(ptr_u *)&g_1491ccf50));
    *(uint64_u *)&g_1491f9468 = 0;
    if (v25 != NULL) {
        sub_142578020(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
        *(uint64_u *)&g_1491ccf50 = 0;
    }
    v26 = ((struct s_142578020_0 *)(*(ptr_u *)&g_1491ccf60));
    if (v26 != NULL) {
        sub_142578020(v26);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 16);
        *(uint64_u *)&g_1491ccf60 = 0;
    }
    v27 = ((struct s_142578020_0 *)(*(ptr_u *)&g_1491ccf70));
    if (v27 != NULL) {
        sub_142578020(v27);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 16);
        *(uint64_u *)&g_1491ccf70 = 0;
    }
    v28 = ((struct s_142578020_0 *)(*(ptr_u *)&g_1491ccf80));
    if (v28 != NULL) {
        sub_142578020(v28);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 16);
        *(uint64_u *)&g_1491ccf80 = 0;
    }
    v29 = ((struct s_142578020_0 *)(*(ptr_u *)&g_1491ccf90));
    if (v29 != NULL) {
        sub_142578020(v29);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 16);
        *(uint64_u *)&g_1491ccf90 = 0;
    }
    v30 = ((struct s_142578020_0 *)(*(ptr_u *)&g_1491ccfa0));
    if (v30 != NULL) {
        sub_142578020(v30);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 16);
        *(uint64_u *)&g_1491ccfa0 = 0;
    }
    v31 = ((struct s_142578020_0 *)(*(ptr_u *)&g_1491ccfb0));
    if (v31 != NULL) {
        sub_142578020(v31);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 16);
        *(uint64_u *)&g_1491ccfb0 = 0;
    }
    v32 = ((struct s_142578020_0 *)(*(ptr_u *)&g_1491ccfc0));
    if (v32 != NULL) {
        sub_142578020(v32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 16);
        *(uint64_u *)&g_1491ccfc0 = 0;
    }
    v33 = ((struct class_1465261c0 *)(*(ptr_u *)&g_14924f9a0));
    *(uint64_u *)&g_1491f9010 = 0;
    if (v33 != NULL) {
        v33->vt->vf0_deleting_dtor(v33, 1);
    }
    *(uint64_u *)&g_14924f9a0 = 0;
    *(uint8_t *)&g_1491c1bc8 = 0;
    return;
}

void sub_143a8d980(void)
{
    struct s_142571a70_0 *v1;
    uint64_t v2, v4, v6, v8, v10;
    struct s_142571a70_0 *v3;
    struct s_142571a70_0 *v5;
    struct s_142571a70_0 *v7;
    struct s_142571a70_0 *v9;

    v1 = ((struct s_142571a70_0 *)(*(ptr_u *)&g_149237d20));
    if (v1 != NULL) {
        sub_142571a70(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    v2 = *(uint64_u *)&g_149237cc8;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    *(uint64_u *)&g_149237d20 = 0;
    *(uint64_u *)&g_149237cc8 = 0;
    v3 = ((struct s_142571a70_0 *)(*(ptr_u *)&g_149237d28));
    if (v3 != NULL) {
        sub_142571a70(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 176);
    }
    v4 = *(uint64_u *)&g_149237cd0;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    *(uint64_u *)&g_149237d28 = 0;
    *(uint64_u *)&g_149237cd0 = 0;
    v5 = ((struct s_142571a70_0 *)(*(ptr_u *)&g_149237d30));
    if (v5 != NULL) {
        sub_142571a70(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 176);
    }
    v6 = *(uint64_u *)&g_149237cd8;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
    }
    *(uint64_u *)&g_149237d30 = 0;
    *(uint64_u *)&g_149237cd8 = 0;
    v7 = ((struct s_142571a70_0 *)(*(ptr_u *)&g_149237d38));
    if (v7 != NULL) {
        sub_142571a70(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 176);
    }
    v8 = *(uint64_u *)&g_149237ce0;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32);
    }
    v9 = ((struct s_142571a70_0 *)(*(ptr_u *)&g_149237d88));
    *(uint64_u *)&g_149237d38 = 0;
    *(uint64_u *)&g_149237ce0 = 0;
    *(uint32_u *)&g_149237d40 = 0;
    *(uint32_u *)&g_149237ce8 = 0;
    if (v9 != NULL) {
        sub_142571a70(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 176);
    }
    v10 = *(uint64_u *)&g_149237d80;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 128);
    }
    *(uint128_u *)&g_149237d80 = 0;
    return;
}

uint64_t sub_143a8db00(uint32_t a1)
{
    uint64_t v1;

    *(uint8_t *)&g_1491c1bc9 = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_1419f0ba0)(0,   &v1);
    if (__builtin_expect(!!(a1 == 32), 0)) {
        sub_143a6a520();
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145eb5a20)()));
    }
    return   v1;
}

uint64_t sub_143a8db30(uint32_t a1)
{
    uint64_t v1;

    *(uint8_t *)&g_1491c1bc9 = 0;
    v1 = sub_1419f0ba0(0);
    if (a1 != 8) {
        return v1;
    }
    sub_143a6aa50();
    sub_143a8db70();
    return sub_143a8dc00();
}

void sub_143a8db70(void)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v7;
    struct s_143a8db70_32 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149237d50)));
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 != 0) {
        v2 = *(int32_u *)&g_149237ce8;
        v3 = (int64_t)v1 << 3;
        v4 = v2 << 3;
        v5 = NULL;
        do {
            v6 = ((struct s_143a8db70_32 *)(*(ptr_u *)(g_149237ca0 + (uint64_t)v5)));
            v2 = v2 + 1;
            v6->f0x10_32 = 0;
            *(uint8_t *)(v6->f0x0_64 + 12) = 0;
            v7 = ((char *)(v5)) + 8;
            *(ptr_u *)(g_149237cc8 + (v4 + (uint64_t)v5)) = v6;
            v5 = v7;
        } while (v3 != (uint64_t)v5);
        *(uint32_u *)&g_149237ce8 = v2;
    }
    *(uint32_u *)&g_149237cc0 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149237d50))); return;
}

uint64_t sub_143a8dc00(void)
{
    int32_t v1, v6, v7;
    uint64_t v2, v3, v5, v8, v9, v10;
    struct s_143a8dc00_32 *v4;
    void *v11;
    uint32_t v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149237d50)));
    v1 = *(uint32_u *)&g_149237d18;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_1407cb700_1 *)(*(ptr_u *)(g_149237cf0 + v3)));
            if (v4->f0x14_32 != 0) {
                sub_140255b80();
                v4->f0x14_32 = 0;
            }
            v5 = sub_143a89290(*(uint32_u *)v4->f0x0_64);
            if ((void *)v4 != &g_149237d80 && (uint8_t)v5 != 0) {
                v6 = *(uint32_u *)&g_149237ce8;
                *(uint32_u *)&g_149237ce8 = v6 + 1;
                *(ptr_u *)(g_149237cc8 + ((int64_t)v6 << 3)) = v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v7 = *(uint32_u *)&g_149237cc0;
    if (v7 != 0) {
        v8 = (int64_t)v7 << 3;
        v9 = 0;
        v10 = *(uint32_u *)&g_149237ce8;
        do {
            v11 = *(ptr_u *)(g_149237ca0 + v9);
            if ((uint8_t)sub_143a89290(*(uint32_u *)*(uint64_u *)v11) == 0) {
                v12 = v10 + 1;
                *(uint32_u *)&g_149237ce8 = v12;
                *(ptr_u *)(g_149237cc8 + ((int64_t)(int32_t)v10 << 3)) = v11;
                v10 = v12;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    *(uint32_u *)&g_149237d18 = 0;
    *(uint32_u *)&g_149237cc0 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149237d50)))));
}

int32_t sub_143a8dd10(void *a1)
{
    struct s_143a8dd40_0 *v1;
    uint128_t local_18;

    v1 = ((struct s_143a73d50_0 *)(*(ptr_u *)&g_14924f9a0));
    local_18 = *(uint128_t *)a1;
    return sub_143a8dd40(((struct class_1465261c0 *)(v1)), ((struct s_140005a50_0 *)(&local_18)));
}

int32_t sub_143a8dd40(struct class_1465261c0 *a1, struct s_143a8dd40_1 *a2)
{
    int32_t v1;
    uint32_t v2, v3;
    void *v4;

    v1 = a1->f0x8048_32;
    if (v1 > 79) {
        v2 = v1;
    } else {
        v3 = v1 + 1;
        v4 = ((char *)((void *)a1)) + ((int64_t)v1 << 4);
        *(uint32_u *)(((char *)(v4)) + 0x8058) = 0;
        *(uint32_u *)(((char *)(v4)) + 0x804c) = a2->f0x0_32;
        *(uint32_u *)(((char *)(v4)) + 0x8050) = a2->f0x4_32;
        *(uint32_u *)(((char *)(v4)) + 0x8054) = a2->f0x8_32;
        a1->f0x8048_32 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_143a8dda0(void)
{
    struct s_143a8dda0_32 *v1;
    struct s_143a8dda0_33 *v2;
    struct class_1461fd2b0 *v3;
    struct class_1461fd4e0 *v4;

    v1 = ((struct s_143a8dda0_32 *)(*(ptr_u *)&g_14abbeef0));
    *(uint8_t *)&g_1491f9490 = 1;
    *(uint128_u *)&g_14a9e8898 = 0;
    v2 = (struct s_143a8dda0_33 *)v1->f0x20_64;
    v3 = (struct class_1461fd2b0 *)sub_144f97130(336);
    ((struct class_1461fd2b0 *)(v3))->ctor(0, ((void *)("NavMeshes")), 79, v2->f0x420_32 + v2->f0x41c_32 + v2->f0x424_32, 6);
    *(ptr_u *)&g_14a9e8898 = v3;
    sub_145eb5a10(v3);
    sub_1419c2430(((struct class_1461ced80 *)(v3)));
    v4 = (struct class_1461fd4e0 *)sub_144f97130(288);
    if (v4 == NULL) {
        *(uint64_u *)&g_1491f9190 = 0;
        v4 = NULL;
    } else {
        ((struct class_1461fd4e0 *)(v4))->ctor(v2->f0x420_32 + v2->f0x41c_32);
        *(ptr_u *)&g_1491f9190 = v4;
    }
    sub_1419c2430(((struct class_1461ced80 *)(v4))); return;
}

int8_t sub_143a8de70(void)
{
    *(uint8_t *)&g_1491c7ca0 = 1;
    *(uint8_t *)&g_1491ca0c4 = 1;
    return 1;
}

void sub_143a8de80(void)
{
    struct class_1461fd4e0 *v1;
    struct class_1461fd2b0 *v2;
    void *v3;

    v1 = ((struct class_1461fd4e0 *)(*(ptr_u *)&g_1491f9190));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = ((struct class_1461fd2b0 *)(*(ptr_u *)&g_14a9e8898));
    *(uint64_u *)&g_1491f9190 = 0;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        *(uint64_u *)&g_14a9e8898 = 0;
    }
    v3 = *(ptr_u *)&g_14a9e88a0;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        *(uint64_u *)&g_14a9e88a0 = 0;
    }
    return;
}

int32_t sub_143a8def0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm1;
    uint32_t v1, v3, v9, v23, v32, v33, v34, v35, v37, v38, v39, v40, v42, v44;
    struct s_143a8def0_35 *v2;
    uint8_t v4, v5, v6, v18, v19;
    void *v7, *v21, *v43, *v45;
    uint64_t v8, v10, v20, v22, v24;
    bool v11;
    int32_t v12, v13, v14, v29, v30, v47;
    v256_t v15, v16, v17, v25, v26, v27;
    struct s_143a8def0_36 *v28;
    uint16_t v31;
    struct s_143a8def0_37 *v36;
    struct s_143a8def0_38 *v41;
    uint128_t v46;
    uint8_t local_5d18[72];
    uint32_t local_5ccc;
    uint8_t local_5cc8[207];
    uint8_t local_5bf8[3108];
    uint8_t local_4fc8[3588];
    uint8_t local_41b8[68];
    uint8_t local_4168[16512];
    uint8_t local_e8[20];
    uint8_t local_d4[132];

    __chkstk();
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_1491f9494 < 1000), 0)) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        xmm1 = __clobbered_xmm1;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)&local_5d18[36] = 0;
        *(uint32_u *)&local_5d18[40] = 0;
        *(uint32_u *)&local_5d18[32] = 0;
        *(uint32_u *)&local_5d18[43] = 0;
    }
    v1 = *(uint32_u *)&g_1491f94a0;
    *(uint64_u *)&local_5d18[64] = a4;
    *(uint64_u *)&local_5d18[56] = a3;
    *(uint64_u *)&local_5d18[48] = a2;
    if (v1 == 0) {
        v2 = (struct s_143a8def0_35 *)&g_1491f94a0;
    } else if (*(uint32_u *)&g_1492011a0 == 0) {
        v2 = (struct s_143a8def0_35 *)&g_1492011a0;
    } else if (*(uint32_u *)&g_149208ea0 == 0) {
        v2 = (struct s_143a8def0_35 *)&g_149208ea0;
    } else if (*(uint32_u *)&g_149210ba0 == 0) {
        v2 = (struct s_143a8def0_35 *)&g_149210ba0;
    } else if (*(uint32_u *)&g_1492188a0 == 0) {
        v2 = (struct s_143a8def0_35 *)&g_1492188a0;
    } else if (*(uint32_u *)&g_1492205a0 == 0) {
        v2 = (struct s_143a8def0_35 *)&g_1492205a0;
    } else if (*(uint32_u *)&g_1492282a0 == 0) {
        v2 = (struct s_143a8def0_35 *)&g_1492282a0;
    } else {
        if (*(uint32_u *)&g_14922ffa0 != 0) {
            return 0xffffffff;
        }
        v2 = (struct s_143a8def0_35 *)&g_14922ffa0;
    }
    v3 = a5;
    v2->f0x0_32 = a1;
    v4 = (uint8_t)v3 >> 4;
    v5 = ((uint8_t)(v3 << 2) & 0x10) | ((uint8_t)(v3 << 1) & 6);
    v6 = ((uint8_t)v3 << 4) & 0x80;
    sub_140edc170(((struct s_140edc170_0 *)(local_5cc8)), xmm1);
    v7 = ((char *)((void *)v2)) + 16;
    memcpy(v7, local_5cc8, 192);
    v8 = *(uint64_u *)&local_5cc8[199];
    v2->f0xd0_64 = *(uint64_u *)&local_5cc8[192];
    v2->f0xd7_64 = v8;
    memcpy(((char *)((void *)v2)) + 224, local_5bf8, 3088);
    v9 = *(uint32_u *)&local_5bf8[3104];
    v10 = *(uint64_u *)&local_5bf8[3096];
    v2->f0xcf0_64 = *(uint64_u *)&local_5bf8[3088];
    v2->f0xd00_32 = v9;
    v2->f0xcf8_64 = v10;
    v11 = (void *)v7 == local_5cc8;
    if (!v11) {
        v12 = *(uint32_u *)&local_4fc8[3584];
        v2->f0x1b10_32 = v12;
        if (v12 != 0) {
            memcpy(((char *)((void *)v2)) + 3344, local_4fc8, mulhi_u64((uint64_t)((int64_t)v12 * 112 - 112) >> 4, 0x2492492492492493) * 112 + 112);
        }
        v13 = *(uint32_u *)&local_41b8[64];
        v2->f0x1b60_32 = v13;
        if (v13 != 0) {
            memcpy(((char *)((void *)v2)) + 6944, local_41b8, (int64_t)v13 << 4);
        }
        v14 = *(uint32_u *)&local_4168[128];
        v2->f0x1bf0_32 = v14;
        if (v14 != 0) {
            memcpy(((char *)((void *)v2)) + 7024, local_4168, (int64_t)v14 << 4);
        }
    }
    v15 = *(v256_u *)&local_4168[144];
    v16 = *(v256_u *)&local_4168[176];
    v17 = *(v256_u *)&local_4168[208];
    v18 = v5 | v6;
    v19 = v4 & 1;
    *(v256_u *)&v2->f0x1c58_32 = *(v256_u *)&local_4168[232];
    *(v256_u *)(((char *)((void *)v2)) + 7232) = v17;
    *(v256_u *)(((char *)((void *)v2)) + 7200) = v16;
    *(v256_u *)(((char *)((void *)v2)) + 7168) = v15;
    v20 = 7608;
    do {
        v21 = ((char *)((void *)v2)) + v20;
        v22 = (uint64_t)local_5d18 + v20;
        memcpy(((char *)(v21)) - 312, ((void *)(v22 - 248)), 309);
        v23 = *(uint32_u *)(v22 + 72);
        v24 = *(uint64_u *)(v22 + 64);
        *(uint16_u *)(((char *)(v21)) - 2) = *(uint16_u *)(v22 + 62);
        *(uint32_u *)(((char *)(v21)) + 8) = v23;
        *(uint64_u *)v21 = v24;
        v20 = v20 + 336;
    } while (v20 != 0x5cb8);
    v25 = *(v256_u *)&local_4168[16400];
    v26 = *(v256_u *)&local_4168[16432];
    v27 = *(v256_u *)&local_4168[16464];
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5d18[48]));
    *(v256_u *)(((char *)((void *)v2)) + 0x5bd0) = *(v256_u *)&local_4168[16480];
    *(v256_u *)(((char *)((void *)v2)) + 0x5bc0) = v27;
    *(v256_u *)(((char *)((void *)v2)) + 0x5ba0) = v26;
    *(v256_u *)(((char *)((void *)v2)) + 0x5b80) = v25;
    if (!v11) {
        v29 = *(uint32_u *)&local_e8[16];
        v2->f0x5c00_32 = v29;
        if (v29 != 0) {
            memcpy(((char *)((void *)v2)) + 0x5bf0, local_e8, (int64_t)v29 << 1);
        }
        v30 = *(uint32_u *)&local_d4[128];
        v2->f0x5c84_32 = v30;
        if (v30 != 0) {
            memcpy(((char *)((void *)v2)) + 0x5c04, local_d4, (int64_t)v30 << 1);
        }
    }
    if (v28 == NULL) {
        v31 = *(uint16_u *)&local_5d18[36];
        v32 = *(uint32_u *)&local_5d18[32];
        v2->f0xd0_8 = v18;
        v2->f0xd1_32 = v32;
        v33 = *(uint32_u *)&local_5d18[40];
        v2->f0xd5_16 = v31;
        v34 = *(uint32_u *)&local_5d18[43];
        v2->f0xd7_8 = v19;
        v2->f0xd8_32 = v33;
        v2->f0xdb_32 = v34;
        v35 = 0x1ffff;
    } else {
        sub_140edbd60(v28, ((struct s_140ddc830_2 *)(v7)), -1.0f);
        v36 = (struct s_143a8def0_37 *)sub_144dd79f0(v28->f0x9c_32);
        if (v36 != NULL) {
            v2->f0x1c54_32 = (uint32_t)sub_140edbb20(v36->f0x8_64);
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(local_5cc8)), v28);
        sub_144f93030(((struct s_140d885d0_0 *)(local_5cc8)), &local_5ccc);
        v37 = local_5ccc;
        if (v37 != 0x1ffff) {
            v2->f0x1c58_32 = v37;
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_5cc8)));
        v38 = *(uint32_u *)&local_5d18[32];
        v2->f0xd0_8 = v18;
        v39 = *(uint32_u *)&local_5d18[43];
        v2->f0xd1_32 = v38;
        v2->f0xd5_16 = *(uint16_u *)&local_5d18[36];
        v40 = *(uint32_u *)&local_5d18[40];
        v2->f0xd7_8 = v19;
        v2->f0xdb_32 = v39;
        v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2->f0xd8_32 = v40;
        v42 = (uint32_t)(((uint64_t)v28 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
        v35 = (*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
    }
    v43 = *(ptr_u *)&local_5d18[56];
    v44 = *(uint32_u *)&g_14abbef40;
    v2->f0xcf0_32 = v35;
    v45 = *(ptr_u *)&local_5d18[64];
    *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)v43;
    v46 = *(uint128_t *)v45;
    v47 = *(uint32_u *)&g_146bf4710;
    *(uint32_u *)&g_146bf4710 = v47 + 1;
    *(uint128_t *)(((char *)((void *)v2)) + 48) = v46;
    v2->f0x7cf0_32 = v44;
    v2->f0x5c9c_32 = v47;
    if (v47 >= 65535) {
        *(uint32_u *)&g_146bf4710 = 1;
    }
    *(uint32_u *)&g_1491f9494 = v44;
    return v47;
}

int8_t sub_143a8e480(uint32_t a1)
{
    struct s_143a8e480_32 *v1;

    if (*(uint32_u *)&g_1491ff13c != a1) {
        if (*(uint32_u *)&g_149206e3c != a1) {
            if (*(uint32_u *)&g_14920eb3c != a1) {
                if (*(uint32_u *)&g_14921683c != a1) {
                    if (*(uint32_u *)&g_14921e53c != a1) {
                        if (*(uint32_u *)&g_14922623c != a1) {
                            if (*(uint32_u *)&g_14922df3c != a1) {
                                if (*(uint32_u *)&g_149235c3c != a1) {
                                    return 0;
                                }
                                v1 = (struct s_143a8e480_32 *)&g_14922ffa0;
                            } else {
                                v1 = (struct s_143a8e480_32 *)&g_1492282a0;
                            }
                        } else {
                            v1 = (struct s_143a8e480_32 *)&g_1492205a0;
                        }
                    } else {
                        v1 = (struct s_143a8e480_32 *)&g_1492188a0;
                    }
                } else {
                    v1 = (struct s_143a8e480_32 *)&g_149210ba0;
                }
            } else {
                v1 = (struct s_143a8e480_32 *)&g_149208ea0;
            }
        } else {
            v1 = (struct s_143a8e480_32 *)&g_1492011a0;
        }
    } else {
        v1 = (struct s_143a8e480_32 *)&g_1491f94a0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140255b80)(v1->f0x5c98_32);
    v1->f0x0_32 = 0;
    v1->f0x5ca0_32 = 0xffffffff;
    v1->f0x5c94_64 = 0;
    sub_140e6fb70(((struct s_14047f840_33 *)(((char *)((void *)v1)) + 0x5cb0)));
    return 1;
}

int32_t sub_143a8e550(int32_t a1)
{
    struct s_143a8e550_32 *v1;

    if (a1 < 1) {
        return 0;
    }
    if (*(uint32_u *)&g_1491ff13c != (uint32_t)a1) {
        if (*(uint32_u *)&g_149206e3c != (uint32_t)a1) {
            if (*(uint32_u *)&g_14920eb3c != (uint32_t)a1) {
                if (*(uint32_u *)&g_14921683c != (uint32_t)a1) {
                    if (*(uint32_u *)&g_14921e53c != (uint32_t)a1) {
                        if (*(uint32_u *)&g_14922623c != (uint32_t)a1) {
                            if (*(uint32_u *)&g_14922df3c != (uint32_t)a1) {
                                if (*(uint32_u *)&g_149235c3c != (uint32_t)a1) {
                                    return 0;
                                }
                                v1 = (struct s_143a8e550_32 *)&g_14922ffa0;
                            } else {
                                v1 = (struct s_143a8e550_32 *)&g_1492282a0;
                            }
                        } else {
                            v1 = (struct s_143a8e550_32 *)&g_1492205a0;
                        }
                    } else {
                        v1 = (struct s_143a8e550_32 *)&g_1492188a0;
                    }
                } else {
                    v1 = (struct s_143a8e550_32 *)&g_149210ba0;
                }
            } else {
                v1 = (struct s_143a8e550_32 *)&g_149208ea0;
            }
        } else {
            v1 = (struct s_143a8e550_32 *)&g_1492011a0;
        }
    } else {
        v1 = (struct s_143a8e550_32 *)&g_1491f94a0;
    }
    return (uint32_t)(v1->f0x5ca0_32 == -1) + 1;
}

int8_t sub_143a8e5f0(uint32_t a1)
{
    struct s_143a8e5f0_32 *v1;

    if (*(uint32_u *)&g_1491ff13c != a1 || *(uint32_u *)&g_1491ff138 == 0) {
        if (*(uint32_u *)&g_149206e3c != a1 || *(uint32_u *)&g_149206e38 == 0) {
            if (*(uint32_u *)&g_14920eb3c != a1 || *(uint32_u *)&g_14920eb38 == 0) {
                if (*(uint32_u *)&g_14921683c != a1 || *(uint32_u *)&g_149216838 == 0) {
                    if (*(uint32_u *)&g_14921e53c != a1 || *(uint32_u *)&g_14921e538 == 0) {
                        if (*(uint32_u *)&g_14922623c != a1 || *(uint32_u *)&g_149226238 == 0) {
                            if (*(uint32_u *)&g_14922df3c != a1 || *(uint32_u *)&g_14922df38 == 0) {
                                if (*(uint32_u *)&g_149235c3c != a1 || *(uint32_u *)&g_149235c38 == 0) {
                                    return 0;
                                }
                                v1 = (struct s_143a8e5f0_32 *)&g_14922ffa0;
                            } else {
                                v1 = (struct s_143a8e5f0_32 *)&g_1492282a0;
                            }
                        } else {
                            v1 = (struct s_143a8e5f0_32 *)&g_1492205a0;
                        }
                    } else {
                        v1 = (struct s_143a8e5f0_32 *)&g_1492188a0;
                    }
                } else {
                    v1 = (struct s_143a8e5f0_32 *)&g_149210ba0;
                }
            } else {
                v1 = (struct s_143a8e5f0_32 *)&g_149208ea0;
            }
        } else {
            v1 = (struct s_143a8e5f0_32 *)&g_1492011a0;
        }
    } else {
        v1 = (struct s_143a8e5f0_32 *)&g_1491f94a0;
    }
    return v1->f0x5ca0_32 == 0;
}

int32_t sub_143a8e6e0(uint32_t a1)
{
    struct s_143a8e6e0_32 *v1;

    if (*(uint32_u *)&g_1491ff13c != a1 || *(uint32_u *)&g_1491ff138 == 0) {
        if (*(uint32_u *)&g_149206e3c != a1 || *(uint32_u *)&g_149206e38 == 0) {
            if (*(uint32_u *)&g_14920eb3c != a1 || *(uint32_u *)&g_14920eb38 == 0) {
                if (*(uint32_u *)&g_14921683c != a1 || *(uint32_u *)&g_149216838 == 0) {
                    if (*(uint32_u *)&g_14921e53c != a1 || *(uint32_u *)&g_14921e538 == 0) {
                        if (*(uint32_u *)&g_14922623c != a1 || *(uint32_u *)&g_149226238 == 0) {
                            if (*(uint32_u *)&g_14922df3c != a1 || *(uint32_u *)&g_14922df38 == 0) {
                                if (*(uint32_u *)&g_149235c3c != a1 || *(uint32_u *)&g_149235c38 == 0) {
                                    return 0;
                                }
                                v1 = (struct s_143a8e6e0_32 *)&g_14922ffa0;
                            } else {
                                v1 = (struct s_143a8e6e0_32 *)&g_1492282a0;
                            }
                        } else {
                            v1 = (struct s_143a8e6e0_32 *)&g_1492205a0;
                        }
                    } else {
                        v1 = (struct s_143a8e6e0_32 *)&g_1492188a0;
                    }
                } else {
                    v1 = (struct s_143a8e6e0_32 *)&g_149210ba0;
                }
            } else {
                v1 = (struct s_143a8e6e0_32 *)&g_149208ea0;
            }
        } else {
            v1 = (struct s_143a8e6e0_32 *)&g_1492011a0;
        }
    } else {
        v1 = (struct s_143a8e6e0_32 *)&g_1491f94a0;
    }
    if (v1->f0x5ca0_32 == 0) {
        return v1->f0x5c94_32;
    }
    return 0;
}

int32_t sub_143a8e7d0(uint32_t a1)
{
    struct s_143a8e7d0_32 *v1;

    if (*(uint32_u *)&g_1491ff13c != a1 || *(uint32_u *)&g_1491ff138 == 0) {
        if (*(uint32_u *)&g_149206e3c != a1 || *(uint32_u *)&g_149206e38 == 0) {
            if (*(uint32_u *)&g_14920eb3c != a1 || *(uint32_u *)&g_14920eb38 == 0) {
                if (*(uint32_u *)&g_14921683c != a1 || *(uint32_u *)&g_149216838 == 0) {
                    if (*(uint32_u *)&g_14921e53c != a1 || *(uint32_u *)&g_14921e538 == 0) {
                        if (*(uint32_u *)&g_14922623c != a1 || *(uint32_u *)&g_149226238 == 0) {
                            if (*(uint32_u *)&g_14922df3c != a1 || *(uint32_u *)&g_14922df38 == 0) {
                                if (*(uint32_u *)&g_149235c3c != a1 || *(uint32_u *)&g_149235c38 == 0) {
                                    return 0;
                                }
                                v1 = (struct s_143a8e7d0_32 *)&g_14922ffa0;
                            } else {
                                v1 = (struct s_143a8e7d0_32 *)&g_1492282a0;
                            }
                        } else {
                            v1 = (struct s_143a8e7d0_32 *)&g_1492205a0;
                        }
                    } else {
                        v1 = (struct s_143a8e7d0_32 *)&g_1492188a0;
                    }
                } else {
                    v1 = (struct s_143a8e7d0_32 *)&g_149210ba0;
                }
            } else {
                v1 = (struct s_143a8e7d0_32 *)&g_149208ea0;
            }
        } else {
            v1 = (struct s_143a8e7d0_32 *)&g_1492011a0;
        }
    } else {
        v1 = (struct s_143a8e7d0_32 *)&g_1491f94a0;
    }
    if (v1->f0x5ca0_32 == 0) {
        return v1->f0x5cc4_32;
    }
    return 0;
}

void sub_143a8e8c0(void *a1, uint32_t a2, int32_t a3)
{
    uint128_t v1;
    struct s_143a8e8c0_32 *v2;
    int32_t v3;

    if (*(uint32_u *)&g_1491ff13c != a2 || *(uint32_u *)&g_1491ff138 == 0) {
        if (*(uint32_u *)&g_149206e3c != a2 || *(uint32_u *)&g_149206e38 == 0) {
            if (*(uint32_u *)&g_14920eb3c != a2 || *(uint32_u *)&g_14920eb38 == 0) {
                if (*(uint32_u *)&g_14921683c != a2 || *(uint32_u *)&g_149216838 == 0) {
                    if (*(uint32_u *)&g_14921e53c != a2 || *(uint32_u *)&g_14921e538 == 0) {
                        if (*(uint32_u *)&g_14922623c != a2 || *(uint32_u *)&g_149226238 == 0) {
                            if (*(uint32_u *)&g_14922df3c != a2 || *(uint32_u *)&g_14922df38 == 0) {
                                if (*(uint32_u *)&g_149235c3c != a2 || *(uint32_u *)&g_149235c38 == 0) {
                                    v1 = 0;
                                    *(uint128_t *)a1 = v1;
                                    return;
                                }
                                v2 = (struct s_143a8e8c0_32 *)&g_14922ffa0;
                            } else {
                                v2 = (struct s_143a8e8c0_32 *)&g_1492282a0;
                            }
                        } else {
                            v2 = (struct s_143a8e8c0_32 *)&g_1492205a0;
                        }
                    } else {
                        v2 = (struct s_143a8e8c0_32 *)&g_1492188a0;
                    }
                } else {
                    v2 = (struct s_143a8e8c0_32 *)&g_149210ba0;
                }
            } else {
                v2 = (struct s_143a8e8c0_32 *)&g_149208ea0;
            }
        } else {
            v2 = (struct s_143a8e8c0_32 *)&g_1492011a0;
        }
    } else {
        v2 = (struct s_143a8e8c0_32 *)&g_1491f94a0;
    }
    if (__builtin_expect(!!(v2->f0x5ca0_32 != 0), 0)) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v3 = v2->f0x5cc4_32 - 1;
    v1 = *(uint128_t *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)(a3 > -1 ? (a3 < v3 ? a3 : v3) : 0) << 6) + 0x5cd0);
    *(uint128_t *)a1 = v1;
    return;
}

int32_t sub_143a8e9e0(void *a1, void *a2, struct s_143a8ea20_2 *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    return sub_143a8ea20(&local_28, &local_18, a3, a4, v1);
}

int32_t sub_143a8ea20(void *a1, void *a2, struct s_143a8ea20_2 *a3, uint128_t a4, uint64_t a5)
{
    uint128_t xmm1;
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_143a8ea20_32 *v4;
    uint8_t local_5cb8[3300];

    __chkstk();
    v1 = a5;
    sub_140edc170(((struct s_140edc170_0 *)(local_5cb8)), xmm1);
    *(uint128_t *)&local_5cb8[16] = *(uint128_t *)a1;
    *(uint128_t *)&local_5cb8[32] = *(uint128_t *)a2;
    v2 = a3->f0x0_64;
    *(uint64_u *)&local_5cb8[199] = a3->f0x7_64;
    *(uint64_u *)&local_5cb8[192] = v2;
    *(uint32_u *)&local_5cb8[208] = a4;
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)&local_5cb8[3296] = v3;
    return sub_140edcaa0(((struct s_140edcaa0_0 *)(local_5cb8)));
}

int32_t sub_143a8eaf0(uint32_t a1, uint64_t a2)
{
    uint8_t local_4[4];

    return sub_1455034a0(a1, local_4, 0, 0, a2);
}

int32_t sub_143a8eb10(uint32_t a1, void *a2, void *a3)
{
    return sub_14147be80(a1, a2, a3);
}

int32_t sub_143a8eb20(void *a1, uint128_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_143a8eb40(&local_18, a2, ((uint64_t)(a3)));
}

int32_t sub_143a8eb40(void *a1, float a2, uint64_t a3)
{
    uint8_t local_2b8[688];

    *(uint32_u *)&local_2b8[648] = 0;
    *(uint32_u *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[32] = 0xffffffff;
    *(uint64_u *)&local_2b8[48] = 0x200000000;
    *(uint64_u *)&local_2b8[40] = 0xbf800000;
    *(uint8_t *)&local_2b8[60] = 0;
    *(uint64_u *)&local_2b8[84] = 0;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[79] = 0;
    *(uint64_u *)&local_2b8[112] = 0xbf80000000000000;
    *(uint128_u *)&local_2b8[120] = 0;
    *(v256_u *)&local_2b8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)a1;
    *(float_u *)&local_2b8[36] = a2;
    *(uint32_u *)&local_2b8[56] = 0;
    *(uint64_u *)&local_2b8[96] = a3;
    *(uint64_u *)&local_2b8[104] = 0;
    return sub_1402b64e0(((struct s_1402b64e0_0 *)(local_2b8)));
}

int32_t sub_143a8ebe0(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_143a8ec00(&local_18, ((uint64_t)(a2)));
}

int32_t sub_143a8ec00(void *a1, uint64_t a2)
{
    uint8_t local_2b8[688];

    *(uint32_u *)&local_2b8[648] = 0;
    *(uint32_u *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[32] = 0xffffffff;
    *(uint64_u *)&local_2b8[48] = 0x400000000;
    *(uint64_u *)&local_2b8[40] = 0xbf800000;
    *(uint8_t *)&local_2b8[60] = 0;
    *(uint64_u *)&local_2b8[84] = 0;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[79] = 0;
    *(uint64_u *)&local_2b8[112] = 0xbf80000000000000;
    *(uint128_u *)&local_2b8[120] = 0;
    *(v256_u *)&local_2b8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)a1;
    *(uint32_u *)&local_2b8[36] = 0x41f00000;
    *(uint32_u *)&local_2b8[56] = 2;
    *(uint64_u *)&local_2b8[96] = a2;
    *(uint64_u *)&local_2b8[104] = 0;
    return sub_1402b64e0(((struct s_1402b64e0_0 *)(local_2b8)));
}

int32_t sub_143a8ecb0(uint32_t a1, void *a2)
{
    return sub_143a8ecc0(a1, a2);
}

int32_t sub_143a8ecc0(uint32_t a1, void *a2)
{
    uint8_t local_18[24];

    return sub_14147be80(a1, local_18, a2);
}

int32_t sub_143a8ece0(void *a1, uint128_t a2, uint64_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_143a8ed00(&local_18, a2, a3);
}

int32_t sub_143a8ed00(void *a1, float a2, uint64_t a3)
{
    uint8_t local_2b8[688];

    *(uint32_u *)&local_2b8[648] = 0;
    *(uint32_u *)local_2b8 = 0;
    *(uint32_u *)&local_2b8[32] = 0xffffffff;
    *(uint64_u *)&local_2b8[48] = 0x800000000;
    *(uint64_u *)&local_2b8[40] = 0xbf800000;
    *(uint8_t *)&local_2b8[60] = 0;
    *(uint64_u *)&local_2b8[84] = 0;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint32_u *)&local_2b8[79] = 0;
    *(uint64_u *)&local_2b8[112] = 0xbf80000000000000;
    *(uint128_u *)&local_2b8[120] = 0;
    *(v256_u *)&local_2b8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2b8[16] = *(uint128_t *)a1;
    *(float_u *)&local_2b8[36] = a2;
    *(uint32_u *)&local_2b8[56] = 2;
    *(uint64_u *)&local_2b8[96] = a3;
    *(uint64_u *)&local_2b8[104] = 0;
    return sub_1402b64e0(((struct s_1402b64e0_0 *)(local_2b8)));
}

int32_t sub_143a8eda0(uint32_t a1)
{
    return sub_143a8edb0(a1);
}

int32_t sub_143a8edb0(uint32_t a1)
{
    uint8_t local_1c[4];
    uint8_t local_18[24];

    return sub_14147be80(a1, local_18, local_1c);
}

int32_t sub_143a8edd0(struct s_143a8ede0_0 *a1)
{
    return sub_143a8ede0(a1);
}

int32_t sub_143a8ede0(struct s_143a8ede0_0 *a1)
{
    uint8_t v1, v2, v3, v4, v22;
    uint32_t v5, v8;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint64_t v7;
    float v21, v23;
    uint8_t local_47a8[688];
    uint8_t local_44f8[68];

    __chkstk();
    *(uint32_u *)&local_44f8[56] = a1->f0x58_32;
    v1 = a1->f0x38_8;
    v2 = v1 >> 6;
    *(uint8_t *)&local_44f8[60] = v2 & 1;
    v3 = a1->f0x39_8;
    *(uint8_t *)&local_44f8[61] = v3 & 1;
    v4 = a1->f0x5c_8;
    *(uint8_t *)&local_44f8[62] = v4 & 1;
    v5 = a1->f0x28_32;
    *(uint32_u *)&local_44f8[64] = v5;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        *(uint64_u *)local_44f8 = v6;
        *(uint32_u *)&local_44f8[8] = (uint32_t)(v6 >> 64);
        if ((v4 & 2) != 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), v6), 0, 0, 1, 6, 3);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), 0x3f800000);
            v15 = v_fmul32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v14);
            v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
            v17 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v14);
            v18 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
            v19 = v_shuffle32x4(v_fadd32x4(v17, v18), v_fsub32x4(v18, v17), 0, 5, 2, 3);
            *(uint64_u *)&local_44f8[24] = v_shuffle32x4(v19, v19, 1, 0, 6, 7);
            v20 = v_shuffle32x4(v14, v_fsub32x4(v18, v16), 4, 5, 2, 3);
            *(uint128_t *)&local_44f8[32] = v_shuffle32x4(v_shuffle32x4(v20, v20, 2, 1, 6, 6), v_fadd32x4(v16, v18), 0, 1, 4, 3);
            v7 = v14;
            v8 = v_shuffle64x2(v14, v14, 1, 2);
        }
        *(uint64_u *)&local_44f8[12] = v7;
        *(uint32_u *)&local_44f8[20] = v8;
        v21 = a1->f0x50_f32;
        *(float_u *)&local_44f8[48] = v21 * v21;
        *(uint32_u *)&local_44f8[52] = a1->f0x54_32;
    } else {
        *(uint32_u *)&local_44f8[48] = 0;
    }
    v22 = (v1 >> 5) & 1;
    *(uint32_u *)&local_47a8[648] = 0;
    *(uint32_u *)local_47a8 = 0;
    *(uint32_u *)&local_47a8[32] = 0xffffffff;
    *(uint64_u *)&local_47a8[40] = 0xbf800000;
    *(uint64_u *)&local_47a8[48] = 0xd00000000;
    *(uint8_t *)&local_47a8[60] = 0;
    *(uint64_u *)&local_47a8[84] = 0;
    *(uint8_t *)&local_47a8[82] = 0;
    *(uint16_u *)&local_47a8[80] = 0;
    *(uint128_t *)&local_47a8[96] = 0;
    *(uint64_u *)&local_47a8[112] = 0xbf80000000000000;
    *(v256_u *)&local_47a8[656] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_47a8[16] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v23 = a1->f0x20_f32;
    *(uint32_u *)&local_47a8[36] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v23), (uint128_t)as_u32(v23), u128(0x461c4000461c4000, 0x461c4000461c4000));
    *(uint32_u *)&local_47a8[56] = (uint32_t)((v5 == 0) & (v3 & v2)) << 1;
    *(uint64_u *)&local_47a8[128] = a1->f0x0_64;
    *(uint64_u *)&local_47a8[64] = (uint64_t)((((uint32_t)v1 & 0x40) << 19) | ((uint32_t)((int8_t)v1 > -1) << 26)) ^ 0x2000000;
    *(uint64_u *)&local_47a8[72] = a1->f0x2c_64;
    *(uint8_t *)&local_47a8[81] = v22;
    *(ptr_u *)&local_47a8[120] = local_44f8;
    return ((int32_t (*)(FD_ANYARGS))sub_1402b64e0)(local_47a8, v22);
}

int32_t sub_143a8f310(uint32_t a1, struct s_143a8f320_1 *a2)
{
    return sub_143a8f320(a1, a2);
}

int32_t sub_143a8f320(uint32_t a1, struct s_143a8f320_1 *a2)
{
    struct s_143a8f320_32 *v1;
    struct s_143a8f320_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;
    int32_t v6;
    void *v7, *v8, *v13, *v16, *v17;
    uint64_t v9, v11, v12, v14;
    int64_t v10;
    uint128_t v15;

    if (a1 == 0) {
        return 19;
    }
    v1 = ((struct s_140dc2e80_32 *)(*(ptr_u *)&g_1491f9038));
    if (v1->f0x28_32 != a1) {
        if (v1->f0x45d8_32 != a1) {
            if (v1->f0x8b88_32 != a1) {
                if (v1->f0xd138_32 != a1) {
                    if (v1->f0x116e8_32 != a1) {
                        if (v1->f0x15c98_32 != a1) {
                            if (v1->f0x1a248_32 != a1) {
                                if (v1->f0x1e7f8_32 != a1) {
                                    if (v1->f0x22da8_32 != a1) {
                                        if (v1->f0x27358_32 != a1) {
                                            if (v1->f0x2b908_32 != a1) {
                                                if (v1->f0x2feb8_32 != a1) {
                                                    if (v1->f0x34468_32 != a1) {
                                                        if (v1->f0x38a18_32 != a1) {
                                                            if (v1->f0x3cfc8_32 != a1) {
                                                                if (v1->f0x41578_32 != a1) {
                                                                    if (v1->f0x45b28_32 != a1) {
                                                                        if (v1->f0x4a0d8_32 != a1) {
                                                                            if (v1->f0x4e688_32 != a1) {
                                                                                if (v1->f0x52c38_32 != a1) {
                                                                                    if (v1->f0x571e8_32 != a1) {
                                                                                        if (v1->f0x5b798_32 != a1) {
                                                                                            if (v1->f0x5fd48_32 != a1) {
                                                                                                if (v1->f0x642f8_32 != a1) {
                                                                                                    return 19;
                                                                                                }
                                                                                                v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x642f0));
                                                                                            } else {
                                                                                                v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x5fd40));
                                                                                            }
                                                                                        } else {
                                                                                            v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x5b790));
                                                                                        }
                                                                                    } else {
                                                                                        v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x571e0));
                                                                                    }
                                                                                } else {
                                                                                    v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x52c30));
                                                                                }
                                                                            } else {
                                                                                v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x4e680));
                                                                            }
                                                                        } else {
                                                                            v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x4a0d0));
                                                                        }
                                                                    } else {
                                                                        v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x45b20));
                                                                    }
                                                                } else {
                                                                    v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x41570));
                                                                }
                                                            } else {
                                                                v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x3cfc0));
                                                            }
                                                        } else {
                                                            v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x38a10));
                                                        }
                                                    } else {
                                                        v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x34460));
                                                    }
                                                } else {
                                                    v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x2feb0));
                                                }
                                            } else {
                                                v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x2b900));
                                            }
                                        } else {
                                            v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x27350));
                                        }
                                    } else {
                                        v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x22da0));
                                    }
                                } else {
                                    v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x1e7f0));
                                }
                            } else {
                                v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x1a240));
                            }
                        } else {
                            v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x15c90));
                        }
                    } else {
                        v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x116e0));
                    }
                } else {
                    v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0xd130));
                }
            } else {
                v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x8b80));
            }
        } else {
            v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 0x45d0));
        }
    } else {
        v2 = ((struct s_143a8f320_33 *)(((char *)((void *)v1)) + 32));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if ((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1) {
        return 21;
    }
    v5 = v2->f0x18_32;
    if (((v2->f0xfc_32 ^ 0xd) | v5) == 0) {
        v6 = v2->f0x4a4_32;
        a2->f0x380_32 = v6;
        if (v6 >= 1) {
            v7 = ((char *)((void *)a2)) + 512;
            v8 = ((char *)((void *)v2)) + 432;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            do {
                v12 = v9 << 1;
                v13 = ((char *)((void *)v2)) + v12;
                v14 = *(uint64_u *)(((char *)(v13)) + 424);
                v15 = *(uint32_u *)(((char *)(v13)) + 420);
                v10 = v10 + 1;
                *(uint128_t *)(((char *)(v7)) + (v11 << 1) - 512) = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
                v16 = ((char *)(v8)) + v12;
                v17 = ((char *)(v7)) + v9;
                *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)(((char *)(v16)) + 8);
                *(uint64_u *)v17 = *(uint64_u *)v16;
                v9 = v9 + 12;
                v11 = v11 + 8;
            } while (v10 < (int32_t)v2->f0x4a4_32);
        }
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v5;
}

int32_t sub_143a8f5f0(struct s_143a8f600_0 *a1, uint64_t a2)
{
    return sub_143a8f600(a1, a2);
}

int32_t sub_143a8f600(struct s_143a8f600_0 *a1, uint32_t a2)
{
    struct class_146526770 *v1;
    uint32_t v2, v3, v4;
    struct s_143a8f600_32 *v5;
    int32_t v6;
    uint8_t v7;
    uint64_t local_30;

    v1 = ((struct class_146526770 *)(*(ptr_u *)&g_1491f9058));
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0) {
        v2 = 0;
    } else {
        v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
        v4 = v3 + 1;
        v5 = (struct s_143a8f600_32 *)v1->vt->vf4(v1);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v5->f0x8_32 = v4;
            v5->f0x28_32 = 0;
            v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
            v6 = a1->f0x14_32;
            v5->f0x20d0_32 = v6;
            memcpy(((char *)((void *)v5)) + 208, ((char *)((void *)a1)) + 32, (int64_t)v6 << 6);
            v5->f0x44fc_32 = a2;
            v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
            v5->f0xc8_32 = 0;
            v5->f0x20_32 = 0;
            v7 = atomic_cas8((uint64_t)&v5->f0xcd_8, 1, 2);
            sub_14516b880(&local_30);
            sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_30)), ((struct s_140004220_32 *)(v5)));
            sub_14516b870();
            sub_1402564f0();
            v2 = v4;
        }
    }
    return v2;
}

int32_t sub_143a8f6e0(uint32_t a1, struct s_143a8f6f0_1 *a2, void *a3)
{
    return sub_143a8f6f0(a1, a2, a3);
}

int32_t sub_143a8f6f0(uint32_t a1, struct s_143a8f6f0_1 *a2, void *a3)
{
    uint64_t rax;
    struct s_143a8f6f0_32 *v1;
    struct s_143a8f6f0_33 *v2;
    uint8_t v3;
    bool v4;
    int32_t v5;
    uint32_t v6, v7, v8;

    v1 = ((struct s_143a8f6f0_32 *)(*(ptr_u *)&g_1491f9058));
    if (v1->f0x28_32 != a1) {
        if (v1->f0x4528_32 != a1) {
            return 19;
        }
        rax = 19;
        v2 = ((struct s_143a8f6f0_33 *)(((char *)((void *)v1)) + 0x4520));
    } else {
        v2 = ((struct s_143a8f6f0_33 *)(((char *)((void *)v1)) + 32));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if ((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1) {
        return 21;
    }
    v5 = v2->f0x40e0_32;
    if (v5 < 1) {
        v6 = 20;
    } else {
        v7 = v2->f0x18_32;
        v8 = a2->f0x2030_32;
        sub_141a88aa0(a2, ((char *)((void *)v2)) + 8416, (uint32_t)v5, 0);
        a2->f0x2030_32 = a2->f0x2030_32 | v8;
        *(uint32_u *)a3 = v2->f0x44f8_32;
        v6 = v7;
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v6;
}

int32_t sub_143a8f7c0(uint32_t a1, struct s_143a8f7c0_1 *a2, struct s_143a8f7c0_2 *a3, void *a4)
{
    uint64_t rax;
    struct s_143a8f7c0_32 *v1;
    struct s_143a8f7c0_33 *v2;
    uint8_t v3;
    bool v4, v7;
    uint32_t v5, v6, v14;
    uint64_t v8, v13, v16, v17, v21, v22;
    int64_t v9;
    int16_t v10, v11, v19;
    void *v12, *v15, *v18, *v20, *v23;

    v1 = ((struct s_143a8f6f0_32 *)(*(ptr_u *)&g_1491f9058));
    if (v1->f0x28_32 != a1) {
        if (v1->f0x4528_32 != a1) {
            return 19;
        }
        v2 = ((struct s_143a8f6f0_33 *)(((char *)((void *)v1)) + 0x4520));
    } else {
        v2 = ((struct s_143a8f6f0_33 *)(((char *)((void *)v1)) + 32));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1), 0)) {
        return 21;
    }
    if ((int32_t)v2->f0x40e0_32 < 1) {
        v5 = 20;
    } else {
        v6 = v2->f0x18_32;
        a2->f0x8_16 = 0;
        v7 = a3 == NULL;
        if (!v7) {
            a3->f0x8_16 = 0;
        }
        v8 = 0;
        v9 = 0;
        do {
            v10 = a2->f0x8_16;
            v11 = *(uint16_u *)(((char *)((void *)v2)) + v8 + 8462);
            v12 = (void *)a2->f0x0_64;
            if (v10 != a2->f0xa_16) {
                v13 = v10;
            } else {
                v14 = (uint32_t)v10 + 16;
                v15 = (void *)sub_144d9c140(4, v14 << 4);
                v16 = (uint32_t)v10 << 4;
                memcpy(v15, v12, v16);
                v17 = v16 + (uint64_t)v15;
                if (v15 != NULL) {
                    *(uint128_u *)v17 = 0;
                }
                *(v256_u *)(v17 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 112) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 144) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 176) = v256(0, 0, 0, 0);
                *(v256_u *)(v17 + 208) = v256(0, 0, 0, 0);
                *(uint128_u *)(v17 + 240) = 0;
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                a2->f0xa_16 = v14;
                a2->f0x0_64 = (uint64_t)v15;
                v13 = a2->f0x8_16;
                v12 = v15;
            }
            a2->f0x8_16 = v13 + 1;
            v18 = ((char *)(v12)) + ((uint32_t)(uint16_t)v13 << 4);
            *(uint64_u *)v18 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v11)), u128(0x3d8000003d800000, 0x3d8000003d800000));
            *(uint64_u *)(((char *)(v18)) + 8) = 0;
            if (v7) goto continue_b21;
            v19 = a3->f0x8_16;
            v20 = (void *)a3->f0x0_64;
            if (v19 != a3->f0xa_16) {
                v21 = v19;
            } else {
                v22 = (uint64_t)v19 << 3;
                v23 = (void *)sub_144d9c140(4, v22 + 128);
                memcpy(v23, v20, v22);
                if (v20 != NULL) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                a3->f0xa_16 = v19 + 16;
                a3->f0x0_64 = (uint64_t)v23;
                v21 = a3->f0x8_16;
                v20 = v23;
            }
            a3->f0x8_16 = v21 + 1;
            *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v21 << 3)) = *(uint64_u *)(((char *)((void *)v2)) + (v9 << 3) + 0x40f0);
        continue_b21:
            v9 = v9 + 1;
            v8 = v8 + 64;
        } while (v9 < (int32_t)v2->f0x40e0_32);
        *(uint32_u *)a4 = v2->f0x44f8_32;
        v5 = v6;
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v5;
}

int32_t sub_143a8fa70(uint32_t a1, struct s_143a8f7c0_1 *a2, struct s_143a8f7c0_2 *a3, void *a4)
{
    return sub_143a8f7c0(a1, a2, a3, a4);
}

int32_t sub_143a8fa80(void *a1, void *a2, float a3, uint32_t a4)
{
    uint8_t local_88[64];

    sub_14594edf0(local_88);
    *(uint128_t *)&local_88[32] = *(uint128_t *)a1;
    *(uint8_t *)local_88 = 0;
    *(uint128_t *)&local_88[48] = *(uint128_t *)a2;
    *(float_u *)&local_88[12] = a3;
    *(uint32_u *)&local_88[4] = a4;
    return sub_143a8faf0(local_88);
}

int32_t sub_143a8faf0(void *a1)
{
    return sub_143a8fb00(a1);
}

int32_t sub_143a8fb00(void *a1)
{
    uint32_t v1, v3, v4, v8;
    struct class_146526b30 *v2;
    struct s_143a8fb00_32 *v5;
    v256_t v6, v7;
    uint8_t v9;
    uint64_t local_28;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        v1 = 0;
    } else {
        v2 = ((struct class_146526b30 *)(*(ptr_u *)&g_1491f9098));
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf5)(v2)   == 0) {
            v1 = 0;
        } else {
            v3 = atomic_add32((uint64_t)&g_1491ccf40, 1);
            v4 = v3 + 1;
            v5 = (struct s_143a8fb00_32 *)v2->vt->vf4(v2);
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v5->f0x8_32 = v4;
                v5->f0x28_32 = 0;
                v6 = *(v256_u *)a1;
                v7 = *(v256_u *)(((char *)(a1)) + 48);
                *(v256_u *)(((char *)((void *)v5)) + 240) = *(v256_u *)(((char *)(a1)) + 32);
                *(v256_u *)(((char *)((void *)v5)) + 208) = v6;
                *(v256_u *)(((char *)((void *)v5)) + 256) = v7;
                v8 = *(uint32_u *)&g_14abbef44;
                v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
                v5->f0xc0_32 = v8;
                v5->f0xc8_32 = 0;
                v5->f0x20_32 = 0;
                v9 = atomic_cas8((uint64_t)&v5->f0xcd_8, 1, 2);
                ((void * (*)(FD_ANYARGS))sub_14516b880)(&local_28, (uint8_t)v8);
                sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_28)), ((struct s_140004220_32 *)(v5)));
                sub_14516b870();
                sub_1402564f0();
                v1 = v4;
            }
        }
    }
    return v1;
}

int32_t sub_143a8fbf0(uint32_t a1, struct s_143a8fc00_1 *a2)
{
    return sub_143a8fc00(a1, a2);
}

int32_t sub_143a8fc00(uint32_t a1, struct s_143a8fc00_1 *a2)
{
    struct s_143a8fc00_32 *v1;
    struct s_143a8fc00_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v6;
    uint64_t v7;

    if (a1 == 0) {
        return 19;
    }
    v1 = ((struct s_143a8fc00_32 *)(*(ptr_u *)&g_1491f9098));
    if (v1->f0x28_32 != a1) {
        if (v1->f0x3158_32 != a1) {
            if (v1->f0x6288_32 != a1) {
                if (v1->f0x93b8_32 != a1) {
                    return 19;
                }
                v2 = ((struct s_143a8fc00_33 *)(((char *)((void *)v1)) + 0x93b0));
            } else {
                v2 = ((struct s_143a8fc00_33 *)(((char *)((void *)v1)) + 0x6280));
            }
        } else {
            v2 = ((struct s_143a8fc00_33 *)(((char *)((void *)v1)) + 0x3150));
        }
    } else {
        v2 = ((struct s_143a8fc00_33 *)(((char *)((void *)v1)) + 32));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if ((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1) {
        v5 = 21;
    } else {
        v6 = v2->f0x18_32;
        a2->f0x3000_32 = 0;
        v7 = (int32_t)v2->f0x3120_32;
        memcpy(a2, ((char *)((void *)v2)) + 288, (v7 << 4) + (v7 << 5));
        a2->f0x3000_32 = v2->f0x3120_32;
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
        v5 = v6;
    }
    return v5;
}

int32_t sub_143a8fcf0(struct s_143a8fd00_0 *a1)
{
    return sub_143a8fd00(a1);
}

int32_t sub_143a8fd00(struct s_143a8fd00_0 *a1)
{
    uint64_t v1, v3, v23;
    float v2, v8, v25, v26;
    uint32_t v4, v7, v24, v29;
    uint8_t v5, v6, v9, v27, v28, v30;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_47a8[112];
    uint8_t local_358[688];

    __chkstk();
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x5c_f32;
    *(float_u *)&local_47a8[68] = v2;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    *(float_u *)&local_47a8[84] = v2 * 3.051851e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff);
    v4 = a1->f0x38_32;
    *(uint32_u *)&local_47a8[88] = (uint32_t)insert128(insert128(insert128((uint128_t)v4, (uint8_t)v4 >> 1, 8, 8), (uint8_t)v4 >> 2, 16, 8), (uint8_t)v4 >> 3, 24, 8) & 0x1010101;
    *(uint8_t *)&local_47a8[92] = ((uint8_t)v4 >> 4) & 1;
    *(uint8_t *)&local_47a8[93] = 1;
    v5 = a1->f0x90_8;
    *(uint32_u *)&local_47a8[94] = (uint32_t)pshufb(v_mul16x8(v_zext8to16x8((uint64_t)v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)), u128(0x100010001000100, 0x10002000400080)), 0x7050301) & 0x1010101;
    *(uint8_t *)&local_47a8[98] = (v5 >> 5) & 1;
    *(uint8_t *)&local_47a8[99] = 1;
    *(uint8_t *)&local_47a8[104] = ((uint8_t)v4 >> 6) & 1;
    v6 = a1->f0x39_8 & 1;
    *(uint8_t *)&local_47a8[105] = v6;
    v7 = a1->f0x28_32;
    *(uint32_u *)&local_47a8[100] = v7;
    *(uint8_t *)&local_47a8[106] = (v5 >> 6) & 1;
    *(uint64_u *)&local_47a8[48] = a1->f0x80_64;
    *(uint32_u *)&local_47a8[56] = a1->f0x88_32;
    v8 = a1->f0x20_f32;
    *(uint8_t *)&local_47a8[107] = ((int8_t)v5 < 0) & (v8 > 0.0f);
    *(uint32_u *)&local_47a8[76] = a1->f0x60_32;
    *(uint32_u *)&local_47a8[80] = a1->f0x68_32;
    *(uint8_t *)&local_47a8[108] = v5 & 1;
    v9 = a1->f0x91_8;
    *(uint8_t *)&local_47a8[109] = v9 & 1;
    *(uint8_t *)&local_47a8[110] = (v9 >> 1) & 1;
    *(uint8_t *)&local_47a8[111] = a1->f0x92_8;
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
        *(uint64_u *)local_47a8 = v10;
        *(uint32_u *)&local_47a8[8] = (uint32_t)(v10 >> 64);
        if (a1->f0x58_8 != 1) {
            v11 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), v10), 0, 0, 1, 6, 3);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000);
            v17 = v_fmul32x4(u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), v16);
            v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v16);
            v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
            v20 = v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v16);
            v21 = (uint32_t)v17;
            v22 = v_shuffle32x4(v_fadd32x4(v18, v19), v_fsub32x4(v19, v18), 0, 5, 2, 3);
            *(uint128_u *)&local_47a8[12] = v_shuffle32x4(v16, v_fsub32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20), 0, 1, 2, 5);
            v23 = v_shuffle32x4(v22, v22, 1, 0, 6, 7);
            v24 = v_shuffle64x2(v16, v16, 1, 2);
            v25 = as_f32((uint32_t)v20) + as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        } else {
            *(uint128_u *)&local_47a8[12] = 0;
            v23 = 0;
            v24 = 0;
            v25 = 0.0f;
        }
        *(uint64_u *)&local_47a8[36] = v23;
        *(uint32_u *)&local_47a8[44] = v24;
        *(float_u *)&local_47a8[28] = v25;
        *(uint32_u *)&local_47a8[32] = v24;
        v26 = a1->f0x50_f32;
        *(float_u *)&local_47a8[60] = v26 * v26;
        *(uint32_u *)&local_47a8[64] = a1->f0x54_32;
    } else {
        *(uint32_u *)&local_47a8[60] = 0;
    }
    v27 = (uint8_t)v4 & 0x40;
    v28 = v27;
    if (v6 == 0) {
        v29 = 0;
    } else if (v27 == 0) {
        v28 = 0;
        v29 = 0;
    } else {
        v29 = (uint32_t)(v7 == 0) << 1;
    }
    v30 = ((uint8_t)v4 >> 5) & 1;
    *(uint32_u *)&local_358[648] = 0;
    *(uint32_u *)local_358 = 0;
    *(uint32_u *)&local_358[40] = 0xbf800000;
    *(uint64_u *)&local_358[48] = 0x1500000000;
    *(uint8_t *)&local_358[60] = 0;
    *(uint64_u *)&local_358[84] = 0;
    *(uint8_t *)&local_358[82] = 0;
    *(uint16_u *)&local_358[80] = 0;
    *(uint128_t *)&local_358[96] = 0;
    *(uint64_u *)&local_358[112] = 0xbf80000000000000;
    *(uint128_t *)&local_358[656] = 0;
    *(uint128_t *)&local_358[16] = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint32_u *)&local_358[32] = a1->f0x34_32;
    *(uint32_u *)&local_358[36] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), u128(0x461c4000461c4000, 0x461c4000461c4000));
    *(uint32_u *)&local_358[56] = v29;
    *(uint64_u *)&local_358[128] = a1->f0x0_64;
    *(uint64_u *)&local_358[64] = (uint64_t)(((uint32_t)((int8_t)v4 > -1) << 26) | ((uint32_t)v28 << 19)) ^ 0x2000000;
    *(uint64_u *)&local_358[72] = a1->f0x2c_64;
    *(uint8_t *)&local_358[81] = v30;
    *(ptr_u *)&local_358[120] = local_47a8;
    *(uint32_u *)&local_358[44] = a1->f0x64_32;
    *(uint128_t *)&local_358[672] = *(uint128_t *)(((char *)((void *)a1)) + 112);
    return ((int32_t (*)(FD_ANYARGS))sub_1402b64e0)(local_358, ((uint64_t)v4 & 0xffffffffffffff00) | v30);
}

int32_t sub_143a903a0(uint32_t a1, struct s_143a903b0_1 *a2)
{
    return sub_143a903b0(a1, a2);
}

int32_t sub_143a903b0(uint32_t a1, struct s_143a903b0_1 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_143a903b0_32 *v1;
    struct s_143a903b0_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v6, v7, v8, v9, v10, v17, v50, v52, v59;
    void *v11, *v12, *v15, *v21, *v22, *v23, *v24, *v53, *v54, *v57, *v63, *v64, *v65, *v66;
    float v13, v45, v46, v55;
    uint64_t v14, v18, v19, v20, v26, v33, v47, v48, v49, v51, v56, v60, v61, v62;
    struct s_143a903b0_35 *v16;
    v256_t v25, v27, v28, v36, v37, v38, v39, v40, v41, v43, v44;
    uint128_t v29, v30, v31, v32, v34, v35, v42;
    struct s_143a903b0_34 *v58;
    uint8_t local_168[256];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    if (a1 == 0) {
        return 19;
    }
    v1 = ((struct s_140dc2e80_32 *)(*(ptr_u *)&g_1491f9038));
    if (v1->f0x28_32 != a1) {
        if (v1->f0x45d8_32 != a1) {
            if (v1->f0x8b88_32 != a1) {
                if (v1->f0xd138_32 != a1) {
                    if (v1->f0x116e8_32 != a1) {
                        if (v1->f0x15c98_32 != a1) {
                            if (v1->f0x1a248_32 != a1) {
                                if (v1->f0x1e7f8_32 != a1) {
                                    if (v1->f0x22da8_32 != a1) {
                                        if (v1->f0x27358_32 != a1) {
                                            if (v1->f0x2b908_32 != a1) {
                                                if (v1->f0x2feb8_32 != a1) {
                                                    if (v1->f0x34468_32 != a1) {
                                                        if (v1->f0x38a18_32 != a1) {
                                                            if (v1->f0x3cfc8_32 != a1) {
                                                                if (v1->f0x41578_32 != a1) {
                                                                    if (v1->f0x45b28_32 != a1) {
                                                                        if (v1->f0x4a0d8_32 != a1) {
                                                                            if (__builtin_expect(!!(v1->f0x4e688_32 != a1), 1)) {
                                                                                if (v1->f0x52c38_32 != a1) {
                                                                                    if (v1->f0x571e8_32 != a1) {
                                                                                        if (v1->f0x5b798_32 != a1) {
                                                                                            if (v1->f0x5fd48_32 != a1) {
                                                                                                if (v1->f0x642f8_32 != a1) {
                                                                                                    return 19;
                                                                                                }
                                                                                                v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x642f0));
                                                                                            } else {
                                                                                                v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x5fd40));
                                                                                            }
                                                                                        } else {
                                                                                            v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x5b790));
                                                                                        }
                                                                                    } else {
                                                                                        v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x571e0));
                                                                                    }
                                                                                } else {
                                                                                    v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x52c30));
                                                                                }
                                                                            } else {
                                                                                v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x4e680));
                                                                            }
                                                                        } else {
                                                                            v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x4a0d0));
                                                                        }
                                                                    } else {
                                                                        v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x45b20));
                                                                    }
                                                                } else {
                                                                    v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x41570));
                                                                }
                                                            } else {
                                                                v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x3cfc0));
                                                            }
                                                        } else {
                                                            v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x38a10));
                                                        }
                                                    } else {
                                                        v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x34460));
                                                    }
                                                } else {
                                                    v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x2feb0));
                                                }
                                            } else {
                                                v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x2b900));
                                            }
                                        } else {
                                            v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x27350));
                                        }
                                    } else {
                                        v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x22da0));
                                    }
                                } else {
                                    v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x1e7f0));
                                }
                            } else {
                                v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x1a240));
                            }
                        } else {
                            v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x15c90));
                        }
                    } else {
                        v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x116e0));
                    }
                } else {
                    v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0xd130));
                }
            } else {
                v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x8b80));
            }
        } else {
            v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 0x45d0));
        }
    } else {
        v2 = ((struct s_1414f4cc0_33 *)(((char *)((void *)v1)) + 32));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if ((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1) {
        return 21;
    }
    v5 = v2->f0x18_32;
    if (((v2->f0xfc_32 ^ 0x15) | v5) == 0) {
        v6 = v2->f0x9d0_32;
        v7 = a2->f0x900_32;
        v8 = v6 < 64 ? v6 : 64;
        v9 = v7 == 0 ? v8 : (v7 < v8 ? v7 : v8);
        a2->f0x900_32 = v9;
        if (v9 != 0) {
            if (a2->f0x90f_8 != 1) {
                v10 = v8 - 1;
                v11 = ((char *)((void *)v2)) + 1232;
                v12 = ((char *)((void *)v2)) + 464;
                v13 = f32_max_x86(1.0f, (float)(int32_t)v8 / (float)(int32_t)v9);
                v14 = 0;
                v15 = ((char *)((void *)a2)) + 8;
                v16 = ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 1024));
                do {
                    v17 = f32_to_i64_trunc(v13 * (float)(int64_t)(uint64_t)(uint32_t)v14);
                    v18 = v17 >= v10 ? v10 : v17;
                    v19 = v18 << 2;
                    v20 = v19 + (v18 << 3);
                    v21 = ((char *)(v12)) + v20;
                    *(uint32_u *)(((char *)(v15)) - 8) = *(uint32_u *)v21;
                    *(uint32_u *)(((char *)(v15)) - 4) = *(uint32_u *)(((char *)(v21)) + 4);
                    *(uint32_u *)v15 = *(uint32_u *)(((char *)(v21)) + 8);
                    v22 = ((char *)(v11)) + v20;
                    v16->f0x8_32 = *(uint32_u *)(((char *)(v22)) + 8);
                    v16->f0x0_64 = *(uint64_u *)v22;
                    v23 = ((char *)((void *)v2)) + v19;
                    v24 = ((char *)((void *)a2)) + (v14 << 2);
                    *(uint32_u *)(((char *)(v24)) + 2048) = *(uint32_u *)(((char *)(v23)) + 2256);
                    *(uint32_u *)(((char *)(v24)) + 1792) = *(uint32_u *)(((char *)(v23)) + 2000);
                    v14 = v14 + 1;
                    v15 = ((char *)(v15)) + 16;
                    v16 = ((struct s_14001b020_1 *)(((char *)((void *)v16)) + 12));
                } while (v14 < a2->f0x900_32);
            } else {
                v25 = concat256_128(ymm5h, xmm5);
                v26 = ((uint64_t)v9 + 7) >> 3 << 5;
                v27 = zext256_64((uint64_t)v9 - 1);
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v29 = u128(0x1, 0x0);
                v30 = u128(0x3, 0x2);
                v31 = u128(0x5, 0x4);
                v32 = u128(0x7, 0x6);
                v33 = 0;
                v34 = u128(0x300000002, 0x100000000);
                v35 = u128(0x700000006, 0x500000004);
                do {
                    v36 = concat256_128(v30, v29);
                    v37 = concat256_128(v32, v31);
                    v38 = v_add64x4(v36, v256(0x8, 0x8, 0x8, 0x8));
                    v39 = v_add64x4(v37, v256(0x8, 0x8, 0x8, 0x8));
                    v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                    v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v_eq32x8(v25, v25));
                    v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
                    v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   local_168,   v33,   v34,   trunc128_256(v43),   v35,   extract128_256(v43, 128));
                    v44 = v_add32x8(concat256_128(v35, v34), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v33 = v33 + 32;
                    v29 = trunc128_256(v38);
                    v30 = extract128_256(v38, 128);
                    v31 = trunc128_256(v39);
                    v32 = extract128_256(v39, 128);
                    v34 = trunc128_256(v44);
                    v35 = extract128_256(v44, 128);
                } while (v26 != v33);
                v45 = (float)(int32_t)v8;
                v46 = v45 * 3.0517578e-5f;
                v47 = *(uint64_u *)&g_146df5b88;
                v48 = 0;
                do {
                    v49 = (uint64_t)local_168 + (v48 << 2);
                    v50 = *(uint32_u *)v49;
                    v47 = (uint64_t)(uint32_t)v47 * 0x5cdcfaa7 + (v47 >> 32);
                    v51 = (uint64_t)local_168 + ((uint64_t)f32_to_i32_trunc(v46 * (float)(int32_t)((uint32_t)v47 & 0x7fff)) << 2);
                    *(uint32_u *)v49 = *(uint32_u *)v51;
                    v48 = v48 + 1;
                    *(uint32_u *)v51 = v50;
                } while (v9 != v48);
                *(uint64_u *)&g_146df5b88 = v47;
                v52 = v8 - 1;
                v53 = ((char *)((void *)v2)) + 464;
                v54 = ((char *)((void *)v2)) + 1232;
                v55 = f32_max_x86(1.0f, v45 / (float)(int32_t)v9);
                v56 = 0;
                v57 = ((char *)((void *)a2)) + 8;
                v58 = ((struct s_14001b020_1 *)(((char *)((void *)a2)) + 1024));
                do {
                    v59 = f32_to_i64_trunc(v55 * (float)(int64_t)(uint64_t)(uint32_t)v56);
                    v60 = *(uint32_u *)(local_168 + ((uint64_t)(v59 >= v52 ? v52 : v59) << 2));
                    v61 = v60 << 2;
                    v62 = v61 + (v60 << 3);
                    v63 = ((char *)(v53)) + v62;
                    *(uint32_u *)(((char *)(v57)) - 8) = *(uint32_u *)v63;
                    *(uint32_u *)(((char *)(v57)) - 4) = *(uint32_u *)(((char *)(v63)) + 4);
                    *(uint32_u *)v57 = *(uint32_u *)(((char *)(v63)) + 8);
                    v64 = ((char *)(v54)) + v62;
                    v58->f0x8_32 = *(uint32_u *)(((char *)(v64)) + 8);
                    v58->f0x0_64 = *(uint64_u *)v64;
                    v65 = ((char *)((void *)v2)) + v61;
                    v66 = ((char *)((void *)a2)) + (v56 << 2);
                    *(uint32_u *)(((char *)(v66)) + 2048) = *(uint32_u *)(((char *)(v65)) + 2256);
                    *(uint32_u *)(((char *)(v66)) + 1792) = *(uint32_u *)(((char *)(v65)) + 2000);
                    v56 = v56 + 1;
                    v57 = ((char *)(v57)) + 16;
                    v58 = ((struct s_14001b020_1 *)(((char *)((void *)v58)) + 12));
                } while (v56 < a2->f0x900_32);
            }
        }
        a2->f0x904_32 = v2->f0x9d4_32;
        a2->f0x908_f32 = f32_sqrt(v2->f0x9d8_f32);
        a2->f0x90d_8 = v2->f0x15d_8 & 1;
        a2->f0x90e_8 = (uint8_t)(v2->f0x15c_32 >> 9) & 1;
        a2->f0x90c_8 = v2->f0x9dc_8;
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v5;
}

void sub_143a909a0(void *a1, struct s_143a909a0_1 *a2, int32_t a3, struct s_143a909a0_3 *a4)
{
    uint64_t v1, v4, v11, v12, v13, v15, v16;
    int32_t v2;
    uint128_t v3, v18;
    uint32_t v5, v6, v7, v8, v14, v17, v19, v21, v22, v24;
    void *v9, *v10, *v23;
    uint8_t v20;

    v1 = a3;
    v2 = *(uint32_u *)(g_149237de0 + (v1 << 2));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)a1;
    v4 = v1 << 13;
    v5 = (uint32_t)sub_143a90b90(((struct s_14037bd30_38 *)(*(uint64_u *)(g_149237e10 + v4))));
    if (v5 != 0) {
        v6 = a2->f0x38_32;
        if (((v6 != 0) & (v6 != v5)) == 0) {
            v7 = a4->f0x100_32;
            v8 = v7 + 1;
            v9 = ((char *)((void *)a4)) + ((uint64_t)v7 << 5);
            *(uint128_t *)(((char *)(v9)) + 112) = v3;
            *(uint32_u *)(((char *)(v9)) + 96) = v5;
            *(uint16_u *)(((char *)(v9)) + 100) = 257;
            a4->f0x100_32 = v8 < 5 ? v8 : 0;
        }
    }
    if (__builtin_expect(!!(v2 < 2), 0)) {
        return;
    }
    v10 = ((char *)((void *)a4)) + 96;
    v11 = v4 + (uint64_t)g_149237e00;
    v12 = (uint64_t)(uint32_t)(v2 - 1) << 5;
    v13 = 0;
    v14 = a4->f0x100_32;
    do {
        v15 = v11 + v13;
        v16 = sub_143a90b90(((struct s_14037bd30_38 *)(*(uint64_u *)(v15 + 16))));
        v17 = (uint32_t)sub_143a90b90(((struct s_14037bd30_38 *)(*(uint64_u *)(v15 + 48))));
        if ((v17 | (uint32_t)v16) == 0) goto continue_b25;
        v18 = *(uint128_t *)v15;
        v19 = a2->f0x38_32;
        if (v17 != v19 && v19 != 0 && (uint32_t)v16 != v19) goto continue_b25;
        v20 = 1;
        if ((uint32_t)v16 == 1 || v17 != 1) {
            if ((uint32_t)v16 == 2 || v17 != 2) {
                if ((uint32_t)v16 == 3 || v17 != 3) {
                    if ((uint32_t)v16 == 4 || v17 != 4) {
                        if ((uint32_t)v16 == 5 || v17 != 5) {
                            if (a2->f0x3c_8 != 1) goto continue_b25;
                            if ((uint32_t)v16 != 1 || v17 == 1) {
                                if ((uint32_t)v16 != 2 || v17 == 2) {
                                    if ((uint32_t)v16 != 3 || v17 == 3) {
                                        if ((uint32_t)v16 != 4 || v17 == 4) {
                                            if ((uint32_t)v16 != 5 || v17 == 5) goto continue_b25;
                                            v20 = 0;
                                            v21 = 5;
                                        } else {
                                            v20 = 0;
                                            v21 = 4;
                                        }
                                    } else {
                                        v20 = 0;
                                        v21 = 3;
                                    }
                                } else {
                                    v20 = 0;
                                    v21 = 2;
                                }
                            } else {
                                v21 = 1;
                                v20 = 0;
                            }
                        } else {
                            v21 = 5;
                        }
                    } else {
                        v21 = 4;
                    }
                } else {
                    v21 = 3;
                }
            } else {
                v21 = 2;
            }
        } else {
            v21 = 1;
        }
        v22 = v14 + 1;
        v23 = ((char *)(v10)) + ((uint64_t)v14 << 5);
        *(uint8_t *)(((char *)(v23)) + 5) = 1;
        *(uint128_t *)(((char *)(v23)) + 16) = v18;
        *(uint32_u *)v23 = v21;
        *(uint8_t *)(((char *)(v23)) + 4) = v20;
        v24 = v22 > 4 ? 0 : v22;
        a4->f0x100_32 = v24;
        v14 = v24;
    continue_b25:
        v13 = v13 + 32;
    } while (v12 != v13);
    return;
}

int32_t sub_143a90b90(struct s_143a90b90_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x18_32;
    if ((v1 >> 14) & 1) {
        return 5;
    }
    if ((v1 >> 25) & 1) {
        return 3;
    }
    if ((v1 >> 23) & 1) {
        v2 = 4;
    } else if ((int8_t)a1->f0x8_8 > -1) {
        v2 = 0;
    } else if ((v1 & 0xc0000) != 0) {
        v2 = 2;
    } else {
        v2 = (v1 >> 17) & 1;
    }
    return v2;
}

int8_t sub_143a90be0(struct s_143a90be0_0 *a1, struct s_143a90be0_1 *a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t r9;
    uint8_t v1, v9;
    uint32_t v2, v3, v4, v5, v6, v7, v11, v12, v13;
    uint8_t v8, v10, v14, v15, v17, v18, v19;
    uint64_t v16;

    if (((uint8_t)a3 & 0x40) != 0) {
        if ((a1->f0x8_8 & 4) != 0 && (a2->f0x8_8 & 4) == 0) {
            return 0;
        }
    }
    if ((a3 >> 19) & 1) {
        if ((a1->f0x1b_8 & 8) != 0 && (a2->f0x1b_8 & 8) == 0) {
            return 0;
        }
    }
    if ((a3 >> 21) & 1) {
        if ((a1->f0x26_8 & 0x40) != 0 && (a2->f0x26_8 & 0x40) == 0) {
            return 0;
        }
    }
    if ((int8_t)a3 <= -1) {
        v1 = a1->f0x8_8 ^ a2->f0x8_8;
        if (v1 < 0) {
            return 0;
        }
        rax = (rax & 0xffffffffffffff00) | (uint8_t)v1;
    }
    if (__builtin_expect(!!((a3 >> 22) & 1), 0)) {
        if (__builtin_expect(!!((int8_t)a1->f0x8_8 < 0), 1)) {
            v2 = a1->f0x18_32 & 0xe0000;
            if (v2 > 0x5ffff || (int8_t)a2->f0x8_8 > -1) {
                rax = 0xe0000;
                r9 = v2;
            } else {
                v3 = a2->f0x18_32 & 0xe0000;
                if (v3 > 0x5ffff) {
                    return 0;
                }
                rax = v3;
                r9 = v2;
            }
        } else if ((int8_t)a2->f0x8_8 <= -1) {
            return 0;
        }
    }
    if ((a3 >> 29) & 1) {
        if ((int8_t)a1->f0x8_8 > -1) {
            r9 = 0;
        } else {
            v4 = (a1->f0x18_32 >> 17) & 7;
            r9 = v4 < 4 ? v4 : 4;
        }
        if ((int8_t)a2->f0x8_8 > -1) {
            rax = 0;
        } else {
            v5 = (a2->f0x18_32 >> 17) & 7;
            rax = v5 < 4 ? v5 : 4;
        }
        if ((uint32_t)r9 > (uint32_t)rax) {
            return 0;
        }
    }
    if ((a3 >> 24) & 1) {
        if ((int8_t)a1->f0x8_8 <= -1) {
            v6 = a1->f0x18_32 & 0xe0000;
            if (v6 >= 0x60000) {
                rax = 0xe0000;
                r9 = v6;
                goto L_b21;
            }
            r9 = v6;
        }
        if (__builtin_expect(!!((int8_t)a2->f0x8_8 > -1), 1)) {
            rax = 0xe0000;
        } else {
            v7 = a2->f0x18_32 & 0xe0000;
            if (v7 >= 0x60000) {
                return 0;
            }
            rax = v7;
        }
    }
L_b21:
    if ((a3 >> 14) & 1) {
        v8 = a2->f0x19_8 ^ a1->f0x19_8;
        if ((v8 & 0x40) != 0) {
            return 0;
        }
        rax = (rax & 0xffffffffffffff00) | v8;
    }
    if ((int16_t)a3 <= -1) {
        v9 = a2->f0x1a_8 ^ a1->f0x1a_8;
        if (v9 < 0) {
            return 0;
        }
        rax = (rax & 0xffffffffffffff00) | (uint8_t)v9;
    }
    if ((a3 >> 16) & 1) {
        v10 = a2->f0x1b_8 ^ a1->f0x1b_8;
        if ((v10 & 1) != 0) {
            return 0;
        }
        rax = (rax & 0xffffffffffffff00) | v10;
    }
    if ((a3 >> 32) & 1) {
        v11 = a1->f0x20_32 & 0x20000000;
        v12 = a2->f0x20_32;
        v13 = v11 >> 29;
        v14 = ((v11 & v12) != 0) | (!((v12 >> 29) & 1) ^ (uint8_t)v13 ^ 1);
        if (v14 != 0) {
            return 0;
        }
        rax = ((uint64_t)v11 & 0xffffffffffffff00) | v14;
        r9 = v13;
    }
    if ((a3 >> 35) & 1) {
        if ((a2->f0x23_8 & 0x20) != 0 && (a1->f0x23_8 & 0x20) == 0 && (a1->f0x26_8 & 0x20) == 0) {
            return 0;
        }
    }
    if ((a3 >> 33) & 1) {
        v15 = 1;
        if ((a1->f0x2a_8 & 2) == 0) {
            v16 = (r9 & 0xffffffffffffff00) | 1;
        } else {
            v16 = (r9 & 0xffffffffffffff00) | ((a1->f0x23_8 & 8) >> 3);
        }
        if ((a2->f0x2a_8 & 2) != 0) {
            v15 = (a2->f0x23_8 & 8) >> 3;
        }
        v17 = (uint8_t)v16 & v15;
        if (v17 != 1) {
            return 0;
        }
        rax = v15;
        r9 = (v16 & 0xffffffffffffff00) | v17;
    }
    if ((a3 >> 34) & 1) {
        v18 = 1;
        if ((a1->f0x2a_8 & 4) == 0) {
            v19 = 1;
        } else {
            v19 = (a1->f0x23_8 & 8) >> 3;
        }
        if ((a2->f0x2a_8 & 4) != 0) {
            v18 = (a2->f0x23_8 & 8) >> 3;
        }
        if ((v19 & v18) != 1) {
            return 0;
        }
    }
    if ((a3 >> 17) & 1) {
        if (((a2->f0x1b_8 ^ a1->f0x1b_8) & 2) != 0) {
            return 0;
        }
    }
    if ((a3 >> 18) & 1) {
        if (((a2->f0x1b_8 ^ a1->f0x1b_8) & 4) != 0) {
            return 0;
        }
    }
    if ((int32_t)a3 <= -1) {
        if ((a1->f0x1b_8 & 0x40) == 0 && (a2->f0x1b_8 & 0x40) != 0) {
            return 0;
        }
    }
    if ((a3 >> 12) & 1) {
        if (((a2->f0x19_8 ^ a1->f0x19_8) & 2) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_143a90e80(struct s_143a90e90_0 *a1, struct s_143a90e90_1 *a2)
{
    return sub_143a90e90(a1, a2);
}

int32_t sub_143a90e90(struct s_143a90e90_0 *a1, struct s_143a90e90_1 *a2)
{
    struct class_146526870 *v1;
    uint32_t v2, v3, v28, v31, v33, v35, v37, v39;
    struct s_143a90e90_32 *v4;
    void *v5, *v9, *v12, *v15, *v16, *v18;
    int32_t v6, v13;
    uint64_t v7, v8, v14, v17, v19, v29, v32, v36, v38;
    v256_t v10, v11;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_143a90e90_33 *v30;
    struct s_143a90e90_34 *v34;
    uint8_t v40;
    uint64_t local_30;

    v1 = ((struct class_146526870 *)(*(ptr_u *)&g_1491f9068));
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0) {
        return 0;
    }
    v2 = atomic_add32((uint64_t)&g_1491ccf40, 1);
    v3 = v2 + 1;
    v4 = (struct s_143a90e90_32 *)v1->vt->vf4(v1);
    if (v4 == NULL) {
        return 0;
    }
    v4->f0x8_32 = v3;
    v4->f0x28_32 = 0;
    v4->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v5 = ((char *)((void *)v4)) + 208;
    if (v5 != a1) {
        v6 = a1->f0x5400_32;
        v4->f0x54d0_32 = v6;
        if (v6 != 0) {
            v7 = (int64_t)v6 * 96 + (uint64_t)a1;
            v8 = 0;
            do {
                v9 = ((char *)((void *)a1)) + v8;
                v10 = *(v256_u *)v9;
                v11 = *(v256_u *)(((char *)(v9)) + 32);
                v12 = ((char *)(v5)) + v8;
                *(v256_u *)(((char *)(v12)) + 48) = *(v256_u *)(((char *)(v9)) + 48);
                *(v256_u *)(((char *)(v12)) + 32) = v11;
                *(v256_u *)v12 = v10;
                *(uint8_t *)(((char *)(v12)) + 80) = *(uint8_t *)(((char *)(v9)) + 80);
                *(uint8_t *)(((char *)(v12)) + 81) = *(uint8_t *)(((char *)(v9)) + 81);
                v8 = v8 + 96;
            } while ((uint64_t)v9 + 96 != v7);
        }
        v13 = a1->f0x54b0_32;
        v4->f0x5580_32 = v13;
        if (v13 != 0) {
            v14 = (int64_t)v13 << 4;
            v15 = ((char *)((void *)v4)) + 0x54e0;
            v16 = ((char *)((void *)a1)) + 0x5410;
            v17 = 0;
            do {
                *(uint128_t *)(((char *)(v15)) + v17) = *(uint128_t *)(((char *)(v16)) + v17);
                v17 = v17 + 16;
            } while (v14 != v17);
        }
    }
    v4->f0x55b0_32 = a1->f0x54e0_32;
    v18 = ((char *)((void *)v4)) + 0x5590;
    *(v256_u *)v18 = *(v256_u *)(((char *)((void *)a1)) + 0x54c0);
    v19 = a1->f0x54eb_64;
    v4->f0x55b4_64 = a1->f0x54e4_64;
    v4->f0x55bb_64 = v19;
    v4->f0x55c3_8 = a1->f0x54f3_8;
    if (a2 != NULL) {
        v20 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)), *(uint128_u *)v18);
        v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
        *(uint128_t *)v18 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        if (a2->f0x30_8 != 2) {
            v28 = 0xffffffff;
            v29 = 0x55a4;
            *(uint32_u *)(((char *)((void *)v4)) + v29) = v28;
        } else {
            v30 = (struct s_143a90e90_33 *)sub_144ff6d00(a2->f0x9c_32);
            if (v30 == NULL) {
                v31 = 0xffffffff;
                v32 = 0x55a4;
                *(uint32_u *)(((char *)((void *)v4)) + v32) = v31;
            } else {
                v33 = v30->f0x18_32;
                v4->f0x55a4_32 = v33;
                if (v33 != -1) {
                    v34 = (struct s_143a90e90_34 *)sub_144f0ebb0(((struct class_1461fd2b0 *)(*(uint64_u *)&g_14a9e8898)), v33);
                    if (v34 == NULL) {
                        v35 = 0;
                        v36 = 0x55ac;
                        *(uint32_u *)(((char *)((void *)v4)) + v36) = v35;
                    } else {
                        v37 = *(uint32_u *)(v34->f0xe0_64 + 24);
                        v38 = 0x55ac;
                        *(uint32_u *)(((char *)((void *)v4)) + v38) = v37;
                    }
                }
            }
        }
    }
    v4->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v4->f0xc8_32 = 0;
    v4->f0x20_32 = 0;
    v39 = v4->f0x8_32;
    v40 = atomic_cas8((uint64_t)&v4->f0xcd_8, 1, 2);
    sub_14516b880(&local_30);
    sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_30)), ((struct s_140004220_32 *)(v4)));
    sub_14516b870();
    sub_1402564f0();
    return v39;
}

void sub_143a91110(struct s_143a91120_0 *a1, uint32_t a2)
{
    sub_143a91120(a1, a2); return;
}

void sub_143a91120(struct s_143a91120_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_143a91120_32 *v1;
    struct s_143a91120_33 *v2;
    uint8_t v3;
    bool v4;
    void *v5, *v9, *v12;
    int32_t v6;
    uint64_t v7, v8;
    v256_t v10, v11;

    v1 = ((struct s_143a91120_32 *)(*(ptr_u *)&g_1491f9068));
    if (v1->f0x28_32 != a2) {
        if (v1->f0x55f8_32 != a2) {
            if (v1->f0xabc8_32 != a2) {
                if (v1->f0x10198_32 != a2) {
                    if (v1->f0x15768_32 != a2) {
                        if (v1->f0x1ad38_32 != a2) {
                            if (v1->f0x20308_32 != a2) {
                                if (v1->f0x258d8_32 != a2) {
                                    return;
                                }
                                v2 = ((struct s_143a91120_33 *)(((char *)((void *)v1)) + 0x258d0));
                            } else {
                                v2 = ((struct s_143a91120_33 *)(((char *)((void *)v1)) + 0x20300));
                            }
                        } else {
                            v2 = ((struct s_143a91120_33 *)(((char *)((void *)v1)) + 0x1ad30));
                        }
                    } else {
                        v2 = ((struct s_143a91120_33 *)(((char *)((void *)v1)) + 0x15760));
                    }
                } else {
                    v2 = ((struct s_143a91120_33 *)(((char *)((void *)v1)) + 0x10190));
                }
            } else {
                v2 = ((struct s_143a91120_33 *)(((char *)((void *)v1)) + 0xabc0));
            }
        } else {
            v2 = ((struct s_143a91120_33 *)(((char *)((void *)v1)) + 0x55f0));
        }
    } else {
        v2 = ((struct s_143a91120_33 *)(((char *)((void *)v1)) + 32));
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1), 1)) {
        return;
    }
    v5 = ((char *)((void *)v2)) + 208;
    if (v5 != a1) {
        v6 = v2->f0x54d0_32;
        a1->f0x5400_32 = v6;
        if (v6 != 0) {
            v7 = (uint64_t)v2 + (int64_t)v6 * 96 + 208;
            v8 = 0;
            do {
                v9 = ((char *)(v5)) + v8;
                v10 = *(v256_u *)v9;
                v11 = *(v256_u *)(((char *)(v9)) + 32);
                v12 = ((char *)((void *)a1)) + v8;
                *(v256_u *)(((char *)(v12)) + 48) = *(v256_u *)(((char *)(v9)) + 48);
                *(v256_u *)(((char *)(v12)) + 32) = v11;
                *(v256_u *)v12 = v10;
                *(uint8_t *)(((char *)(v12)) + 80) = *(uint8_t *)(((char *)(v9)) + 80);
                *(uint8_t *)(((char *)(v12)) + 81) = *(uint8_t *)(((char *)(v9)) + 81);
                v8 = v8 + 96;
            } while ((uint64_t)v9 + 96 != v7);
        }
    }
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return;
}

int32_t sub_143a91280(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_143a8dd10(&local_18);
}

int32_t sub_143a912a0(void *a1, struct s_143a912e0_1 *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_30;
    uint128_t local_18;

    v1 = ((uint128_t)a7 << 64) | a6;
    v2 = a5;
    local_18 = *(uint128_t *)a1;
    local_30 = v1;
    return sub_143a912e0(&local_18, a2, a3, a4, v2, __unset(stack_30), __unset(stack_38));
}

int32_t sub_143a912e0(void *a1, struct s_143a912e0_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v14, v15, v16, v17;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v13;
    float v9, v10;
    int32_t v11, v12;
    uint8_t local_a8[12];
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    *(uint128_t *)local_98 = 0;
    if (((uint8_t)a4 & 2) != 0) {
        v4 = (uint32_t)a3;
        v5 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 0, 1, 6, 3);
        v6 = *(uint128_t *)a1;
        v7 = v_fsub32x4(v6, v5);
        v8 = v_fadd32x4(v6, v5);
        v9 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
        v10 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
        v11 = f32_to_i32_trunc(f32_round_ceil(v9));
        v12 = f32_to_i32_trunc(f32_round_ceil(v10));
        *(uint16_u *)&local_a8[8] = v11;
        v13 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5)));
        v14 = v_truncsats32to16x4(v13);
        *(uint64_u *)local_a8 = v14;
        *(uint16_u *)&local_a8[10] = v12;
        if (as_f32((uint32_t)v_sitof32x4(v13)) > as_f32((uint32_t)v7)) {
            *(uint16_u *)local_a8 = (uint32_t)v13 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v14 >> 32) > as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))) {
            *(uint16_u *)&local_a8[4] = (uint16_t)(v14 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v11 > v9) {
            *(uint16_u *)&local_a8[8] = v11 - 1;
        }
        if (as_f32((uint32_t)v8) > (float)(int32_t)(int16_t)(uint16_t)(v14 >> 16)) {
            *(uint16_u *)&local_a8[2] = (uint16_t)(v14 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v14 >> 48)) {
            *(uint16_u *)&local_a8[6] = (uint16_t)(v14 >> 48) + 1;
        }
        if (v10 > (float)(int32_t)(int16_t)v12) {
            *(uint16_u *)&local_a8[10] = v12 + 1;
        }
        sub_143a91510(((struct class_1465261c0 *)(*(uint64_u *)&g_14924f9a0)), ((struct s_1410e79b0_0 *)(local_a8)), ((struct s_140003fc0_0 *)(local_98)));
        v15 = *(uint32_u *)&local_98[4] != 0 ? (uint64_t)local_98 : 0;
    } else {
        v15 = 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    local_88 = *(uint128_t *)a1;
    v16 = sub_143a81410(0, &local_88, a2, a3, a4, v3, v2, v1, 0, v15);
    if ((uint32_t)v16 != 0) {
        a2->f0x8_f32 = a2->f0x8_f32 + 1.0f;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    *(uint32_u *)&local_98[4] = 0;
    v17 = *(uint64_u *)&local_98[8];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    return v16;
}

void sub_143a91510(struct class_1465261c0 *a1, struct s_143a91510_1 *a2, struct s_143a91510_2 *a3)
{
    struct s_143a91510_32 *v1;
    int32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1491f9470)));
    v1 = (struct s_143a91510_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470))); return;
    }
    do {
        if (v1->f0x690_8 != 0 || (v1->f0x680_64 & 0x180000000) != 0x100000000 || (int16_t)a2->f0x0_16 >= (int16_t)v1->f0x672_16) goto continue_b16;
        if ((int16_t)a2->f0x4_16 >= (int16_t)v1->f0x676_16) goto continue_b16;
        if ((int16_t)v1->f0x670_16 >= (int16_t)a2->f0x2_16 || (int16_t)v1->f0x674_16 >= (int16_t)a2->f0x6_16) goto continue_b16;
        v2 = a3->f0x4_32;
        if (v2 != a3->f0x0_32) {
            v3 = v2;
            v4 = (void *)a3->f0x8_64;
        } else {
            v5 = (v2 < 2 ? 1 : v2 >> 1) + v2;
            v4 = (void *)sub_144d9c140(2, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
            v6 = a3->f0x4_32;
            if (v6 != 0) {
                memcpy(v4, ((void *)(a3->f0x8_64)), ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            }
            v7 = a3->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a3->f0x8_64 = (uint64_t)v4;
            a3->f0x0_32 = v5;
            v3 = a3->f0x4_32;
        }
        a3->f0x4_32 = v3 + 1;
        v8 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 12;
        *(uint32_u *)(((char *)(v8)) + 8) = v1->f0x678_32;
        *(uint64_u *)v8 = v1->f0x670_64;
    continue_b16:
        v1 = (struct s_143a91510_32 *)v1->f0x528_64;
    } while (v1 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491f9470))); return;
}

int32_t sub_143a91680(void *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)a1;
    return sub_143a916c0(&local_18, a2, a3, a4, v1, v2);
}

int32_t sub_143a916c0(void *a1, uint64_t a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_90[56];

    v1 = a6;
    v2 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    *(uint64_u *)local_90 = 0;
    *(uint16_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[20] = 0;
    *(uint64_u *)&local_90[32] = 0;
    *(uint8_t *)&local_90[40] = 1;
    *(uint64_u *)&local_90[41] = 0;
    *(uint64_u *)&local_90[48] = 0xffffffff00000000;
    *(float_u *)&local_90[8] = a4;
    *(uint32_u *)&local_90[12] = v2;
    local_b0 = 0;
    *(uint32_u *)&local_90[28] = v1;
    local_a8 = *(uint128_t *)a1;
    if ((uint32_t)sub_14005c700(&local_b0, ((struct s_14005c700_1 *)(&local_a8)), local_b8, &local_c0, a2, ((uint64_t)(local_90))) != 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
        return v3;
    }
    if (a3 == 0 || (*(uint8_t *)(local_c0 + 25) & 4) == 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    return v3;
}

int32_t sub_143a917d0(uint32_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    return sub_143a8def0(a1, a2, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), v1);
}

int8_t sub_143a91810(uint32_t a1)
{
    return sub_143a8e480(a1);
}

int32_t sub_143a91820(int32_t a1)
{
    return sub_143a8e550((uint32_t)a1);
}

int8_t sub_143a91830(uint32_t a1)
{
    return sub_143a8e5f0(a1);
}

int32_t sub_143a91840(uint32_t a1)
{
    return sub_143a8e6e0(a1);
}

int32_t sub_143a91850(uint32_t a1)
{
    return sub_143a8e7d0(a1);
}

void sub_143a91860(void *a1, uint32_t a2, int32_t a3)
{
    sub_143a8e8c0(a1, a2, (uint32_t)a3); return;
}

void *sub_143a91870(uint32_t a1)
{
    return ((char *)((void *)g_1491ca100)) + (uint64_t)a1 * 48;
}

void sub_143a91890(uint32_t a1, uint32_t a2)
{
    sub_143a8cf40(a1, a2); return;
}

int8_t sub_143a918a0(void)
{
    return sub_143a8cf30();
}

uint64_t sub_143a918b0(uint128_t a1, uint128_t a2)
{
    return sub_143a8cdc0(a1, a2);
}

int32_t sub_143a918c0(void)
{
    return sub_143a8cf80();
}

int32_t sub_143a918d0(void *a1, void *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    return sub_143a8d050(((struct s_1418bb130_34 *)(&local_28)), ((struct s_140008a30_3 *)(&local_18)));
}
