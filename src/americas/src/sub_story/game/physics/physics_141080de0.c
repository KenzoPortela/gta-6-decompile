#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141080de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141080de0(struct s_141080de0_0 *a1)
{
    struct s_141080de0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (struct s_141080de0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        a1->f0x10_64 = 0;
        return;
    }
    v1->f0xac_32 = 0;
    v2 = v1->f0xb0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    v1->f0xa8_32 = 0;
    v1->f0xb0_64 = 0;
    v1->f0x9c_32 = 0;
    v3 = v1->f0xa0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x98_32 = 0;
    v1->f0xa0_64 = 0;
    v1->f0x8c_32 = 0;
    v4 = v1->f0x90_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v1->f0x88_32 = 0;
    v1->f0x90_64 = 0;
    v1->f0x7c_32 = 0;
    v5 = v1->f0x80_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v1->f0x78_32 = 0;
    v1->f0x80_64 = 0;
    v1->f0x6c_32 = 0;
    v6 = v1->f0x70_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    v1->f0x68_32 = 0;
    v1->f0x70_64 = 0;
    v1->f0x5c_32 = 0;
    v7 = v1->f0x60_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v1->f0x58_32 = 0;
    v1->f0x60_64 = 0;
    v1->f0x4c_32 = 0;
    v8 = v1->f0x50_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    v1->f0x48_32 = 0;
    v1->f0x50_64 = 0;
    v1->f0x3c_32 = 0;
    v9 = v1->f0x40_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    v1->f0x38_32 = 0;
    v1->f0x40_64 = 0;
    v1->f0x2c_32 = 0;
    v10 = v1->f0x30_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    v1->f0x28_32 = 0;
    v1->f0x30_64 = 0;
    v1->f0x1c_32 = 0;
    v11 = v1->f0x20_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0x18_32 = 0;
    v1->f0x20_64 = 0;
    v1->f0xc_32 = 0;
    v12 = v1->f0x10_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
    a1->f0x10_64 = 0;
    return;
}
