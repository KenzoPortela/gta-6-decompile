#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b380e0.h"
#include "americas/src/sub_story/game/network/network_141d62c30.h"
#include "americas/src/sub_story/game/network/network_141d62c80.h"
#include "americas/src/sub_story/game/network/network_141d62ce0.h"
#include "americas/src/sub_story/game/audio/audio_1432c5140.h"
#include "americas/src/sub_story/game/streaming/streaming_1433371d0.h"
#include "americas/src/sub_story/game/network/network_1436ccc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"
#include "americas/src/sub_story/game/task/ai_145b38050.h"

void sub_145b380e0(struct s_145b380e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6;
    uint16_t v5, v7;

    v1 = a1->f0xc0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0xdc_32 = 0;
    v2 = a1->f0xe0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xcc_32 = 0;
    v3 = a1->f0xd0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    if (a1->f0xba_16 != 0) {
        v4 = a1->f0xb0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_141d62ce0(a1->f0x98_64, a1->f0xa2_16);
    sub_145b38240((void *)a1 + 128);
    sub_1457ea170((void *)a1 + 112);
    v5 = a1->f0x6a_16;
    if (v5 != 0) {
        sub_1433371d0(a1->f0x60_64, v5);
    }
    sub_141d62c80(a1->f0x50_64, a1->f0x5a_16);
    a1->f0x3c_32 = 0;
    v6 = a1->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    sub_141d62c30(a1->f0x28_64, a1->f0x32_16);
    v7 = a1->f0x12_16;
    if (v7 != 0) {
        sub_1436ccc90(a1->f0x8_64, v7); return;
    }
    return;
}

void sub_145b38240(struct s_145b38240_0 *a1)
{
    struct s_1432c5520_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1432c5520_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1432c5520(v1);
            v1 = (void *)v1 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_1432c5520_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
