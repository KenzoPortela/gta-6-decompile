#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b43710.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4e30.h"

void sub_140b43710(struct s_140b43710_0 *a1, uint32_t a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_140b43710_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v15, v17, v18, v19, v20;
    void *v9, *v13, *v16;
    uint128_t v10, v14;
    uint64_t v21;
    v256_t v22, v23;
    uint8_t local_98[80];
    uint8_t local_40[17];

    v1 = (struct s_140b43710_32 *)sub_142ba0f40(a2, 1, a4, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = a6;
    *(uint64_u *)local_98 = 0x7fc000007fc00000;
    *(uint64_u *)&local_98[8] = 0x7fc000007fc00000;
    *(uint64_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[24] = 0x3f80000000000000;
    *(uint128_t *)&local_98[32] = 0;
    *(uint128_u *)&local_98[44] = 0;
    *(uint32_u *)&local_98[64] = 0;
    v3 = (uint32_t)sub_142ba1010(v1->f0x10_64, a2);
    *(uint32_u *)&local_98[52] = v3;
    *(uint32_u *)&local_98[60] = v2;
    v4 = a1->f0x0_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)a1->f0x8_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v9 + (uint64_t)v12 * 1552;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + v18 * 96) == v3) {
                        if ((v18 | (v12 << 4)) == -1) goto break_b10;
                        return;
                    }
                    v19 = (v17 - 1) & v17;
                    v17 = v19;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b10:
    if ((uint8_t)sub_142ba1040(v1->f0x8_64, local_98, a5, a2, a7) != 0) {
        if (a1->f0x4_32 != a1->f0x0_32 * 1392 / 100) {
            sub_1455b4e30(a1, local_40, &local_98[52]);
            if (*(uint8_t *)&local_40[16] == 1) {
                v20 = *(uint32_u *)&local_40[12];
                v21 = (v20 & 0xf) * 96 + ((uint64_t)(v20 >> 4) * 1552 + *(uint64_u *)local_40);
                *(uint32_u *)(v21 + 16) = *(uint32_u *)&local_98[52];
                v22 = *(v256_u *)local_98;
                v23 = *(v256_u *)&local_98[48];
                *(v256_u *)(v21 + 64) = *(v256_u *)&local_98[32];
                *(v256_u *)(v21 + 32) = v22;
                *(v256_u *)(v21 + 80) = v23;
            }
        }
    }
    return;
}
