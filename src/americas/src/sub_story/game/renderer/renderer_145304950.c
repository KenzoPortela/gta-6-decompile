#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145304950.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b50.h"
#include "americas/src/sub_story/game/network/network_1456c8900.h"

int8_t sub_145304950(void *a1)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_1456c8900;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    v2 = *(uint64_u *)(*(uint64_u *)a1 + 72);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146480500__vf9), 0)) {
        ((fn_t)v2)(a1, local_78);
    } else {
        class_146480500__vf9((struct class_146480500 *)a1, local_78);
    }
    v3 = *(uint64_u *)&local_69[81];
    v4 = (v3 == (uint64_t)sub_140004380) | (v3 == 0);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        ((fn_t)v3)(v1, v4);
    }
    return local_79;
}

uint64_t class_146480500__vf9(struct class_146480500 *self, struct s_145304a00_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v9;
    struct s_145304a00_32 *v5;
    struct s_145304a00_33 *v6;
    uint64_t v7, v8;

    v1 = self->f0x2c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)self->f0x30_64;
    v3 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v4 = v2 + ((uint64_t)v1 << 3);
    for (;;) {
        v5 = *(ptr_u *)v2;
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = (struct s_145304a00_33 *)v5->f0x10_64;
            if (v6 != NULL) {
                v7 = a2->f0x50_64;
                if (__builtin_expect(!!(v7 != (uint64_t)sub_1456c8900), 1)) {
                    v5 = (struct s_145304a00_32 *)((fn_t)v7)(v3, v6);
                    v2 = v2 + 8;
                    if (((uint8_t)(uint64_t)v5 & (v2 != v4)) == 0) break;
                    continue;
                }
                v8 = *(uint64_u *)(v6->f0x0_64 + 288);
                if (v8 != (uint64_t)sub_145304ac0) {
                    if (v8 != (uint64_t)class_1464801c0__vf36) {
                        v5 = (struct s_145304a00_32 *)((fn_t)v8)(v6);
                    } else {
                        v5 = (struct s_145304a00_32 *)class_1464801c0__vf36((struct class_1464801c0 *)v6);
                    }
                } else {
                    v5 = (struct s_145304a00_32 *)sub_145304ac0(v6);
                }
                v9 = *(ptr_u *)v3;
                *(uint8_t *)v9 = *(uint8_t *)v9 | (uint8_t)(uint64_t)v5;
            }
        }
        v2 = v2 + 8;
        if (v2 == v4) break;
    }
    return (uint64_t)v5;
}

int32_t sub_145304ac0(struct s_145304ac0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6;
    struct s_145304ac0_32 *v2;

    v1 = sub_145304b50(a1, (void *)a1 + 88);
    v2 = (struct s_145304ac0_32 *)a1->f0xe0_64;
    v3 = (uint32_t)v1;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v4 = *(uint64_u *)(v2->f0x0_64 + 288);
        if (__builtin_expect(!!(v4 != (uint64_t)class_1464801c0__vf36), 0)) {
            if (v4 != (uint64_t)sub_145304ac0) {
                v5 = ((fn_t)v4)(v2, sub_145304ac0);
            } else {
                v5 = sub_145304ac0(v2);
            }
        } else {
            v5 = ((int32_t (*)(FD_ANYARGS))class_1464801c0__vf36)((struct class_1464801c0 *)v2, 64);
        }
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v5);
    }
    v6 = a1->f0xf8_64;
    if (v6 != 0) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_145304950(v6));
    }
    return v3;
}
