#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14281dad0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14281dad0(struct s_14281dad0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    a1->f0x138_16 = 0;
    sub_14281dc00(a1);
    v1 = (void *)a1->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x194_32 = 0;
    v2 = a1->f0x198_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    if (a1->f0x13a_16 != 0) {
        v3 = a1->f0x130_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    a1->f0x104_32 = 0;
    v4 = a1->f0x108_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    a1->f0xf4_32 = 0;
    v5 = a1->f0xf8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    if (a1->f0xea_16 != 0) {
        v6 = a1->f0xe0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0xda_16 != 0) {
        v7 = a1->f0xd0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x52_16 != 0) {
        v8 = a1->f0x48_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}

void sub_14281dc00(struct s_14281dc00_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x158_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x158_64 = 0;
    }
    return;
}
