#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *sub_140a01db0(uint32_t a1)
{
    struct s_140a01db0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v20;
    void *v5, *v13, *v16;
    uint128_t v10, v14;
    bool v19;

    v1 = *(ptr_u *)&g_14875f948;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x8_64;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = v3 - 1;
            v7 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = v5 + (uint64_t)v12 * 912;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (uint64_t)v18 * 56) == a1) {
                            v4 = v18 | (v12 << 4);
                            v19 = v4 == -1;
                            return (void *)(v19 ? 0 : (v19 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 4);
                        }
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v11 = v12 + 1;
            }
        }
        v19 = v4 == -1;
        v2 = v19 ? 0 : (v19 ? 0 : (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v5) + 16) + 4;
    }
    return (void *)v2;
}
