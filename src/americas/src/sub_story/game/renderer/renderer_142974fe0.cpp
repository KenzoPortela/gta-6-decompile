#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142974fe0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142974f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142974fe0(struct s_142974fe0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4, v7, v12;
    uint64_t v3, v5, v8, v9;
    void *v6, *v10, *v11;

    sub_142975170(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), a2);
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
        v5 = sub_144d9c140(8, ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6));
        v6 = (void *)a1->f0x38_64;
        v7 = a1->f0x34_32;
        if (v7 != 0) {
            v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 6);
            v9 = 0;
            do {
                v10 = (void *)(v5 + v9);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v10))->ctor();
                    *(ptr_u *)v10 = (void *)&g_14653f778;
                    *(uint128_u *)(((char *)(v10)) + 48) = 0;
                    v11 = ((char *)(v6)) + v9;
                    *(uint32_u *)(((char *)(v10)) + 64) = *(uint32_u *)(((char *)(v11)) + 64);
                    v12 = *(uint32_u *)(((char *)(v11)) + 88);
                    *(uint128_u *)(((char *)(v10)) + 72) = 0;
                    *(uint32_u *)(((char *)(v10)) + 88) = v12;
                }
                v9 = v9 + 96;
            } while (v8 != v9);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 96;
                v8 = v8 - 96;
            } while (v8 != 0);
            v6 = (void *)a1->f0x38_64;
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0x38_64 = v5;
        v4 = v2;
    }
    a1->f0x30_32 = v4;
    return;
}

void sub_142975100(struct s_142975100_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_142975170(struct s_142975170_0 *a1, uint32_t a2)
{
    int32_t v1, v6, v9, v15;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v16, v17, v18, v20;
    void *v4, *v10, *v13, *v14;
    struct class_14653f778 *v19;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 5) + (v2 << 6);
            v4 = (void *)(a1->f0x8_64 + v3);
            v5 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 96;
                v5 = v5 - 96;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v6 = v1;
            v7 = a2;
            v8 = a1->f0x8_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 5) + (v7 << 6));
            v9 = a1->f0x4_32;
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = (void *)a1->f0x8_64;
                v11 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 6);
                v12 = 0;
                do {
                    v13 = (void *)(v8 + v12);
                    if (v13 != NULL) {
                        ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
                        *(ptr_u *)v13 = (void *)&g_14653f778;
                        *(uint128_u *)(((char *)(v13)) + 48) = 0;
                        v14 = ((char *)(v10)) + v12;
                        *(uint32_u *)(((char *)(v13)) + 64) = *(uint32_u *)(((char *)(v14)) + 64);
                        v15 = *(uint32_u *)(((char *)(v14)) + 88);
                        *(uint128_u *)(((char *)(v13)) + 72) = 0;
                        *(uint32_u *)(((char *)(v13)) + 88) = v15;
                    }
                    v12 = v12 + 96;
                } while (v11 != v12);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = ((char *)(v10)) + 96;
                    v11 = v11 - 96;
                } while (v11 != 0);
            }
            v16 = a1->f0x8_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = a2;
            v6 = a1->f0x4_32;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v17 = v6;
        v18 = (v17 << 5) + (v17 << 6);
        v19 = (struct class_14653f778 *)(v8 + v18);
        v20 = (v7 << 5) + (v7 << 6) - v18;
        do {
            if (v19 != NULL) {
                v19->f0x28_32 = 0;
                *(v256_u *)(((char *)((void *)v19)) + 8) = v256(0, 0, 0, 0);
                v19->vt = ((struct class_14653f778_vtbl *)((void *)&g_14653f778));
                *(uint128_u *)(((char *)((void *)v19)) + 48) = 0;
                v19->f0x40_32 = 0;
                *(uint128_u *)(((char *)((void *)v19)) + 72) = 0;
                v19->f0x58_32 = 0;
            }
            v19 = ((struct class_14653f778 *)(((char *)((void *)v19)) + 96));
            v20 = v20 - 96;
        } while (v20 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void class_146563820::vf1(uint32_t a2)
{
    sub_142975170(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), a2); return;
}
