#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14041ca30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/14041cd20.h"
#include "unsorted/14041d920.h"
#include "unsorted/140a8bfd0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/145098200.h"
#include "unsorted/145098230.h"
#include "unsorted/145098260.h"
#include "unsorted/1450982b0.h"
#include "unsorted/1450983b0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/1451a5ad0.h"
#include "unsorted/14525bae0.h"
#include "unsorted/14525bb30.h"
#include "unsorted/14525bb80.h"
#include "unsorted/14525bbe0.h"
#include "unsorted/14525bc80.h"
#include "unsorted/14525bd60.h"
#include "unsorted/145338c90.h"
#include "unsorted/1455db8cc.h"

void sub_14041ca30(uint32_t a1)
{
    struct s_14041ca30_37 *v1;
    struct s_14041ca30_39 *v2;
    uint64_t v3, v4, v5, v6, v8;
    void *v7;

    sub_145339110();
    sub_14525bae0();
    sub_1450cc3c0(1);
    sub_1450cc660();
    sub_1450cc9a0(*(uint64_u *)(*(uint64_u *)&g_148d422b8 + 40), *(uint64_u *)(*(uint64_u *)&g_148fdc528 + 40));
    sub_1450cc7a0(*(uint64_u *)(*(uint64_u *)&g_148d422d8 + 40));
    sub_1450982b0();
    sub_145098200();
    sub_1450cd760();
    sub_14525bae0();
    sub_14525bb30();
    if (a1 == 0) {
        sub_1401d9910();
        sub_1401d9810();
    } else {
        sub_1450983d0(5, 0, 0);
        sub_1450983d0(2, 0, 0);
        sub_1450983b0(sub_144e6b070(), 0);
    }
    sub_14041d920(0);
    sub_14041cd30();
    sub_1450cdcb0();
    if (a1 == 1) {
        sub_140a8bfd0();
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)&g_1490a2e70;
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v3 = sub_140205850();
        if (v1 == NULL) {
            v4 = 0;
        } else {
            v4 = v1->f0x28_64;
        }
        if ((uint16_t)v3 != 0) {
            v5 = (uint32_t)(uint16_t)v3 >> 2;
            v6 = (uint64_t)v2 + (v5 << 3) + 64;
            if (*(uint64_u *)v6 != v4) {
                *(uint64_u *)v6 = v4;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
                sub_144d9dcb0(v2, (uint16_t)v3, 0);
                *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 4776;
    sub_14525bd60(*(uint64_u *)v8);
    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450d0d10(*(uint64_u *)v8);
    sub_140206640();
    sub_1450ccb70();
    sub_1450ccd40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v8);
    sub_1450983d0(4, *(uint64_u *)&g_149188b60, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cdf00(*(uint64_u *)v8);
    sub_14525bb80(*(uint64_u *)&g_14a02cf00);
    sub_1450d05f0(2);
    sub_145098230();
    sub_145098200();
    sub_1450cfe60(1);
    sub_14525bbe0();
    sub_1450d0c50();
    sub_14525bc80();
    sub_1450ce3f0();
    sub_140206440(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14041cd20(*(uint64_u *)v8);
    sub_145098260(*(uint64_u *)(*(uint64_u *)&g_148d59bd8 + 40));
    sub_1450cd9c0();
    sub_1451a5ad0(); return;
}
