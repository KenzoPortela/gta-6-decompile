#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1402af470.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140ac41e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

struct class_146501ed0 *class_146501ed0::vf0(uint32_t a2)
{
    struct s_1403d79d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146501ed0::ctor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;

    this->vt = ((struct class_146501ed0_vtbl *)((void *)&g_146501ed0));
    v1 = this->f0x212_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x208_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!(this->f0x202_16 != 0), 0)) {
        v6 = this->f0x1f8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x1ea_16 != 0) {
        v7 = this->f0x1e0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_1403d7e70(((struct s_1403d7c30_0 *)(((char *)((void *)this)) + 272)));
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->ctor(); return;
}

struct class_146501ed0 *class_146501ed0::ctor_2()
{
    ((struct class_146501de0 *)((struct class_146501de0 *)this))->ctor_2();
    this->vt = ((struct class_146501ed0_vtbl *)((void *)&g_146501ed0));
    this->f0xc0_64 = 0;
    this->f0xc8_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    sub_1403d7c30(((struct s_1403d7c30_0 *)(((char *)((void *)this)) + 272)));
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_32 = 0;
    this->f0x1f0_8 = 1;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    this->f0x99_8 = (this->f0x99_8 & 0xf8) | 2;
    return this;
}

struct s_1403d7c30_0 *sub_1403d7c30(struct s_1403d7c30_0 *a1)
{
    sub_144e523e0(a1, 1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 32)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 48)), 0, 0);
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0x1c_8 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xffffffffffffffff;
    a1->f0x18_32 = 0xffffffff;
    return a1;
}

void sub_1403d7ce0(struct s_1403d7ce0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v6, v7, v10;
    uint32_t v4, v11, v13, v14;
    void *v5, *v8, *v9, *v12;

    v1 = a1->f0x38_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 5;
        v3 = 0;
        do {
            sub_1403d7db0(((struct s_1400095e0_32 *)(a1->f0x58_64 + v3)));
            sub_144e3af50(((void *)(a1->f0x58_64 + v3 + 16)));
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    v4 = a1->f0x64_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x68_64;
        v6 = (uint64_t)v4 << 4;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            *(uint32_u *)(((char *)(v8)) + 4) = 0;
            v9 = ((char *)(v8)) + 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v8 = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    a1->f0x64_32 = 0;
    v11 = a1->f0x74_32;
    if (v11 == 0) {
        a1->f0x80_8 = 0;
        return;
    }
    v12 = (void *)a1->f0x78_64;
    v13 = v11;
    do {
        if (__builtin_expect(!!(*(uint64_u *)v12 != 0), 0)) {
            v14 = v13 - 1;
            *(uint64_u *)v12 = 0;
            a1->f0x74_32 = v14;
            v13 = v14;
        }
        v12 = ((char *)(v12)) + 16;
    } while (v13 != 0);
    a1->f0x80_8 = 0;
    return;
}

void sub_1403d7db0(struct s_1403d7db0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void *sub_1403d7e00(uint32_t a1)
{
    int16_t v1;
    struct s_1403d7e00_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499ab908;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1499ab900));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1403d7e00_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void sub_1403d7e70(struct s_1403d7e70_0 *a1)
{
    uint16_t v1, v6, v11, v16, v21, v25, v29, v33;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4, v5, v9, v10, v14, v15, v18, v19, v20, v23, v24, v26, v27, v28, v30, v31, v32, v34, v35,
        v36;
    struct s_1403c9020_0 *v7, *v8;
    void *v12, *v17, *v22, *v37;
    struct s_1403c9020_0 *v13;

    v1 = a1->f0x7a_16;
    v2 = (struct s_1403c9020_0 *)a1->f0x70_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint32_t)v1 << 4;
        for (;;) {
            sub_1403c9020(v3);
            v3 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 16));
            v5 = v4 - 16;
            if (v4 == 16) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v6 = a1->f0x8a_16;
    v7 = (struct s_1403c9020_0 *)a1->f0x80_64;
    if (v6 != 0) {
        v8 = v7;
        v9 = (uint64_t)((uint32_t)v6 << 5) * 3;
        for (;;) {
            sub_1403c9020(v8);
            v8 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 96));
            v10 = v9 - 96;
            if (v9 == 96) break;
            v9 = v10;
        }
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    v11 = a1->f0x9a_16;
    v12 = (void *)a1->f0x90_64;
    if (v11 != 0) {
        v13 = ((struct s_140008d40_0 *)(((char *)(v12)) + 8));
        v14 = (uint64_t)((uint32_t)v11 << 3) * 3;
        for (;;) {
            sub_1403c9020(v13);
            v13 = ((struct s_140008d40_0 *)(((char *)((void *)v13)) + 24));
            v15 = v14 - 24;
            if (v14 == 24) break;
            v14 = v15;
        }
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    v16 = a1->f0xaa_16;
    v17 = (void *)a1->f0xa0_64;
    if (v16 != 0) {
        v18 = (uint32_t)v16 << 4;
        v19 = 0;
        for (;;) {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v17)) + v19))));
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    if (a1->f0xba_16 != 0) {
        v20 = a1->f0xb0_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
            v21 = a1->f0xaa_16;
            if (v21 != 0) {
                v22 = (void *)a1->f0xa0_64;
                v23 = (uint32_t)v21 << 4;
                v24 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v22)) + v24))));
                    v24 = v24 + 16;
                } while (v23 != v24);
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            }
        }
    }
    v25 = a1->f0x9a_16;
    if (v25 != 0) {
        v26 = a1->f0x90_64;
        v27 = (uint64_t)((uint32_t)v25 << 3) * 0xfffffffffffffffd;
        v28 = 8;
        for (;;) {
            sub_1403c9020(((struct s_140008d40_0 *)(v26 + v28)));
            if (v27 + v28 != -16) {
                v28 = v28 + 24;
            } else {
                break;
            }
        }
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    v29 = a1->f0x8a_16;
    if (v29 != 0) {
        v30 = a1->f0x80_64;
        v31 = (uint64_t)((uint32_t)v29 << 5) * 3;
        v32 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v30 + v32)));
            v32 = v32 + 96;
        } while (v31 != v32);
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    v33 = a1->f0x7a_16;
    if (v33 != 0) {
        v34 = a1->f0x70_64;
        v35 = (uint32_t)v33 << 4;
        v36 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v34 + v36)));
            v36 = v36 + 16;
        } while (v35 != v36);
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    v37 = ((char *)((void *)a1)) + 32;
    sub_140ac41e0(((struct s_140ac41e0_0 *)(((char *)((void *)a1)) + 64)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 48)));
    sub_1403c9020(((struct s_140008d40_0 *)(v37))); return;
}
