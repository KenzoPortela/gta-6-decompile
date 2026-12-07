#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aac780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_142565fb0.h"
#include "americas/src/sub_story/game/network/network_142566030.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146396d00::vf16()
{
    uint64_t v1, v2;
    uint8_t v3, v4, v5, v6;

    this->f0x224_32 = 0;
    v1 = this->f0x228_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x228_64 = 0;
    this->f0x220_32 = 0;
    this->f0x25c_32 = 0;
    v2 = this->f0x260_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x260_64 = 0;
    this->f0x258_32 = 0;
    sub_1410c3490(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 48)));
    sub_140b6c530(((struct s_1406c9bb0_0 *)(((char *)((void *)this)) + 352)));
    sub_141aac890(this);
    this->f0x2a0_32 = 0;
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 680)));
    v3 = rol8(this->f0x2bd_8, 1);
    v4 = v3 & 3;
    v5 = lshr8(7, v4);
    v6 = (shl8(255, v4 ^ 3) | v5) ^ v3;
    this->f0x2bc_8 = v6;
    this->f0x2be_8 = this->f0x2be_8 & 0xfe;
    this->f0x340_32 = 0;
    ((void (*)(FD_ANYARGS))sub_141aacb30)(this, v5, v6);
    sub_141aac8d0(this, this->f0x23c_32);
    return this->sub_141aaca00(this->f0x240_32);
}

void sub_141aac890(struct s_141aac890_0 *a1)
{
    uint64_t v1;

    if (a1->f0x298_16 != 0) {
        v1 = a1->f0x290_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x290_64 = 0;
        a1->f0x298_32 = 0;
    }
    return;
}

void sub_141aac8d0(struct s_141aac8d0_0 *a1, int32_t a2)
{
    int32_t v1, v2, v3;
    uint32_t v4, v8;
    uint64_t v5;
    struct s_142ec0d10_2 *v6;
    uint8_t v7;
    uint32_t local_68;
    uint8_t local_64[28];

    v1 = a1->f0x24c_32;
    a1->f0x234_32 = a2 > -1 ? (a2 < v1 ? a2 : v1) : 0;
    v2 = (uint32_t)sub_140d52a40(((struct class_146393b60 *)(a1->f0x8_64)), 3, 1, 0xffffffff);
    v3 = a1->f0x234_32;
    v4 = v2 - v3;
    if (v2 <= v3) {
        return;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    for (;;) {
        *(uint32_u *)local_64 = 0;
        *(uint128_u *)&local_64[5] = 0;
        *(uint8_t *)&local_64[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_64[24] = *(uint64_u *)v5 == 0 ? 1 : *(uint32_u *)&local_64[24] | 1;
        *(uint8_t *)&local_64[4] = 0;
        *(uint8_t *)&local_64[12] = 1;
        v6 = (struct s_142ec0d10_2 *)sub_142566030(((struct s_1400016d0_33 *)(VCALL(a1, 20)(a1))), ((struct s_14014ede0_33 *)(local_64)));
        if (v6 == NULL) break;
        sub_142ec0d10(a1, &local_68, v6, 0x8f86de4f);
        v7 = (uint8_t)sub_144fc2ca0(local_68);
        if (v7 != 0) break;
        v8 = v7 ^ 1;
        if (v4 != v8) {
            v4 = v4 - v8;
        } else {
            break;
        }
    }
    return;
}

uint64_t class_146396d00::sub_141aaca00(int32_t a2)
{
    int32_t v1, v3;
    struct s_142ec0d10_2 *v2;
    uint32_t v4;
    uint64_t v5;
    uint8_t v6;
    uint32_t local_68;
    uint8_t local_64[28];

    v1 = this->f0x250_32;
    this->f0x238_32 = a2 > -1 ? (a2 < v1 ? a2 : v1) : 0;
    v2 = (struct s_142ec0d10_2 *)sub_140d52a40(((struct class_146393b60 *)(this->f0x8_64)), 2, 1, 0xffffffff);
    v3 = this->f0x238_32;
    v4 = (uint32_t)(uint64_t)v2 - v3;
    if ((int32_t)(uint64_t)v2 <= v3) {
        return (uint64_t)v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    for (;;) {
        *(uint32_u *)local_64 = 0;
        *(uint128_u *)&local_64[5] = 0;
        *(uint8_t *)&local_64[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_64[24] = *(uint64_u *)v5 == 0 ? 1 : *(uint32_u *)&local_64[24] | 1;
        *(uint8_t *)&local_64[4] = 0;
        *(uint8_t *)&local_64[12] = 1;
        v2 = (struct s_142ec0d10_2 *)sub_142565fb0(((struct s_1400016d0_33 *)(this->vt->vf20(this))), ((struct s_14014ede0_33 *)(local_64)));
        if (v2 == NULL) break;
        sub_142ec0d10(this, &local_68, v2, 0x8f86de4f);
        v2 = (struct s_142ec0d10_2 *)sub_144fc2ca0(local_68);
        if ((uint8_t)(uint64_t)v2 != 0) break;
        v6 = (uint8_t)(uint64_t)v2 ^ 1;
        if (v4 == v6) {
            v2 = (struct s_142ec0d10_2 *)(uint64_t)v6;
            break;
        }
        v4 = v4 - v6;
    }
    return (uint64_t)v2;
}

void sub_141aacb30(struct class_146396d00 *a1)
{
    struct s_141aacb30_35 *v1;
    uint64_t v2, v3, v5, v8, v9, v10;
    struct s_141aacb30_34 *v4;
    uint32_t v6;
    uint8_t v7;
    uint8_t local_210[16];
    uint8_t local_200[31];
    uint8_t local_1e1[89];
    uint8_t local_160[31];
    uint8_t local_141[89];
    uint8_t local_c0[31];
    uint8_t local_a1[89];

    a1->f0x2be_8 = a1->f0x2be_8 & 0xfd;
    a1->f0x2b8_32 = 0;
    *(uint32_u *)local_210 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_210[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_210[4] = 0xffffffff;
    }
    *(uint64_u *)&local_210[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_200)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_210)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_200)), ((struct s_1400fb230_1 *)(local_160)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_160)), ((struct s_1400fb230_1 *)(local_c0)));
    v2 = *(uint64_u *)&local_141[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_141 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_1e1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1e1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_c0)), ((struct s_1400fb0d0_1 *)(local_160)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_c0)), ((struct s_1400fb0d0_1 *)(local_200)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_160)), ((struct s_144f971b0_0 *)(local_200))) != 0) {
        do {
            v4 = (struct s_141aacb30_34 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_160)));
            v5 = sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x44_8);
            v6 = a1->f0x2b8_32;
            v7 = a1->f0x2be_8 & 2;
            if ((uint8_t)v5 == (uint8_t)(v7 == 0) || v4->f0xa8_32 != v6) {
                sub_142ec7a20(((struct class_146393b60 *)(a1->f0x8_64)), ((struct s_140d30180_34 *)(v4)), (__clobbered_r8 & 0xffffffffffffff00) | (v7 >> 1), v6);
            }
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_160)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_160)), ((struct s_144f971b0_0 *)(local_200))) != 0);
    }
    v8 = *(uint64_u *)&local_1e1[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_1e1 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_141[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_141 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_a1[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    return;
}
