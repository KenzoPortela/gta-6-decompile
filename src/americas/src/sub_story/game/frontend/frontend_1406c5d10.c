#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5830.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5930.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a60.h"
#include "americas/src/sub_story/game/peds/peds_1437e5f10.h"
#include "americas/src/sub_story/game/peds/peds_1437e6290.h"
#include "americas/src/sub_story/game/peds/peds_144e6fb20.h"
#include "americas/src/sub_story/game/scene/scene_145203a50.h"

int32_t sub_1406c5d10(struct s_1406c5d10_0 *a1, void *a2, uint64_t a3, struct class_1465462d0 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint16_t a9, uint8_t a10, uint16_t a11, uint8_t a12, uint8_t a13, uint8_t a14)
{
    uint32_t v1, v2, v9, v15, v17, v18, v19, v26;
    uint64_t v3, v16, v25, v30, v32, v36;
    void *v4, *v23, *v24, *v27, *v28, *v33, *v34, *v35;
    uint8_t v5, v6, v8, v12, v13, v14, v22, v31;
    struct s_1406c5d10_32 *v7;
    struct s_1406c5d10_33 *v10;
    uint16_t v11;
    struct s_1406c5d10_34 *v20;
    struct s_1406c5d10_53 *v21;
    struct s_1406c5d10_36 *v29;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a7;
    v2 = a6;
    v3 = a8;
    v4 = (void *)a1->f0x10_64;
    if ((uint8_t)sub_1437e5e50(a1->f0xc_32, v4, v2, v1, v3) != 0) {
        return 0;
    }
    v5 = a14;
    v6 = a1->f0xe5_8;
    if (v5 != 0 && (v6 & 1) != 0) {
        return 0;
    }
    a1->f0xe5_8 = v6 | v5;
    v7 = (struct s_1406c5d10_32 *)VCALL(a2, 9)(a2, v4, v2, v1);
    if (v7 == NULL) {
        return 0;
    }
    v8 = a12;
    local_60 = a3;
    v9 = a5;
    v10 = (struct s_1406c5d10_33 *)sub_145203a50(a1, v8);
    v10->f0x96_8 = 1;
    v11 = a9;
    v12 = a10;
    v13 = a13;
    v10->f0x70_32 = v9;
    v10->f0x88_64 = v3;
    v10->f0x80_32 = v2;
    v10->f0x84_32 = v1;
    v10->f0x7c_32 = 0;
    v10->f0x94_16 = a11;
    v14 = (v10->f0x98_8 & 0xfe) + a14;
    v10->f0x98_8 = v14;
    v10->f0x0_64 = (uint64_t)a4;
    v10->f0x90_16 = v11;
    v10->f0x93_8 = v12;
    v10->f0x99_8 = v13;
    if (v13 != 0) {
        v10->f0x98_8 = v14 | 0x40;
    }
    a1->f0xdd_8 = a1->f0xdd_8 | (v12 != 255);
    if (v9 != 0) {
        sub_1437e5f10((void *)a1 + 136, local_58, (void *)v10 + 112);
        if (*(uint8_t *)&local_58[16] == 1) {
            v15 = *(uint32_u *)&local_58[12];
            v16 = ((v15 & 0xf) << 6) + ((uint64_t)(v15 >> 4) * 1040 + *(uint64_u *)local_58);
            *(uint32_u *)(v16 + 16) = v10->f0x70_32;
            *(uint64_u *)(v16 + 32) = 0x3f800000;
            *(uint64_u *)((void *)(v16 + 32) + 8) = 0;
            *(uint64_u *)(v16 + 48) = 0x3f80000000000000;
            *(uint64_u *)((void *)(v16 + 48) + 8) = 0;
            *(uint64_u *)(v16 + 64) = 0;
            *(uint64_u *)((void *)(v16 + 64) + 8) = 0x3f800000;
        }
    }
    v17 = v7->f0x4_32;
    v18 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v17 == 0) {
        return v18;
    }
    if (v17 == 1) {
        sub_1437e6290(local_58, *(uint64_u *)v7->f0x8_64);
        v19 = *(uint32_u *)local_58;
        v10->f0x48_32 = v19;
        if ((~v19 & 0x3fffff) == 0) {
            return v18;
        }
        v10->f0x4c_8 = (v10->f0x4c_8 & 0xf0) + 1;
        v20 = (struct s_1406c5d10_34 *)VCALL(a2, 10)(a2);
        if (v20->f0x4_32 != v7->f0x4_32) {
            v21 = (struct s_1406c5d10_53 *)sub_144e6fb20(*(uint64_u *)(*(uint64_u *)(local_60 + 16) + 24), 1);
            v22 = v21->f0x4_8;
        } else {
            v23 = *(ptr_u *)(VCALL(a2, 10)(a2)   + 8);
            v22 = *(uint8_t *)v23;
        }
        v10->f0x4c_8 = (v10->f0x4c_8 & 0xf) | (v22 << 4);
        return v18;
    }
    v24 = (void *)v10 + 16;
    v25 = 0;
    do {
        sub_1437e6290(local_58, *(uint64_u *)(v7->f0x8_64 + (v25 << 3)));
        v26 = *(uint32_u *)local_58;
        v27 = v24 + (v25 << 5);
        *(uint32_u *)(v27 + 24) = v26;
        if ((~v26 & 0x3fffff) == 0) goto continue_b34;
        v28 = v27 + 28;
        *(uint8_t *)v28 = (*(uint8_t *)v28 & 0xf0) + 1;
        v29 = (struct s_1406c5d10_36 *)VCALL(a2, 10)(a2);
        if (v29->f0x4_32 != v7->f0x4_32) {
            v30 = *(uint64_u *)(*(uint64_u *)(local_60 + 16) + 24);
            v31 = *(uint8_t *)(sub_144e6fb20(v30, (uint32_t)v25) + 4);
        } else {
            v31 = *(uint8_t *)(*(uint64_u *)(VCALL(a2, 10)(a2)   + 8) + v25);
        }
        v32 = (uint32_t)v25;
        *(uint8_t *)v28 = (*(uint8_t *)v28 & 0xf) | (v31 << 4);
        if (VCALL(a2, 11)(a2, v32)   == 0) goto continue_b34;
        if (*(uint32_u *)(VCALL(a2, 11)(a2, v32)   + 4) == 0) goto continue_b34;
        if (*(uint8_t *)*(uint64_u *)(VCALL(a2, 11)(a2, v32)   + 8) == 1) {
            v33 = v27 + 30;
            *(uint8_t *)v33 = *(uint8_t *)v33 | 4;
        }
        if (*(uint32_u *)(VCALL(a2, 11)(a2, v32)   + 4) < 2) goto continue_b34;
        if (*(uint8_t *)(*(uint64_u *)(VCALL(a2, 11)(a2, v32)   + 8) + 1) == 1) {
            v34 = v27 + 30;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 8;
        }
        if (*(uint32_u *)(VCALL(a2, 11)(a2, v32)   + 4) < 3) goto continue_b34;
        if (*(uint8_t *)(*(uint64_u *)(VCALL(a2, 11)(a2, v32)   + 8) + 2) == 1) {
            v35 = v27 + 30;
            *(uint8_t *)v35 = *(uint8_t *)v35 | 0x10;
        }
        if (*(uint32_u *)(VCALL(a2, 11)(a2, v32)   + 4) < 4) goto continue_b34;
        v36 = 3;
        do {
            v36 = v36 + 1;
        } while (v36 < *(uint32_u *)(VCALL(a2, 11)(a2, v32)   + 4));
    continue_b34:
        v25 = v25 + 1;
    } while (v25 < v7->f0x4_32);
    return v18;
}
