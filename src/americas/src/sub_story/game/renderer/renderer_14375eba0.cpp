#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375eba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/peds/peds_14130dc70.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9220.h"
#include "americas/src/sub_story/game/scene/scene_141dad8d0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_1423dba50.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/stats/stats_1432d16d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b264c0.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/streaming/streaming_145c708f0.h"

void sub_14375eba0(void)
{
    ((struct class_146503170 *)((struct class_146503170 *)&g_148fe0738))->dtor(); return;
}

void sub_14375ebb0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148fe0830 != 0) {
        v1 = *(uint64_u *)&g_148fe0820;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14375ebd0(void)
{
    sub_1416dc0a0(((struct s_1401decb0_36 *)(&g_148fe0838))); return;
}

uint64_t sub_14375ebe0(void)
{
    *(ptr_u *)&g_148fe7070 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(&g_148fe7070)))));
}

uint64_t sub_14375ec70(void)
{
    *(ptr_u *)&g_148fe0b78 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(&g_148fe0b78)))));
}

uint64_t sub_14375ed00(void)
{
    *(ptr_u *)&g_14a02cec0 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(&g_14a02cec0)))));
}

uint64_t sub_14375ed90(void)
{
    *(ptr_u *)&g_148fe0bc0 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(&g_148fe0bc0)))));
}

uint64_t sub_14375ee20(void)
{
    *(ptr_u *)&g_148fe0c00 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(&g_148fe0c00)))));
}

void sub_14375eeb0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe0cbc = 0;
    v1 = *(uint64_u *)&g_148fe0cc0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe0cb8 = 0;
    *(uint64_u *)&g_148fe0cc0 = 0;
    return;
}

uint64_t sub_14375eef0(void)
{
    *(ptr_u *)&g_148fe0d48 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(&g_148fe0d48)))));
}

uint64_t sub_14375ef80(void)
{
    *(ptr_u *)&g_1492549a8 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(&g_1492549a8)))));
}

int8_t sub_14375f010(uint64_t a1, struct s_14375f010_1 *a2)
{
    if (a2->f0x90_32 == 376) {
        sub_14375f030(a2);
    }
    return 1;
}

void sub_14375f030(void *a1)
{
    uint16_t v1;
    uint64_t v2, v5, v6, v7, v15, v26;
    uint32_t v3, v8, v9, v11, v13, v14, v16, v17, v19, v21, v22, v23, v24, v25;
    void *v4, *v10, *v12, *v18, *v20;
    uint32_t local_54;
    uint8_t local_50[12];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    if ((uint8_t)sub_145b264c0(a1, ((uint64_t)(local_50))) != 0) {
        v1 = *(uint16_u *)&local_50[8];
        if (v1 != 0) {
            v2 = 0;
            v4 = *(ptr_u *)&g_14ab42f18;
            v3 = *(uint32_u *)&g_14ab42f20;
            do {
                v5 = v3;
                v6 = *(uint64_u *)local_50 + (v2 << 4);
                v7 = *(uint64_u *)(v6 + 8);
                v8 = *(uint32_u *)(((char *)(v4)) + ((v7 % v5) << 2));
                if (v8 == -1) {
                    v9 = 0x3fffff;
                } else {
                    v10 = *(ptr_u *)&g_14ab42f08;
                    v11 = v8;
                    for (;;) {
                        v12 = ((char *)(v10)) + ((uint64_t)v11 << 4);
                        if (*(uint64_u *)v12 == v7) break;
                        v13 = *(uint32_u *)(((char *)(v12)) + 12);
                        if (v13 == -1) {
                            v9 = 0x3fffff;
                            goto L_b12;
                        }
                        v11 = v13;
                    }
                    v14 = *(uint32_u *)(((char *)(v12)) + 8);
                    if (v14 == -1) {
                        v9 = 0x3fffff;
                    } else {
                        v9 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v14 & 0x3fffff);
                    }
                }
            L_b12:
                v15 = *(uint64_u *)v6;
                v16 = *(uint32_u *)(((char *)(v4)) + ((v15 % v5) << 2));
                if (v16 == -1) {
                    v17 = 0x3fffff;
                } else {
                    v18 = *(ptr_u *)&g_14ab42f08;
                    v19 = v16;
                    for (;;) {
                        v20 = ((char *)(v18)) + ((uint64_t)v19 << 4);
                        if (*(uint64_u *)v20 == v15) break;
                        v21 = *(uint32_u *)(((char *)(v20)) + 12);
                        if (__builtin_expect(!!(v21 == -1), 1)) {
                            v17 = 0x3fffff;
                            goto L_b19;
                        }
                        v19 = v21;
                    }
                    v22 = *(uint32_u *)(((char *)(v20)) + 8);
                    if (v22 == -1) {
                        v17 = 0x3fffff;
                    } else {
                        v17 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v22 & 0x3fffff);
                    }
                }
            L_b19:
                v23 = v9 & 0x3fffff;
                if (v23 == 0x3fffff) goto continue_b25;
                v24 = v17 & 0x3fffff;
                if (v24 == 0x3fffff || v24 == v23) goto continue_b25;
                sub_14130dc70(((void *)(*(uint64_u *)&g_14ab42f40)), &local_54, v9);
                v25 = local_54 & 0x3fffff;
                if (__builtin_expect(!!(v25 == 0x3fffff || v24 == v25), 1)) {
                    sub_1423dbbb0(v9, v17);
                    v4 = *(ptr_u *)&g_14ab42f18;
                    v3 = *(uint32_u *)&g_14ab42f20;
                }
            continue_b25:
                v2 = v2 + 1;
            } while (v2 != v1);
        }
    }
    if (*(uint16_u *)&local_50[10] != 0) {
        v26 = *(uint64_u *)local_50;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    return;
}

struct class_14659e650 *sub_14375f1f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb86c8));
}

struct class_14659e650 *sub_14375f200(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb8600));
}

struct class_14659e650 *sub_14375f210(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb8538));
}

struct s_14375f270_0 *sub_14375f220(void)
{
    struct s_14375f270_0 *v1;

    v1 = (struct s_14375f270_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1512, 8);
    if (v1 != NULL) {
        sub_14375f270(v1);
    }
    return v1;
}

void sub_14375f250(uint64_t a1, struct s_14375f270_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14375f270(a2); return;
}

void sub_14375f260(uint64_t a1, struct s_14375f260_1 *a2)
{
    sub_1401086f0(((void *)(a2->f0x5e0_64))); return;
}

struct s_14375f270_0 *sub_14375f270(struct s_14375f270_0 *a1)
{
    uint64_t v1;

    a1->f0x1c_32 = 0;
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 60)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 132)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 204)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 276)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 348)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 420)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 492)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 564)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 636)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 708)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 780)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 852)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 924)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 996)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 1068)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 1140)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 1212)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 1284)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 1356)));
    sub_14375f3e0(((struct s_14375f3e0_0 *)(((char *)((void *)a1)) + 1428)));
    a1->f0x5dc_32 = 0;
    a1->f0x0_8 = 255;
    *(uint64_u *)(((char *)((void *)a1)) + 4) = 0x414000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0x420c000041000000;
    a1->f0x14_64 = 0x4000000042340000;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    a1->f0x1c_32 = v1;
    a1->f0x20_64 = 200;
    a1->f0x34_8 = 1;
    a1->f0x28_32 = 0;
    a1->f0x35_32 = 0x10101;
    a1->f0x2c_64 = 0;
    a1->f0x5e0_64 = 0;
    a1->f0x5dc_32 = 20;
    return a1;
}

struct s_14375f3e0_0 *sub_14375f3e0(struct s_14375f3e0_0 *a1)
{
    sub_14375f430(((struct s_140a122c0_0 *)(a1)));
    sub_14375f430(((struct s_140a122c0_0 *)(((char *)((void *)a1)) + 20)));
    sub_14375f450(((struct s_14001b020_1 *)(((char *)((void *)a1)) + 40)));
    a1->f0x38_64 = 0x3f800000ffffffff;
    a1->f0x45_16 = 0;
    a1->f0x47_8 = 0;
    a1->f0x40_32 = 0;
    return a1;
}

struct s_14375f430_0 *sub_14375f430(struct s_14375f430_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0x3f800000;
    a1->f0x10_16 = 1;
    a1->f0x12_8 = 0;
    return a1;
}

struct s_14375f450_0 *sub_14375f450(struct s_14375f450_0 *a1)
{
    a1->f0x8_32 = 0x3dcccccd;
    a1->f0x0_64 = 0x3dcccccd3f800000;
    return a1;
}

struct class_14659e650 *sub_14375f470(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb8050));
}

struct class_14659e650 *sub_14375f480(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7fd0));
}

struct s_14375f3e0_0 *sub_14375f490(void)
{
    struct s_14375f3e0_0 *v1;

    v1 = (struct s_14375f3e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 4);
    if (v1 != NULL) {
        sub_14375f3e0(v1);
    }
    return v1;
}

void sub_14375f4c0(uint64_t a1, struct s_14375f3e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14375f3e0(a2); return;
}

struct class_14659e650 *sub_14375f4d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7cb0));
}

struct s_14375f430_0 *sub_14375f4e0(void)
{
    struct s_14375f430_0 *v1;

    v1 = (struct s_14375f430_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_14375f430(v1);
    }
    return v1;
}

void sub_14375f510(uint64_t a1, struct s_14375f430_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14375f430(a2); return;
}

struct class_14659e650 *sub_14375f520(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7b40));
}

struct s_14375f450_0 *sub_14375f530(void)
{
    struct s_14375f450_0 *v1;

    v1 = (struct s_14375f450_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14375f450(v1);
    }
    return v1;
}

void sub_14375f560(uint64_t a1, struct s_14375f450_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14375f450(a2); return;
}

struct class_146503170 *sub_14375f570(void)
{
    struct class_146503170 *v1;

    v1 = (struct class_146503170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146503170 *)(v1))->ctor();
    }
    return v1;
}

void sub_14375f5a0(uint64_t a1, struct class_146503170 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146503170 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14659e650 *sub_14375f5b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb74e8));
}

void *sub_14375f5c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_14375f600(v1);
    }
    return v1;
}

void sub_14375f5f0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14375f600(a2); return;
}

void *sub_14375f600(void *a1)
{
    *(uint64_u *)a1 = 0x1d632ba100000000;
    return a1;
}

struct class_14659e650 *sub_14375f620(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7460));
}

struct class_14659e650 *sub_14375f630(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb73a0));
}

struct s_14375f690_0 *sub_14375f640(void)
{
    struct s_14375f690_0 *v1;

    v1 = (struct s_14375f690_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_14375f690(v1);
    }
    return v1;
}

void sub_14375f670(uint64_t a1, struct s_14375f690_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14375f690(a2); return;
}

void sub_14375f680(uint64_t a1, struct s_14375f680_1 *a2)
{
    sub_1401086f0(((void *)(a2->f0x10_64))); return;
}

struct s_14375f690_0 *sub_14375f690(struct s_14375f690_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    sub_14375f6b0(a1);
    return a1;
}

void sub_14375f6b0(struct s_14375f6b0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 255;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return;
}

struct class_14659e650 *sub_14375f6d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb7260));
}

struct s_14375f6e0_16 *sub_14375f6e0(void)
{
    struct s_14375f6e0_16 *v1;

    v1 = (struct s_14375f6e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
    }
    return v1;
}

void sub_14375f730(uint64_t a1, struct s_14375f730_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
    }
    return;
}

void sub_14375f770(uint64_t a1, struct s_14375f780_0 *a2)
{
    sub_14375f780(a2); return;
}

void sub_14375f780(struct s_14375f780_0 *a1)
{
    uint16_t v1, v7;
    void *v2, *v8, *v11;
    uint64_t v3, v4, v5, v6, v9, v10, v12, v13, v14;

    sub_145b93570(((void *)(a1->f0x50_64)), a1->f0x5a_16);
    v1 = a1->f0x4a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 8))));
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a1->f0x3a_16 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = a1->f0x1a_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0x10_64;
    v9 = (uint64_t)v7 * 112;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        if (*(uint16_u *)(((char *)(v11)) + 90) != 0) {
            v12 = *(uint64_u *)(((char *)(v11)) + 80);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
        if (*(uint16_u *)(((char *)(v11)) + 58) != 0) {
            v13 = *(uint64_u *)(((char *)(v11)) + 48);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        if (*(uint16_u *)(((char *)(v11)) + 42) == 0) goto continue_b22;
        v14 = *(uint64_u *)(((char *)(v11)) + 32);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    continue_b22:
        sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v11)) + 24))));
        v10 = v10 + 112;
    } while (v9 != v10);
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8))); return;
    }
    return;
}

struct class_14659e650 *sub_14375f890(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb6ef0));
}

struct s_14375f8a0_16 *sub_14375f8a0(void)
{
    struct s_14375f8a0_16 *v1;

    v1 = (struct s_14375f8a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_14375f8d0(uint64_t a1, struct s_14375f8d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_14659e650 *sub_14375f8e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb6e38));
}

struct class_14659e650 *sub_14375f8f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb6d28));
}

struct class_14659e650 *sub_14375f900(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb6bd8));
}

struct s_14375f910_16 *sub_14375f910(void)
{
    struct s_14375f910_16 *v1;

    v1 = (struct s_14375f910_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0x3fffff;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x24_64 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 4) = v256(0, 0, 0, 0);
        v1->f0x48_32 = 0xffffffff;
        v1->f0x50_64 = 0;
        v1->f0x58_32 = 0;
        v1->f0x68_32 = 0x1000000;
    }
    return v1;
}

uint128_t sub_14375f970(uint128_t a1, struct s_14375f970_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0x3fffff;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x24_64 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 4) = v256(0, 0, 0, 0);
        a2->f0x48_32 = 0xffffffff;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        a2->f0x68_32 = 0x1000000;
        a1 = 0;
    }
    return a1;
}

void sub_14375f9b0(uint64_t a1, struct s_14375f9b0_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x5a_16 != 0) {
        v1 = a2->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v2 = a2->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v3 = a2->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_144fb0750(((void *)(a2->f0x18_64))); return;
}

void sub_14375fa10(struct s_14375fa10_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1;
    uint64_t v2, v5, v8;
    v256_t v3, v4, v6, v7, v9, v10, v11, v14, v17, v18;
    uint128_t v12, v13, v15, v16;

    v1 = a1->f0x58_16;
    if (v1 != 0) {
        v2 = a1->f0x50_64;
        v3 = concat256_128(ymm4h, xmm4);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint32_t)((uint64_t)v1 + 7) & 0xfffffff8;
        v6 = zext256_64((uint64_t)v1 - 1);
        v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v4);
            v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
            v13 = v_shuffle32x4(v12, v12, 0, 2, 1, 3);
            v14 = v_shl32x8(v_zext16to32x8(v13), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v2,   v8,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            v17 = v_eq32x8(concat256_128(v15, v16), v256(0, 0, 0, 0));
            v18 = v_shl32x8(v_zext16to32x8(v13 & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)))), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v2,   v8,   trunc128_256(v4),   trunc128_256(v18),   extract128_256(v4, 128),   extract128_256(v18, 128));
            v8 = v8 + 8;
        } while (v5 != v8);
    }
    return;
}

struct class_14659e650 *sub_14375fb10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bb67e8));
}

void *sub_14375fb20(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0x3fffff;
        *(uint128_u *)(((char *)(v1)) + 4) = 0;
        *(uint128_u *)(((char *)(v1)) + 13) = 0;
    }
    return v1;
}

uint128_t sub_14375fb60(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0x3fffff;
        *(uint128_u *)(((char *)(a2)) + 4) = 0;
        *(uint128_u *)(((char *)(a2)) + 13) = 0;
        a1 = 0;
    }
    return a1;
}

void class_146503170::dtor()
{
    uint16_t v1, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v47;
    void *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34, *v42, *v48;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v35, v36, v38,
        v39, v40, v43, v44, v45, v46, v49, v50;

    this->vt = ((struct class_146503170_vtbl *)((void *)&g_146503170));
    v1 = this->f0xe2_16;
    if (v1 != 0) {
        v2 = (void *)this->f0xd8_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 16))));
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v5 = this->f0xd2_16;
    if (v5 != 0) {
        v6 = (void *)this->f0xc8_64;
        v7 = (uint32_t)v5 << 5;
        v8 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v6)) + v8 + 16))));
            v8 = v8 + 32;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v9 = this->f0xc2_16;
    if (v9 != 0) {
        v10 = (void *)this->f0xb8_64;
        v11 = (uint32_t)v9 << 5;
        v12 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v10)) + v12 + 16))));
            v12 = v12 + 32;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v13 = this->f0xb2_16;
    if (v13 != 0) {
        v14 = (void *)this->f0xa8_64;
        v15 = (uint32_t)v13 << 5;
        v16 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v14)) + v16 + 16))));
            v16 = v16 + 32;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v17 = this->f0xa2_16;
    if (v17 != 0) {
        v18 = (void *)this->f0x98_64;
        v19 = (uint32_t)v17 << 5;
        v20 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v18)) + v20 + 16))));
            v20 = v20 + 32;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v21 = this->f0x92_16;
    if (v21 != 0) {
        v22 = (void *)this->f0x88_64;
        v23 = (uint32_t)v21 << 5;
        v24 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v22)) + v24 + 16))));
            v24 = v24 + 32;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    v25 = this->f0x82_16;
    if (v25 != 0) {
        v26 = (void *)this->f0x78_64;
        v27 = (uint32_t)v25 << 5;
        v28 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v26)) + v28 + 16))));
            v28 = v28 + 32;
        } while (v27 != v28);
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
    }
    v29 = this->f0x72_16;
    if (v29 != 0) {
        v30 = (void *)this->f0x68_64;
        v31 = (uint32_t)v29 << 5;
        v32 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v30)) + v32 + 16))));
            v32 = v32 + 32;
        } while (v31 != v32);
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
    }
    v33 = this->f0x62_16;
    if (v33 != 0) {
        v34 = (void *)this->f0x58_64;
        v35 = (uint32_t)v33 << 5;
        v36 = 0;
        do {
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v34)) + v36 + 16))));
            v36 = v36 + 32;
        } while (v35 != v36);
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
    }
    v37 = this->f0x52_16;
    if (v37 != 0) {
        v38 = this->f0x48_64;
        v39 = (uint64_t)((uint32_t)v37 << 5) * 3;
        v40 = 0;
        do {
            sub_14375f780(((struct s_14375f780_0 *)(v38 + v40)));
            v40 = v40 + 96;
        } while (v39 != v40);
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    v41 = this->f0x42_16;
    if (v41 != 0) {
        v42 = (void *)this->f0x38_64;
        v43 = (uint64_t)v41 * 1512;
        v44 = 0;
        do {
            sub_1401086f0(((void *)(*(uint64_u *)(((char *)(v42)) + v44 + 1504))));
            v44 = v44 + 1512;
        } while (v43 != v44);
        if (v42 != NULL) {
            sub_144d9c130(((uint64_t)(v42)));
        }
    }
    if (this->f0x32_16 != 0) {
        v45 = this->f0x28_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (this->f0x22_16 != 0) {
        v46 = this->f0x18_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    v47 = this->f0x12_16;
    if (v47 == 0) {
        return;
    }
    v48 = (void *)this->f0x8_64;
    v49 = (uint64_t)((uint32_t)v47 << 3) * 3;
    v50 = 0;
    do {
        sub_1401086f0(((void *)(*(uint64_u *)(((char *)(v48)) + v50 + 16))));
        v50 = v50 + 24;
    } while (v49 != v50);
    if (v48 != NULL) {
        sub_144d9c130(((uint64_t)(v48))); return;
    }
    return;
}

struct class_146503170 *class_146503170::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
