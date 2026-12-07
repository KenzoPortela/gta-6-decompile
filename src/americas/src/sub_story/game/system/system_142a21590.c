#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142a21590.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a21590(uint64_t a1, struct s_142a215a0_0 *a2)
{
    sub_142a215a0(a2); return;
}

void sub_142a215a0(struct s_142a215a0_0 *a1)
{
    struct s_142a215a0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v7, v8, v16, v17, v20, v21, v22;
    void *v5, *v9, *v13, *v15, *v18;
    int32_t v10, v12;
    bool v11;
    uint16_t v14, v19;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = v1->f0x8_64 + (uint64_t)v2 * 24;
            v4 = *(uint32_u *)(v3 + 12);
            if (v4 == 0) goto continue_b7;
            v5 = *(ptr_u *)(v3 + 16);
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
            v7 = 0;
            do {
                v8 = (uint64_t)v5 + v7 + 32;
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    VCALL(v9, 0)(v9, 1);
                    *(uint64_u *)v8 = 0;
                }
                v7 = v7 + 40;
            } while (v6 != v7);
        continue_b7:
            v10 = v2 + 1;
            v11 = v10 >= v1->f0x10_16;
            v12 = v11 ? 0 : v10;
            v1 = v11 ? NULL : v1;
            v2 = v12;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v13 = (void *)a1->f0x18_64;
    if (v13 != NULL) {
        sub_1406b9a90(v13);
    }
    a1->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(a1->f0x48_64);
    v14 = a1->f0x32_16;
    if (v14 != 0) {
        v15 = (void *)a1->f0x28_64;
        v16 = (uint32_t)v14 << 5;
        v17 = 0;
        do {
            v18 = v15 + v17;
            *(ptr_u *)(v18 + 8) = (void *)&g_146317150;
            sub_144fb0750(*(uint64_u *)(v18 + 24));
            v17 = v17 + 32;
        } while (v16 != v17);
        if (v15 != NULL) {
            sub_144d9c130(v15);
        }
    }
    v19 = a1->f0x12_16;
    if (v19 == 0) {
        return;
    }
    v20 = a1->f0x8_64;
    v21 = (uint64_t)((uint32_t)v19 << 3) * 0xfffffffffffffffd;
    v22 = 8;
    for (;;) {
        sub_142a216f0(v20 + v22);
        if (v21 + v22 != -16) {
            v22 = v22 + 24;
        } else {
            break;
        }
    }
    if (v20 != 0) {
        sub_144d9c130(v20); return;
    }
    return;
}

struct s_144fd9d80_16 *sub_142a216f0(struct s_142a216f0_0 *a1)
{
    struct class_146317150 *v1;
    uint32_t v2;
    void *v3;
    struct s_144fd9d80_16 *v4;
    uint64_t local_28;

    v1 = (struct class_146317150 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + (uint64_t)v2 * 40;
        do {
            v1->vt = (void *)&g_146317150;
            sub_144fb0750(v1->f0x10_64);
            v1 = (void *)v1 + 40;
        } while (v1 != v3);
        v1 = (struct class_146317150 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_28, 0);
    v4 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    return v4;
}

struct class_14659e650 *sub_142a21790(void)
{
    return *(ptr_u *)&g_1469774a0;
}

struct class_14659e650 *sub_142a217a0(void)
{
    return *(ptr_u *)&g_146977470;
}

struct class_14659e650 *sub_142a217b0(void)
{
    return *(ptr_u *)&g_1469771d0;
}

uint64_t sub_142a217c0(uint64_t a1, struct s_142a216f0_0 *a2)
{
    return sub_142a216f0(a2);
}
