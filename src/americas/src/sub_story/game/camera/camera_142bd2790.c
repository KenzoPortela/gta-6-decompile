#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd2790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/animation/animation_142ba5a90.h"
#include "americas/src/sub_story/game/camera/camera_142bd2960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_142bd2790(struct s_142bd2960_0 *a1, struct s_142bd2790_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v6, *v11, *v18, *v23;
    uint8_t v2;
    struct s_142bd2790_32 *v4;
    uint32_t v5, v7, v9, v10, v13, v14, v15, v16, v20, v21;
    uint128_t v8, v12;
    uint64_t v17, v19, v22, v24;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a3;
    v1 = (void *)VCALL(a2, 36)(a2);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v2 == 255) {
        return v1;
    }
    if (*(uint64_u *)(v1 + ((uint64_t)v2 << 3) + 16) == 0) {
        return v1;
    }
    v3 = (void *)a1 + 360;
    sub_140004b40(v3);
    v4 = (struct s_142bd2790_32 *)sub_142bd2960(a1, a2, 0);
    v5 = v4->f0x0_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x8_64;
        v7 = v5 - 1;
        v8 = (uint8_t)a3 & 0x7f;
        v9 = a3 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v6 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a3) goto continue_142bd2857;
                    if ((v15 | (v10 << 4)) == -1) goto break_b17;
                    sub_142ba5a90(v4, local_38, &local_3c);
                    v16 = *(uint32_u *)&local_38[12];
                    if (*(uint8_t *)&local_38[16] == 0) {
                        v17 = v16 >> 4;
                        v18 = *(ptr_u *)local_38;
                        v19 = v16 & 0xf;
                    } else {
                        v18 = *(ptr_u *)local_38;
                        v19 = v16 & 0xf;
                        v17 = v16 >> 4;
                        *(uint32_u *)(v18 + v17 * 144 + (v19 << 3) + 16) = a3;
                    }
                    if (*(uint32_u *)(v18 + v17 * 144 + (v19 << 3) + 20) == 17) goto break_b17;
                    return sub_144d9dab0(v3);
                continue_142bd2857:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b17:
    sub_142ba5a90(v4, local_38, &local_3c);
    v21 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v22 = v21 >> 4;
        v23 = *(ptr_u *)local_38;
        v24 = v21 & 0xf;
    } else {
        v23 = *(ptr_u *)local_38;
        v24 = v21 & 0xf;
        v22 = v21 >> 4;
        *(uint32_u *)(v23 + v22 * 144 + (v24 << 3) + 16) = a3;
    }
    *(uint32_u *)(v23 + v22 * 144 + (v24 << 3) + 20) = 17;
    return sub_144d9dab0(v3);
}
