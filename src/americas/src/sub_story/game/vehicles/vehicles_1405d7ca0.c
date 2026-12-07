#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_1405d7ca0(struct s_1405d7ca0_0 *a1, uint64_t a2)
{
    struct s_1405d7ca0_32 *v1;
    struct s_1405d7ca0_35 *v2;
    struct s_1405d7ca0_33 *v3;
    uint32_t v4, v10, v11, v12, v13, v17, v18, v26;
    void *v5, *v20;
    uint64_t v6, v7, v14, v15, v19, v23, v25;
    struct s_1405d7ca0_34 *v8;
    struct s_1405d7ca0_36 *v9;
    struct s_1405d7ca0_37 *v16;
    struct s_1405d7ca0_40 *v21;
    struct s_1405d7ca0_39 *v22;
    struct s_1405d7ca0_41 *v24;

    v1 = (struct s_1405d7ca0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1405d7ca0_33 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b7;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc5a55dbb)   == 0) goto continue_b6;
                v2 = (struct s_1405d7ca0_35 *)v8->f0x38_64;
                v9 = (struct s_1405d7ca0_36 *)v8->f0x40_64;
                if (v9 == NULL) goto L_b14;
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
                v11 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v11 != 1) goto L_b14;
                VCALL(v9, 1)(v9);
                v12 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (v12 != 1) goto L_b14;
                VCALL(v9, 2)(v9);
                goto L_b14;
            continue_b6:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b7:
            v3 = (struct s_1405d7ca0_33 *)v3->f0x28_64;
        } while (v3 != NULL);
        v2 = NULL;
    }
L_b14:
    v13 = v2->f0x328_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0;
        }
    }
    v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v20 = (void *)(v19 + ((uint32_t)(uint16_t)a2 << 4));
    if (*(uint16_u *)(v20 + 8) != (uint16_t)(a2 >> 16)) {
        v21 = (struct s_1405d7ca0_40 *)((v19 & 0xffffffffffffff00) | 1);
        if (v15 != 0) {
            return (uint64_t)v21;
        }
        return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    }
    v22 = *(ptr_u *)v20;
    if (v22 == NULL) {
        v19 = (uint64_t)v20;
        v21 = (struct s_1405d7ca0_40 *)((v19 & 0xffffffffffffff00) | 1);
        if (v15 != 0) {
            return (uint64_t)v21;
        }
        return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    }
    if ((v22->f0x154_8 & 1) == 0) {
        v23 = 0;
    } else {
        v23 = v22->f0x48_64;
    }
    if (v15 != v23) {
        return ((uint64_t)v20 & 0xffffffffffffff00) | 1;
    }
    v21 = (struct s_1405d7ca0_40 *)v22->f0x8_64;
    v24 = (struct s_1405d7ca0_41 *)v21->f0x20_64;
    if (v24 == NULL) {
        return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    }
    v25 = a2 >> 32;
    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v24->f0x10_8 != 6)) == 0) {
        v21 = (struct s_1405d7ca0_40 *)sub_1403dc2f0(v22, v25);
        if ((uint16_t)(uint64_t)v21 == 0xffff || (uint16_t)(uint64_t)v21 >= v24->f0x9a_16) {
            return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        }
        v21 = (struct s_1405d7ca0_40 *)(uint64_t)(uint16_t)(uint64_t)v21;
        v24 = *(ptr_u *)(v24->f0x70_64 + ((uint64_t)v21 << 3));
        if (v24 == NULL) {
            return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
        }
    }
    v26 = a2 >> 48;
    v21 = (struct s_1405d7ca0_40 *)VCALL(v24, 9)(v24, v26 != 0xffff ? v26 : 0);
    if (((uint64_t)v21 >> 37) & 1 && (v2->f0x484_8 & 4) != 0) {
        return 0;
    }
    return ((uint64_t)v21 & 0xffffffffffffff00) | 1;
}
