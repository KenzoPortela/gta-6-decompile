#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143029d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

void sub_143029d00(void *a1, struct s_143029d00_1 *a2, struct s_143029d00_2 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v28, v29, v30, v31, v32;
    struct s_143029d00_32 *v2;
    void *v4, *v8, *v26;
    uint128_t v9, v23, v27;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 2)   == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_143029d00_32 *)sub_14149de60(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = a2->f0x88_32;
        if (v3 == 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v4 = (void *)a2->f0x90_64;
        v5 = v3 - 1;
        v6 = 0;
        for (;;) {
            v7 = v6 & v5;
            v8 = v4 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, 0));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) == 0) {
                        v13 = (v7 << 4) | v12;
                        if (v13 == -1) {
                            v1 = 0;
                            *(uint32_u *)a1 = v1;
                            return;
                        }
                        v14 = v13;
                        v15 = v12;
                        v1 = *(uint32_u *)(v4 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                        *(uint32_u *)a1 = v1;
                        return;
                    }
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v17 = a2->f0x88_32;
    if (v17 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v18 = v2->f0x54_32;
    v19 = v17 - 1;
    v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
    v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
    v22 = (v21 >> 16) ^ v21;
    v4 = (void *)a2->f0x90_64;
    v23 = (uint8_t)v22 & 0x7f;
    v24 = v22 >> 7;
    for (;;) {
        v25 = v24 & v19;
        v26 = v4 + (uint64_t)v25 * 144;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = (uint16_t)v28;
            do {
                v30 = ctz32(v29);
                if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) != v18) goto continue_143029dcc;
                v31 = (v25 << 4) | v30;
                if (v31 != -1) {
                    v14 = v31;
                    v15 = v30;
                    v1 = *(uint32_u *)(v4 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            continue_143029dcc:
                v32 = (v29 - 1) & v29;
                v29 = v32;
            } while (v29 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v24 = v25 + 1;
    }
}

uint64_t sub_143029e90(struct s_143029e90_0 *a1, struct s_143029d00_2 *a2)
{
    uint32_t v1, v2, v5;
    struct s_143029e90_33 *v3;
    uint16_t v4;
    void *v6;
    uint64_t v7, v8;
    struct s_143029e90_34 *v9;
    uint32_t local_14;

    sub_143029d00(&local_14, a1->f0x18_64, a2);
    v1 = local_14;
    if (v1 == 0) {
        return 0;
    }
    if (VCALL(a1, 71)(a1)   == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(VCALL(a1, 71)(a1)   + 156);
    v3 = (struct s_143029e90_33 *)sub_144eb0080(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (uint16_t)sub_1404a56a0(v1);
    if (v4 == 0) {
        return 0;
    }
    v5 = v3->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)v3->f0x28_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9->f0x4c_16 == v4) {
                return (uint64_t)v9;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    return 0;
}
