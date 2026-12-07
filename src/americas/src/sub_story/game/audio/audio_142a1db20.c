#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1db20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a1db20(uint32_t a1, void *a2, struct s_142a1db20_2 *a3, struct s_142a1db20_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v15, v20, v24;
    uint64_t v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v21, v22, v23;
    void *v9, *v10, *v16;
    bool v25;

    v1 = a5;
    v2 = a1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 528 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(a1 & 0xfffffff) * 528;
    v6 = (uint64_t)(v3 >> 4) * 528 + ((v3 & 0xf) << 5);
    if (v6 == v5) {
        return;
    }
    v7 = v5 + 16;
    v8 = v6 + 16;
    do {
        v9 = a2 + v8;
        v10 = v9 + 8;
        v11 = *(uint32_u *)v10;
        v12 = a4->f0x0_64;
        v13 = a4->f0x8_64;
        if (v12 == 0) {
            v14 = ((fn_t)v13)(v11);
        } else {
            v14 = ((fn_t)v13)(v12, v11);
        }
        if ((uint8_t)v14 != 0) {
            v15 = *(uint32_u *)(v9 + 20);
            if (v15 != 0) {
                v16 = *(ptr_u *)(v9 + 24);
                v17 = (uint64_t)v15 << 2;
                v18 = 0;
                do {
                    v19 = *(uint32_u *)v9;
                    v20 = *(uint32_u *)v10;
                    v21 = *(uint32_u *)(v16 + v18);
                    v22 = a3->f0x0_64;
                    v23 = a3->f0x8_64;
                    if (v22 == 0) {
                        ((fn_t)v23)(v21, v19, v1, v20);
                    } else {
                        ((fn_t)v23)(v22, v21, v19, v1, v20);
                    }
                    v18 = v18 + 4;
                } while (v17 != v18);
            }
        }
        if (v3 == v2) {
            v24 = v2;
            goto continue_b26;
        }
        v24 = v3 + 1;
        for (;;) {
            v25 = v24 == v2;
            if (v24 >= v2) {
                if (v25) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) goto continue_b26;
            v24 = v24 + 1;
        }
        v24 = v2;
    continue_b26:
        v8 = (uint64_t)(v24 >> 4) * 528 + ((v24 & 0xf) << 5) + 16;
        v3 = v24;
    } while (v8 != v7);
    return;
}

void sub_142a1dcb0(void *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_142a1dcb0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140004b40(&g_149df78b0);
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 48) != a2) goto continue_142a1dd3d;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                *(v256_u *)local_48 = *(v256_u *)a3;
                *(v256_u *)local_68 = *(v256_u *)a4;
                v15 = (v13 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 784);
                sub_142a1db20(*(uint32_u *)(v15 + 24), *(uint64_u *)(v15 + 32), local_68, local_48, a2);
                sub_144d9dab0(&g_149df78b0); return;
            continue_142a1dd3d:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
