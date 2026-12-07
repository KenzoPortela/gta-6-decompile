#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c9b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_1410c9b80(struct s_1410c9b80_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v13;
    struct s_1410c9b80_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v12;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x34_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v2 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v2 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v2 == 0) {
        return v2;
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v2 = sub_144dd9c70(v12, 0xd30a036b);
    } else {
        v2 = sub_1452cd000(v12, 0xd30a036b);
    }
    if (v2 != 0) {
        v13 = sub_1410c9ca0(a1->f0x0_32);
        v2 = sub_1410c9cc0(*(uint32_u *)(v2 + 104), *(uint64_u *)(v2 + 112), (uint32_t)v13, a1->f0x8_64);
        if (v2 != 0) {
            *(uint128_t *)v2 = *(uint128_t *)((void *)a1 + 16);
            *(uint32_u *)(v2 + 52) = a1->f0x20_32;
            *(uint32_u *)(v2 + 64) = *(uint32_u *)&g_14aa31a7c;
        }
    }
    return v2;
}

int32_t sub_1410c9ca0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 7) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(g_146630c40 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void *sub_1410c9cc0(uint64_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v21;
    uint128_t v6, v10;
    void *v9, *v12, *v20;
    uint64_t v19, v23;
    struct s_1410c9cc0_32 *v22;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v2 = a1 - 1;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = a2 + (uint64_t)v8 * 8208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 9)) != a3) goto continue_1410c9dda;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b9;
                    }
                    v16 = (uint32_t)a1 << 4;
                    if (v15 == v16) {
                        v1 = v15;
                        goto L_b9;
                    }
                    v1 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 8208 + (v1 & 0xf)))) goto L_b9;
                        v17 = v1 + 1;
                        if (v16 == v17) {
                            v1 = v16;
                            goto L_b9;
                        }
                        v1 = v17;
                    }
                continue_1410c9dda:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b9:
    v19 = (uint64_t)(v1 >> 4) * 8208 + ((v1 & 0xf) << 9);
    if (v19 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 8208) {
        return NULL;
    }
    v20 = a2 + (v19 + 16);
    v21 = *(uint32_u *)(v20 + 20);
    if (v21 == 0) {
        return NULL;
    }
    v22 = v20 + 32;
    v23 = v21;
    do {
        if (v22->f0x28_32 != -1 && v22->f0x10_64 == a4) {
            return (void *)v22;
        }
        v22 = (void *)v22 + 80;
        v23 = v23 - 1;
    } while (v23 != 0);
    return NULL;
}
