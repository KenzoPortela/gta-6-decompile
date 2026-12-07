#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbbe50.h"
#include "americas/src/sub_story/game/peds/peds_1418056d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418060e0.h"
#include "americas/src/sub_story/game/audio/audio_14388d1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cbbe50(struct s_141cbbe50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v8, v11;
    struct s_141cbbe50_32 *v5, *v7, *v9, *v10;
    uint64_t local_50;

    sub_141cbbf60(((struct s_141cbbf60_0 *)(((char *)((void *)a1)) + 48)), a2);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x34_32;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = a1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x38_64 = 0;
        v4 = 0;
    } else {
        v5 = (struct s_141cbbe50_32 *)sub_144d9c140(16, (uint64_t)v2 * 656);
        v6 = a1->f0x34_32;
        v7 = (struct s_141cbbe50_32 *)a1->f0x38_64;
        local_50 = v6;
        if (v6 != 0) {
            v8 = (uint64_t)v6 * 656;
            v9 = v5;
            v10 = v7;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    ((struct class_1465c10d0 *)((struct class_1465c10d0 *)v9))->ctor(((struct s_14388d1a0_1 *)(v10)));
                }
                v9 = ((struct class_1465c10d0 *)(((char *)((void *)v9)) + 656));
                v10 = ((struct class_1465c10d0 *)(((char *)((void *)v10)) + 656));
                v11 = v11 - 656;
            } while (v11 != 0);
            do {
                VCALL(v7, 0)(v7, 0);
                v7 = ((struct class_1465c10d0 *)(((char *)((void *)v7)) + 656));
                v8 = v8 - 656;
            } while (v8 != 0);
            v7 = (struct s_141cbbe50_32 *)a1->f0x38_64;
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x38_64 = (uint64_t)v5;
        v4 = v2;
    }
    a1->f0x30_32 = v4;
    return;
}

void sub_141cbbf60(struct s_141cbbf60_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8;
    uint64_t v2, v4, v6, v10, v13, v14, v16, v18;
    void *v3;
    struct s_141cbbf60_32 *v7, *v9, *v11, *v12;
    v256_t v15;
    struct class_1465c10d0 *v17;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 * 656;
            v3 = (void *)(a1->f0x8_64 + v2);
            v4 = (uint64_t)v1 * 656 - v2;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 656;
                v4 = v4 - 656;
            } while (v4 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v5 = v1;
            v6 = a2;
            v7 = (struct s_141cbbf60_32 *)a1->f0x8_64;
        } else {
            v6 = a2;
            v7 = (struct s_141cbbf60_32 *)sub_144d9c140(16, v6 * 656);
            v8 = a1->f0x4_32;
            if (v8 != 0) {
                v9 = (struct s_141cbbf60_32 *)a1->f0x8_64;
                v10 = (uint64_t)v8 * 656;
                local_60 = (uint64_t)v7;
                v11 = v7;
                v12 = v9;
                v13 = v10;
                do {
                    if (v11 != NULL) {
                        ((struct class_1465c10d0 *)((struct class_1465c10d0 *)v11))->ctor(((struct s_14388d1a0_1 *)(v12)));
                    }
                    v11 = ((struct class_1465c10d0 *)(((char *)((void *)v11)) + 656));
                    v12 = ((struct class_1465c10d0 *)(((char *)((void *)v12)) + 656));
                    v13 = v13 - 656;
                } while (v13 != 0);
                do {
                    VCALL(v9, 0)(v9, 0);
                    v9 = ((struct class_1465c10d0 *)(((char *)((void *)v9)) + 656));
                    v10 = v10 - 656;
                } while (v10 != 0);
            }
            v14 = a1->f0x8_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = a2;
            v5 = a1->f0x4_32;
        }
        if (v5 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v15 = *(v256_t *)&g_1461742c0;
        v16 = (uint64_t)v5 * 656;
        v17 = ((struct class_1465c10d0 *)(((char *)((void *)v7)) + v16));
        v18 = v6 * 656 - v16;
        do {
            if (v17 != NULL) {
                v17->f0x28_32 = 0;
                *(v256_u *)(((char *)((void *)v17)) + 8) = v256(0, 0, 0, 0);
                v17->vt = ((struct class_1465c10d0_vtbl *)((void *)&g_1465c10d0));
                v17->f0x30_32 = 0;
                v17->f0x40_64 = 4;
                v17->f0x58_64 = 4;
                *(uint128_u *)(((char *)((void *)v17)) + 104) = 0;
                v17->f0x78_32 = 0x1ffff;
                *(uint128_u *)(((char *)((void *)v17)) + 124) = 0;
                v17->f0x8c_64 = 0;
                *(v256_u *)(((char *)((void *)v17)) + 168) = v256(0, 0, 0, 0);
                v17->f0xc8_32 = 0;
                v17->f0xa0_64 = (uint64_t)&g_1465c10d8;
                v17->f0xf8_32 = 0;
                v17->f0xe0_32 = 0;
                *(uint128_t *)(((char *)((void *)v17)) + 208) = 0;
                v17->f0xed_64 = 0;
                v17->f0xe8_64 = 0;
                *(uint128_t *)(((char *)((void *)v17)) + 256) = 0;
                v17->f0x110_32 = 1;
                *(uint128_u *)(((char *)((void *)v17)) + 276) = 0;
                *(uint128_u *)(((char *)((void *)v17)) + 289) = 0;
                *(v256_u *)(((char *)((void *)v17)) + 308) = v15;
                v17->f0x154_64 = 0;
                *(uint128_t *)(((char *)((void *)v17)) + 352) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 368) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 376) = 0x3f80000000000000;
                *(uint128_t *)(((char *)((void *)v17)) + 384) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 400) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 408) = 0x3f80000000000000;
                v17->f0x1a0_32 = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 432) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v17)) + 440) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 448) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v17)) + 456) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 464) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 472) = 0x3f800000;
                *(uint128_t *)(((char *)((void *)v17)) + 480) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 496) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v17)) + 504) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 512) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v17)) + 520) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 528) = 0;
                *(uint64_u *)(((char *)((void *)v17)) + 536) = 0x3f800000;
                *(uint128_t *)(((char *)((void *)v17)) + 640) = 0;
                v17->f0x22d_64 = 0;
                *(uint128_t *)(((char *)((void *)v17)) + 544) = 0;
                *(v256_u *)(((char *)((void *)v17)) + 604) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v17)) + 576) = v256(0, 0, 0, 0);
            }
            v17 = ((struct class_1465c10d0 *)(((char *)((void *)v17)) + 656));
            v18 = v18 - 656;
        } while (v18 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
