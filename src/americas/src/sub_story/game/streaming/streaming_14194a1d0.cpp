#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7e0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/streaming/streaming_14194ad10.h"
#include "americas/src/sub_story/game/vfx/vfx_14194ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_14194b0a0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdc80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb25c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"

uint64_t class_1463b4f30::vf4()
{
    struct class_1463b4f30 *self = this;
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_1452dfd90_0 *v3;
    struct s_1417af1f0_0 *v4;
    v256_t v5, v7, v9, v32, v33, v40, v41, v42, v49;
    uint32_t v6, v8, v10, v11, v13, v14, v16, v17, v19, v24, v25, v27, v34, v37, v43, v46;
    void *v12, *v15, *v20, *v28, *v35, *v38, *v44, *v47;
    uint64_t v18, v21, v26, v29, v36, v39, v45, v48;
    struct s_14194a1d0_32 *v22, *v23;
    struct s_14194a1d0_33 *v30, *v31;
    struct s_14194b300_0 *v50;
    uint8_t local_178[48];
    uint8_t local_148[272];

    self->f0x10_32 = 0;
    self->f0x18_64 = 0;
    if (__builtin_expect(!!(self->f0x28_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)self->f0x28_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)self)) + 40);
        }
        self->f0x28_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    self->sub_14194aca0();
    self->f0x70_32 = 0x40c90fdb;
    if (__builtin_expect(!!(self->f0x78_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)self->f0x78_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)self)) + 120);
        }
        self->f0x78_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(self->f0x80_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)self->f0x80_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)self)) + 128);
        }
        self->f0x80_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v4 = (struct s_1417af1f0_0 *)self->f0x88_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1417af1f0(((struct class_1463b0020 *)(v4)));
    }
    sub_14194ad10(((struct class_1463b5c60 *)(self)));
    sub_14194ab30(((struct s_140a0ad50_0 *)(local_178)));
    v5 = *(v256_u *)local_178;
    *(v256_u *)(((char *)((void *)self)) + 208) = *(v256_u *)&local_178[16];
    *(v256_u *)(((char *)((void *)self)) + 192) = v5;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)self)) + 240)), ((struct s_142b7ddb0_1 *)(local_148)));
    v6 = *(uint32_u *)&local_148[27];
    self->f0x108_32 = *(uint32_u *)&local_148[24];
    self->f0x10b_32 = v6;
    sub_14194ab30(((struct s_140a0ad50_0 *)(local_178)));
    v7 = *(v256_u *)local_178;
    *(v256_u *)(((char *)((void *)self)) + 288) = *(v256_u *)&local_178[16];
    *(v256_u *)(((char *)((void *)self)) + 272) = v7;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)self)) + 320)), ((struct s_142b7ddb0_1 *)(local_148)));
    v8 = *(uint32_u *)&local_148[27];
    self->f0x158_32 = *(uint32_u *)&local_148[24];
    self->f0x15b_32 = v8;
    sub_14194ab30(((struct s_140a0ad50_0 *)(local_178)));
    v9 = *(v256_u *)local_178;
    *(v256_u *)(((char *)((void *)self)) + 368) = *(v256_u *)&local_178[16];
    *(v256_u *)(((char *)((void *)self)) + 352) = v9;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)self)) + 400)), ((struct s_142b7ddb0_1 *)(local_148)));
    v10 = *(uint32_u *)&local_148[27];
    self->f0x1a8_32 = *(uint32_u *)&local_148[24];
    self->f0x1ab_32 = v10;
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0, 0, 0, 0);
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 464)));
    v11 = self->f0x214_32;
    v12 = (void *)self->f0x220_64;
    v13 = v11;
    while (v13 != 0) {
        if (__builtin_expect(!!(*(uint64_u *)v12 != 0), 0)) {
            v14 = v13 - 1;
            *(uint64_u *)v12 = 0;
            self->f0x214_32 = v14;
            v13 = v14;
        }
        v12 = ((char *)(v12)) + 128;
    }
    if (__builtin_expect(!!(self->f0x210_32 > 64), 0)) {
        v15 = (void *)self->f0x220_64;
        if (((v15 == NULL) | ((void *)&self->f0x230_64 == v15)) == 0) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        self->f0x220_64 = (uint64_t)&self->f0x230_64;
        self->f0x210_32 = 64;
        self->f0x230_64 = 0;
        self->f0x2b0_64 = 0;
        self->f0x330_64 = 0;
        self->f0x3b0_64 = 0;
        self->f0x430_64 = 0;
        self->f0x4b0_64 = 0;
        self->f0x530_64 = 0;
        self->f0x5b0_64 = 0;
        self->f0x630_64 = 0;
        self->f0x6b0_64 = 0;
        self->f0x730_64 = 0;
        self->f0x7b0_64 = 0;
        self->f0x830_64 = 0;
        self->f0x8b0_64 = 0;
        self->f0x930_64 = 0;
        self->f0x9b0_64 = 0;
        self->f0xa30_64 = 0;
        self->f0xab0_64 = 0;
        self->f0xb30_64 = 0;
        self->f0xbb0_64 = 0;
        self->f0xc30_64 = 0;
        self->f0xcb0_64 = 0;
        self->f0xd30_64 = 0;
        self->f0xdb0_64 = 0;
        self->f0xe30_64 = 0;
        self->f0xeb0_64 = 0;
        self->f0xf30_64 = 0;
        self->f0xfb0_64 = 0;
        self->f0x1030_64 = 0;
        self->f0x10b0_64 = 0;
        self->f0x1130_64 = 0;
        self->f0x11b0_64 = 0;
        self->f0x1230_64 = 0;
        self->f0x12b0_64 = 0;
        self->f0x1330_64 = 0;
        self->f0x13b0_64 = 0;
        self->f0x1430_64 = 0;
        self->f0x14b0_64 = 0;
        self->f0x1530_64 = 0;
        self->f0x15b0_64 = 0;
        self->f0x1630_64 = 0;
        self->f0x16b0_64 = 0;
        self->f0x1730_64 = 0;
        self->f0x17b0_64 = 0;
        self->f0x1830_64 = 0;
        self->f0x18b0_64 = 0;
        self->f0x1930_64 = 0;
        self->f0x19b0_64 = 0;
        self->f0x1a30_64 = 0;
        self->f0x1ab0_64 = 0;
        self->f0x1b30_64 = 0;
        self->f0x1bb0_64 = 0;
        self->f0x1c30_64 = 0;
        self->f0x1cb0_64 = 0;
        self->f0x1d30_64 = 0;
        self->f0x1db0_64 = 0;
        self->f0x1e30_64 = 0;
        self->f0x1eb0_64 = 0;
        self->f0x1f30_64 = 0;
        self->f0x1fb0_64 = 0;
        self->f0x2030_64 = 0;
        self->f0x20b0_64 = 0;
        self->f0x2130_64 = 0;
        self->f0x21b0_64 = 0;
    }
    v16 = self->f0x22b0_32;
    v17 = self->f0x22b8_32;
    if (__builtin_expect(!!(((v17 != 0) & (v16 != 0)) == 1), 0)) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = (void *)self->f0x22a8_64;
            v21 = v18 << 3;
            v22 = ((struct s_14194a1d0_32 *)(*(ptr_u *)(((char *)(v20)) + v21)));
            if (v22 == NULL) goto continue_b15;
            do {
                v23 = (struct s_14194a1d0_32 *)v22->f0x28_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 48);
                v19 = v19 - 1;
                v22 = v23;
            } while (v22 != NULL);
            v20 = (void *)self->f0x22a8_64;
        continue_b15:
            *(uint64_u *)(((char *)(v20)) + v21) = 0;
            v18 = v18 + 1;
        } while (v18 < v16 && v19 != 0);
    }
    self->f0x22b8_32 = 0;
    v24 = self->f0x2418_32;
    v25 = self->f0x2420_32;
    if (((v25 != 0) & (v24 != 0)) == 1) {
        v26 = 0;
        v27 = v25;
        for (;;) {
            v28 = (void *)self->f0x2410_64;
            v29 = v26 << 3;
            v30 = ((struct s_14194a1d0_33 *)(*(ptr_u *)(((char *)(v28)) + v29)));
            if (v30 != NULL) {
                do {
                    v31 = (struct s_14194a1d0_33 *)v30->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 16);
                    v27 = v27 - 1;
                    v30 = v31;
                } while (v30 != NULL);
                v28 = (void *)self->f0x2410_64;
            }
            *(uint64_u *)(((char *)(v28)) + v29) = 0;
            v26 = v26 + 1;
            if (((v26 < v24) & (v27 != 0)) == 0) break;
        }
    }
    self->f0x2420_32 = 0;
    self->f0x2230_32 = 0;
    sub_14194ab90(((struct class_1463b5c60 *)(self)), 0);
    self->f0x22f0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 8848) = 0;
    self->f0x22a0_8 = 255;
    self->f0x2300_64 = 0;
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->ctor();
    self->f0x2568_64 = *(uint64_u *)&local_178[8];
    self->f0x2580_64 = *(uint64_u *)&local_178[32];
    *(uint128_t *)(((char *)((void *)self)) + 9584) = *(uint128_t *)&local_178[16];
    self->f0x2590_64 = *(uint64_u *)local_148;
    v32 = *(v256_u *)&local_148[36];
    *(v256_u *)(((char *)((void *)self)) + 9624) = *(v256_u *)&local_148[8];
    *(v256_u *)(((char *)((void *)self)) + 9652) = v32;
    self->f0x25d4_32 = *(uint32_u *)&local_148[68];
    self->f0x25e0_64 = *(uint64_u *)&local_148[80];
    v33 = *(v256_u *)&local_148[116];
    *(v256_u *)(((char *)((void *)self)) + 9704) = *(v256_u *)&local_148[88];
    *(v256_u *)(((char *)((void *)self)) + 9732) = v33;
    self->f0x2624_32 = *(uint32_u *)&local_148[148];
    *(uint128_t *)(((char *)((void *)self)) + 9776) = *(uint128_t *)&local_148[160];
    if (__builtin_expect(!!((uint64_t)local_178 != (uint64_t)self + 9568), 0)) {
        self->f0x2644_32 = 0;
        v34 = *(uint32_u *)&local_148[180];
        if (v34 != 0) {
            v35 = *(ptr_u *)&local_148[184];
            v36 = (uint64_t)v34 << 3;
            sub_14190d670(((struct s_1409cf100_0 *)(((char *)((void *)self)) + 9792)), v34);
            memcpy(((void *)(self->f0x2648_64)), v35, v36);
            self->f0x2644_32 = v34;
        }
        self->f0x2654_32 = 0;
        v37 = *(uint32_u *)&local_148[196];
        if (v37 != 0) {
            v38 = *(ptr_u *)&local_148[200];
            v39 = (uint64_t)v37 << 3;
            sub_14190d670(((struct s_1409cf100_0 *)(((char *)((void *)self)) + 9808)), v37);
            memcpy(((void *)(self->f0x2658_64)), v38, v39);
            self->f0x2654_32 = v37;
        }
    }
    v40 = *(v256_u *)&local_148[208];
    *(v256_u *)(((char *)((void *)self)) + 9848) = *(v256_u *)&local_148[232];
    *(v256_u *)(((char *)((void *)self)) + 9824) = v40;
    self->f0x2698_64 = *(uint64_u *)&local_148[264];
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->dtor();
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->ctor();
    self->f0x26a8_64 = *(uint64_u *)&local_178[8];
    self->f0x26c0_64 = *(uint64_u *)&local_178[32];
    *(uint128_t *)(((char *)((void *)self)) + 9904) = *(uint128_t *)&local_178[16];
    self->f0x26d0_64 = *(uint64_u *)local_148;
    v41 = *(v256_u *)&local_148[36];
    *(v256_u *)(((char *)((void *)self)) + 9944) = *(v256_u *)&local_148[8];
    *(v256_u *)(((char *)((void *)self)) + 9972) = v41;
    self->f0x2714_32 = *(uint32_u *)&local_148[68];
    self->f0x2720_64 = *(uint64_u *)&local_148[80];
    v42 = *(v256_u *)&local_148[116];
    *(v256_u *)(((char *)((void *)self)) + 0x2728) = *(v256_u *)&local_148[88];
    *(v256_u *)(((char *)((void *)self)) + 0x2744) = v42;
    self->f0x2764_32 = *(uint32_u *)&local_148[148];
    *(uint128_t *)(((char *)((void *)self)) + 0x2770) = *(uint128_t *)&local_148[160];
    if (__builtin_expect(!!((uint64_t)local_178 != (uint64_t)self + 9888), 0)) {
        self->f0x2784_32 = 0;
        v43 = *(uint32_u *)&local_148[180];
        if (v43 != 0) {
            v45 = (uint64_t)v43 << 3;
            v44 = *(ptr_u *)&local_148[184];
            sub_14190d670(((struct s_1409cf100_0 *)(((char *)((void *)self)) + 0x2780)), v43);
            memcpy(((void *)(self->f0x2788_64)), v44, v45);
            self->f0x2784_32 = v43;
        }
        self->f0x2794_32 = 0;
        v46 = *(uint32_u *)&local_148[196];
        if (v46 != 0) {
            v48 = (uint64_t)v46 << 3;
            v47 = *(ptr_u *)&local_148[200];
            sub_14190d670(((struct s_1409cf100_0 *)(((char *)((void *)self)) + 0x2790)), v46);
            memcpy(((void *)(self->f0x2798_64)), v47, v48);
            self->f0x2794_32 = v46;
        }
    }
    v49 = *(v256_u *)&local_148[208];
    *(v256_u *)(((char *)((void *)self)) + 0x27b8) = *(v256_u *)&local_148[232];
    *(v256_u *)(((char *)((void *)self)) + 0x27a0) = v49;
    self->f0x27d8_64 = *(uint64_u *)&local_148[264];
    ((struct class_1463b44d8 *)((struct class_1463b44d8 *)local_178))->dtor();
    self->f0x2530_32 = 0;
    self->vt->vf40(self);
    v50 = (struct s_14194b300_0 *)self->f0x2890_64;
    if (v50 != NULL) {
        sub_14194b300(v50);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 64);
        self->f0x2890_64 = 0;
    }
    self->f0x2898_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x28c8) = *(uint128_t *)&g_14abb6900;
    self->f0x28d8_64 = 0xffffffff00000000;
    *(uint128_t *)(((char *)((void *)self)) + 0x28e0) = *(uint128_t *)&g_14abb6900;
    self->f0x22f8_8 = 255;
    return 0xffffffff00000000;
}

uint64_t sub_14194ab30(struct s_14194ab40_0 *a1)
{
    return sub_14194ab40(a1);
}

uint64_t sub_14194ab40(struct s_14194ab40_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_32 = 0x1ffff;
    a1->f0x44_64 = 0;
    a1->f0x4c_16 = 255;
    a1->f0x4e_8 = 0;
    return sub_1453b2ce0(a1);
}

void class_1463b4f30::vf40()
{
    struct s_14194ae30_0 *v1;

    v1 = (struct s_14194ae30_0 *)this->f0x2890_64;
    if (v1 != NULL) {
        sub_14194ae30(v1); return;
    }
    return;
}

void sub_14194ab90(struct s_14194ab90_0 *a1, uint64_t a2)
{
    if (a1->f0x2238_64 != a2) {
        a1->f0x2238_64 = a2;
        sub_1419cdc80(a1);
        if (sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64))) != 0) {
            sub_141bb25c0(a1); return;
        }
    }
    return;
}

void class_1463b44d8::dtor(uint64_t x1)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463b44d8_vtbl *)((void *)&g_1463b44d8));
    v1 = this->f0x130_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    this->f0xf4_32 = 0;
    v2 = this->f0xf8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xe4_32 = 0;
    v3 = this->f0xe8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    sub_14194ac90(this->f0xb8_64);
    sub_14194ac90(this->f0x68_64); return;
}

void sub_14194ac90(uint64_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16); return;
    }
    return;
}

void class_1463b4f30::sub_14194aca0()
{
    struct s_14194aca0_32 *v1;
    struct s_14194aca0_33 *v2;
    uint32_t v3;

    v1 = (struct s_14194aca0_32 *)sub_14134d000(this);
    if (v1 == NULL) {
        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48))); return;
    }
    v2 = (struct s_14194aca0_33 *)sub_1450da490(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140f98440(v2);
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x10) != 0) {
            v2->f0x10_32 = v3 & 0xffffffef;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 4);
            }
        }
    }
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48))); return;
}
