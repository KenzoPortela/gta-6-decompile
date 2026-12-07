#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ac080.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/audio/audio_1411a4660.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ccc0.h"
#include "americas/src/sub_story/game/physics/physics_1413b86f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1413ac080(struct s_1413ac080_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_1413ac0e0(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x8_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x0_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            sub_1413ac0e0(*(uint64_u *)(v6 + v8));
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    return;
}

void sub_1413ac0e0(struct s_1413ac0e0_0 *a1)
{
    uint32_t v1, v2;
    struct s_1413ac180_0 *v3;
    uint16_t v4;
    void *v5, *v6;
    struct class_14640af60 *v7;
    struct s_1413ac180_0 *v8;

    v1 = a1->f0x140_32;
    v2 = a1->f0x144_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = (struct s_1413ac180_0 *)sub_1411a4660(*(uint64_u *)&g_149dc5d28, v1, v2);
        if (v3 != NULL) {
            sub_1413ac180(v3);
        }
    }
    v4 = a1->f0x40_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x38_64;
    v6 = v5 + ((uint64_t)v4 << 3);
    v7 = *(ptr_u *)&g_149dc5d28;
    do {
        v8 = (struct s_1413ac180_0 *)sub_1411a4660(v7, *(uint32_u *)v5, *(uint32_u *)(v5 + 4));
        if (v8 != NULL) {
            sub_1413ac180(v8);
            v7 = *(ptr_u *)&g_149dc5d28;
        }
        v5 = v5 + 8;
    } while (v5 != v6);
    return;
}

void sub_1413ac180(struct s_1413ac180_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v15, v18, v21, v23, v24;
    void *v3, *v8, *v17, *v25;
    uint128_t v5, v9;
    uint16_t v14;
    uint64_t v16, v19, v20, v22;
    uint8_t local_50[17];
    uint8_t local_38[6];

    v1 = a1->f0x8_32;
    v2 = *(uint32_u *)&g_14800a268;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14800a270;
        v4 = v2 - 1;
        v5 = (uint8_t)v1 & 0x7f;
        v6 = v1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) == v1) {
                        if ((v12 | (v7 << 4)) != -1) goto L_b12;
                        goto break_b9;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v14 = *(uint16_u *)&g_14800a278;
    *(uint32_u *)local_38 = v1;
    *(uint16_u *)&local_38[4] = v14;
    sub_1413b86f0(&g_14800a268, local_50, local_38);
    if (*(uint8_t *)&local_50[16] == 1) {
        v15 = *(uint32_u *)&local_50[12];
        v16 = (uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v15 & 0xf) << 3);
        *(uint32_u *)(v16 + 16) = v1;
        *(uint16_u *)(v16 + 20) = v14;
    }
    *(uint16_u *)&g_14800a278 = *(uint16_u *)&g_14800a278 + 1;
L_b12:
    v17 = *(ptr_u *)&g_14800a260;
    v18 = *(uint32_u *)&g_14800a25c;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 3;
        v20 = 0;
        do {
            if (*(uint64_u *)(v17 + v20) == (uint64_t)a1) {
                return;
            }
            v20 = v20 + 8;
        } while (v19 != v20);
    }
    if (v18 != *(uint32_u *)&g_14800a258) {
        v21 = v18;
        v22 = v18;
    } else {
        v23 = (v18 > 1 ? v18 >> 1 : 1) + v18;
        v17 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
        v24 = *(uint32_u *)&g_14800a25c;
        v25 = *(ptr_u *)&g_14800a260;
        if (v24 != 0) {
            memcpy(v17, v25, (uint64_t)v24 << 3);
        }
        if (v25 == NULL) {
            v21 = v24;
        } else {
            sub_144d9c130(v25);
            v21 = *(uint32_u *)&g_14800a25c;
        }
        *(ptr_u *)&g_14800a260 = v17;
        *(uint32_u *)&g_14800a258 = v23;
        v22 = v21;
    }
    *(uint32_u *)&g_14800a25c = v21 + 1;
    *(ptr_u *)(v17 + (v22 << 3)) = a1;
    if (v21 != 0xfffe) {
        return;
    }
    sub_1406e9ba0(); return;
}
