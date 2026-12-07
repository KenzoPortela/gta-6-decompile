#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb0b00.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb0b00(uint64_t a1, struct s_142bb0b00_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    sub_14087d240((void *)a2 + 456);
    v1 = a2->f0x1d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x1d0_64 = 0;
    if (a2->f0x1c2_16 != 0) {
        v2 = a2->f0x1b8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x1aa_16 != 0) {
        v3 = a2->f0x1a0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_14087d240((void *)a2 + 336);
    v4 = a2->f0x158_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x158_64 = 0;
    if (a2->f0x14a_16 != 0) {
        v5 = a2->f0x140_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a2->f0x132_16 != 0) {
        v6 = a2->f0x128_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_14087d240((void *)a2 + 216);
    v7 = a2->f0xe0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0xe0_64 = 0;
    if (a2->f0xd2_16 != 0) {
        v8 = a2->f0xc8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a2->f0xba_16 != 0) {
        v9 = a2->f0xb0_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_14087d240((void *)a2 + 96);
    v10 = a2->f0x68_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x68_64 = 0;
    if (a2->f0x5a_16 != 0) {
        v11 = a2->f0x50_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a2->f0x42_16 != 0) {
        v12 = a2->f0x38_64;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}
