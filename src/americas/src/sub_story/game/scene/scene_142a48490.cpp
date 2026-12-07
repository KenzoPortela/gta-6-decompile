#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a48490.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/network/network_14230f820.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_142a48490_0 *sub_142a48490(struct s_142a48490_0 *a1, struct s_142a48490_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;
    uint64_t local_28;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        sub_144fc9930(&local_28, 0);
        sub_144fd9d80(local_28);
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        sub_14230f820(a1, v3);
        sub_142a48590(a1, a2);
    }
    return a1;
}

void sub_142a48590(struct s_142a48590_0 *a1, struct s_142a48590_1 *a2)
{
    uint32_t v1, v8, v9, v10, v11, v12, v17, v18;
    void *v2, *v4, *v6, *v7, *v13, *v15, *v19, *v20, *v21;
    uint64_t v3, v5, v14;
    uint128_t v16;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 528 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b8;
                v7 = ((char *)(v4)) + (v5 << 5);
                v8 = *(uint32_u *)v7;
                v9 = a1->f0x0_32 - 1;
                v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (void *)a1->f0x8_64;
                v14 = (v12 >> 7) & v9;
                for (;;) {
                    v15 = ((char *)(v13)) + v14 * 528;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) break;
                    v14 = ((uint32_t)v14 + 1) & v9;
                }
                v18 = ctz32(v17);
                v19 = ((char *)(v7)) + 8;
                *(uint8_t *)(((char *)(v15)) + v18) = (uint8_t)v12 & 0x7f;
                v20 = ((char *)(v15)) + (v18 << 5);
                v21 = ((char *)(v20)) + 24;
                *(uint32_u *)(((char *)(v20)) + 16) = *(uint32_u *)v7;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v21))->ctor_2(*(uint64_u *)(((char *)(v7)) + 16));
                *(ptr_u *)v21 = (void *)&g_14658ff50;
                *(uint8_t *)(((char *)(v20)) + 40) = *(uint8_t *)(((char *)(v7)) + 24);
                *(uint8_t *)v6 = 128;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v19))->dtor();
            continue_b8:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 528;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}
