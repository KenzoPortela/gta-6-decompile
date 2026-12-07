#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434a7c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143ada930.h"

void sub_1434a7c30(struct class_146412310 *a1)
{
    struct s_140066b50_0 *v1;
    uint64_t v2, v5, v9, v10;
    uint32_t v3, v6, v7, v8;
    uint8_t v4;

    v1 = (struct s_140066b50_0 *)sub_140a00cb0(a1->f0x10_64);
    if (a1->f0xa70_32 != 0) {
        a1->f0xa70_32 = 0;
    }
    if ((uint8_t)sub_143ade8b0(v1) == 0) {
        v2 = sub_140066b50(v1, 0x50a7be76);
        v3 = a1->f0xa70_32;
        v4 = (v3 != 0x50a7be76) & (uint8_t)v2;
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | v4;
        if (v4 != 1) {
            v6 = v3;
        } else {
            v7 = 0x50a7be76;
            a1->f0xa70_32 = v7;
            v6 = v7;
        }
    } else if (a1->f0xa70_32 != 0x85f13c30) {
        v8 = 0x85f13c30;
        v5 = __clobbered_rdx;
        a1->f0xa70_32 = v8;
        v6 = v8;
    } else {
        v6 = 0x85f13c30;
        v5 = __clobbered_rdx;
    }
    if (a1->f0x5f4_32 != v6) {
        a1->f0x5f4_32 = v6;
    }
    v9 = (v5 & 0xffffffffffffff00) | a1->f0xb30_8;
    a1->f0x5a1_8 = (a1->f0x5a1_8 & 0xfb) | (uint8_t)(v9 << 2);
    if (v6 == 0) {
        v10 = 0;
    } else {
        v10 = sub_140066b50(v1, 0xfd5dd0aa);
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xb30_8;
    }
    if ((uint8_t)v9 != (uint8_t)v10) {
        a1->f0xb30_8 = v10;
    }
    return;
}
