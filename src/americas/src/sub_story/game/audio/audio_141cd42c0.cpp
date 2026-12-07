#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd42c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9b80.h"
#include "americas/src/sub_story/game/physics/physics_141f896d0.h"
#include "americas/src/sub_story/game/physics/physics_141f89850.h"
#include "americas/src/sub_story/game/streaming/streaming_141f899d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1453e3640.h"
#include "americas/src/sub_story/game/frontend/aiNavThread.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29df0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0b30.h"

void sub_141cd42c0(struct s_141cd42c0_0 *a1)
{
    uint64_t v1, v4, v5;
    struct class_1461fd2a8 *v2;
    uint32_t v3, v8;
    void *v6, *v7;
    struct s_141cd42c0_32 *v9;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct class_1461fd2a8 *)sub_145a29b70(a1->f0x0_32);
    a1->f0x28_32 = a1->f0x28_32 + 240;
    sub_141cd4c60(v2, a1->f0x0_32);
    v3 = a1->f0x28_32;
    v4 = sub_144f97130(0x8000);
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            *(uint32_u *)v6 = 0xffffffff;
            *(uint16_u *)(((char *)(v6)) + 4) = 0xffff;
            v7 = ((char *)(v6)) + 6;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
            v5 = v5 + 8;
        } while (v5 != 0x8000);
    }
    a1->f0x8_64 = v4;
    a1->f0x28_32 = v3 + 0x62000;
    v8 = 0;
    do {
        v9 = (struct s_141cd42c0_32 *)sub_1453e3640(((void *)(a1->f0x8_64)), v8);
        v9->f0x0_32 = 0xffffffff;
        v9->f0x4_16 = 0xffff;
        v9->f0x6_8 = v9->f0x6_8 & 0xfe;
        v8 = v8 + 1;
    } while (v8 != 4096);
    a1->f0x10_64 = 0;
    a1->f0x24_8 = 0;
    return;
}

struct class_1461fd2a8 *class_1461fd2a8::ctor_2()
{
    void *v1, *v2;
    struct s_141cd4380_32 *v3;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    v1 = ((char *)((void *)this)) + 112;
    this->vt = ((struct class_1461fd2a8_vtbl *)((void *)&g_1461fd2a8));
    sub_141f896d0(v1);
    sub_141f89850(((char *)((void *)this)) + 128);
    sub_141f896d0(((char *)((void *)this)) + 136);
    v2 = ((char *)((void *)this)) + 152;
    sub_141f896d0(v2);
    sub_141f899d0(((char *)((void *)this)) + 160);
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f800000;
    this->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    this->f0xc8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 204) = v256(0, 0, 0, 0);
    v3 = (struct s_141cd4380_32 *)sub_144f97130(48);
    if (v3 != NULL) {
        *(uint128_t *)v3 = 0;
        v3->f0x10_64 = 0xffffffffffffffff;
        *(uint128_u *)(((char *)((void *)v3)) + 24) = 0;
        v3->f0x28_32 = 0;
    }
    this->f0xe0_64 = (uint64_t)v3;
    return this;
}

struct s_141cd4480_0 *sub_141cd4480(struct s_141cd4480_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x25_8 = 0;
    sub_145cb0b30(((struct s_145cb0b30_0 *)(((char *)((void *)a1)) + 48)));
    return a1;
}

struct s_141cd44c0_0 *sub_141cd44c0(struct s_141cd44c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v7, v8, v19;
    void *v3, *v5, *v10, *v13, *v15, *v17;
    struct s_141cd44c0_32 *v4;
    uint128_t v6, v12, v14, v16;
    v256_t v9, v11;
    struct s_141cd44c0_33 *v18;

    v1 = (uint32_t)sub_1400f6200(8192);
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x0_64 = (uint64_t)v3;
    memset(v3, 0, v2);
    v4 = (struct s_141cd44c0_32 *)sub_144f97130(32);
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 8;
        v4->f0x0_64 = (uint64_t)v3;
        v6 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v4->f0x8_64 = (uint64_t)v5;
        v4->f0x10_64 = (uint64_t)v5;
        v4->f0x18_32 = 4096;
        v4->f0x1c_32 = v1;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000ffe, 0x8000000000000ffe)) & 1) != 0) {
                v10 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v10)) + 8) = ((char *)(v10)) + 32;
            }
            v11 = or256(v9, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000ffe, 0x8000000000000ffe));
            if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v6) >> 32) & 1) != 0) {
                v13 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v13)) + 32) = ((char *)(v13)) + 56;
            }
            v14 = extract64_256(v11, 128);
            if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v14, v14, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000ffe, 0x8000000000000ffe)) ^ v6) >> 64) & 1) != 0) {
                v15 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v15)) + 56) = ((char *)(v15)) + 80;
            }
            v16 = v_sgt64x2(extract128_256(v11, 128) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000ffe, 0x8000000000000ffe));
            if (((uint8_t)((v_shuffle32x4(v16, v16, 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v17 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v17)) + 80) = ((char *)(v17)) + 104;
            }
            v7 = v7 + 4;
            v8 = v8 + 96;
        } while (v8 != 0x18000);
        a1->f0x17ff0_64 = 0;
        memset(v3, 0, v2);
    }
    a1->f0x18008_64 = (uint64_t)v4;
    v18 = (struct s_141cd44c0_33 *)sub_144f97130(64);
    *(v256_u *)&v18->f0x18_64 = *(v256_u *)v4;
    v18->f0x10_32 = 0;
    v18->f0x8_64 = 0;
    a1->f0x18010_64 = (uint64_t)v18;
    v18->f0x8_32 = v1;
    v18->f0x0_64 = v18->f0x18_64;
    if (v1 != 0) {
        v19 = 0;
        do {
            *(uint64_u *)(v18->f0x0_64 + (v19 << 3)) = 0;
            v19 = v19 + 1;
        } while (v1 != v19);
    }
    v18->f0x38_8 = 0;
    a1->f0x18018_32 = v2;
    return a1;
}

struct s_141cd46a0_0 *sub_141cd46a0(struct s_141cd46a0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v7, v8, v19;
    void *v3, *v5, *v10, *v13, *v15, *v17;
    struct s_141cd46a0_32 *v4;
    uint128_t v6, v12, v14, v16;
    v256_t v9, v11;
    struct s_141cd46a0_33 *v18;

    v1 = (uint32_t)sub_1400f6200(0x8000);
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x0_64 = (uint64_t)v3;
    memset(v3, 0, v2);
    v4 = (struct s_141cd46a0_32 *)sub_144f97130(32);
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 8;
        v4->f0x0_64 = (uint64_t)v3;
        v6 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v4->f0x8_64 = (uint64_t)v5;
        v4->f0x10_64 = (uint64_t)v5;
        v4->f0x18_32 = 0x4000;
        v4->f0x1c_32 = v1;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000003ffe, 0x8000000000003ffe)) & 1) != 0) {
                v10 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v10)) + 8) = ((char *)(v10)) + 32;
            }
            v11 = or256(v9, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000003ffe, 0x8000000000003ffe));
            if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v6) >> 32) & 1) != 0) {
                v13 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v13)) + 32) = ((char *)(v13)) + 56;
            }
            v14 = extract64_256(v11, 128);
            if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v14, v14, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000003ffe, 0x8000000000003ffe)) ^ v6) >> 64) & 1) != 0) {
                v15 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v15)) + 56) = ((char *)(v15)) + 80;
            }
            v16 = v_sgt64x2(extract128_256(v11, 128) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000003ffe, 0x8000000000003ffe));
            if (((uint8_t)((v_shuffle32x4(v16, v16, 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v17 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v17)) + 80) = ((char *)(v17)) + 104;
            }
            v7 = v7 + 4;
            v8 = v8 + 96;
        } while (v8 != 0x60000);
        a1->f0x5fff0_64 = 0;
        memset(v3, 0, v2);
    }
    a1->f0x60008_64 = (uint64_t)v4;
    v18 = (struct s_141cd46a0_33 *)sub_144f97130(64);
    *(v256_u *)&v18->f0x18_64 = *(v256_u *)v4;
    v18->f0x10_32 = 0;
    v18->f0x8_64 = 0;
    a1->f0x60010_64 = (uint64_t)v18;
    v18->f0x8_32 = v1;
    v18->f0x0_64 = v18->f0x18_64;
    if (v1 != 0) {
        v19 = 0;
        do {
            *(uint64_u *)(v18->f0x0_64 + (v19 << 3)) = 0;
            v19 = v19 + 1;
        } while (v1 != v19);
    }
    v18->f0x38_8 = 0;
    a1->f0x60018_32 = v2;
    return a1;
}

struct s_141cd4880_0 *sub_141cd4880(struct s_141cd4880_0 *a1)
{
    int32_t v1;
    uint64_t v2, v7, v8, v19;
    void *v3, *v5, *v10, *v13, *v15, *v17;
    struct s_141cd4880_32 *v4;
    uint128_t v6, v12, v14, v16;
    v256_t v9, v11;
    struct s_141cd4880_33 *v18;

    v1 = (uint32_t)sub_1400f6200(2048);
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x0_64 = (uint64_t)v3;
    memset(v3, 0, v2);
    v4 = (struct s_141cd4880_32 *)sub_144f97130(32);
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 8;
        v4->f0x0_64 = (uint64_t)v3;
        v6 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v4->f0x8_64 = (uint64_t)v5;
        v4->f0x10_64 = (uint64_t)v5;
        v4->f0x18_32 = 1024;
        v4->f0x1c_32 = v1;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000003fe, 0x80000000000003fe)) & 1) != 0) {
                v10 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v10)) + 8) = ((char *)(v10)) + 72;
            }
            v11 = or256(v9, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000003fe, 0x80000000000003fe));
            if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v6) >> 32) & 1) != 0) {
                v13 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v13)) + 72) = ((char *)(v13)) + 136;
            }
            v14 = extract64_256(v11, 128);
            if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v14, v14, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000003fe, 0x80000000000003fe)) ^ v6) >> 64) & 1) != 0) {
                v15 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v15)) + 136) = ((char *)(v15)) + 200;
            }
            v16 = v_sgt64x2(extract128_256(v11, 128) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x80000000000003fe, 0x80000000000003fe));
            if (((uint8_t)((v_shuffle32x4(v16, v16, 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v17 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v17)) + 200) = ((char *)(v17)) + 264;
            }
            v7 = v7 + 4;
            v8 = v8 + 256;
        } while (v8 != 0x10000);
        a1->f0xffc8_64 = 0;
        memset(v3, 0, v2);
    }
    a1->f0x10008_64 = (uint64_t)v4;
    v18 = (struct s_141cd4880_33 *)sub_144f97130(64);
    *(v256_u *)&v18->f0x18_64 = *(v256_u *)v4;
    v18->f0x10_32 = 0;
    v18->f0x8_64 = 0;
    a1->f0x10010_64 = (uint64_t)v18;
    v18->f0x8_32 = v1;
    v18->f0x0_64 = v18->f0x18_64;
    if (v1 != 0) {
        v19 = 0;
        do {
            *(uint64_u *)(v18->f0x0_64 + (v19 << 3)) = 0;
            v19 = v19 + 1;
        } while (v1 != v19);
    }
    v18->f0x38_8 = 0;
    a1->f0x10018_32 = v2;
    return a1;
}

struct s_141cd4a70_0 *sub_141cd4a70(struct s_141cd4a70_0 *a1)
{
    int32_t v1;
    uint64_t v2, v7, v8, v19;
    void *v3, *v5, *v10, *v13, *v15, *v17;
    struct s_141cd4a70_32 *v4;
    uint128_t v6, v12, v14, v16;
    v256_t v9, v11;
    struct s_141cd4a70_33 *v18;

    a1->f0x1e18_8 = 0;
    v1 = (uint32_t)sub_1400f6200(320);
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x0_64 = (uint64_t)v3;
    memset(v3, 0, v2);
    v4 = (struct s_141cd4a70_32 *)sub_144f97130(32);
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 8;
        v4->f0x0_64 = (uint64_t)v3;
        v6 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v4->f0x8_64 = (uint64_t)v5;
        v4->f0x10_64 = (uint64_t)v5;
        v4->f0x18_32 = 160;
        v4->f0x1c_32 = v1;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000009e, 0x800000000000009e)) & 1) != 0) {
                v10 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v10)) + 8) = ((char *)(v10)) + 56;
            }
            v11 = or256(v9, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000009e, 0x800000000000009e));
            if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v6) >> 32) & 1) != 0) {
                v13 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v13)) + 56) = ((char *)(v13)) + 104;
            }
            v14 = extract64_256(v11, 128);
            if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v14, v14, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000009e, 0x800000000000009e)) ^ v6) >> 64) & 1) != 0) {
                v15 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v15)) + 104) = ((char *)(v15)) + 152;
            }
            v16 = v_sgt64x2(extract128_256(v11, 128) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000009e, 0x800000000000009e));
            if (((uint8_t)((v_shuffle32x4(v16, v16, 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v17 = ((char *)((void *)a1)) + v8;
                *(ptr_u *)(((char *)(v17)) + 152) = ((char *)(v17)) + 200;
            }
            v7 = v7 + 4;
            v8 = v8 + 192;
        } while (v8 != 7680);
        a1->f0x1dd8_64 = 0;
        memset(v3, 0, v2);
    }
    a1->f0x1e08_64 = (uint64_t)v4;
    v18 = (struct s_141cd4a70_33 *)sub_144f97130(64);
    *(v256_u *)&v18->f0x18_64 = *(v256_u *)v4;
    v18->f0x10_32 = 0;
    v18->f0x8_64 = 0;
    a1->f0x1e10_64 = (uint64_t)v18;
    v18->f0x8_32 = v1;
    v18->f0x0_64 = v18->f0x18_64;
    if (v1 != 0) {
        v19 = 0;
        do {
            *(uint64_u *)(v18->f0x0_64 + (v19 << 3)) = 0;
            v19 = v19 + 1;
        } while (v1 != v19);
    }
    v18->f0x38_8 = 0;
    a1->f0x1e1c_32 = 0;
    return a1;
}

void sub_141cd4c60(struct class_1461fd2a8 *a1, uint32_t a2)
{
    struct class_1461fe2f0 *v1, *v4;
    struct class_1461fe2f0 *v2, *v8;
    struct class_1461fe2f0 *v3, *v12;
    uint32_t v5, v9, v13, v22, v26;
    uint64_t v6, v7, v10, v11, v14, v15, v18, v20, v21, v23, v24, v25, v27, v28, v29, v30;
    void *v16;
    uint128_t v17, v19;

    a1->f0x10_32 = 0;
    a1->f0xc0_64 = 0x100000003000;
    a1->f0x70_64 = 0;
    a1->f0x90_32 = 0x3000;
    a1->f0x78_64 = sub_144f97130(0x30000);
    v1 = (struct class_1461fe2f0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1461fe2f0 *)(v1))->ctor_3();
    }
    a1->f0x80_64 = (uint64_t)v1;
    v2 = (struct class_1461fe2f0 *)sub_144f97130(40);
    if (v2 != NULL) {
        ((struct class_1461fe2f0 *)(v2))->ctor_2(a1->f0x90_32);
    }
    a1->f0x88_64 = (uint64_t)v2;
    v3 = (struct class_1461fe2f0 *)sub_144f97130(40);
    if (v3 != NULL) {
        ((struct class_1461fe2f0 *)(v3))->ctor();
    }
    a1->f0x98_64 = (uint64_t)v3;
    a1->f0xa0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0xc8_32 = a2;
    a1->f0xcc_32 = 0x2c000;
    memset(((void *)(a1->f0x78_64)), 0, 0x30000);
    v4 = (struct class_1461fe2f0 *)a1->f0x80_64;
    if (v4->f0x20_32 != 0) {
        v5 = v4->f0x8_32;
        v6 = 0;
        v7 = 0;
        do {
            memset(((void *)(*(uint64_u *)(v4->f0x10_64 + v6))), 0, (v5 < 8192 ? v5 : 8192) << 1);
            v7 = v7 + 1;
            v5 = v5 - 8192;
            v6 = v6 + 16;
        } while (v7 < v4->f0x20_32);
    }
    v8 = (struct class_1461fe2f0 *)a1->f0x88_64;
    if (v8->f0x20_32 != 0) {
        v9 = v8->f0x8_32;
        v10 = 0;
        v11 = 0;
        do {
            memset(((void *)(*(uint64_u *)(v8->f0x10_64 + v10))), 0, (v9 < 1365 ? v9 : 1365) * 12);
            v11 = v11 + 1;
            v9 = v9 - 1365;
            v10 = v10 + 16;
        } while (v11 < v8->f0x20_32);
    }
    v12 = (struct class_1461fe2f0 *)a1->f0x98_64;
    if (v12->f0x20_32 != 0) {
        v13 = v12->f0x8_32;
        v14 = 0;
        v15 = 0;
        do {
            memset(((void *)(*(uint64_u *)(v12->f0x10_64 + v14))), 0, (v13 < 372 ? v13 : 372) * 44);
            v15 = v15 + 1;
            v13 = v13 - 372;
            v14 = v14 + 16;
        } while (v15 < v12->f0x20_32);
    }
    v16 = *(ptr_u *)(a1->f0x80_64 + 16);
    v17 = u128(0x300000002, 0x100000000);
    v18 = 0;
    for (;;) {
        v19 = v_eq32x4(v17, v_umin32x4(v17, u128(0x2fff00002fff, 0x2fff00002fff)));
        if (((uint8_t)v19 & 1) != 0) {
            *(uint16_u *)(*(uint64_u *)(((char *)(v16)) + ((uint32_t)v18 >> 13 << 4)) + ((uint64_t)((uint32_t)v18 & 0x1ffc) << 1)) = v18;
        }
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint16_u *)(*(uint64_u *)(((char *)(v16)) + ((uint32_t)v18 >> 13 << 4)) + ((uint64_t)((uint32_t)v18 & 0x1ffc) << 1) + 2) = v18 + 1;
        }
        if (((uint8_t)(v19 >> 64) & 1) != 0) {
            *(uint16_u *)(*(uint64_u *)(((char *)(v16)) + ((uint32_t)v18 >> 13 << 4)) + ((uint64_t)((uint32_t)v18 & 0x1ffc) << 1) + 4) = v18 + 2;
        }
        if (((uint8_t)(v19 >> 96) & 1) != 0) {
            *(uint16_u *)(*(uint64_u *)(((char *)(v16)) + ((uint32_t)v18 >> 13 << 4)) + ((uint64_t)((uint32_t)v18 & 0x1ffc) << 1) + 6) = v18 + 3;
        }
        if ((uint32_t)v18 != 0x2ffc) {
            v17 = v_add32x4(v17, u128(0x400000004, 0x400000004));
            v18 = (uint32_t)v18 + 4;
        } else {
            break;
        }
    }
    v20 = 0;
    v21 = 4;
    v22 = 3;
    v23 = 0;
    v24 = 8;
    v25 = 36;
    do {
        v26 = (uint32_t)v20 / 372;
        v27 = (mulhi_u64(v20 >> 2, 0x2c0b02c0b02c0b03) >> 4) * 0x3ff0;
        v28 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + (v26 << 4));
        v29 = v28 + (v21 - v27);
        *(uint32_u *)v29 = ((uint32_t)*(uint8_t *)(v29 + 3) << 24) + v22;
        *(uint32_u *)(v28 + (v23 - v27)) = a2;
        v30 = v28 + (v24 - v27);
        *(uint32_u *)v30 = (uint32_t)*(uint8_t *)(v30 + 3) << 24;
        *(uint8_t *)(v28 + (v25 - v27)) = v26;
        v20 = v20 + 1;
        v21 = v21 + 44;
        v22 = v22 + 48;
        v23 = v23 + 44;
        v24 = v24 + 44;
        v25 = v25 + 44;
    } while (v22 != 0x30003);
    return;
}

struct class_1461fe2f0 *class_1461fe2f0::ctor()
{
    uint64_t v1, v2, v5, v7;
    uint32_t v3, v4, v6;
    void *v8;

    this->vt = ((struct class_1461fe2f0_vtbl *)((void *)&g_1461fe2f0));
    this->f0x8_32 = 4096;
    this->f0x20_32 = 12;
    v1 = sub_144f97130(48);
    this->f0x18_64 = v1;
    v2 = sub_144f97130(192);
    this->f0x10_64 = v2;
    v3 = 4096;
    v4 = 0;
    v5 = 0;
    do {
        *(uint32_u *)(v1 + v5) = v4;
        v6 = v3 < 372 ? v3 : 372;
        v7 = sub_144f97130(v6 * 44);
        v8 = (void *)(v2 + (v5 << 2));
        *(uint64_u *)v8 = v7;
        *(uint32_u *)(((char *)(v8)) + 8) = v6;
        v3 = v3 - 372;
        v4 = v4 + 372;
        v5 = v5 + 4;
    } while (v5 != 48);
    return this;
}

struct class_1461fe2f0 *class_1461fe2f0::ctor_2(uint32_t a2)
{
    int32_t v1, v2, v3, v6, v7, v9;
    uint64_t v4, v5, v8, v14;
    struct s_141cd50b0_32 *v10, *v12;
    void *v11, *v15;
    uint128_t v13;

    this->vt = ((struct class_1461fe2f0_vtbl *)((void *)&g_1461fe2f0));
    v1 = a2 / 1365 + 1;
    this->f0x8_32 = a2;
    v2 = a2 * 0xfcffcffd < 0x300301;
    v3 = v1 - v2;
    this->f0x20_32 = v3;
    v4 = sub_144f97130(v3 << 2);
    this->f0x18_64 = v4;
    v5 = sub_144f97130(v3 << 4);
    this->f0x10_64 = v5;
    if (__builtin_expect(!!(v1 == v2), 1)) {
        return this;
    }
    v6 = a2;
    v7 = 0;
    v8 = 0;
    do {
        *(uint32_u *)(v4 + (v8 << 2)) = v7;
        v9 = v6 < 1365 ? v6 : 1365;
        v10 = (struct s_141cd50b0_32 *)sub_144f97130((uint64_t)(v9 << 2) * 3);
        if (v10 == NULL) goto continue_b6;
        if (v6 == 0) goto continue_b6;
        v11 = ((char *)((void *)v10)) + (uint64_t)v9 * 12;
        v12 = v10;
        do {
            v12->f0x0_32 = 0;
            v13 = v12->f0x4_64;
            v12->f0x4_64 = v_shuffle32x4(v13 | 0xffff, v13 & u128(0xfffffff0fffffff0, 0xfffffff0fffffff0), 0, 5, 2, 3);
            v12 = ((struct s_1402150f0_33 *)(((char *)((void *)v12)) + 12));
        } while (v12 != v11);
    continue_b6:
        v14 = v8 + 1;
        v15 = (void *)(v5 + (v8 << 4));
        *(ptr_u *)v15 = v10;
        *(uint32_u *)(((char *)(v15)) + 8) = v9;
        v6 = v6 - 1365;
        v7 = v7 + 1365;
        v8 = v14;
    } while (v8 != v3);
    return this;
}
