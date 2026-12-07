#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145304cb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/physics/physics_14519e9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304b50.h"

int8_t sub_145304cb0(void *a1, struct s_145304cb0_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)(a2->f0x0_64 + 320);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145304d00), 0)) {
        if (v1 != (uint64_t)class_1464801c0__vf40) {
            v2 = ((fn_t)v1)(a2);
        } else {
            v2 = class_1464801c0__vf40((struct class_1464801c0 *)a2);
        }
    } else {
        v2 = sub_145304d00(a2);
    }
    v3 = *(ptr_u *)a1;
    *(uint8_t *)v3 = *(uint8_t *)v3 | (uint8_t)v2;
    return 1;
}

int32_t sub_145304d00(struct s_145304d00_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_145304d00_32 *v2;
    void *v6;

    v1 = sub_145304b50(a1, (void *)a1 + 120);
    v2 = (struct s_145304d00_32 *)a1->f0xe0_64;
    v3 = (uint32_t)v1;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v4 = *(uint64_u *)(v2->f0x0_64 + 320);
        if (__builtin_expect(!!(v4 != (uint64_t)class_1464801c0__vf40), 0)) {
            if (v4 != (uint64_t)sub_145304d00) {
                v5 = ((fn_t)v4)(v2, sub_145304d00);
            } else {
                v5 = sub_145304d00(v2);
            }
        } else {
            v5 = ((int32_t (*)(FD_ANYARGS))class_1464801c0__vf40)((struct class_1464801c0 *)v2, 128);
        }
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v5);
    }
    v6 = (void *)a1->f0xf8_64;
    if (v6 != NULL) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1405604c0(v6));
    }
    return v3;
}

int32_t class_1464801c0__vf40(struct class_1464801c0 *self)
{
    return sub_145304b50(self, (void *)self + 120);
}
