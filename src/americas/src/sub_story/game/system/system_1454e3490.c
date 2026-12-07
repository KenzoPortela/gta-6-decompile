#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e3490.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_14014ed90.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"

void sub_1454e3490(struct s_1454e3490_0 *a1)
{
    struct s_1454e3490_32 *v1;
    struct s_1454e3490_35 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v16, v20, v22, v23;
    struct s_1454e3490_33 *v5;
    struct s_1454e3490_36 *v6;
    struct s_1454e3490_34 *v9;
    struct s_1454e3490_37 *v10;
    struct s_144d9c190_0 *v14;
    uint64_t v15, v18;
    struct s_144d9c190_0 *v17;
    void *v19, *v21;

    sub_144d9c180((void *)a1 + 1320);
    sub_144d9c180((void *)a1 + 1304);
    sub_144d9c180((void *)a1 + 1288);
    sub_145402550((void *)a1 + 1240);
    v1 = (struct s_1454e3490_32 *)a1->f0x4b8_64;
    if (v1 != NULL) {
        v2 = (struct s_1454e3490_35 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    v5 = (struct s_1454e3490_33 *)a1->f0x470_64;
    if (v5 != NULL) {
        v6 = (struct s_1454e3490_36 *)v5->f0x18_64;
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
    }
    v9 = (struct s_1454e3490_34 *)a1->f0x428_64;
    if (v9 != NULL) {
        v10 = (struct s_1454e3490_37 *)v9->f0x18_64;
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
        if (v10 != NULL) {
            v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
    }
    sub_14014ed90((void *)a1 + 328);
    sub_14014ed90((void *)a1 + 672);
    sub_14014ed90((void *)a1 + 672);
    v13 = a1->f0x2ec_32;
    if (v13 != 0) {
        v14 = (void *)a1 + 752;
        v15 = (uint64_t)v13 << 4;
        do {
            sub_144d9c180(v14);
            v14 = (void *)v14 + 16;
            v15 = v15 - 16;
        } while (v15 != 0);
    }
    a1->f0x2e8_64 = 16;
    a1->f0x2a0_64 = 16;
    sub_14014ed90((void *)a1 + 328);
    v16 = a1->f0x194_32;
    if (v16 != 0) {
        v17 = (void *)a1 + 408;
        v18 = (uint64_t)v16 << 4;
        do {
            sub_144d9c180(v17);
            v17 = (void *)v17 + 16;
            v18 = v18 - 16;
        } while (v18 != 0);
    }
    a1->f0x190_64 = 16;
    a1->f0x148_64 = 16;
    sub_14068ade0((void *)a1 + 256);
    v19 = (void *)a1->f0xc0_64;
    v20 = a1->f0xbc_32;
    v21 = v19;
    v22 = v20;
    while (v22 != 0) {
        if (*(uint32_u *)v21 != 0) {
            v23 = v22 - 1;
            *(uint32_u *)v21 = 0;
            a1->f0xbc_32 = v23;
            v22 = v23;
        }
        v21 = v21 + 8;
    }
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    sub_145376d50((void *)a1 + 152);
    a1->f0x10_64 = 8;
    return;
}
