#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e31d70.h"
#include "americas/src/sub_story/game/renderer/renderer_142032840.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"

void sub_144e31d70(struct s_144e31d70_0 *a1)
{
    uint64_t v1, v7, v9, v10;
    uint32_t v2, v3, v4, v5, v6, v8, v11;

    if (a1->f0x20_32 == 0 && a1->f0x28_32 == 0) {
        a1->f0x50_64 = 0;
        v1 = 0;
    } else {
        v2 = a1->f0x1c_32 << 2;
        a1->f0x60_32 = v2;
        a1->f0x50_64 = sub_144e319c0(v2, 3, 4);
        a1->f0x58_64 = sub_144e319c0(32, 5, 4);
        v3 = a1->f0x28_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v1 = 0;
        } else {
            v4 = v3 << 2;
            a1->f0x70_32 = v4;
            v1 = sub_144e319c0(v4, 3, 1);
        }
    }
    a1->f0x68_64 = v1;
    v5 = a1->f0x1c_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        a1->f0x30_32 = 0;
        a1->f0x38_64 = 0;
        return;
    }
    v6 = v5 << 4;
    a1->f0x30_32 = v6;
    v7 = sub_144e319c0(v6, 7, 1);
    a1->f0x38_64 = v7;
    v8 = a1->f0x1c_32;
    if (v8 == 0) {
        sub_144e4b670(v7, a1->f0x30_32); return;
    }
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v9 = 0;
        v10 = 0;
        v11 = v8;
        for (;;) {
            if (__builtin_expect(!!(v7 != 0), 1)) {
                sub_144e31e90(v7 + v9);
                v11 = a1->f0x1c_32;
            }
            v7 = a1->f0x38_64;
            v10 = v10 + 1;
            if (v10 >= v11) {
                sub_144e4b670(v7, a1->f0x30_32); return;
            }
            v9 = v9 + 16;
        }
    }
    v7 = 0;
    sub_144e4b670(v7, a1->f0x30_32); return;
}

void *sub_144e31e90(void *a1)
{
    *(uint64_u *)a1 = 0x100000000;
    *(uint64_u *)(a1 + 8) = 1;
    return a1;
}
