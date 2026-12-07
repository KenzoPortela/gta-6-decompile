#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e7ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1403e3a00.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/peds/peds_1440d7340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1429e7ec0(struct s_1429e7ec0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v10, v11, v15, v19, v22, v23;
    void *v2, *v5, *v9, *v13, *v16, *v24, *v25;
    uint64_t v3, v4, v8, v12, v17, v18, v20;
    uint8_t v6, v7;
    struct s_1429e7ec0_32 *v14;
    struct s_1429e7ec0_33 *v21;
    uint8_t local_50[16];

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint32_u *)v5 == a2 && *(uint32_u *)(v5 + 4) == a3) {
                return;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v6 = a6;
    v7 = a5;
    if (v1 != a1->f0x98_32) {
        v8 = v1;
        v9 = (void *)a1->f0xa0_64;
    } else {
        v10 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 4);
        v11 = a1->f0x9c_32;
        if (v11 != 0) {
            memcpy(v9, a1->f0xa0_64, (uint64_t)v11 << 4);
        }
        v12 = a1->f0xa0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0xa0_64 = (uint64_t)v9;
        a1->f0x98_32 = v10;
        v8 = a1->f0x9c_32;
    }
    a1->f0x9c_32 = v8 + 1;
    v13 = v9 + ((uint64_t)(uint32_t)v8 << 4);
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(v13 + 4) = a3;
    *(uint32_u *)(v13 + 8) = a4;
    *(uint8_t *)(v13 + 12) = v7;
    *(uint8_t *)(v13 + 13) = v6;
    if ((uint32_t)sub_14299ea10(a3) == 1) {
        sub_1440d7340(a3);
    }
    sub_140865e00(local_50, a3);
    v14 = *(ptr_u *)&local_50[8];
    if (v14 != NULL) {
        v15 = v14->f0x4_32;
        if (v15 != 0) {
            v16 = (void *)v14->f0x8_64;
            v17 = (uint64_t)v15 << 2;
            v18 = 0;
            do {
                v19 = *(uint32_u *)(v16 + v18);
                v20 = (uint64_t)v19 & 0x1ffff;
                if (v20 == 0x1ffff) goto continue_b24;
                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                if (v21 == NULL) goto continue_b24;
                v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                if (((v22 >> 17) & 0x3ff) != v19 >> 22) goto continue_b24;
                v23 = v21->f0x30_32;
                if ((v22 & v23) != v23) goto continue_b24;
                v24 = (void *)v21->f0x0_64;
                if (v24 == NULL) goto continue_b24;
                v25 = v24 + (uint32_t)v20 * v21->f0x8_32;
                if (((uint32_t)28 >> (*(uint32_u *)(v25 + 48) & 0x1f)) & 1) {
                    sub_1403e3a00(v25);
                }
            continue_b24:
                v18 = v18 + 4;
            } while (v17 != v18);
        }
    }
    if (*(uint8_t *)local_50 != 1) {
        return;
    }
    sub_144d9dab0(&g_14ab565a8);
    return;
}
