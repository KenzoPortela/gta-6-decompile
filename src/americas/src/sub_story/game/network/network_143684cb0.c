#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143684cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143684cb0(struct s_143684cb0_0 *a1)
{
    struct s_140003c80_0 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8;
    struct s_144d9c190_0 *v5;

    sub_140003970(a1);
    sub_1400039c0((void *)a1 + 40);
    sub_1400039c0((void *)a1 + 40);
    v1 = (struct s_140003c80_0 *)a1->f0x40_64;
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_140003c00(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_140003c80_0 *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    sub_140003970(a1);
    v5 = (struct s_144d9c190_0 *)a1->f0x18_64;
    v6 = a1->f0x14_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_144d9c180(v5);
            v5 = (void *)v5 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = (struct s_144d9c190_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
