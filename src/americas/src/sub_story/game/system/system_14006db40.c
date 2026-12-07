#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006db40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14006d810.h"

void sub_14006db40(struct s_14006db40_0 *a1, struct s_14006db40_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5, v7;

    v2 = a1->f0x4_32 - 1;
    v1 = (void *)a1->f0x8_64;
    v3 = v2 * 120 + (uint64_t)v1;
    if (__builtin_expect(!!(v3 != (uint64_t)a2), 0)) {
        a2->f0x0_8 = *(uint8_t *)v3;
        v4 = a2->f0x68_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, v2);
        }
        v5 = *(uint64_u *)(v3 + 96);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            ((fn_t)v5)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, (v3 + 23) & 0xfffffffffffffff0);
        }
        a2->f0x58_64 = *(uint64_u *)(v3 + 88);
        a2->f0x60_64 = v5;
        a2->f0x68_64 = *(uint64_u *)(v3 + 104);
        a2->f0x70_64 = *(uint64_u *)(v3 + 112);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v6 = v1 + v2 * 120;
    v7 = *(uint64_u *)(v6 + 104);
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)v6 + 23) & 0xfffffffffffffff0);
    }
    return;
}
