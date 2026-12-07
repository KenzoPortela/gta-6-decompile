#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ea60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b0ea60(struct s_141b0ea60_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v18;
    uint16_t v8;
    void *v9, *v12, *v13, *v15, *v17;

    a1->f0x18c_32 = 0;
    v1 = a1->f0x190_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    a1->f0x17c_32 = 0;
    v2 = a1->f0x180_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    if (__builtin_expect(!!(a1->f0x11a_16 != 0), 0)) {
        v3 = a1->f0x110_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(a1->f0x10a_16 != 0), 0)) {
        v4 = a1->f0x100_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (__builtin_expect(!!(a1->f0xfa_16 != 0), 0)) {
        v5 = a1->f0xf0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(a1->f0xea_16 != 0), 0)) {
        v6 = a1->f0xe0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xda_16 != 0) {
        v7 = a1->f0xd0_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
    }
    v8 = a1->f0xca_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1->f0xc0_64;
    v10 = (uint32_t)v8 << 6;
    v11 = 0;
    do {
        v12 = v9 + v11;
        *(uint32_u *)(v12 + 44) = 0;
        v13 = v12 + 48;
        v14 = *(uint64_u *)v13;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint32_u *)(v12 + 40) = 0;
        *(uint64_u *)v13 = 0;
        *(uint32_u *)(v12 + 28) = 0;
        v15 = v12 + 32;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint32_u *)(v12 + 24) = 0;
        *(uint64_u *)v15 = 0;
        *(uint32_u *)(v12 + 12) = 0;
        v17 = v12 + 16;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        *(uint32_u *)(v12 + 8) = 0;
        *(uint64_u *)v17 = 0;
        v11 = v11 + 64;
    } while (v10 != v11);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
