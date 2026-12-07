#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fbc900.h"
#include "americas/src/sub_story/game/weapons/weapons_1415097b0.h"

struct s_141fbc900_0 *sub_141fbc900(struct s_141fbc900_0 *a1, struct s_141fbc900_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x48_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, ((uint64_t)a2 + 31) & 0xfffffffffffffff0);
    }
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_64 = v2;
    a1->f0x50_64 = a2->f0x50_64;
    v3 = a1->f0x88_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 103) & 0xfffffffffffffff0);
    }
    v4 = a2->f0x80_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)a1 + 103) & 0xfffffffffffffff0, ((uint64_t)a2 + 103) & 0xfffffffffffffff0);
    }
    a1->f0x78_64 = a2->f0x78_64;
    a1->f0x80_64 = v4;
    a1->f0x88_64 = a2->f0x88_64;
    return a1;
}
