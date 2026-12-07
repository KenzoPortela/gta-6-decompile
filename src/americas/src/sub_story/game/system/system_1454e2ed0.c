#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e2ed0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_1454e2ed0(struct s_1454e2ed0_0 *a1)
{
    uint64_t v1, v4, v5, v8, v9, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v2, *v6, *v11, *v19;
    uint32_t v3, v7, v12;

    a1->f0x294_32 = 0;
    v1 = a1->f0x298_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x290_32 = 0;
    a1->f0x298_64 = 0;
    v2 = (void *)a1->f0x280_64;
    v3 = a1->f0x27c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 352;
        v5 = 0;
        for (;;) {
            *(uint64_u *)(v2 + v5 + 88) = 64;
            v5 = v5 + 352;
            if (v4 == v5) break;
        }
    }
    a1->f0x27c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    v6 = (void *)a1->f0x270_64;
    v7 = a1->f0x26c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 352;
        v9 = 0;
        for (;;) {
            *(uint64_u *)(v6 + v9 + 88) = 64;
            v9 = v9 + 352;
            if (v8 == v9) break;
        }
    }
    a1->f0x26c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x254_32 = 0;
    v10 = a1->f0x258_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x250_32 = 0;
    a1->f0x258_64 = 0;
    v11 = (void *)a1->f0x248_64;
    v12 = a1->f0x244_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 2;
        do {
            sub_144e3af50(v11);
            v11 = v11 + 4;
            v13 = v13 - 4;
        } while (v13 != 0);
        v11 = (void *)a1->f0x248_64;
    }
    a1->f0x244_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a1->f0x240_32 = 0;
    a1->f0x248_64 = 0;
    a1->f0x234_32 = 0;
    v14 = a1->f0x238_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x230_32 = 0;
    a1->f0x238_64 = 0;
    sub_14087d240((void *)a1 + 536);
    v15 = a1->f0x220_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x220_64 = 0;
    sub_14087d240((void *)a1 + 520);
    v16 = a1->f0x210_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x210_64 = 0;
    a1->f0x1fc_32 = 0;
    v17 = a1->f0x200_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x1f8_32 = 0;
    a1->f0x200_64 = 0;
    v18 = 20;
    do {
        v19 = (void *)a1 + (v18 << 3);
        v20 = *(uint64_u *)v19;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(uint64_u *)v19 = 0;
        v18 = v18 + 1;
    } while (v18 != 63);
    a1->f0x98_64 = 0;
    a1->f0x8c_32 = 0;
    v21 = a1->f0x90_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v22 = a1->f0x8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x8_64 = 0;
    v23 = a1->f0x10_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x10_64 = 0;
    v24 = a1->f0x18_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x18_64 = 0;
    v25 = a1->f0x20_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x20_64 = 0;
    v26 = a1->f0x28_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x28_64 = 0;
    v27 = a1->f0x30_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x30_64 = 0;
    v28 = a1->f0x38_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x38_64 = 0;
    v29 = a1->f0x40_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x40_64 = 0;
    v30 = a1->f0x48_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x48_64 = 0;
    v31 = a1->f0x50_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x50_64 = 0;
    v32 = a1->f0x58_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x58_64 = 0;
    v33 = a1->f0x60_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a1->f0x60_64 = 0;
    v34 = a1->f0x68_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x68_64 = 0;
    v35 = a1->f0x70_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x70_64 = 0;
    v36 = a1->f0x78_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0x78_64 = 0;
    v37 = a1->f0x80_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x80_64 = 0;
    a1->f0x0_64 = 0;
    return;
}
