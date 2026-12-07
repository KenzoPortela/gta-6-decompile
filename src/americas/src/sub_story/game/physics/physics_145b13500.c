#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b13500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b13500(void)
{
    if (*(uint64_u *)&g_149003400 == 0) {
        sub_145b13510(); return;
    }
    return;
}

void sub_145b13510(void)
{
    struct class_14632f520 *v1;
    uint64_t v2, v6, v7, v8;
    bool v3;
    struct class_14632f530 *v4;
    uint32_t v5;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_1c;

    sub_145b13640(&local_28);
    v1 = (struct class_14632f520 *)local_28;
    local_28 = 0;
    v1->vt->vf1(v1, &local_28, &local_34);
    v2 = local_28;
    v3 = v2 == 0;
    if (!v3) {
        if (local_34 != 0) {
            sub_145b13670(&local_30);
            v4 = (struct class_14632f530 *)local_30;
            local_30 = 0;
            v5 = local_34;
            v6 = local_28;
            local_1c = 0;
            v4->vt->vf1(v4, &local_30, &local_1c, v6, v5);
            v7 = local_30;
            v8 = local_28;
            if (__builtin_expect(!!(v7 == 0 || local_1c == 0), 0)) {
                if (v8 != 0) {
                    sub_144d9c130(v8);
                    v7 = local_30;
                }
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            } else {
                if (v8 != 0) {
                    sub_144d9c130(v8);
                    v7 = local_30;
                }
                *(uint64_u *)&g_149003400 = v7;
            }
            v4->vt->vf0(v4, 1);
            v1->vt->vf0(v1, 1);
            return;
        }
    }
    if (v3) {
        v1->vt->vf0(v1, 1);
        return;
    }
    sub_144d9c130(v2);
    v1->vt->vf0(v1, 1);
    return;
}

uint64_t class_14632f530__vf1(uint64_t a1, void *a2, void *a3, struct class_14632f520 *a4, uint32_t a5)
{
    return sub_141d4b6c0(a2, a3, a4, a5);
}

void sub_145b13640(void *a1)
{
    struct class_14632f520 *v1;

    v1 = (struct class_14632f520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632f520;
    }
    *(ptr_u *)a1 = v1;
    return;
}

void sub_145b13670(void *a1)
{
    struct class_14632f530 *v1;

    v1 = (struct class_14632f530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632f530;
    }
    *(ptr_u *)a1 = v1;
    return;
}
