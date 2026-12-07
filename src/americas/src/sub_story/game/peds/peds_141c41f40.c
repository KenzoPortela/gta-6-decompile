#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c41f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/peds/peds_141c41ab0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14589c870.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"
#include "americas/src/sub_story/game/peds/peds_145d94960.h"

void sub_141c41f40(struct class_1466503a0 *a1)
{
    uint64_t rbp;
    struct s_141c41f40_32 *v1;
    uint32_t v2, v6, v9, v11, v16, v17, v19;
    struct s_141c41f40_33 *v3;
    struct s_141c41f40_34 *v4, *v18;
    uint64_t v5, v13;
    struct s_141c41f40_35 *v7;
    struct s_141c41f40_36 *v8;
    void *v10, *v12;
    struct s_141c41f40_37 *v14;
    struct s_14589c960_0 *v15;
    struct s_1437b0490_0 *v20;

    v1 = (struct s_141c41f40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141c41f40_33 *)sub_141c41ab0(v2);
    v4 = (struct s_141c41f40_34 *)v3->f0x20_64;
    if ((v4->f0x7b_8 & 2) != 0) {
        v5 = 0;
    } else if (v3->f0x1c6_16 != 0) {
        v5 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v5 = (rbp & 0xffffffffffffff00) | ((v4->f0x7c_8 & 0x40) >> 6);
    }
    v6 = v4->f0xbc_32;
    v7 = (struct s_141c41f40_35 *)sub_14197e4a0(a1->f0x930_64);
    if (v7 != NULL) {
        if ((uint8_t)sub_141820690(v7->f0x9c_32, 0) != 0) {
            sub_141317e70(a1->f0xb58_64, a1->f0x280_64);
            goto L_b15;
        }
    }
    v8 = (struct s_141c41f40_36 *)sub_144eda700(v2);
    if (v8 != NULL) {
        if (((v6 & 0x800000) | (v8->f0x14_32 & 0x1000)) != 0) {
            sub_141317e70(a1->f0xb58_64, a1->f0x280_64);
            goto L_b15;
        }
    } else if ((v6 >> 23) & 1) {
        sub_141317e70(a1->f0xb58_64, a1->f0x280_64);
        goto L_b15;
    }
    v9 = v3->f0x90_32;
    v10 = (void *)a1 + 2904;
    v11 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ (uint8_t)((v6 >> 22) & 1));
    v12 = (void *)a1 + 560;
    v13 = (uint64_t)v9 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (struct s_14589c960_0 *)((((v9 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
        }
    } else {
        v15 = NULL;
    }
    sub_14589c870(v1, v15, v11, v10, v12);
L_b15:
    v18 = (struct s_141c41f40_34 *)v3->f0x20_64;
    v19 = v18->f0x78_32 & 0x2000000;
    sub_145d94960(v1->f0x9c_32, (void *)a1 + 2904, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(((v18->f0x7c_32 & 0x40) | v19) != 0));
    if ((*(uint8_t *)(v3->f0x20_64 + 123) & 2) != 0) {
        v20 = (struct s_1437b0490_0 *)sub_145c32f60(v7);
        if (v20 != NULL) {
            sub_1437b0490(v20, (void *)a1 + 2904, v19 != 0); return;
        }
    }
    return;
}
