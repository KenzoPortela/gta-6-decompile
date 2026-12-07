#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142779e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142779e00(uint64_t a1, struct s_142779e00_1 *a2)
{
    uint64_t v1, v2, v8, v9;
    void *v3, *v5, *v10, *v12;
    uint32_t v4, v6, v7, v11, v13, v14;

    a2->f0x5c_32 = 0;
    v1 = a2->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x58_32 = 0;
    a2->f0x60_64 = 0;
    a2->f0x4c_32 = 0;
    v2 = a2->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x48_32 = 0;
    a2->f0x50_64 = 0;
    v3 = (void *)a2->f0x40_64;
    v4 = a2->f0x3c_32;
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
            v7 = v6 - 1;
            a2->f0x3c_32 = v7;
            v6 = v7;
        }
        v5 = v5 + 8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    a2->f0x24_32 = 0;
    v8 = a2->f0x28_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v9 = a2->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v10 = (void *)a2->f0x8_64;
    v11 = a2->f0x4_32;
    v12 = v10;
    v13 = v11;
    while (v13 != 0) {
        if (*(uint32_u *)v12 != 0) {
            *(uint32_u *)v12 = 0;
            v14 = v13 - 1;
            a2->f0x4_32 = v14;
            v13 = v14;
        }
        v12 = v12 + 8;
    }
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
