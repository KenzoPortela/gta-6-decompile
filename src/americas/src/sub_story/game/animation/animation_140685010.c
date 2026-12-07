#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140685010.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"

void sub_140685010(struct s_140685010_0 *a1)
{
    struct s_140685010_32 *v1;
    uint32_t v2, v13, v20;
    uint8_t v3;
    struct s_140685010_33 *v4;
    uint64_t v5, v9, v10, v16, v19;
    uint32_t v6, v11, v17, v18;
    void *v7, *v8, *v14, *v15;
    struct s_140685010_34 *v12;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32);
    if (v1 == NULL) {
        v2 = 3;
        v3 = 0;
        a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
        return;
    }
    v4 = *(ptr_u *)&g_14a922f30;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v2 = 3;
        v3 = 0;
        a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
        return;
    }
    v5 = v1->f0x60_64;
    if (v5 == 0) {
        v2 = 3;
        v3 = 0;
        a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
        return;
    }
    if (__builtin_expect(!!(v4->f0x20_8 != 1 || v4->f0x21_8 == 1), 0)) {
        v6 = v4->f0x14_32;
        if (v6 == 0) {
            v2 = 3;
            v3 = 0;
            a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
            return;
        }
        v8 = *(ptr_u *)&g_14ab83ec0;
        v7 = (void *)v4->f0x18_64;
        v9 = (uint64_t)v6 << 2;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(v7 + v10);
            v12 = v8 + v11;
            if (*(uint64_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == v5) break;
            v10 = v10 + 4;
            if (v9 == v10) {
                v2 = 3;
                v3 = 0;
                a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
                return;
            }
        }
    } else {
        v13 = v4->f0x14_32 - 1;
        if (v13 < 0) {
            v2 = 3;
            v3 = 0;
            a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
            return;
        }
        v14 = (void *)v4->f0x18_64;
        v15 = *(ptr_u *)&g_14ab83ec0;
        v9 = 0;
        v16 = (uint32_t)v13;
        for (;;) {
            v17 = (uint32_t)(v9 + v16) >> 1;
            v18 = *(uint32_u *)(v14 + ((uint64_t)v17 << 2));
            v12 = v15 + v18;
            v19 = *(uint64_u *)((v18 != 0 ? (uint64_t)v12 : (uint64_t)v18) + 32);
            if (v19 == v5) break;
            if (v19 > v5) {
                v16 = v17 - 1;
            } else {
                v9 = v17 + 1;
            }
            if ((int32_t)v9 > (int32_t)v16) {
                v2 = 3;
                v3 = 0;
                a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
                return;
            }
        }
    }
    if (v12 != NULL && v12->f0x19_8 == 1) {
        v20 = *(uint32_u *)(v12->f0x10_64 + 20);
        v2 = ((uint64_t)(v20 < 2005) << 1) + 1;
        v3 = v20 > 1994;
        a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
        return;
    }
    v2 = 3;
    v3 = 0;
    a1->f0x63_8 = (a1->f0x63_8 & 0xef) | ((((int32_t)v1->f0x1e0_32 > v2) & v3) << 4);
    return;
}
