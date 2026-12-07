#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410ee160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_1400f4b50.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140189ad0.h"
#include "americas/src/sub_story/game/scene/scene_14053c3e0.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde00.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58c90.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14573c0e0.h"

void class_14652c9b8::sub_1410ee160()
{
    uint32_t v1, v5, v9, v10, v14;
    void *v2, *v7, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33;
    uint64_t v3, v4, v6, v11, v12, v13, v16, v17;
    struct s_1410ee160_32 *v8;

    v1 = this->f0x104_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x108_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1400f4b50(((struct class_14652c990 *)(*(uint64_u *)(((char *)(v2)) + v4))), 0);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_1410ee5f0(this);
    v5 = this->f0x104_32;
    if (v5 != 0) {
        v6 = this->f0x108_64 + ((uint64_t)v5 << 3);
        v7 = (void *)(v6 - 8);
        do {
            v6 = v6 - 8;
            v8 = ((struct s_1410ee160_32 *)(*(ptr_u *)v6));
            v9 = v8->f0x40_32;
            v10 = v9 == 0x7fffffff ? v9 : v8->f0x44_16 | (v9 << 16);
            VCALL(v8, 0)(v8, 1);
            v11 = this->f0x104_32 - 1;
            v12 = (v11 << 3) + this->f0x108_64;
            if (v12 != (uint64_t)v7) {
                v11 = this->f0x104_32 - 1;
                *(uint64_u *)v7 = *(uint64_u *)v12;
            }
            this->f0x104_32 = v11;
            v13 = sub_14573c0e0(this->f0x110_32, ((void *)(this->f0x118_64)), v10);
            if ((uint32_t)v13 != -1) {
                sub_1410ee440(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 272)), (uint32_t)v13);
            }
            v7 = ((char *)(v7)) - 8;
        } while (v6 != this->f0x108_64);
    }
    this->f0x104_32 = 0;
    v14 = this->f0x110_32;
    if (v14 != 0) {
        v15 = (void *)this->f0x118_64;
        v16 = (uint64_t)v14 * 272;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 272;
        } while (v16 != v17);
    }
    this->f0x114_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0xa0_32 = 0;
    this->f0xc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->sub_1410eeac0(); return;
}

void sub_1410ee440(struct s_1410ee440_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    uint64_t v4, v6, v14, v19, v20, v25;
    void *v5, *v7, *v13, *v21;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 272;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v21)) + (v20 << 4) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint128_u *)(((char *)(v7)) + (v25 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v24 << 4) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1410ee5f0(struct s_1410ee5f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6, *v7;
    uint64_t v4;

    v1 = a1->f0x124_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x128_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v4 = v1;
    v5 = ((char *)(v3)) - 8;
    for (;;) {
        v3 = ((char *)(v3)) - 8;
        v6 = *(ptr_u *)v3;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
            v4 = a1->f0x124_32;
            v2 = (void *)a1->f0x128_64;
        }
        v4 = (uint32_t)v4 - 1;
        v7 = ((char *)(v2)) + (v4 << 3);
        if (__builtin_expect(!!(v7 != v5), 0)) {
            *(uint64_u *)v5 = *(uint64_u *)v7;
            v4 = a1->f0x124_32 - 1;
            v2 = (void *)a1->f0x128_64;
        }
        v5 = ((char *)(v5)) - 8;
        a1->f0x124_32 = v4;
        if (v3 == v2) break;
    }
    return;
}

struct class_14652c990 *class_14652c990::deleting_dtor(uint32_t a2)
{
    struct s_1410ee680_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc0));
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

void class_14652c990::dtor()
{
    uint32_t v1, v6, v9, v12, v14, v15, v18, v19, v42;
    void *v2, *v3, *v4, *v8, *v10, *v11, *v16, *v17, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v41, *v45, *v46;
    struct s_1410ee760_32 *v5;
    uint64_t v7, v20, v21, v39, v40, v43, v44;
    struct s_1410ee760_33 *v13;
    struct s_1452e2b10_0 *v47;

    this->vt = ((struct class_14652c990_vtbl *)((void *)&g_14652c990));
    sub_1400f4b50(this, 0);
    v1 = this->f0x5c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        v4 = ((char *)(v3)) - 8;
        do {
            v3 = ((char *)(v3)) - 8;
            v5 = ((struct class_14652b870 *)(*(ptr_u *)v3));
            v6 = v5->f0x70_32;
            v7 = this->f0x5c_32 - 1;
            v8 = ((char *)(v2)) + (v7 << 3);
            if (v8 != v4) {
                *(uint64_u *)v4 = *(uint64_u *)v8;
                v7 = this->f0x5c_32 - 1;
            }
            this->f0x5c_32 = v7;
            sub_14053c480(v5);
            if (v6 == 2) {
                VCALL(v5, 0)(v5, 1);
            }
            v2 = (void *)this->f0x60_64;
            v4 = ((char *)(v4)) - 8;
        } while (v3 != v2);
    }
    v9 = this->f0xb4_32;
    if (v9 != 0) {
        v10 = (void *)(((uint64_t)v9 << 2) + this->f0xb8_64);
        v11 = v10;
        do {
            v10 = ((char *)(v10)) - 4;
            v12 = *(uint32_u *)v10;
            if (v12 == 0x1ffff) goto continue_b16;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) goto continue_b16;
            if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b16;
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) goto continue_b16;
            v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
            v18 = *(uint32_u *)(((char *)(v17)) + 156);
            if ((uint8_t)sub_144e59120(v18) != 0) goto continue_b16;
            if ((uint8_t)sub_144e58c90(v18) != 0) {
                sub_140189ad0(((void *)(this->f0x20_64)), v17);
            }
        continue_b16:
            sub_140188d30(((struct s_1401892f0_0 *)(this)), v11);
            v11 = ((char *)(v11)) - 4;
        } while ((uint64_t)v10 != this->f0xb8_64);
    }
    sub_143b5c530(((struct s_140d72a80_0 *)(this->f0x28_64)));
    v19 = this->f0x1a0_32;
    if (v19 != 0) {
        v20 = ((uint64_t)v19 << 4) + ((uint64_t)v19 << 7);
        v21 = 0;
        do {
            v22 = ((char *)((void *)this)) + v21;
            v23 = ((char *)(v22)) + 432;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v22)) + 433;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v22)) + 434;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v22)) + 435;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v22)) + 436;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v22)) + 437;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v22)) + 438;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v22)) + 439;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v22)) + 440;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v22)) + 441;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v22)) + 442;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v22)) + 443;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v22)) + 444;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v22)) + 445;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v22)) + 446;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v22)) + 447;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v21 = v21 + 144;
        } while (v20 != v21);
    }
    this->f0x1a0_64 = 2;
    this->f0xf8_64 = 7;
    this->f0xb4_32 = 0;
    v39 = this->f0xb8_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0x94_64 = 4;
    this->f0x70_64 = 7;
    this->f0x5c_32 = 0;
    v40 = this->f0x60_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v41 = (void *)this->f0x50_64;
    v42 = this->f0x4c_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 << 4;
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            v46 = ((char *)(v45)) + 8;
            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)v46));
            if (v47 != NULL) {
                sub_1452e2b10(v47, *(uint16_u *)v45);
            }
            *(uint64_u *)v46 = 0;
            v44 = v44 + 16;
        } while (v43 != v44);
        v41 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return;
}

void class_14652c9b8::sub_1410eeac0()
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v3, *v8;
    struct s_1410eeac0_32 *v5;
    struct s_1406efd30_0 *v9;

    v1 = this->f0x164_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(((uint64_t)v1 << 2) + this->f0x168_64);
    v3 = v2;
    do {
        v2 = ((char *)(v2)) - 4;
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_b8;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b8;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b8;
        v9 = (struct s_1406efd30_0 *)sub_144e591d0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
        if (v9 != NULL) {
            sub_1406efd30(v9);
        }
    continue_b8:
        sub_140cdde00(((struct s_140cddaf0_0 *)(this)), v3);
        v3 = ((char *)(v3)) - 4;
    } while ((uint64_t)v2 != this->f0x168_64);
    return;
}
