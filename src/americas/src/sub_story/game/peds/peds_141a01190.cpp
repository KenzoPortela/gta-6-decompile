#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a01190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/frontend/frontend_145805860.h"

uint64_t class_14634e060::vf18(struct s_1400016d0_33 *a2)
{
    struct s_141a01190_32 *v1, *v4;
    struct s_141a01200_2 *v2;
    uint32_t v3;
    uint64_t v5;

    v1 = (struct s_141a01190_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1);
        if (__builtin_expect(!!(v3 == 1), 1)) {
            v4 = (struct s_141a01190_32 *)this->f0x28_64;
            v2 = NULL;
            goto L_b3;
        }
        if (v3 == 2) {
            v2 = (struct s_141a01200_2 *)sub_1417badb0(*(uint32_u *)(this->f0x28_64 + 8));
            v4 = NULL;
            goto L_b3;
        }
        v2 = NULL;
    }
    v4 = NULL;
L_b3:
    v5 = sub_141a01200(0, v4, v2);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        return sub_145805860(a2);
    }
    return v5;
}

int8_t sub_141a01200(struct s_141a01200_0 *a1, void *a2, struct s_141a01200_2 *a3)
{
    uint64_t rax;
    uint16_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x608_16;
        if (__builtin_expect(!!(((uint32_t)v1 & 0x480) != 0), 0)) {
            rax = v1;
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
        rax = v1;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(((char *)(a2)) + 181) != 0) {
            return rax;
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a2)) + 188) != 0), 0)) {
            return rax;
        }
    }
    if (__builtin_expect(!!(a3 != NULL && a3->f0x10_8 != 0), 1)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        return rax;
    }
    rax = 0;
    return rax;
}
