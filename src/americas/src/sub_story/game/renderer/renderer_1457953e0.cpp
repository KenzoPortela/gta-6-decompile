#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457953e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/network/network_1414ec7b0.h"
#include "americas/src/sub_story/game/system/system_141665b70.h"
#include "americas/src/sub_story/game/task/ai_141665be0.h"
#include "americas/src/sub_story/game/task/ai_141665ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141666130.h"
#include "americas/src/sub_story/game/network/network_141666420.h"
#include "americas/src/sub_story/game/task/ai_143bb6d20.h"
#include "americas/src/sub_story/game/task/ai_143bb7eb0.h"
#include "americas/src/sub_story/game/task/ai_143bdb650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

void *sub_1457953e0(void)
{
    void *v1, *v2;

    v1 = (void *)sub_144f97130(0x262290);
    if (v1 != NULL) {
        memset(v1, 0, 0x262290);
        sub_145795470(v1);
        ((struct class_146535210 *)((struct class_146535210 *)((uint64_t)v1 + 4808)))->ctor();
        sub_141665be0(((struct s_1405a6a00_1 *)(((char *)(v1)) + 0x14f20)));
        sub_145795480(((void *)((uint64_t)v1 + 0x118b90)));
        sub_141665ee0(((struct s_141665ee0_0 *)((uint64_t)v1 + 0x1230e0)));
        sub_145795590(((struct s_145795590_0 *)((uint64_t)v1 + 0x257080)));
        ((struct class_146535270 *)((struct class_146535270 *)((uint64_t)v1 + 0x257240)))->ctor();
    }
    v2 = *(ptr_u *)&g_149975a58;
    *(ptr_u *)v2 = v1;
    return v2;
}

void *sub_145795470(void *a1)
{
    *(uint64_u *)a1 = 400;
    return a1;
}

void *sub_145795480(void *a1)
{
    *(uint64_u *)a1 = 0x4120000040c80000;
    sub_1457954c0(((struct s_1457954c0_0 *)(((char *)(a1)) + 8)));
    *(uint64_u *)(((char *)(a1)) + 0xa540) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)(a1)) + 0xa548) = 0x7f8000007f800000;
    return a1;
}

struct s_1457954c0_0 *sub_1457954c0(struct s_1457954c0_0 *a1)
{
    void *v1;

    a1->f0x0_64 = 32;
    v1 = ((char *)((void *)a1)) + 0xa508;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0xa528_64 = 0x32000000000;
    sub_141665b70(((struct s_140003fc0_0 *)(v1)));
    return a1;
}

struct class_146535270 *class_146535270::ctor()
{
    uint64_t v1;

    ((struct class_1465351b0 *)((struct class_1465351b0 *)this))->ctor();
    this->vt = ((struct class_146535270_vtbl *)((void *)&g_146535270));
    this->f0x5038_64 = 1024;
    this->f0xb040_32 = 50;
    this->f0xb044_16 = 20;
    if (__builtin_expect(!!(this->f0x1018_32 < 64), 0)) {
        sub_143bb7eb0(((char *)((void *)this)) + 4120, 64);
        v1 = this->f0xb044_16;
    } else {
        v1 = 20;
    }
    if (this->f0x5028_32 < (uint32_t)v1) {
        sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x5028)), v1);
    }
    return this;
}

struct s_145795590_0 *sub_145795590(struct s_145795590_0 *a1)
{
    sub_145795680(((struct s_14128b5a0_37 *)(a1)));
    sub_145795680(((struct s_14128b5a0_37 *)(((char *)((void *)a1)) + 24)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 56)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 80)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 104)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 128)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 152)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 176)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 200)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 224)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 248)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 272)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 296)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 320)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 344)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 368)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 392)));
    sub_140784570(((struct s_140784570_0 *)(((char *)((void *)a1)) + 416)));
    a1->f0x30_32 = 2;
    a1->f0x1b8_32 = 16;
    return a1;
}

struct s_145795680_0 *sub_145795680(struct s_145795680_0 *a1)
{
    a1->f0x17_8 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void sub_1457956a0(void)
{
    uint16_t v1;
    void *v2;
    struct s_1457956a0_32 *v3;
    uint64_t v4, v5, v6;
    uint8_t local_30[20];

    *(uint32_u *)local_30 = 436;
    *(uint128_u *)&local_30[4] = 0;
    sub_141666130(((struct s_141666130_0 *)(local_30)));
    v1 = *(uint16_u *)&local_30[16];
    v2 = *(ptr_u *)&local_30[8];
    if (v1 == 0) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    v3 = ((struct s_14059c690_32 *)(*(ptr_u *)v2));
    sub_145795770(((struct s_1400095e0_35 *)(v3)));
    sub_145795790(v3->f0x28_32);
    sub_145795750(((struct s_14001b020_1 *)(((char *)((void *)v3)) + 44)));
    sub_145795740(v3->f0x38_64);
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)(v2)) + v5);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

void sub_145795740(uint64_t a1)
{
    *(uint64_u *)&g_14929bc20 = a1;
    return;
}

void sub_145795750(struct s_145795750_0 *a1)
{
    *(uint32_u *)&g_14929bc50 = a1->f0x8_32;
    *(uint64_u *)&g_14929bc48 = a1->f0x0_64;
    return;
}

void sub_145795770(struct s_145795770_0 *a1)
{
    *(uint64_u *)&g_14929bc78 = a1->f0x20_64;
    *(v256_u *)&g_14929bc58 = *(v256_u *)a1;
    return;
}

void sub_145795790(uint32_t a1)
{
    *(uint32_u *)&g_14929bc04 = a1;
    *(uint128_t *)&g_14929bc10 = v_fmul32x4(pshufb((uint128_t)a1, u128(0x302010080808080, 0x302010003020100)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

struct class_146535210 *class_146535210::ctor()
{
    uint64_t v1;

    ((struct class_1465351b0 *)((struct class_1465351b0 *)this))->ctor();
    this->vt = ((struct class_146535210_vtbl *)((void *)&g_146535210));
    this->f0x5038_64 = 1024;
    this->f0x13040_64 = 128;
    this->f0x13048_32 = 0xffffffff;
    this->f0x13060_32 = 0xffffffff;
    this->f0x13078_32 = 0xffffffff;
    this->f0x13090_32 = 0xffffffff;
    this->f0x130a8_32 = 0xffffffff;
    this->f0x130c0_32 = 0xffffffff;
    this->f0x130d8_32 = 0xffffffff;
    this->f0x130f0_32 = 0xffffffff;
    this->f0x13108_32 = 0xffffffff;
    this->f0x13120_32 = 0xffffffff;
    this->f0x13138_32 = 0xffffffff;
    this->f0x13150_32 = 0xffffffff;
    this->f0x13168_32 = 0xffffffff;
    this->f0x13180_32 = 0xffffffff;
    this->f0x13198_32 = 0xffffffff;
    this->f0x131b0_32 = 0xffffffff;
    this->f0x131c8_32 = 0xffffffff;
    this->f0x131e0_32 = 0xffffffff;
    this->f0x131f8_32 = 0xffffffff;
    this->f0x13210_32 = 0xffffffff;
    this->f0x13228_32 = 0xffffffff;
    this->f0x13240_32 = 0xffffffff;
    this->f0x13258_32 = 0xffffffff;
    this->f0x13270_32 = 0xffffffff;
    this->f0x13288_32 = 0xffffffff;
    this->f0x132a0_32 = 0xffffffff;
    this->f0x132b8_32 = 0xffffffff;
    this->f0x132d0_32 = 0xffffffff;
    this->f0x132e8_32 = 0xffffffff;
    this->f0x13300_32 = 0xffffffff;
    this->f0x13318_32 = 0xffffffff;
    this->f0x13330_32 = 0xffffffff;
    this->f0x13348_32 = 0xffffffff;
    this->f0x13360_32 = 0xffffffff;
    this->f0x13378_32 = 0xffffffff;
    this->f0x13390_32 = 0xffffffff;
    this->f0x133a8_32 = 0xffffffff;
    this->f0x133c0_32 = 0xffffffff;
    this->f0x133d8_32 = 0xffffffff;
    this->f0x133f0_32 = 0xffffffff;
    this->f0x13408_32 = 0xffffffff;
    this->f0x13420_32 = 0xffffffff;
    this->f0x13438_32 = 0xffffffff;
    this->f0x13450_32 = 0xffffffff;
    this->f0x13468_32 = 0xffffffff;
    this->f0x13480_32 = 0xffffffff;
    this->f0x13498_32 = 0xffffffff;
    this->f0x134b0_32 = 0xffffffff;
    this->f0x134c8_32 = 0xffffffff;
    this->f0x134e0_32 = 0xffffffff;
    this->f0x134f8_32 = 0xffffffff;
    this->f0x13510_32 = 0xffffffff;
    this->f0x13528_32 = 0xffffffff;
    this->f0x13540_32 = 0xffffffff;
    this->f0x13558_32 = 0xffffffff;
    this->f0x13570_32 = 0xffffffff;
    this->f0x13588_32 = 0xffffffff;
    this->f0x135a0_32 = 0xffffffff;
    this->f0x135b8_32 = 0xffffffff;
    this->f0x135d0_32 = 0xffffffff;
    this->f0x135e8_32 = 0xffffffff;
    this->f0x13600_32 = 0xffffffff;
    this->f0x13618_32 = 0xffffffff;
    this->f0x13630_32 = 0xffffffff;
    this->f0x13648_32 = 0xffffffff;
    this->f0x13660_32 = 0xffffffff;
    this->f0x13678_32 = 0xffffffff;
    this->f0x13690_32 = 0xffffffff;
    this->f0x136a8_32 = 0xffffffff;
    this->f0x136c0_32 = 0xffffffff;
    this->f0x136d8_32 = 0xffffffff;
    this->f0x136f0_32 = 0xffffffff;
    this->f0x13708_32 = 0xffffffff;
    this->f0x13720_32 = 0xffffffff;
    this->f0x13738_32 = 0xffffffff;
    this->f0x13750_32 = 0xffffffff;
    this->f0x13768_32 = 0xffffffff;
    this->f0x13780_32 = 0xffffffff;
    this->f0x13798_32 = 0xffffffff;
    this->f0x137b0_32 = 0xffffffff;
    this->f0x137c8_32 = 0xffffffff;
    this->f0x137e0_32 = 0xffffffff;
    this->f0x137f8_32 = 0xffffffff;
    this->f0x13810_32 = 0xffffffff;
    this->f0x13828_32 = 0xffffffff;
    this->f0x13840_32 = 0xffffffff;
    this->f0x13858_32 = 0xffffffff;
    this->f0x13870_32 = 0xffffffff;
    this->f0x13888_32 = 0xffffffff;
    this->f0x138a0_32 = 0xffffffff;
    this->f0x138b8_32 = 0xffffffff;
    this->f0x138d0_32 = 0xffffffff;
    this->f0x138e8_32 = 0xffffffff;
    this->f0x13900_32 = 0xffffffff;
    this->f0x13918_32 = 0xffffffff;
    this->f0x13930_32 = 0xffffffff;
    this->f0x13948_32 = 0xffffffff;
    this->f0x13960_32 = 0xffffffff;
    this->f0x13978_32 = 0xffffffff;
    this->f0x13990_32 = 0xffffffff;
    this->f0x139a8_32 = 0xffffffff;
    this->f0x139c0_32 = 0xffffffff;
    this->f0x139d8_32 = 0xffffffff;
    this->f0x139f0_32 = 0xffffffff;
    this->f0x13a08_32 = 0xffffffff;
    this->f0x13a20_32 = 0xffffffff;
    this->f0x13a38_32 = 0xffffffff;
    this->f0x13a50_32 = 0xffffffff;
    this->f0x13a68_32 = 0xffffffff;
    this->f0x13a80_32 = 0xffffffff;
    this->f0x13a98_32 = 0xffffffff;
    this->f0x13ab0_32 = 0xffffffff;
    this->f0x13ac8_32 = 0xffffffff;
    this->f0x13ae0_32 = 0xffffffff;
    this->f0x13af8_32 = 0xffffffff;
    this->f0x13b10_32 = 0xffffffff;
    this->f0x13b28_32 = 0xffffffff;
    this->f0x13b40_32 = 0xffffffff;
    this->f0x13b58_32 = 0xffffffff;
    this->f0x13b70_32 = 0xffffffff;
    this->f0x13b88_32 = 0xffffffff;
    this->f0x13ba0_32 = 0xffffffff;
    this->f0x13bb8_32 = 0xffffffff;
    this->f0x13bd0_32 = 0xffffffff;
    this->f0x13be8_32 = 0xffffffff;
    this->f0x13c00_32 = 0xffffffff;
    this->f0x13c18_32 = 0xffffffff;
    this->f0x13c30_32 = 0xffffffff;
    this->f0x13c48_32 = 50;
    this->f0x13c4c_16 = 20;
    if (__builtin_expect(!!(this->f0x1018_32 < 64), 0)) {
        sub_143bb7eb0(((char *)((void *)this)) + 4120, 64);
        v1 = this->f0x13c4c_16;
    } else {
        v1 = 20;
    }
    if (this->f0x5028_32 < (uint32_t)v1) {
        sub_1452febe0(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x5028)), v1);
    }
    return this;
}
