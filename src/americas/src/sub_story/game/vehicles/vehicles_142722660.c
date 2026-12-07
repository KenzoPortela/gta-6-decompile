#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722660.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/animation/animation_1423d9ee0.h"
#include "americas/src/sub_story/game/physics/physics_142bc1ed0.h"
#include "americas/src/sub_story/game/physics/physics_142bc8d90.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14659e650 *sub_142722660(void)
{
    return *(ptr_u *)&g_14690b3e8;
}

struct class_14659e650 *sub_142722670(void)
{
    return *(ptr_u *)&g_14690b348;
}

struct s_1427227b0_0 *sub_142722680(void)
{
    struct s_1427227b0_0 *v1;

    v1 = (struct s_1427227b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_1427227b0(v1);
    }
    return v1;
}

void sub_1427226b0(uint64_t a1, struct s_1427227b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1427227b0(a2); return;
}

void sub_1427226c0(uint64_t a1, struct s_1427226c0_1 *a2)
{
    uint16_t v1, v5, v9;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4, v8, v12;
    struct s_1403c9020_0 *v6, *v7;
    struct s_1403c9020_0 *v10, *v11;

    sub_1403c9020((void *)a2 + 64);
    sub_1403c9020((void *)a2 + 48);
    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)a2->f0x20_64;
        v3 = v2;
        v4 = (uint32_t)v1 << 5;
        do {
            sub_1403c9020((void *)v3 + 16);
            sub_1403c9020(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0x1a_16;
    if (v5 != 0) {
        v6 = (struct s_1403c9020_0 *)a2->f0x10_64;
        v7 = v6;
        v8 = (uint32_t)v5 << 5;
        do {
            sub_1403c9020((void *)v7 + 16);
            sub_1403c9020(v7);
            v7 = (void *)v7 + 32;
            v8 = v8 - 32;
        } while (v8 != 0);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    v9 = a2->f0xa_16;
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_1403c9020_0 *)a2->f0x0_64;
    v11 = v10;
    v12 = (uint64_t)v9 * 80;
    do {
        sub_1403c9020((void *)v11 + 32);
        sub_1403c9020((void *)v11 + 16);
        sub_1403c9020(v11);
        v11 = (void *)v11 + 80;
        v12 = v12 - 80;
    } while (v12 != 0);
    if (v10 != NULL) {
        sub_144d9c130(v10); return;
    }
    return;
}

struct s_1427227b0_0 *sub_1427227b0(struct s_1427227b0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    sub_1401bd1f0((void *)a1 + 48, 0, 0);
    sub_1401bd1f0((void *)a1 + 64, 0, 0);
    a1->f0x50_32 = 1;
    return a1;
}

struct class_14659e650 *sub_142722800(void)
{
    return *(ptr_u *)&g_14690b0f0;
}

struct class_14659e650 *sub_142722810(void)
{
    return *(ptr_u *)&g_14690b070;
}

struct s_142722860_0 *sub_142722820(void)
{
    struct s_142722860_0 *v1;

    v1 = (struct s_142722860_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_142722860(v1);
    }
    return v1;
}

void sub_142722850(uint64_t a1, struct s_142722860_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142722860(a2); return;
}

struct s_142722860_0 *sub_142722860(struct s_142722860_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    a1->f0x38_32 = 0xffffffff;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 1;
    return a1;
}

void sub_1427228b0(struct s_1427228b0_0 *a1)
{
    uint32_t v1, v10;
    void *v2, *v5, *v6, *v9, *v11, *v14;
    uint64_t v3, v4, v7, v8, v12, v13, v15;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)v5 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
    }
    a1->f0x1c_32 = 0;
    v8 = a1->f0x20_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v9 = (void *)a1->f0x8_64;
    v10 = a1->f0x4_32;
    if (v10 != 0) {
        v11 = v9 + 8;
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
        v13 = 0;
        do {
            v14 = v11 + v13;
            *(uint32_u *)(v14 - 4) = 0;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v13 = v13 + 40;
            *(uint128_u *)(v14 - 8) = 0;
        } while (v12 != v13);
        v9 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1427229b0(struct s_1427229b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if ((~v1 & 0x3fffff) != 0) {
        sub_1423d9ee0(*(uint64_u *)&g_148fdce30, v1);
        a1->f0x8_32 = 0x3fffff;
    }
    return;
}

void sub_1427229e0(uint64_t a1, struct s_1427229e0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 == 177) {
        sub_142bc1ed0(a2); return;
    }
    if (v1 == 178) {
        sub_142bc8d90(a2); return;
    }
    if (v1 != 191) {
        return;
    }
    sub_14375e420(a2); return;
}

int32_t sub_142722a20(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    return sub_141795170(a1, a2, 0, sub_142722660(), a3);
}
