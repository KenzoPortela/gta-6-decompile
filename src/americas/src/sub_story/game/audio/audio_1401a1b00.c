#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401a1b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140d9c6c0.h"
#include "americas/src/sub_story/game/control/control_145716020.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"

void sub_1401a1b00(struct class_1465ae1d0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2, v10, v13, v15;
    struct s_1401a1b00_32 *v4;
    void *v5, *v8, *v9, *v11, *v12, *v16;
    struct s_1401a1b00_33 *v6;
    struct s_1401a1b00_34 *v7;
    struct s_1401a1b00_35 *v14;
    int32_t v17;
    struct s_1401a1b00_36 *v18;

    a1->f0x3f9_8 = a1->f0x3f9_8 & 0xfb;
    a1->f0x3c8_64 = 0;
    v1 = a1->f0x3f6_8;
    if ((v1 & 2) != 0) {
        v2 = a1->f0x290_64;
        if (v2 == 0 || v2 == a1->f0x298_64) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)v2;
            v3 = (uint8_t)sub_1457c2690((uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | v4->f0x25_8));
        }
    } else {
        v3 = 0;
    }
    if ((v1 & 1) == 0) {
        if ((a1->f0x3f7_8 & 0x40) != 0) {
            sub_145716020(a1, a1->f0x3d0_32); return;
        }
        return;
    }
    v5 = (void *)a1->f0x298_64;
    if (v5 == NULL) {
        if ((a1->f0x3f7_8 & 0x40) != 0) {
            sub_145716020(a1, a1->f0x3d0_32); return;
        }
        return;
    }
    v6 = *(ptr_u *)v5;
    if ((v3 | (uint8_t)sub_1457c2690((uint32_t)(((uint64_t)v6 & 0xffffffffffffff00) | v6->f0x25_8))) != 1) {
        if ((a1->f0x3f7_8 & 0x40) != 0) {
            sub_145716020(a1, a1->f0x3d0_32); return;
        }
        return;
    }
    v7 = (struct s_1401a1b00_34 *)a1->f0x270_64;
    v8 = (void *)a1 + 720;
    v9 = (void *)v7 + 136;
    v10 = 0;
    do {
        v11 = v8 + (v10 << 4);
        v12 = *(ptr_u *)(v11 + 8);
        if (((v12 != NULL) & (*(uint64_u *)v11 != 0)) != 1 || *(uint8_t *)v12 != 1) goto continue_b19;
        if ((uint8_t)sub_140d9cb10(v9, (uint32_t)v10) != 0) {
            v13 = v7->f0x98_16;
            v14 = (struct s_1401a1b00_35 *)v7->f0x90_64;
            do {
                v15 = v13 >> 1;
                v16 = (void *)v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
                v17 = *(uint32_u *)v16;
                v13 = v17 >= (int32_t)v10 ? v15 : ~v15 + v13;
                v14 = (struct s_1401a1b00_35 *)(v17 < (int32_t)v10 ? (uint64_t)v16 + 24 : (uint64_t)v14);
            } while ((int64_t)v13 > 0);
            if (v14->f0x10_8 == 1) {
                a1->f0x3cc_32 = v10;
                goto continue_b19;
            }
        }
        a1->f0x3c8_32 = v10;
    continue_b19:
        v10 = v10 + 1;
    } while (v10 != 9);
    if ((a1->f0x3f7_8 & 0x40) == 0) {
        return;
    }
    v18 = (struct s_1401a1b00_36 *)a1->f0x238_64;
    if (v18 == NULL || v18->f0x18_32 <= 1) {
        sub_145716020(a1, a1->f0x3d0_32);
        a1->f0x3f9_8 = a1->f0x3f9_8 | 4;
    }
    return;
}
