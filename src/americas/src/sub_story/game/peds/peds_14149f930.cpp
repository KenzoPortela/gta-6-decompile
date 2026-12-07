#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14149f930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1463c1270 *class_1463c1270::deleting_dtor(uint32_t a2)
{
    struct s_14149f930_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14149fa10(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_14149fa10(struct class_1463c1270 *a1)
{
    struct s_14149fa10_32 *v1;
    uint32_t v2, v4, v7;
    struct s_144d9c190_0 *v3;
    uint64_t v5, v6, v9;
    struct s_144d9c190_0 *v8;

    v1 = (struct s_14149fa10_32 *)a1->f0x540_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1280)));
    sub_140003c00(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1264)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a1)) + 1224)));
    v3 = (struct s_144d9c190_0 *)a1->f0x4e0_64;
    v4 = a1->f0x4dc_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        do {
            sub_144d9c180(v3);
            v3 = ((struct s_140003c80_0 *)(((char *)((void *)v3)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
        v3 = (struct s_144d9c190_0 *)a1->f0x4e0_64;
    }
    a1->f0x4dc_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x4d8_32 = 0;
    a1->f0x4e0_64 = 0;
    a1->f0x4cc_32 = 0;
    v6 = a1->f0x4d0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x4c8_32 = 0;
    a1->f0x4d0_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1208)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1192)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1176)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 1080)))->dtor();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 984)))->dtor();
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 888)))->dtor();
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 776)));
    v7 = a1->f0x324_32;
    if (v7 != 0) {
        v8 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 808));
        v9 = (uint64_t)v7 << 4;
        do {
            sub_144d9c180(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    a1->f0x320_64 = 4;
    a1->f0x308_64 = 4;
    sub_14149fbc0(((struct s_1404853b0_0 *)(((char *)((void *)a1)) + 584)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}

void sub_14149fbc0(struct s_14149fbc0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v7, v8;
    void *v4, *v9;
    struct s_1450cb0e0_0 *v5;
    uint32_t v6;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 8;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            *(uint64_u *)v3 = 0;
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    v5 = (struct s_1450cb0e0_0 *)a1->f0x88_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 136);
    }
    a1->f0x88_64 = 0;
    v6 = a1->f0x4_32;
    if (v6 == 0) {
        a1->f0x0_64 = 12;
        return;
    }
    v7 = (uint64_t)v6 << 3;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(((char *)((void *)a1)) + v8 + 8);
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 1);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    a1->f0x0_64 = 12;
    return;
}
