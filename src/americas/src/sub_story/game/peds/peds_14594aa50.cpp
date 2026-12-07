#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14594aa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/audio/audio_1458f2860.h"

struct class_1463c9130 *class_1463c9130::deleting_dtor(uint32_t a2)
{
    struct s_14594aa50_32 *v1;

    sub_14594aaa0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_14594aaa0(struct class_1463c9130 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_14594aaa0_32 *v4;
    uint32_t v5, v6, v8, v9, v11, v12;
    struct s_14594aaa0_33 *v7;
    struct s_14594aaa0_34 *v10;

    sub_14594acb0(a1);
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1624)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1600)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1576)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1552)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1528)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1504)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1480)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1456)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1432)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1408)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1384)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1360)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1336)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1312)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1288)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x4f0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 1264);
    }
    a1->f0x4f0_64 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 972);
    sub_144fefc30(((char *)((void *)a1)) + 968);
    v2 = (struct s_1450cb0e0_0 *)a1->f0x370_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 880);
    }
    a1->f0x370_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x368_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 872);
    }
    a1->f0x368_64 = 0;
    v4 = (struct s_14594aaa0_32 *)a1->f0x360_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_14594aaa0_33 *)a1->f0x350_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = (struct s_14594aaa0_34 *)a1->f0x340_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    a1->f0x320_64 = 3;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 264)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_14594acb0(struct class_1463c9130 *a1)
{
    void *v1, *v2;
    struct s_1458f2860_0 *v3;
    struct s_14594acb0_32 *v4;

    v1 = (void *)a1->f0x3d0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x3d0_64 = 0;
    }
    v2 = (void *)a1->f0x3d8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x3d8_64 = 0;
    }
    v3 = (struct s_1458f2860_0 *)a1->f0x4f0_64;
    if (v3 != NULL) {
        sub_1458f2860(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v4, v3);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3); return;
        }
    }
    return;
}
