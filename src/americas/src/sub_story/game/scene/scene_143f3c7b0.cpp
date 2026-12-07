#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143f3c7b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/scene/scene_143efdad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587a5f0.h"
#include "americas/src/sub_story/game/scene/scene_145c3ea20.h"

uint64_t sub_143f3c7b0(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_143f3c7b0_32 *v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149299388;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149299380;
        v3 = 0;
        do {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4->f0x8_32 == a1) {
                return (uint64_t)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return 0;
}

void sub_143f3c7e0(void *a1)
{
    uint64_t v1, v5, v6;
    struct s_143f3c7e0_32 *v2;
    uint16_t v3;
    void *v4, *v7;
    uint8_t local_48[18];

    ((struct class_1465608e0 *)((struct class_1465608e0 *)local_48))->ctor();
    if ((uint8_t)sub_14587a5f0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a1, local_48) == 0) {
        ((struct class_1465608e0 *)((struct class_1465608e0 *)local_48))->dtor();
        return;
    }
    if (*(uint16_u *)&local_48[16] == 0) {
        ((struct class_1465608e0 *)((struct class_1465608e0 *)local_48))->dtor();
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)(*(uint64_u *)&local_48[8] + (v1 << 3))));
        if (sub_143f3c7b0(v2->f0x8_32) == 0) {
            v3 = *(uint16_u *)&g_149299388;
            v4 = *(ptr_u *)&g_149299380;
            if (v3 != *(uint16_u *)&g_14929938a) {
                v5 = v3;
            } else {
                v6 = (uint64_t)v3 << 3;
                v7 = (void *)sub_144d9c140(8, v6 + 128);
                memcpy(v7, v4, v6);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                *(uint16_u *)&g_14929938a = v3 + 16;
                *(ptr_u *)&g_149299380 = v7;
                v5 = *(uint16_u *)&g_149299388;
                v4 = v7;
            }
            *(uint16_u *)&g_149299388 = v5 + 1;
            *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
        } else {
            VCALL(v2, 0)(v2, 1);
        }
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&local_48[16]);
    ((struct class_1465608e0 *)((struct class_1465608e0 *)local_48))->dtor();
    return;
}

void sub_143f3c8f0(void *a1)
{
    uint64_t v1;
    struct s_143f3c8f0_32 *v2;
    uint8_t local_30[18];

    ((struct class_1465608e0 *)((struct class_1465608e0 *)local_30))->ctor();
    if ((uint8_t)sub_14587a5f0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a1, local_30) == 0) {
        ((struct class_1465608e0 *)((struct class_1465608e0 *)local_30))->dtor();
        return;
    }
    if (*(uint16_u *)&local_30[16] == 0) {
        ((struct class_1465608e0 *)((struct class_1465608e0 *)local_30))->dtor();
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)&local_30[8] + (v1 << 3))));
        sub_143f3c970(((struct s_140014c20_0 *)(v2)));
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&local_30[16]);
    ((struct class_1465608e0 *)((struct class_1465608e0 *)local_30))->dtor();
    return;
}

void sub_143f3c970(struct s_143f3c970_0 *a1)
{
    uint16_t v1, v7;
    void *v2, *v6;
    uint32_t v3;
    uint64_t v4;
    struct s_143f3c970_32 *v5;

    v1 = *(uint16_u *)&g_149299388;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149299380;
    v3 = a1->f0x8_32;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
        if (v5->f0x8_32 == v3) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
    }
    VCALL(v5, 0)(v5, 1, v3);
    v6 = *(ptr_u *)&g_149299380;
    v7 = *(uint32_u *)&g_149299388 - 1;
    *(uint16_u *)&g_149299388 = v7;
    *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v4 << 3)) = *(uint64_u *)(((char *)(v6)) + ((uint64_t)v7 << 3));
    return;
}
