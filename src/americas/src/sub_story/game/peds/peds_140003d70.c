#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140003d70.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140003f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140003d70(struct s_140003d70_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4, *v7, *v10;
    uint32_t v2, v5, v8, v11;
    uint64_t v3, v6, v9, v12;

    if (a1->f0x0_32 < 256) {
        v1 = (void *)sub_144d9c140(4, 1024);
        v2 = a1->f0x4_32;
        if (v2 != 0) {
            memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
        }
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = 256;
    }
    if (a1->f0x28_32 < 128) {
        v4 = (void *)sub_144d9c140(4, 512);
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x30_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x30_64 = (uint64_t)v4;
        a1->f0x28_32 = 128;
    }
    if (a1->f0x50_32 < 256) {
        v7 = (void *)sub_144d9c140(4, 1024);
        v8 = a1->f0x54_32;
        if (v8 != 0) {
            memcpy(v7, a1->f0x58_64, (uint64_t)v8 << 2);
        }
        v9 = a1->f0x58_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x58_64 = (uint64_t)v7;
        a1->f0x50_32 = 256;
    }
    if (a1->f0x78_32 < 128) {
        v10 = (void *)sub_144d9c140(4, 512);
        v11 = a1->f0x7c_32;
        if (v11 != 0) {
            memcpy(v10, a1->f0x80_64, (uint64_t)v11 << 2);
        }
        v12 = a1->f0x80_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x80_64 = (uint64_t)v10;
        a1->f0x78_32 = 128;
    }
    sub_140003f60(a1, a2);
    sub_140003f90((void *)a1 + 40, a2);
    sub_140003f60((void *)a1 + 80, a3);
    sub_140003f90((void *)a1 + 120, a3); return;
}
