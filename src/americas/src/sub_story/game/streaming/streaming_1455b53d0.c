#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b53d0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"

void sub_1455b53d0(struct s_1455b53d0_0 *a1, void *a2, struct s_1455b53d0_2 *a3)
{
    uint8_t v1, v2, v3, v4;

    a3->f0x4c_32 = a1->f0x4c_32;
    *(uint128_t *)((void *)a3 + 80) = *(uint128_t *)((void *)a1 + 80);
    *(uint128_t *)((void *)a3 + 96) = *(uint128_t *)((void *)a1 + 96);
    a3->f0x70_64 = a1->f0x70_64;
    if (*(uint8_t *)(a2 + 8) == 1) {
        a3->f0xc6_8 = a3->f0x7a_8;
        a3->f0x78_32 = a1->f0x78_32;
        a3->f0x7c_8 = a1->f0x7c_8;
        a3->f0x80_32 = a1->f0x80_32;
        a3->f0x89_8 = a1->f0x89_8;
        a3->f0x8c_32 = a1->f0x8c_32;
    }
    if (*(uint8_t *)(a2 + 9) == 1) {
        a3->f0xc7_8 = a3->f0x86_8;
        a3->f0x84_32 = a1->f0x84_32;
        a3->f0x88_8 = a1->f0x88_8;
    }
    a3->f0x90_64 = a1->f0x90_64;
    v1 = (a3->f0xcb_8 & 0xdf) | (a1->f0xcb_8 & 0x20);
    v2 = (v1 & 0xbf) | (a1->f0xcb_8 & 0x40);
    a3->f0xcb_8 = v1;
    v3 = (v2 & 0x7f) | (a1->f0xcb_8 & 0x80);
    a3->f0xcb_8 = v2;
    a3->f0xcb_8 = v3;
    a3->f0xcc_8 = (a3->f0xcc_8 & 0xfe) | (a1->f0xcc_8 & 1);
    a3->f0xc8_8 = a1->f0xc8_8;
    a3->f0xc4_16 = a3->f0xc2_16;
    a3->f0xc2_16 = 0;
    a3->f0xc9_8 = a1->f0xc9_8;
    a3->f0xca_8 = a1->f0xca_8;
    a3->f0xc0_16 = a1->f0xc0_16;
    v4 = (v3 & 0xfd) | (a1->f0xcb_8 & 2);
    a3->f0xcb_8 = v4;
    a3->f0xcb_8 = (v4 & 0xfb) | (a1->f0xcb_8 & 4);
    a3->f0x34_32 = 0;
    return;
}
