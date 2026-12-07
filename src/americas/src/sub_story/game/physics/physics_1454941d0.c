#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454941d0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_1454941d0(struct class_1463aefc0 *a1)
{
    void *v1, *v5, *v9, *v13;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16;

    sub_144e71130(a1->f0xa0_32);
    a1->f0xa6_16 = 0;
    a1->f0xa8_32 = 0;
    v1 = (void *)a1->f0x88_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0xa4_16 << 6);
        if (a1->f0xa4_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x88_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xa4_16);
        }
    }
    sub_144e71130(a1->f0xc8_32);
    a1->f0xce_16 = 0;
    a1->f0xd0_32 = 0;
    v5 = (void *)a1->f0xb0_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0xcc_16 << 6);
        if (a1->f0xcc_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0xb0_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0xcc_16);
        }
    }
    sub_144e71130(a1->f0xf0_32);
    a1->f0xf6_16 = 0;
    a1->f0xf8_32 = 0;
    v9 = (void *)a1->f0xd8_64;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)a1->f0xf4_16 << 6);
        if (a1->f0xf4_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a1->f0xd8_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a1->f0xf4_16);
        }
    }
    sub_144e71130(a1->f0x118_32);
    a1->f0x11e_16 = 0;
    a1->f0x120_32 = 0;
    v13 = (void *)a1->f0x100_64;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)a1->f0x11c_16 << 6);
        if (a1->f0x11c_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0x100_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0x11c_16);
        }
    }
    return;
}
