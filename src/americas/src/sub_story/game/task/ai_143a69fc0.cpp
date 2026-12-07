#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96700.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_140fdeed0.h"
#include "americas/src/sub_story/game/task/ai_14102f0c0.h"
#include "americas/src/sub_story/game/physics/physics_1416dd670.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"
#include "americas/src/sub_story/game/audio/audio_141cc2890.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/ai_1425788e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/task/ai_145d9e1c0.h"

int32_t sub_143a69fc0(void)
{
    return sub_143a6a240();
}

void sub_143a69fd0(void)
{
    sub_143a6a220(); return;
}

void sub_143a69fe0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1491f9188 == 1) {
        v1 = *(uint64_u *)&g_1491f9178;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

uint64_t sub_143a6a000(void)
{
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_149235c50))->ctor_2();
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_14922df50))->ctor_2();
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_149226250))->ctor_2();
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_14921e550))->ctor_2();
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_149216850))->ctor_2();
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_14920eb50))->ctor_2();
    ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_149206e50))->ctor_2();
    return ((struct class_1465f6180 *)((struct class_1465f6180 *)&g_1491ff150))->ctor_2();
}

void sub_143a6a070(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149247e0c = 0;
    v1 = *(uint64_u *)&g_149247e10;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149247e08 = 0;
    *(uint64_u *)&g_149247e10 = 0;
    return;
}

void sub_143a6a0b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149247e1c = 0;
    v1 = *(uint64_u *)&g_149247e20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149247e18 = 0;
    *(uint64_u *)&g_149247e20 = 0;
    return;
}

void sub_143a6a0f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1491f9154 = 0;
    v1 = *(uint64_u *)&g_1491f9158;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1491f9150 = 0;
    *(uint64_u *)&g_1491f9158 = 0;
    return;
}

void sub_143a6a130(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1491f9164 = 0;
    v1 = *(uint64_u *)&g_1491f9168;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1491f9160 = 0;
    *(uint64_u *)&g_1491f9168 = 0;
    return;
}

void sub_143a6a170(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_149247e30;
    v2 = *(uint32_u *)&g_149247e2c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_149247e2c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 128;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149247e28 = 0;
    *(uint64_u *)&g_149247e30 = 0;
    return;
}

void sub_143a6a1d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149247f34 = 0;
    v1 = *(uint64_u *)&g_149247f38;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149247f30 = 0;
    *(uint64_u *)&g_149247f38 = 0;
    return;
}

void sub_143a6a210(void)
{
    *(uint64_u *)&g_1492480e0 = 65;
    return;
}

void sub_143a6a220(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14a9e88b8 != 0) {
        v1 = *(uint64_u *)&g_14a9e88a8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_143a6a240(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143a6a240_32 *v4, *v5;

    sub_143a6a2d0();
    v1 = *(uint32_u *)&g_1491ca0d8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143a6a240_32 *)(*(ptr_u *)(*(uint64_u *)&g_1491ca0d0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143a6a240_32 *)v4->f0x28_64;
                sub_140159e60(v4->f0x18_64, v4->f0x22_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1491ca0d8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1491ca0d0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1491ca0d0 = 0;
    *(uint32_u *)&g_1491ca0e0 = 0;
    *(uint32_u *)&g_1491ca0d8 = 0;
    return 0;
}

void sub_143a6a2d0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143a6a2d0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1491ca0f0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143a6a2d0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1491ca0e8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_143a6a2d0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1491ca0f0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1491ca0e8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1491ca0e8 = 0;
    *(uint32_u *)&g_1491ca0f8 = 0;
    *(uint32_u *)&g_1491ca0f0 = 0;
    return;
}

int32_t sub_143a6a350(struct s_143a6a350_0 *a1, struct s_143a6a350_1 *a2)
{
    int32_t v1;
    void *v2, *v4, *v9;
    uint64_t v3, v5, v10, v11;
    uint32_t v6, v7, v8, v12;

    v1 = a1->f0x8_32;
    if (v1 > 63) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 12;
    v3 = (int64_t)v1 * 12;
    v4 = ((char *)((void *)a1)) + v3;
    *(uint32_u *)(((char *)(v4)) + 12) = a2->f0xc8_32;
    *(uint32_u *)(((char *)(v4)) + 16) = 0;
    v5 = a2->f0xe0_64 + 16;
    v6 = *(uint32_u *)v5;
    if (v6 != -1) {
        v7 = v6;
    } else {
        v8 = a2->f0xc4_32;
        if (v8 == 0) {
            v7 = 0;
        } else {
            v9 = *(ptr_u *)(a2->f0x98_64 + 16);
            v10 = 0;
            v11 = 24;
            v7 = 0;
            do {
                v7 = (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + (((uint32_t)v10 / 372) << 4)) + (v11 - (mulhi_u64(v10 >> 2, 0x2c0b02c0b02c0b03) >> 4) * 0x3ff0) + 2) & 0x70) != 0 ? (uint32_t)v10 : v7;
                v10 = v10 + 1;
                v11 = v11 + 44;
            } while (v8 != (uint32_t)v10);
        }
        *(uint32_u *)v5 = v7;
    }
    *(uint32_u *)(((char *)(v2)) + v3 + 8) = v7;
    a1->f0x314_32 = a1->f0x314_32 + v7;
    v12 = v1 + 1;
    a1->f0x8_32 = v12;
    return v12;
}

struct class_14659e650 *sub_143a6a430(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bf46d8));
}

void sub_143a6a440(uint64_t a1, struct s_143a6a440_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        sub_140159e60(*(uint64_u *)(((char *)(v5)) + 16), *(uint16_u *)(((char *)(v5)) + 26));
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_143a6a490(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4600));
}

struct s_143a6a4f0_0 *sub_143a6a4a0(void)
{
    struct s_143a6a4f0_0 *v1;

    v1 = (struct s_143a6a4f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_143a6a4f0(v1);
    }
    return v1;
}

void sub_143a6a4d0(uint64_t a1, struct s_143a6a4f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a6a4f0(a2); return;
}

void sub_143a6a4e0(uint64_t a1, struct s_143a6a4e0_1 *a2)
{
    sub_140159e60(a2->f0x10_64, a2->f0x1a_16); return;
}

struct s_143a6a4f0_0 *sub_143a6a4f0(struct s_143a6a4f0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 257;
    a1->f0xe_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return a1;
}

struct class_14659e650 *sub_143a6a510(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4448));
}

void sub_143a6a520(void)
{
    struct s_143a6a520_33 *v1;
    uint32_t v2, v4, v16, v17;
    uint64_t v3, v7, v12, v13;
    struct s_143a6a520_34 *v5, *v18;
    void *v6, *v8, *v11, *v14;
    struct s_140788ba0_0 *v9;
    uint16_t v10;
    struct s_143a6a520_37 *v15;
    uint32_t local_15c;
    uint8_t local_158[12];
    uint8_t local_148[128];
    uint8_t local_c8[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), 0, 0);
    *(uint64_u *)&local_c8[29] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[37] = 1;
    *(uint8_t *)&local_c8[41] = 1;
    *(uint64_u *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[56] = 0;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[16] = 0xffffffff000000db;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 219) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (v5->f0x94_32 == -1) {
        sub_145d9e1c0();
        return;
    }
    v8 = ((char *)((void *)v5)) + 148;
    do {
        sub_144e4cc20(local_148, ((void *)("%s.%s")), v5, "zmt");
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_15c = 4;
        v9 = (struct s_140788ba0_0 *)sub_1459fea40(local_148, 1, &local_15c, 0);
        if (v9 != NULL) {
            *(uint64_u *)local_158 = 0;
            *(uint32_u *)&local_158[8] = 0;
            sub_143a6a780(v9, ((uint64_t)(local_158)));
            sub_140788ba0(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 240);
            sub_143a6a7b0(((struct s_140040120_33 *)(local_158)));
            v10 = *(uint16_u *)&local_158[10];
            if (v10 != 0) {
                v11 = *(ptr_u *)local_158;
                v12 = (uint32_t)v10 << 5;
                v13 = 0;
                do {
                    v14 = ((char *)(v11)) + v13;
                    sub_140159e60(*(uint64_u *)(((char *)(v14)) + 16), *(uint16_u *)(((char *)(v14)) + 26));
                    v13 = v13 + 32;
                } while (v12 != v13);
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
            }
        }
        v15 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v17 = *(uint32_u *)v8 + 1;
        v16 = v15->f0x4_32;
        for (;;) {
            if (v17 >= v16) {
                v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v15)) + 96));
                break;
            }
            v18 = (struct s_143a6a520_34 *)(v15->f0x8_64 + (uint64_t)v17 * 192);
            if (v18->f0x90_32 == v5->f0x90_32) {
                v5 = v18;
                break;
            }
            v17 = v17 + 1;
        }
        v8 = ((char *)((void *)v5)) + 148;
    } while (v5->f0x94_32 != -1);
    sub_145d9e1c0();
    return;
}

int32_t sub_143a6a780(void *a1, uint64_t a2)
{
    return sub_141cc2890(a1, sub_143a6a430(), a2);
}

void sub_143a6a7b0(struct s_143a6a7b0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v5, v7, v10, v16, v18, v23, v24, v25, v27, v29, v30, v32;
    uint32_t v2, v13, v22;
    int32_t v4, v15;
    v256_t v6, v8, v9, v11, v34;
    uint8_t v12;
    void *v14, *v17, *v21, *v31, *v33, *v35;
    struct s_143a6a7b0_32 *v19, *v20;
    struct s_143a6a7b0_33 *v26;
    uint16_t v28;

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = *(uint32_u *)&g_1491ca0d8;
    do {
        v3 = (v1 << 5) + a1->f0x0_64;
        if (v2 == 0) {
            v4 = (uint32_t)sub_1400f6200(10);
            *(uint32_u *)&g_1491ca0d8 = v4;
            v5 = sub_144f97130(v4 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v4 << 3);
            v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            *(uint64_u *)&g_1491ca0d0 = v5;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v7 = ((uint64_t)(uint32_t)v4 + 3) & 0xfffffffffffffffc;
                v8 = zext256_64((uint64_t)(uint32_t)v4 - 1);
                v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v10 = 0;
                do {
                    v11 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9), v_eq32x8(v6, v6));
                    __unknown("unlifted vpmaskmovq mem=rw",   v5,   v10,   trunc128_256(v11),   0,   extract128_256(v11, 128),   0);
                    v10 = v10 + 4;
                } while (v7 != v10);
            }
            *(uint8_t *)&g_1491ca0e7 = 1;
            v2 = v4;
            v12 = 0;
        } else {
            v12 = *(uint8_t *)&g_1491ca0e7 == 0;
        }
        v13 = *(uint32_u *)&g_1491ca0e0 + 1;
        *(uint32_u *)&g_1491ca0e0 = v13;
        if (v13 != v2 || v12 != 0) {
            v14 = *(ptr_u *)&g_1491ca0d0;
        } else {
            v15 = (uint32_t)sub_1400f6200(v2);
            v16 = (uint64_t)(uint32_t)v15 << 3;
            v14 = (void *)sub_144f97130(v15 < 0 ? 0xffffffffffffffff : v16);
            memset(v14, 0, v16);
            v17 = *(ptr_u *)&g_1491ca0d0;
            if (v2 != 0) {
                v18 = 0;
                do {
                    v19 = ((struct s_143a6a7b0_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
                    while (v19 != NULL) {
                        v20 = (struct s_143a6a7b0_32 *)v19->f0x28_64;
                        v21 = ((char *)(v14)) + ((v19->f0x0_64 % (uint32_t)v15) << 3);
                        v19->f0x28_64 = *(uint64_u *)v21;
                        *(ptr_u *)v21 = v19;
                        v19 = v20;
                    }
                    v18 = v18 + 1;
                } while (v18 != v2);
            }
            *(uint32_u *)&g_1491ca0d8 = v15;
            if (v17 == NULL) {
                v22 = v15;
            } else {
                sub_144d9c130(((uint64_t)(v17)));
                v22 = *(uint32_u *)&g_1491ca0d8;
            }
            *(ptr_u *)&g_1491ca0d0 = v14;
            v2 = v22;
        }
        v23 = *(uint64_u *)v3;
        v24 = (v23 % v2) << 3;
        v25 = *(uint64_u *)(((char *)(v14)) + v24);
        v26 = (struct s_143a6a7b0_33 *)sub_144f97130(48);
        if (v26 == NULL) goto continue_b25;
        v26->f0x0_64 = v23;
        v27 = *(uint64_u *)(v3 + 7);
        v26->f0x8_64 = *(uint64_u *)v3;
        v26->f0xf_64 = v27;
        v26->f0x18_64 = 0;
        v26->f0x20_32 = 0;
        v28 = *(uint16_u *)(v3 + 24);
        if (v28 != 0) {
            v26->f0x20_16 = v28;
            v26->f0x22_16 = v28;
            v29 = (uint64_t)((uint32_t)v28 << 4) * 3;
            v30 = sub_144d9c140(16, v29);
            v26->f0x18_64 = v30;
            v2 = *(uint32_u *)&g_1491ca0d8;
            v31 = *(ptr_u *)(v3 + 16);
            v32 = 0;
            do {
                v33 = ((char *)(v31)) + v32;
                v34 = *(v256_u *)v33;
                v35 = (void *)(v30 + v32);
                *(v256_u *)(((char *)(v35)) + 16) = *(v256_u *)(((char *)(v33)) + 16);
                *(v256_u *)v35 = v34;
                v32 = v32 + 48;
            } while (v29 != v32);
            v14 = *(ptr_u *)&g_1491ca0d0;
        }
        v26->f0x28_64 = v25;
    continue_b25:
        *(ptr_u *)(((char *)(v14)) + v24) = v26;
        v1 = v1 + 1;
        rax = a1->f0x8_16;
    } while (v1 < rax);
    return;
}

void sub_143a6aa50(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;
    struct s_143a6aa50_32 *v7, *v8;

    sub_143a6aaf0();
    v1 = *(uint32_u *)&g_1491ca0d8;
    v2 = *(uint32_u *)&g_1491ca0e0;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_1491ca0e0 = 0;
        sub_143a6ac50(); return;
    }
    v3 = *(ptr_u *)&g_1491ca0d0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v4 << 3;
        v7 = ((struct s_143a6aa50_32 *)(*(ptr_u *)(((char *)(v3)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_143a6aa50_32 *)v7->f0x28_64;
            sub_140159e60(v7->f0x18_64, v7->f0x22_16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 48);
            v5 = v5 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v3 = *(ptr_u *)&g_1491ca0d0;
    continue_b5:
        *(uint64_u *)(((char *)(v3)) + v6) = 0;
        v4 = v4 + 1;
    } while (v4 < v1 && v5 != 0);
    *(uint32_u *)&g_1491ca0e0 = 0;
    sub_143a6ac50(); return;
}

void sub_143a6aaf0(void)
{
    struct s_143a6aaf0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v12, v13, v14, v16, v18;
    void *v4, *v9;
    uint64_t v6, v15, v17, v19;
    struct s_1450cb0e0_0 *v10;
    bool v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1491ad8b8));
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = (void *)v1->f0x28_64;
            v5 = v3 - 1;
            v6 = v1->f0x0_64;
            v7 = v5 & 0xffffff;
            if (((v6 == 0) | ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b9;
            v8 = v1->f0x8_32;
            v9 = (void *)(v7 * v8 + v6);
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 == NULL) {
                v11 = v8;
            } else {
                sub_1450cb0e0(v10, v9);
                v6 = v1->f0x0_64;
                v11 = v1->f0x8_32;
                v4 = (void *)v1->f0x28_64;
            }
            *(uint64_u *)v9 = 0;
            v12 = ((uint64_t)v9 - v6) / v11;
            v13 = ((*(uint32_u *)(((char *)(v4)) + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
            v14 = (v13 & 0x7f000000) != 0 ? v13 : (v12 & 0xffffff) | 0x1000000;
            v15 = v1->f0x20_64;
            v16 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v18 = v14 & 0x7f000000;
            v17 = v14 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0xffffff) | v18;
                v19 = atomic_cas64((uint64_t)&v1->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
                v20 = v15 == v19;
                if (v15 != v19) {
                    v15 = v20 ? v15 : v19;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v9);
            }
        continue_b9:
            if (v3 != 1) {
                v3 = v5;
            } else {
                break;
            }
        }
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1491ad8b8));
        if (v1 == NULL) {
            *(uint64_u *)&g_1491ad8b8 = 0;
            return;
        }
    }
    sub_14591efb0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    *(uint64_u *)&g_1491ad8b8 = 0;
    return;
}

void sub_143a6ac50(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;
    struct s_143a6ac50_32 *v7, *v8;

    v1 = *(uint32_u *)&g_1491ca0f0;
    v2 = *(uint32_u *)&g_1491ca0f8;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_1491ca0f8 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_1491ca0e8;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v4 << 3;
        v7 = ((struct s_143a6ac50_32 *)(*(ptr_u *)(((char *)(v3)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_143a6ac50_32 *)v7->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            v5 = v5 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v3 = *(ptr_u *)&g_1491ca0e8;
    continue_b5:
        *(uint64_u *)(((char *)(v3)) + v6) = 0;
        v4 = v4 + 1;
    } while (v4 < v1 && v5 != 0);
    *(uint32_u *)&g_1491ca0f8 = 0;
    return;
}

void sub_143a6acd0(struct s_145302dc0_1 *a1, uint16_t a2)
{
    sub_143a6ace0(a1, a2); return;
}

void sub_143a6ace0(struct s_145302dc0_1 *a1, uint16_t a2)
{
    uint32_t v1, v10, v14, v23, v25, v27, v34;
    struct s_143a6ace0_32 *v2;
    struct s_143a6ace0_33 *v3;
    struct s_143a6ace0_34 *v4;
    uint64_t v5, v6, v7, v8, v11, v13, v16, v18, v21, v28, v30, v36;
    bool v9;
    void *v12, *v26, *v29, *v33, *v35;
    int32_t v15, v38;
    v256_t v17, v19, v20, v22;
    uint8_t v24;
    struct s_143a6ace0_35 *v31, *v32;
    struct s_143a6ace0_36 *v37;

    v1 = *(uint32_u *)&g_1491ca0f0;
    if (v1 != 0) {
        v2 = ((struct s_143a6ace0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1491ca0e8 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3))));
        for (;;) {
            if (v2 == NULL) break;
            if (__builtin_expect(!!(v2->f0x0_64 == (uint64_t)a1), 1)) {
                v3 = (struct s_143a6ace0_33 *)v2->f0x8_64;
                if (v3 != NULL) goto L_b34;
                break;
            }
            v2 = (struct s_143a6ace0_32 *)v2->f0x10_64;
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1491ad8b8));
    if (v4->f0xc_32 == v4->f0x10_32) {
        return;
    }
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = v4->f0x8_32 * (uint32_t)v5;
            v3 = ((struct s_140003730_35 *)(((char *)(v12)) + v13));
            if (v4->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v4, v3,   &v13);
            }
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(uint64_u *)(((char *)((void *)v3)) + 8) = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)v3)) + 16) = 0xffffffffffffffff;
            v14 = *(uint32_u *)&g_1491ca0f0;
            if (v14 == 0) {
                v15 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_1491ca0f0 = v15;
                v16 = sub_144f97130(v15 > -1 ? (uint64_t)(uint32_t)v15 << 3 : 0xffffffffffffffff);
                *(uint64_u *)&g_1491ca0e8 = v16;
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    v17 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                    v18 = ((uint64_t)(uint32_t)v15 + 3) & 0xfffffffffffffffc;
                    v19 = zext256_64((uint64_t)(uint32_t)v15 - 1);
                    v20 = xor256(v_shuffle64x4(v19, v19, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v21 = 0;
                    do {
                        v22 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20), v_eq32x8(v17, v17));
                        __unknown("unlifted vpmaskmovq mem=rw",   v16,   v21,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
                        v21 = v21 + 4;
                    } while (v18 != v21);
                }
                *(uint8_t *)&g_1491ca0ff = 1;
                v23 = v15;
                v24 = 0;
            } else {
                v23 = v14;
                v24 = *(uint8_t *)&g_1491ca0ff == 0;
            }
            v25 = *(uint32_u *)&g_1491ca0f8 + 1;
            *(uint32_u *)&g_1491ca0f8 = v25;
            if (v25 != v23 || v24 != 0) {
                v26 = *(ptr_u *)&g_1491ca0e8;
            } else {
                v27 = (uint32_t)sub_1400f6200(v23);
                v28 = (uint64_t)v27 << 3;
                v26 = (void *)sub_144f97130((int32_t)v27 > -1 ? v28 : 0xffffffffffffffff);
                memset(v26, 0, v28);
                v29 = *(ptr_u *)&g_1491ca0e8;
                if (v23 != 0) {
                    v30 = 0;
                    do {
                        v31 = ((struct s_143a6ace0_35 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
                        while (v31 != NULL) {
                            v32 = (struct s_143a6ace0_35 *)v31->f0x10_64;
                            v33 = ((char *)(v26)) + ((uint64_t)(v31->f0x0_32 % v27) << 3);
                            v31->f0x10_64 = *(uint64_u *)v33;
                            *(ptr_u *)v33 = v31;
                            v31 = v32;
                        }
                        v30 = v30 + 1;
                    } while (v30 != v23);
                }
                *(uint32_u *)&g_1491ca0f0 = v27;
                if (v29 == NULL) {
                    v34 = v27;
                } else {
                    sub_144d9c130(((uint64_t)(v29)));
                    v34 = *(uint32_u *)&g_1491ca0f0;
                }
                *(ptr_u *)&g_1491ca0e8 = v26;
                v23 = v34;
            }
            v35 = ((char *)(v26)) + ((uint64_t)((uint32_t)(uint64_t)a1 % v23) << 3);
            v36 = *(uint64_u *)v35;
            v37 = (struct s_143a6ace0_36 *)sub_144f97130(24);
            if (v37 != NULL) {
                v37->f0x0_64 = (uint64_t)a1;
                v37->f0x10_64 = v36;
            }
            *(ptr_u *)v35 = v37;
            v37->f0x8_64 = (uint64_t)v3;
            goto L_b34;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
L_b34:
    sub_145302dc0(v3, a1);
    v38 = v3->f0x18_32;
    if (v38 > 7) {
        return;
    }
    v3->f0x18_32 = v38 + 1;
    *(uint16_u *)(((char *)((void *)v3)) + ((int64_t)v38 << 1) + 8) = a2;
    return;
}

void sub_143a6afa0(void *a1)
{
    sub_143a6afb0(((uint64_t)(a1))); return;
}

void sub_143a6afb0(uint64_t a1)
{
    int32_t v1, v6, v8, v9, v10, v12, v15;
    struct s_143a6afb0_32 *v2;
    void *v3, *v16;
    struct s_1450cb0e0_0 *v4;
    struct s_143a6afb0_33 *v5;
    uint64_t v7, v11, v13;
    bool v14;
    struct s_143a6afb0_34 *v17, *v18;

    v1 = *(uint32_u *)&g_1491ca0f0;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_143a6afb0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1491ca0e8 + ((uint64_t)((uint32_t)a1 % v1) << 3))));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_64 != a1) goto continue_143a6afe9;
        v3 = (void *)v2->f0x8_64;
        if (v3 != NULL) {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v3);
            }
            *(uint64_u *)v3 = 0;
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1491ad8b8));
            v7 = v5->f0x20_64;
            v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
            v8 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
            v9 = (v8 & 0x7f000000) != 0 ? v8 : (v6 & 0xffffff) | 0x1000000;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v11 = v9 & 0xffffff;
            v12 = v9 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v7 & 0xffffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v7 == v13;
                if (v7 != v13) {
                    v7 = v14 ? v7 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v3);
            }
        }
        v15 = *(uint32_u *)&g_1491ca0f0;
        if (v15 == 0) break;
        v16 = (void *)(*(uint64_u *)&g_1491ca0e8 + ((uint64_t)((uint32_t)a1 % v15) << 3));
        v17 = ((struct s_143a6afb0_34 *)(*(ptr_u *)v16));
        if (v17 == NULL) break;
        if (__builtin_expect(!!(v17->f0x0_64 == a1), 0)) {
            v18 = v17;
        } else {
            for (;;) {
                v18 = (struct s_143a6afb0_34 *)v17->f0x10_64;
                if (v18 == NULL) {
                    return;
                }
                if (v18->f0x0_64 != a1) {
                    v17 = v18;
                } else {
                    break;
                }
            }
            v16 = ((char *)((void *)v17)) + 16;
        }
        *(uint64_u *)v16 = v18->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 24);
        *(uint32_u *)&g_1491ca0f8 = *(uint32_u *)&g_1491ca0f8 - 1;
        break;
    continue_143a6afe9:
        v2 = (struct s_143a6afb0_32 *)v2->f0x10_64;
    }
    return;
}

void sub_143a6b140(void *a1, void *a2, uint32_t a3)
{
    sub_143a6b150(a1, ((uint64_t)(a2)), a3); return;
}

void sub_143a6b150(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint16_t v2;
    struct s_143a6b150_32 *v3;
    struct s_143a6b150_33 *v4;

    v1 = *(uint32_u *)&g_1491ca0f0;
    v2 = 0xffff;
    if (v1 == 0) {
        *(uint16_u *)a1 = v2;
        return;
    }
    v3 = ((struct s_143a6b150_32 *)(*(ptr_u *)(*(uint64_u *)&g_1491ca0e8 + ((uint64_t)((uint32_t)a2 % v1) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_64 != a2) goto continue_143a6b182;
        v4 = (struct s_143a6b150_33 *)v3->f0x8_64;
        if (v4 == NULL) break;
        if (v4->f0x18_32 <= a3) break;
        v2 = *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)a3 << 1) + 8);
        break;
    continue_143a6b182:
        v3 = (struct s_143a6b150_32 *)v3->f0x10_64;
    }
    *(uint16_u *)a1 = v2;
    return;
}
