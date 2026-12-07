#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445526a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_1445526a0(struct s_1445526a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v14, v16, v17, v18, v19, v20, v21, v23, v24, v27, v29, v30, v31, v32,
        v33, v34, v38, v39, v40;
    uint64_t v2, v8, v9, v35, v36;
    struct s_1445526a0_32 *v3;
    void *v10, *v11, *v15, *v25, *v28, *v37;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    uint128_t v22, v26;
    uint128_t local_38;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x44_32;
    if ((v12 & 6) != 0) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = sub_144dd9c70(v13, 0xd30a036b);
    } else {
        v8 = sub_1452cd000(v13, 0xd30a036b);
    }
    if (v8 == 0) {
        return v8;
    }
    v14 = *(uint32_u *)(v8 + 104);
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v15 = *(ptr_u *)(v8 + 112);
        v16 = v14 << 4;
    } else {
        v17 = a1->f0x0_32;
        v18 = v14 - 1;
        v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
        v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
        v21 = (v20 >> 16) ^ v20;
        v15 = *(ptr_u *)(v8 + 112);
        v22 = (uint8_t)v21 & 0x7f;
        v23 = v21 >> 7;
        for (;;) {
            v24 = v23 & v18;
            v25 = v15 + (uint64_t)v24 * 8208;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = v25 + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(v28 + (v30 << 9)) != v17) goto continue_14455280f;
                    v31 = v30 | (v24 << 4);
                    if (v31 == -1) {
                        v16 = v14 << 4;
                        goto L_b30;
                    }
                    v32 = v14 << 4;
                    if (v31 == v32) {
                        v16 = v31;
                        goto L_b30;
                    }
                    v16 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v16 >> 4) * 8208 + (v16 & 0xf)))) goto L_b30;
                        v33 = v16 + 1;
                        if (v32 == v33) {
                            v16 = v32;
                            goto L_b30;
                        }
                        v16 = v33;
                    }
                continue_14455280f:
                    v34 = (v29 - 1) & v29;
                    v29 = v34;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
        v16 = v14 << 4;
    }
L_b30:
    v35 = (uint64_t)(v16 >> 4) * 8208 + ((v16 & 0xf) << 9);
    if (v35 != (uint64_t)(v14 & 0xfffffff) * 8208) {
        v36 = a1->f0x8_64;
        v37 = v15 + (v35 + 16) + 16;
        if ((uint8_t)sub_1419c94b0(v37, v36) == 0) {
            v38 = a1->f0x30_32;
            v39 = a1->f0x34_32;
            local_38 = *(uint128_t *)((void *)a1 + 32);
            v8 = sub_144552960(v8, v37, a1->f0x10_32, v36, &local_38, v38, a1, v39);
        } else {
            v40 = a1->f0x30_32;
            local_38 = *(uint128_t *)((void *)a1 + 32);
            v8 = sub_144552a90(v37, v36, &local_38, v40);
        }
    }
    return v8;
}

int32_t sub_144552960(struct s_144552960_0 *a1, struct s_144552960_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v13;
    int32_t v2, v4, v5;
    uint8_t v11, v12;
    struct s_1452cda60_0 *v14;
    struct s_1452cda60_1 *v15;

    v1 = (void *)a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = a8;
    v5 = a2->f0x4_32;
    if (__builtin_expect(!!(v5 != a2->f0x0_32), 0)) {
        a2->f0x4_32 = v5 + 1;
        v6 = (void *)a2 + (uint64_t)v5 * 80;
        v7 = v6 + 16;
        *(uint32_u *)(v6 + 40) = 0;
        v8 = v6 + 44;
        *(uint16_u *)v8 = *(uint16_u *)v8 | 0x7ff;
        v9 = v6 + 46;
        v10 = v6 + 54;
        v11 = (*(uint8_t *)v9 & 0xe0) | 0xf;
        v12 = (*(uint8_t *)v10 & 0xe0) | 0xf;
        *(uint8_t *)v9 = v11;
        *(uint32_u *)(v6 + 48) = 0;
        v13 = v6 + 52;
        *(uint16_u *)v13 = *(uint16_u *)v13 | 0x7ff;
        *(uint8_t *)v10 = v12;
        ((void (*)(FD_ANYARGS))sub_1419c9400)(v7, v11, v12);
        *(uint8_t *)(v6 + 92) = 0;
        *(uint64_u *)(v6 + 32) = a4;
        *(uint32_u *)(v6 + 56) = *(uint32_u *)v3;
        *(uint32_u *)(v6 + 68) = v2;
        *(uint32_u *)(v6 + 88) = a3;
        *(uint32_u *)(v6 + 60) = 1;
        *(uint128_t *)v7 = *(uint128_t *)v1;
        *(uint32_u *)(v6 + 84) = v4;
        *(uint32_u *)(v6 + 80) = *(uint32_u *)&g_14aa31a7c;
        a1->f0x138_32 = a1->f0x138_32 + 1;
        v14 = (struct s_1452cda60_0 *)a1->f0x48_64;
        v15 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        return sub_1452cda60(v14, v15, 1, 1);
    }
    return v5;
}

uint64_t sub_144552a90(struct s_144552a90_0 *a1, uint64_t a2, void *a3, float a4)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1 + 80;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint64_u *)(v5 - 48) == a2) {
            *(float_u *)(v5 - 12) = a4;
            *(uint128_t *)(v5 - 64) = *(uint128_t *)a3;
            *(uint32_u *)v5 = *(uint32_u *)&g_14aa31a7c;
        }
        v4 = v4 + 80;
    } while (v3 != v4);
    return v3;
}
