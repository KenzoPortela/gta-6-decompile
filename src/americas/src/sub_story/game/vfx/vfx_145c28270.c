#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c28270.h"
#include "americas/src/sub_story/game/peds/peds_141a7c7b0.h"
#include "americas/src/sub_story/game/physics/physics_141e12da0.h"
#include "americas/src/sub_story/game/physics/physics_141e12e10.h"
#include "americas/src/sub_story/game/physics/physics_141e12e80.h"
#include "americas/src/sub_story/game/system/system_141e12ef0.h"
#include "americas/src/sub_story/game/system/system_141e12f60.h"
#include "americas/src/sub_story/game/system/system_141e12fd0.h"
#include "americas/src/sub_story/game/system/system_141e13040.h"
#include "americas/src/sub_story/game/system/system_141e130b0.h"
#include "americas/src/sub_story/game/system/system_141e13120.h"
#include "americas/src/sub_story/game/system/system_141e13190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"

void sub_145c28270(struct s_145c28270_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    sub_145c284d0(a1);
    sub_145b93570(a1->f0x168_64, a1->f0x172_16);
    if (a1->f0x162_16 != 0) {
        v1 = a1->f0x158_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x14a_16 != 0) {
        v2 = a1->f0x140_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x132_16 != 0) {
        v3 = a1->f0x128_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x11a_16 != 0) {
        v4 = a1->f0x110_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x102_16 != 0) {
        v5 = a1->f0xf8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xea_16 != 0) {
        v6 = a1->f0xe0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v7 = a1->f0xc8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0xba_16 != 0) {
        v8 = a1->f0xb0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v9 = a1->f0x98_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v10 = a1->f0x80_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x72_16 != 0) {
        v11 = a1->f0x68_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v12 = a1->f0x50_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x42_16 != 0) {
        v13 = a1->f0x38_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v14 = a1->f0x20_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (a1->f0x12_16 != 0) {
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15); return;
        }
    }
    return;
}

void sub_145c284d0(struct s_145c284d0_0 *a1)
{
    a1->f0x170_16 = 0;
    sub_141e12ef0((void *)a1 + 216);
    sub_141e12f60((void *)a1 + 264);
    sub_141e12fd0((void *)a1 + 240);
    sub_141e13040((void *)a1 + 288);
    sub_141e130b0((void *)a1 + 24);
    sub_141e12da0((void *)a1 + 168);
    sub_141e12e80((void *)a1 + 48);
    sub_141e12da0((void *)a1 + 72);
    sub_141e12da0(a1);
    sub_141e13120((void *)a1 + 192);
    sub_141a7c7b0((void *)a1 + 96);
    sub_141a7c7b0((void *)a1 + 120);
    sub_141e13190((void *)a1 + 144);
    sub_141e12e10((void *)a1 + 312);
    sub_141e12e10((void *)a1 + 336); return;
}
