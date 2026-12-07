#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bda270.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd3590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145bda270(struct s_145bda270_0 *a1)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;

    sub_145bda2d0(a1);
    v1 = (void *)(uint64_t)*(uint32_u *)&g_14a01e7cc;
    v2 = *(ptr_u *)&g_14a01e7d0;
    v3 = (uint64_t)v1 - 1;
    for (;;) {
        if ((int32_t)v3 <= -1) break;
        v4 = ((char *)(v2)) + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 2);
        if (*(uint32_u *)v4 == a1->f0x14_32) {
            v5 = ((char *)(v4)) + 4;
            v1 = (void *)memmove(v4, v5, ((uint64_t)(((char *)(v2)) + ((uint64_t)v1 << 2) - (uint64_t)v5)));
            *(uint32_u *)&g_14a01e7cc = *(uint32_u *)&g_14a01e7cc - 1;
            break;
        }
        v3 = v3 - 1;
    }
    return (uint64_t)v1;
}

void sub_145bda2d0(struct s_145bda2d0_0 *a1)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5;
    uint32_t local_38;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_14a01e7dc;
    local_30 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a01e7e0;
        v3 = a1->f0x14_32;
        v4 = (uint64_t)v1 * 3648;
        v5 = 0;
        do {
            sub_145bda340(((struct s_140050480_35 *)(*(uint64_u *)(((char *)(v2)) + v5 + 24))), ((struct s_140196350_32 *)(&local_38)));
            if (local_38 == v3) {
                return;
            }
            v5 = v5 + 3648;
        } while (v4 != v5);
    }
    sub_145bda360(&local_30);
    return;
}

void sub_145bda340(struct s_145bda340_0 *a1, struct s_145bda340_1 *a2)
{
    a2->f0x0_64 = 0;
    if (a1 != NULL) {
        a2->f0x0_32 = a1->f0x14_32;
        a2->f0x4_32 = 0;
    }
    return;
}

void sub_145bda360(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = *(uint32_u *)&g_14a01e7dc;
    if (v1 != *(uint32_u *)&g_14a01e7d8) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145bda3d0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14a01e7dc;
    }
    v4 = *(ptr_u *)&g_14a01e7e0;
    *(uint32_u *)&g_14a01e7dc = v2 + 1;
    if (v4 == NULL) {
        return;
    }
    ((struct class_146384d40 *)((struct class_146384d40 *)((uint64_t)v4 + (uint64_t)(uint32_t)v2 * 3648)))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

void sub_145bda3d0(uint32_t a1)
{
    struct class_146384d40 *v1, *v5;
    uint32_t v2;
    struct class_146384d40 *v3, *v6;
    uint64_t v4, v7, v8;

    v1 = (struct class_146384d40 *)sub_144d9c140(16, (uint64_t)a1 * 3648);
    v2 = *(uint32_u *)&g_14a01e7dc;
    if (v2 != 0) {
        v3 = ((struct class_146384d40 *)(*(ptr_u *)&g_14a01e7e0));
        v4 = (uint64_t)v2 * 3648;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                ((struct class_146384d40 *)(v5))->ctor_2(v6);
            }
            v5 = ((struct class_146384d40 *)(((char *)((void *)v5)) + 3648));
            v6 = ((struct class_146384d40 *)(((char *)((void *)v6)) + 3648));
            v7 = v7 - 3648;
        } while (v7 != 0);
        do {
            v3->vt->vf0_deleting_dtor(v3, 0);
            v3 = ((struct class_146384d40 *)(((char *)((void *)v3)) + 3648));
            v4 = v4 - 3648;
        } while (v4 != 0);
    }
    v8 = *(uint64_u *)&g_14a01e7e0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(ptr_u *)&g_14a01e7e0 = v1;
    *(uint32_u *)&g_14a01e7d8 = a1;
    return;
}
