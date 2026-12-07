#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

void sub_140fea440(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140fea440_32 *v1;

    v1 = (struct s_140fea440_32 *)sub_14523f8e0(*(uint64_u *)(a1 - 8));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   == 0) {
        return;
    }
    sub_140fea4a0(sub_1401bcfe0(v1), a2, a3, a4); return;
}

void sub_140fea4a0(struct s_140fea4a0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140fea4a0_32 *v1;
    struct s_140fea4a0_33 *v2, *v3;
    struct s_140fea4a0_34 *v4;

    v1 = (struct s_140fea4a0_32 *)sub_1401bd080(a1, a4);
    sub_141151a60((void *)v1 + 32, a2, a3);
    if (__builtin_expect(!!(v1->f0x8_64 != 0), 0)) {
        return;
    }
    if (a4 <= 1) {
        v2 = (struct s_140fea4a0_33 *)a1->f0x70_64;
        sub_140fea560(*(uint64_u *)((v2 != NULL ? (uint64_t)v2 : (uint64_t)a1 + 16) + 80), v1, a4); return;
    }
    if (a4 == 2) {
        v3 = (struct s_140fea4a0_33 *)a1->f0x70_64;
        v4 = *(ptr_u *)((v3 != NULL ? (uint64_t)v3 : (uint64_t)a1 + 16) + 80);
        if (v4 != NULL) {
            sub_1403dbdb0(*(uint64_u *)(v4->f0x1d0_64 + 8), v1, 0, 2); return;
        }
    }
    return;
}

void sub_140fea560(struct s_140fea560_0 *a1, struct s_1403dbfb0_0 *a2, uint32_t a3)
{
    struct s_140fea560_32 *v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        __trap("bp");
    }
    if (__builtin_expect(!!(a3 > 1), 0)) {
        return;
    }
    v1 = (struct s_140fea560_32 *)a1->f0x1d0_64;
    sub_1403dbdb0(v1->f0x8_64, a2, v1->f0x10_8, a3); return;
}
