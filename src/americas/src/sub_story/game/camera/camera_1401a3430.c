#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void *sub_1401a3430(uint32_t a1)
{
    struct s_1401a3430_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v16;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    bool v15;
    uint64_t v17;

    v1 = *(ptr_u *)&g_149e2ff18;
    if (((a1 == 0) | (v1 == NULL)) == 0) {
        v2 = v1->f0x0_32;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = (void *)v1->f0x8_64;
        } else {
            v4 = (void *)v1->f0x8_64;
            v5 = v2 - 1;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = a1 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = v4 + (uint64_t)v8 * 4880;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 304) == a1) {
                            v3 = v14 | (v8 << 4);
                            v15 = v3 == -1;
                            return (void *)(v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 & 0xf) * 304 + ((uint64_t)(v3 >> 4) * 4880 + (uint64_t)v4) + 16) + 8);
                        }
                        v16 = (v13 - 1) & v13;
                        v13 = v16;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v15 = v3 == -1;
        v17 = v15 ? 0 : (v15 ? 0 : (uint64_t)(v3 & 0xf) * 304 + ((uint64_t)(v3 >> 4) * 4880 + (uint64_t)v4) + 16) + 8;
    } else {
        v17 = 0;
    }
    return (void *)v17;
}
