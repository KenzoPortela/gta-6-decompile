#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c24070.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/audio/audio_141479730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fab10.h"
#include "americas/src/sub_story/game/peds/peds_1427fadf0.h"
#include "americas/src/sub_story/game/peds/peds_1427fae60.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/peds/peds_142811370.h"
#include "americas/src/sub_story/game/text/text_14282fa60.h"

void sub_145c24070(uint32_t a1, struct s_145c24070_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = (uint64_t)a1 * 104;
    if (v1 + (uint64_t)g_1478afc38 == (uint64_t)a2) {
        v2 = a2->f0x60_64;
    } else {
        v3 = v1 + (uint64_t)g_1478afc98;
        v4 = *(uint64_u *)v3;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v4)((v1 + (uint64_t)&g_1478afc47) & 0xfffffffffffffff0, a2, a3);
        }
        v5 = a2->f0x58_64;
        if (v5 != 0) {
            ((fn_t)v5)((v1 + (uint64_t)&g_1478afc47) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(g_1478afc88 + v1) = a2->f0x50_64;
        *(uint64_u *)(g_1478afc90 + v1) = v5;
        v2 = a2->f0x60_64;
        *(uint64_u *)v3 = v2;
    }
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
}

void sub_145c24100(void)
{
    *(uint64_u *)&g_149e44d98 = 0;
    *(uint32_u *)&g_149e44da0 = 0;
    *(uint8_t *)&g_149e44d90 = 1;
    *(uint16_u *)&g_149e44da8 = 257;
    *(uint64_u *)&g_149e44db8 = 0;
    *(uint32_u *)&g_149e44dc0 = 0;
    *(uint8_t *)&g_149e44db0 = 1;
    return;
}

struct s_145c24140_0 *sub_145c24140(struct s_145c24140_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 23) = v256(0, 0, 0, 0);
    a1->f0x34_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 63) = v256(0, 0, 0, 0);
    a1->f0x48_64 = 127;
    a1->f0x5f_8 = 0;
    a1->f0x40_64 = 0xffffffff00000000;
    a1->f0x50_32 = 0;
    a1->f0x64_64 = 0xbe19999a00000000;
    a1->f0x5c_64 = 0xfa000003e8;
    a1->f0x6c_16 = 1;
    a1->f0x6e_8 = 0;
    return a1;
}

struct class_1462f8f10 *class_1462f8f10::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[50];
    uint8_t local_16[14];

    *(uint64_u *)&local_48[40] = 0xa7ba85a4aaa49d80;
    *(uint16_u *)&local_48[48] = 323;
    v1 = 0;
    v2 = 197;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 50) = *(uint8_t *)(v3 + 40) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 9);
    this->vt = ((struct class_1462f8f10_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x1143b9b3;
    sub_141279100(this, local_16, 4);
    if (*(uint8_t *)&local_48[49] == 1) {
        v4 = 0xfffffffffffffff7;
        do {
            *(uint8_t *)(local_48 + v4 + 59) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1462f8f10_vtbl *)((void *)&g_1462f8f10));
    *(uint128_u *)(((char *)((void *)this)) + 60) = 0;
    this->f0x4c_32 = 0;
    return this;
}

struct class_1462f8c80 *class_1462f8c80::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[40];
    uint8_t local_20[12];
    uint8_t local_14[12];

    *(uint64_u *)local_20 = 0x654f6e5e64636b37;
    *(uint32_u *)&local_20[7] = 0xff636a65;
    *(uint8_t *)&local_20[11] = 1;
    v1 = (uint64_t)local_20;
    v2 = 11;
    do {
        *(uint8_t *)(v1 + 12) = *(uint8_t *)v1 + (uint32_t)v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->vt = ((struct class_1462f8c80_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x62c2979f;
    sub_141279100(this, local_14, 4);
    if (*(uint8_t *)&local_20[11] == 1) {
        v3 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_48 + v3 + 63) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1462f8c80_vtbl *)((void *)&g_1462f8c80));
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    return this;
}

struct class_1462f94a0 *class_1462f94a0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[45];
    uint8_t local_1b[19];

    *(uint64_u *)&local_48[32] = 0xdcf4c3d5d6cfc1fc;
    *(uint32_u *)&local_48[40] = 0xb7c5c0d7;
    *(uint8_t *)&local_48[44] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 45) = (uint8_t)(v1 - 84) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 12);
    this->vt = ((struct class_1462f94a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x6ee79a66;
    sub_141279100(this, local_1b, 4);
    if (*(uint8_t *)&local_48[44] == 1) {
        v3 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(local_48 + v3 + 57) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1462f94a0_vtbl *)((void *)&g_1462f94a0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x100_8 = 1;
    this->f0x118_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f8000003f800000;
    return this;
}

struct class_1462f94c0 *class_1462f94c0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[46];
    uint8_t local_1a[18];

    *(uint64_u *)&local_48[37] = 0x85b6f0f7e2ef390c;
    *(uint64_u *)&local_48[32] = 0xef390c18051a1629;
    *(uint8_t *)&local_48[45] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 46) = (uint8_t)(v1 + 121) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 13);
    this->vt = ((struct class_1462f94c0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x6ee79a66;
    sub_141279100(this, local_1a, 4);
    if (*(uint8_t *)&local_48[45] == 1) {
        v3 = 0xfffffffffffffff3;
        do {
            *(uint8_t *)(local_48 + v3 + 59) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1462f94c0_vtbl *)((void *)&g_1462f94c0));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x100_8 = 1;
    this->f0x118_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x3f8000003f800000;
    return this;
}

struct class_1462f91f0 *class_1462f91f0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[51];
    uint8_t local_15[13];

    *(uint64_u *)&local_48[40] = 0x535d3a5f604d582e;
    *(uint16_u *)&local_48[48] = 0xf155;
    *(uint8_t *)&local_48[50] = 1;
    v1 = 0;
    v2 = 24;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 51) = *(uint8_t *)(v3 + 40) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 10);
    this->vt = ((struct class_1462f91f0_vtbl *)((void *)&g_146727710));
    *(uint32_u *)(((char *)((void *)this)) + 8) = 0x11c6244a;
    sub_141279100(this, local_15, 4);
    if (*(uint8_t *)&local_48[50] == 1) {
        v4 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1462f91f0_vtbl *)((void *)&g_1462f91f0));
    this->f0x40_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x48_8 = 1;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_8 = 1;
    this->f0x88_64 = (uint64_t)&g_14671a010;
    this->f0x90_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14671a010;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = (uint64_t)&g_14671a010;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = (uint64_t)&g_14671a010;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = (uint64_t)&g_14671a010;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 1000;
    this->f0xdc_8 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xe0_8 = 1;
    return this;
}

void sub_145c245f0(struct s_145c245f0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    *(uint128_u *)&g_1478afc88 = 0;
    *(uint64_u *)&g_1478afc98 = 0;
    *(uint128_u *)&g_1478afcf0 = 0;
    *(uint64_u *)&g_1478afd00 = 0;
    *(uint128_u *)&g_1478afd58 = 0;
    *(uint64_u *)&g_1478afd68 = 0;
    *(uint128_u *)&g_1478afdc0 = 0;
    *(uint64_u *)&g_1478afdd0 = 0;
    *(uint128_u *)&g_1478afe28 = 0;
    *(uint64_u *)&g_1478afe38 = 0;
    *(uint128_u *)&g_1478afe90 = 0;
    *(uint64_u *)&g_1478afea0 = 0;
    *(uint128_u *)&g_1478afef8 = 0;
    *(uint64_u *)&g_1478aff08 = 0;
    *(uint128_u *)&g_1478aff60 = 0;
    *(uint64_u *)&g_1478aff70 = 0;
    *(uint128_u *)&g_1478affc8 = 0;
    *(uint64_u *)&g_1478affd8 = 0;
    *(uint64_u *)&g_1478b0040 = 0;
    *(uint128_u *)&g_1478b0030 = 0;
    if ((void *)a1 != &g_1478afc38) {
        v2 = a1->f0x58_64;
        if (v2 != 0) {
            ((fn_t)v2)(&g_1478afc40, v1);
        }
        *(uint64_u *)&g_1478afc88 = a1->f0x50_64;
        *(uint64_u *)&g_1478afc90 = v2;
        *(uint64_u *)&g_1478afc98 = a1->f0x60_64;
        if ((void *)a1 == &g_1478afca0) goto L_b6;
        v3 = *(uint64_u *)&g_1478afd00;
        if (v3 != 0) {
            ((fn_t)v3)(&g_1478afca0);
        }
    }
    v4 = a1->f0x58_64;
    if (v4 != 0) {
        ((fn_t)v4)(&g_1478afca0, v1);
    }
    *(uint64_u *)&g_1478afcf0 = a1->f0x50_64;
    *(uint64_u *)&g_1478afcf8 = v4;
    *(uint64_u *)&g_1478afd00 = a1->f0x60_64;
    if ((void *)a1 != &g_1478afd08) {
    L_b6:
        v5 = *(uint64_u *)&g_1478afd68;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            ((fn_t)v5)(&g_1478afd10);
        }
        v6 = a1->f0x58_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            ((fn_t)v6)(&g_1478afd10, v1);
        }
        *(uint64_u *)&g_1478afd58 = a1->f0x50_64;
        *(uint64_u *)&g_1478afd60 = v6;
        *(uint64_u *)&g_1478afd68 = a1->f0x60_64;
        if ((void *)a1 == &g_1478afd70) goto L_b12;
    }
    v7 = *(uint64_u *)&g_1478afdd0;
    if (v7 != 0) {
        ((fn_t)v7)(&g_1478afd70);
    }
    v8 = a1->f0x58_64;
    if (v8 != 0) {
        ((fn_t)v8)(&g_1478afd70, v1);
    }
    *(uint64_u *)&g_1478afdc0 = a1->f0x50_64;
    *(uint64_u *)&g_1478afdc8 = v8;
    *(uint64_u *)&g_1478afdd0 = a1->f0x60_64;
    if ((void *)a1 != &g_1478afdd8) {
    L_b12:
        v9 = *(uint64_u *)&g_1478afe38;
        if (v9 != 0) {
            ((fn_t)v9)(&g_1478afde0);
        }
        v10 = a1->f0x58_64;
        if (v10 != 0) {
            ((fn_t)v10)(&g_1478afde0, v1);
        }
        *(uint64_u *)&g_1478afe28 = a1->f0x50_64;
        *(uint64_u *)&g_1478afe30 = v10;
        *(uint64_u *)&g_1478afe38 = a1->f0x60_64;
        if ((void *)a1 == &g_1478afe40) goto L_b18;
    }
    v11 = *(uint64_u *)&g_1478afea0;
    if (v11 != 0) {
        ((fn_t)v11)(&g_1478afe40);
    }
    v12 = a1->f0x58_64;
    if (v12 != 0) {
        ((fn_t)v12)(&g_1478afe40, v1);
    }
    *(uint64_u *)&g_1478afe90 = a1->f0x50_64;
    *(uint64_u *)&g_1478afe98 = v12;
    *(uint64_u *)&g_1478afea0 = a1->f0x60_64;
    if ((void *)a1 != &g_1478afea8) {
    L_b18:
        v13 = *(uint64_u *)&g_1478aff08;
        if (v13 != 0) {
            ((fn_t)v13)(&g_1478afeb0);
        }
        v14 = a1->f0x58_64;
        if (v14 != 0) {
            ((fn_t)v14)(&g_1478afeb0, v1);
        }
        *(uint64_u *)&g_1478afef8 = a1->f0x50_64;
        *(uint64_u *)&g_1478aff00 = v14;
        *(uint64_u *)&g_1478aff08 = a1->f0x60_64;
        if ((void *)a1 == &g_1478aff10) goto L_b24;
    }
    v15 = *(uint64_u *)&g_1478aff70;
    if (v15 != 0) {
        ((fn_t)v15)(&g_1478aff10);
    }
    v16 = a1->f0x58_64;
    if (v16 != 0) {
        ((fn_t)v16)(&g_1478aff10, v1);
    }
    *(uint64_u *)&g_1478aff60 = a1->f0x50_64;
    *(uint64_u *)&g_1478aff68 = v16;
    *(uint64_u *)&g_1478aff70 = a1->f0x60_64;
    if ((void *)a1 != &g_1478aff78) {
    L_b24:
        v17 = *(uint64_u *)&g_1478affd8;
        if (v17 != 0) {
            ((fn_t)v17)(&g_1478aff80);
        }
        v18 = a1->f0x58_64;
        if (v18 != 0) {
            ((fn_t)v18)(&g_1478aff80, v1);
        }
        *(uint64_u *)&g_1478affc8 = a1->f0x50_64;
        *(uint64_u *)&g_1478affd0 = v18;
        *(uint64_u *)&g_1478affd8 = a1->f0x60_64;
        if ((void *)a1 == &g_1478affe0) {
            return;
        }
    }
    v19 = *(uint64_u *)&g_1478b0040;
    if (v19 != 0) {
        ((fn_t)v19)(&g_1478affe0);
    }
    v20 = a1->f0x58_64;
    if (v20 != 0) {
        ((fn_t)v20)(&g_1478affe0, v1);
    }
    *(uint64_u *)&g_1478b0030 = a1->f0x50_64;
    *(uint64_u *)&g_1478b0038 = v20;
    *(uint64_u *)&g_1478b0040 = a1->f0x60_64;
    return;
}
