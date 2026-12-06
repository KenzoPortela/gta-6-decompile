#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4ce50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/1406b6700.h"
#include "unsorted/1406b6d50.h"
#include "unsorted/1406b6d90.h"
#include "unsorted/1406b6da0.h"
#include "unsorted/140a9d0f0.h"
#include "unsorted/140e12e00.h"
#include "unsorted/142620140.h"
#include "unsorted/14326db40.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/143561100.h"
#include "unsorted/143564c70.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144fd7840.h"
#include "unsorted/145003da0.h"
#include "unsorted/145003ee0.h"
#include "unsorted/1452151f0.h"
#include "unsorted/1453bbad0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140c4ce50(struct s_140c4ce60_0 *a1)
{
    return sub_140c4ce60(a1);
}

uint64_t sub_140c4ce60(struct s_140c4ce60_0 *a1)
{
    uint8_t v1, v6, v7, v8;
    struct s_140c4ce60_35 *v2;
    struct s_140c4ce60_36 *v3;
    void *v4;
    uint64_t v5, v9;
    uint8_t local_1e[6];

    sub_1452151f0(a1, 82, 0);
    v1 = a1->f0x73a0_8;
    sub_143589a40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = (struct s_140c4ce60_36 *)sub_1453bbad0();
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v2, 1, v3, local_1e, 261);
        }
    }
    sub_143561100((v1 & 0x40) >> 6);
    if ((~a1->f0x73a0_8 & 0x28) == 0) {
        sub_143565230(0);
    }
    v4 = (void *)a1 + 2000;
    sub_145003da0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145003ee0(v4 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840, __noarg);
    sub_140a9d0f0();
    sub_140e12e00();
    sub_142623a60();
    v5 = sub_1406b6d50();
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = (uint8_t)sub_144fd8550(0);
    v7 = v6 ^ 1;
    if (*(uint8_t *)&g_149dd8f30 != 1) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_1406b6da0();
    }
    if ((v7 | v8) == 0) {
        sub_14326db40();
    }
    if ((v6 & v8) != 1) {
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_1406b6d90();
    }
    return sub_143375c50(v9);
}
