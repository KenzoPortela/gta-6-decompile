#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dcd5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dcd5f0(uint64_t a1, struct s_142dcd5f0_1 *a2)
{
    void *v1, *v4, *v7, *v10;
    uint32_t v2, v5, v8, v11;
    uint64_t v3, v6, v9, v12, v13;

    v1 = (void *)a2->f0x60_64;
    v2 = a2->f0x5c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)a2->f0x60_64;
    }
    a2->f0x5c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    v4 = (void *)a2->f0x40_64;
    v5 = a2->f0x3c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 24;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = v4 + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)a2->f0x40_64;
    }
    a2->f0x3c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v7 = (void *)a2->f0x30_64;
    v8 = a2->f0x2c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 24;
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = v7 + 24;
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v10 = (void *)a2->f0x20_64;
    v11 = a2->f0x1c_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 24;
        do {
            VCALL(v10, 0)(v10, 0);
            v10 = v10 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
        v10 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0x4_32 = 0;
    v13 = a2->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
