#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aac7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f4b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_145aac7f0(struct s_145aac7f0_0 *a1)
{
    uint32_t v1, v6, v7, v10, v13, v14, v15, v21, v25;
    uint64_t v2, v3, v9, v12, v16, v17, v23, v24;
    void *v4, *v11, *v18, *v19, *v20, *v22, *v26, *v27, *v28, *v29, *v30, *v33;
    struct s_145aac7f0_32 *v5;
    struct s_145aac7f0_33 *v8;
    uint8_t v31, v32;
    struct s_1452cda60_0 *v34;
    struct s_1452cda60_1 *v35;

    v1 = a1->f0x30_32;
    v2 = a1->f0x34_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_145aac7f0_33 *)sub_145aaca20(v4, v2);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = a1->f0x0_64;
    if (v9 == 0) {
        return (uint64_t)v8;
    }
    v10 = v8->f0x68_32;
    v11 = (void *)v8->f0x70_64;
    v12 = sub_145aaca80(v10, v11, a1->f0x8_32);
    v13 = v10 << 4;
    if (__builtin_expect(!!((uint32_t)v12 == -1), 1)) {
        v14 = v13;
    } else if ((uint32_t)v12 == v13) {
        v14 = v12;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)((uint32_t)v12 >> 4) * 8208 + ((uint32_t)v12 & 0xf)))) {
                v14 = v12;
                goto L_b10;
            }
            v15 = (uint32_t)v12 + 1;
            v12 = v15;
        } while (v13 != v15);
        v14 = v13;
    }
L_b10:
    v16 = (uint64_t)(v14 >> 4) * 8208;
    v17 = ((v14 & 0xf) << 9) + v16;
    if (v17 == (uint64_t)(v10 & 0xfffffff) * 8208) {
        return v16;
    }
    v18 = v11 + v17;
    v19 = v18 + 16;
    v20 = v18 + 36;
    v21 = *(uint32_u *)v20;
    v22 = v18 + 32;
    if (v21 == *(uint32_u *)v22) {
        v8 = (struct s_145aac7f0_33 *)(uint64_t)v21;
    } else {
        v23 = sub_1419c94b0(v22, v9);
        if ((uint8_t)v23 != 0) {
            v8 = (struct s_145aac7f0_33 *)v23;
        } else {
            v24 = sub_141d1f4b0(v9, 1);
            if ((uint8_t)v24 != 0) {
                v25 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v25 + 1;
                v26 = v19 + (uint64_t)v25 * 80;
                v27 = v26 + 32;
                *(uint32_u *)(v26 + 56) = 0;
                v28 = v26 + 60;
                *(uint16_u *)v28 = *(uint16_u *)v28 | 0x7ff;
                v29 = v26 + 62;
                v30 = v26 + 70;
                v31 = (*(uint8_t *)v29 & 0xe0) | 0xf;
                v32 = (*(uint8_t *)v30 & 0xe0) | 0xf;
                *(uint8_t *)v29 = v31;
                *(uint32_u *)(v26 + 64) = 0;
                v33 = v26 + 68;
                *(uint16_u *)v33 = *(uint16_u *)v33 | 0x7ff;
                *(uint8_t *)v30 = v32;
                ((void (*)(FD_ANYARGS))sub_1419c9400)(v27, v31, v32);
                *(uint8_t *)(v26 + 108) = 0;
                *(uint64_u *)(v26 + 48) = a1->f0x0_64;
                *(uint32_u *)(v26 + 72) = a1->f0x8_32;
                *(uint32_u *)(v26 + 76) = 2;
                *(uint128_t *)v27 = *(uint128_t *)((void *)a1 + 16);
                *(uint32_u *)(v26 + 84) = a1->f0x20_32;
                *(uint32_u *)(v26 + 96) = *(uint32_u *)&g_14aa31a7c;
                v8->f0x138_32 = v8->f0x138_32 + 1;
                v34 = (struct s_1452cda60_0 *)v8->f0x48_64;
                v35 = (struct s_1452cda60_1 *)sub_1452cda10(v8->f0x40_64);
                return sub_1452cda60(v34, v35, 1, 1);
            }
            v8 = (struct s_145aac7f0_33 *)v24;
        }
    }
    return (uint64_t)v8;
}

uint64_t sub_145aaca20(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_1404cc440_0 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((uint8_t)a2 & 6) != 0), 0)) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        v3 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
        if (__builtin_expect(!!(((uint8_t)a2 & 2) != 0), 0)) {
            return sub_144dd9c70(v3, 0xd30a036b);
        }
        return sub_1452cd000(v3, 0xd30a036b);
    }
    return 0;
}

int32_t sub_145aaca80(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 8208;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 9)) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}
