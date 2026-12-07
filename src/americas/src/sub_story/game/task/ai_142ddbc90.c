#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddbc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/frontend/frontend_141aad000.h"
#include "americas/src/sub_story/game/renderer/renderer_141ced8e0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1457656c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_142ddbc90(struct s_142ddbc90_0 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_140ae4000_0 *v1;
    uint16_t v2, v7, v12, v20;
    void *v3, *v8, *v13, *v21, *v29, *v37;
    uint64_t v4, v5, v9, v10, v14, v15, v23, v24, v31, v32;
    struct s_142ddbc90_32 *v6;
    struct s_142ddbc90_33 *v11;
    struct s_142ddc030_0 *v16;
    uint32_t v17, v18, v26, v27, v28, v34, v35, v36;
    uint128_t v19;
    struct s_142ddbc90_34 *v22;
    struct s_142d50c40_0 *v25, *v30;
    struct s_142d50c40_1 *v33, *v38;

    v1 = (struct s_140ae4000_0 *)a1->f0x168_64;
    if ((uint8_t)sub_140ae4000(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_140ae4020(v1) != 0) {
        return;
    }
    a1->f0x48d_8 = a1->f0x48d_8 | 1;
    sub_1450bc1b0((void *)v1 + 32, a2);
    v2 = a1->f0xb8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0xb0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if ((uint8_t)sub_140ae4040(v6->f0x18_64) != 0 && v6->f0xf8_32 == 0) {
                sub_142dd7950(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = a1->f0xa8_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0xa0_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + v10);
            if (v11->f0xd0_32 != 3) {
                sub_145d102c0(v11, 2);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v12 = a1->f0x98_16;
    if (v12 != 0) {
        v13 = (void *)a1->f0x90_64;
        v14 = (uint32_t)v12 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v13 + v15);
            if (v16 != NULL) {
                sub_142ddc030(v16);
            }
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    if (a1->f0x29c_32 == 1) {
        v17 = *(uint32_u *)&g_149e713a0;
        v18 = a1->f0x2a0_32;
        *(uint32_u *)&g_149e713a0 = v17 + 1;
        a1->f0x478_32 = v17;
        sub_141ced8e0(v18, 1, 1, v17);
    }
    v19 = sub_142ddc090(a1);
    if (!(0.0f > as_f32((uint32_t)v19))) {
        sub_1457656c0(a1->f0x168_64, v19);
    }
    if (a2 == NULL) {
        return;
    }
    v20 = a1->f0xf8_16;
    if (v20 == 0) {
        return;
    }
    v21 = (void *)a1->f0xf0_64;
    v22 = *(ptr_u *)&g_14abb6918;
    v23 = (uint64_t)v20 << 3;
    v24 = 0;
    v25 = NULL;
    do {
        v26 = *(uint32_u *)(*(uint64_u *)(v21 + v24) + 16);
        if (v26 == 0x1ffff) goto continue_b32;
        v27 = v26 & 0x1ffff;
        v28 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v27 << 2));
        if ((~v28 & v22->f0x30_32) != 0) goto continue_b32;
        if ((v28 & 0x7fe0000) != (v26 & 0xfffe0000)) goto continue_b32;
        v29 = (void *)v22->f0x0_64;
        if (v29 == NULL) goto continue_b32;
        v30 = v29 + v27 * v22->f0x8_32;
        if (v25 != NULL) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)((void *)v30 + 156)) != 0) goto continue_b32;
        }
        v25 = v30;
    continue_b32:
        v24 = v24 + 8;
    } while (v23 != v24);
    if (v25 == NULL) {
        return;
    }
    v31 = (uint32_t)v20 << 3;
    v32 = 0;
    v33 = NULL;
    do {
        v34 = *(uint32_u *)(*(uint64_u *)(v21 + v32) + 16);
        if (v34 == 0x1ffff) goto continue_b43;
        v35 = v34 & 0x1ffff;
        v36 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v35 << 2));
        if ((~v36 & v22->f0x30_32) != 0) goto continue_b43;
        if ((v36 & 0x7fe0000) != (v34 & 0xfffe0000)) goto continue_b43;
        v37 = (void *)v22->f0x0_64;
        if (v37 == NULL) goto continue_b43;
        v38 = v37 + v35 * v22->f0x8_32;
        if ((void *)v38 == v25) goto continue_b43;
        if (v33 != NULL) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)((void *)v38 + 156)) == 0) goto continue_b43;
        }
        v33 = v38;
    continue_b43:
        v32 = v32 + 8;
    } while (v31 != v32);
    sub_142d50c40(v25, v33); return;
}

void sub_142ddbf40(struct s_142ddbf40_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_142ddbf40_32 *v4;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(g_14ab767f0 + v3);
        if (a1->f0x184_32 == v4->f0x184_32) goto continue_b5;
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_44);
        sub_140ae4080(v4->f0x294_32, v4->f0x2b8_32, &local_48);
        if (local_44 == local_48) {
            sub_142ddbff0(v4, a2, a1);
        }
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_142ddbff0(struct s_141aad000_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    sub_142ddbc90(a1, a2);
    v1 = sub_141aad000(a1);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)(a3 + 416);
    }
    return;
}

void sub_142ddc030(struct s_142ddc030_0 *a1)
{
    struct s_142ddc030_32 *v1;

    v1 = (struct s_142ddc030_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 7)   != 0 && v1->f0x86_8 == 1) {
            VCALL(a1, 33)(a1, 0, 0x3fb3dde1); return;
        }
    }
    return;
}

float sub_142ddc090(struct s_142ddc090_0 *a1)
{
    uint32_t v1;
    void *v2;
    float v3;
    uint64_t v4;

    if ((a1->f0x215_8 & 0x10) != 0) {
        v1 = 0xbf800000;
    } else {
        v2 = (void *)a1->f0x228_64;
        if (v2 != NULL) {
            v3 = *(float_u *)v2;
            if (v3 >= 0.0f) {
                return v3;
            }
        }
        v4 = sub_140698610(a1->f0x294_32);
        if (v4 == 0) {
            v1 = 0xbf800000;
        } else {
            v1 = *(uint32_u *)v4;
        }
    }
    return as_f32(v1);
}
