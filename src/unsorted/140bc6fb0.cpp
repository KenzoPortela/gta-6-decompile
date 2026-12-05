#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bc6fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14026af60.h"
#include "unsorted/140529ca0.h"
#include "unsorted/1407f0980.h"
#include "unsorted/1420c9720.h"
#include "unsorted/14435f2a0.h"
#include "unsorted/14536b340.h"
#include "unsorted/1455db8cc.h"

void class_1465e2240::sub_140bc6fb0(void *a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    struct s_140bc6fb0_33 *v1;
    uint32_t v2, v3;
    uint64_t v4, v10, v11;
    void *v5, *v6, *v8, *v9;
    uint8_t v7;
    uint8_t local_3c[4];

    if (sub_14536b340(this->f0xc_32, ((void *)(this->f0x10_64)), a2) != 0) {
        return;
    }
    if ((uint8_t)sub_140529ca0(((struct s_1403315c0_33 *)(this))) != 0) {
        v1 = (struct s_140bc6fb0_33 *)sub_1407f0980(((struct s_1403315c0_33 *)(this)), local_3c);
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            v1->f0x8_32 = (v2 & 8) ^ ((v2 & 0xffffffb9) | 6) ^ 8;
        }
    }
    v3 = this->f0xc_32;
    if (v3 == this->f0x8_32) {
        sub_1420c9720(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = this->f0xc_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)this->f0x10_64;
    this->f0xc_32 = v4 + 1;
    v6 = ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 4);
    if (v5 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
        }
    }
    v7 = a5;
    sub_14435f360(((struct s_140003fc0_36 *)(v6)), a2, a3);
    if (a4 != 0) {
        v8 = ((char *)(v6)) + 8;
        *(uint32_u *)v8 = (*(uint32_u *)v8 & 0xffffffbe) + 1;
    }
    if (v7 != 0) {
        v9 = ((char *)(v6)) + 8;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 0x20;
    }
    v10 = *(uint64_u *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)*(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 128) + 540;
    *(uint32_u *)v10 = this->f0x1c_32;
    v11 = *(uint64_u *)&g_14a9b1b48 + 152;
    *(uint8_t *)v11 = *(uint8_t *)v11 + 1;
    return;
}
