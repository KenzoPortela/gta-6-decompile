#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142385530.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/script/script_1414a47e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t sub_142385530(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886c90 : 0;
}

struct class_1461ccba0 *sub_142385550(void)
{
    struct class_1461ccba0 *v1;

    v1 = (struct class_1461ccba0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1461ccba0_vtbl *)((void *)&g_1461ccba0));
        v1->f0x8_64 = (uint64_t)&g_1461ccbe0;
        v1->f0x60_64 = (uint64_t)&g_1461ccc10;
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
    }
    return v1;
}

void sub_1423855c0(uint64_t a1, struct class_1461ccba0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_1461ccba0_vtbl *)((void *)&g_1461ccba0));
        a2->f0x8_64 = (uint64_t)&g_1461ccbe0;
        a2->f0x60_64 = (uint64_t)&g_1461ccc10;
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
    }
    return;
}

struct class_14659e650 *sub_142385610(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687c920));
}

struct class_14659e650 *sub_142385620(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687c900));
}

struct s_1414a47f0_0 *sub_142385630(void)
{
    struct s_1414a47f0_0 *v1;

    v1 = (struct s_1414a47f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1414a47f0(v1);
    }
    return v1;
}

uint64_t sub_142385660(uint64_t a1, struct s_142385690_0 *a2)
{
    return ((uint64_t)(sub_142385690(a2)));
}

uint64_t sub_142385670(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886c88 : 0;
}

struct s_144fd9d80_16 *sub_142385690(struct s_142385690_0 *a1)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_20;

    sub_142385700(((struct s_141b18050_0 *)(a1)));
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_144fc9930(&local_20, 0);
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_20);
    a1->f0x10_64 = 0;
    return v2;
}

void sub_142385700(struct s_142385700_0 *a1)
{
    if (a1->f0x18_8 != 0) {
        sub_142385730(a1);
    }
    sub_142385780(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 8))); return;
}

uint64_t sub_142385730(struct s_142385730_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = a1->f0x18_8;
    v2 = a1->f0xc_32;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = v2 + ~(uint32_t)(uint8_t)(v1 - 1);
        a1->f0xc_32 = v4;
        a1->f0x18_8 = 0;
        v3 = v4;
    }
    if ((uint32_t)v3 != 0) {
        v5 = (void *)a1->f0x10_64;
        v6 = (uint64_t)(uint32_t)v3 << 3;
        v7 = 0;
        do {
            v3 = sub_142382cf0(((struct class_1461ccd90 *)(*(uint64_u *)(((char *)(v5)) + v7))));
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    return v3;
}

void sub_142385780(struct s_142385780_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct class_1461ccd90 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1461ccd90 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            ((struct class_1461ccd90 *)(v5))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 136);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}
