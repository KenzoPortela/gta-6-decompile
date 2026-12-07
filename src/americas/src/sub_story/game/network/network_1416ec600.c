#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ec600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf3d20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_1416ec600(struct s_1416ec600_0 *a1, void *a2)
{
    struct s_140879e70_0 *v1;
    struct s_1416ec600_32 *v2;
    uint64_t v3, v10, v11, v12, v13, v15;
    struct s_1416ec600_33 *v4;
    uint32_t v5, v7, v8, v9, v17;
    void *v6, *v14, *v16;
    bool v18;
    uint8_t local_60[32];

    v1 = (struct s_140879e70_0 *)sub_144e258f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1416ec600_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = (struct s_1416ec600_33 *)sub_1416ec790(v3);
    if (v4 == NULL) {
        return;
    }
    *(ptr_u *)local_60 = a1;
    *(ptr_u *)&local_60[8] = a1;
    *(uint32_u *)&local_60[28] = 0;
    *(uint64_u *)&local_60[16] = 0x100000000000000;
    *(uint8_t *)&local_60[24] = 1;
    v5 = v4->f0x0_32;
    v6 = (void *)v4->f0x8_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 == v10) {
        return;
    }
    v12 = v10 + 16;
    v13 = v11 + 16;
    do {
        v14 = v6 + v13;
        v15 = sub_140879e70(v1, *(uint32_u *)v14);
        if ((uint16_t)v15 != 0xffff && (*(uint32_u *)(a2 + ((uint64_t)((uint32_t)(int16_t)v15 >> 5) << 2)) >> ((uint32_t)v15 & 0x1f)) & 1) {
            v16 = *(ptr_u *)(v14 + 8);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                VCALL(v16, 1)(v16, local_60);
            }
        }
        if (__builtin_expect(!!(v8 == v7), 1)) {
            v17 = v7;
            goto continue_b19;
        }
        v17 = v8 + 1;
        for (;;) {
            v18 = v17 == v7;
            if (v17 >= v7) {
                if (v18) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_b19;
            v17 = v17 + 1;
        }
        v17 = v7;
    continue_b19:
        v13 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4) + 16;
        v8 = v17;
    } while (v13 != v12);
    return;
}

uint64_t sub_1416ec790(uint64_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v19;
    void *v2, *v4, *v8, *v12, *v15;
    uint128_t v5, v13;
    struct s_1416ec790_32 *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v4 = v2 + ((uint64_t)v1 << 3);
    v3 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) goto L_1416ec84e;
        v7 = v6->f0x1c8_32;
        if (v7 == 0) goto L_1416ec84e;
        v8 = (void *)v6->f0x1d0_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (v17 << 4)) != a1) goto continue_1416ec828;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_1416ec84e;
                    return sub_143bf3d20(*(uint32_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24));
                continue_1416ec828:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_1416ec84e:
        v2 = v2 + 8;
    } while (v2 != v4);
    return 0;
}
