#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c3d8a0.h"

int32_t sub_1437e1730(struct s_1437e1730_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v6, *v11;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v13, v14, v15, v16, v17, v18;
    uint128_t v8, v12;
    uint64_t v19;
    struct s_1437e1730_32 *v20;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = atomic_add32((uint64_t)&g_148fe3d68, 1);
        v4 = v3 + 1;
        v5 = a1->f0x108_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x110_64;
            v7 = v5 - 1;
            v8 = (uint8_t)a2 & 0x7f;
            v9 = a2 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v6 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a2) goto continue_1437e17c1;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) goto break_b12;
                        *(uint32_u *)(v6 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) = v4;
                        return v4;
                    continue_1437e17c1:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    break_b12:
        sub_1410872a0((void *)a1 + 264, local_40, &local_44);
        if (*(uint8_t *)&local_40[16] == 1) {
            v18 = *(uint32_u *)&local_40[12];
            v19 = (uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_40 + ((uint64_t)(v18 & 0xf) << 3);
            *(uint32_u *)(v19 + 16) = a2;
            *(uint32_u *)(v19 + 20) = v4;
        }
        v20 = *(ptr_u *)&g_149fd6828;
        sub_143c3de30(v20->f0x0_32, v20->f0x8_64, a2, v1, a3);
        v2 = v4;
    }
    return v2;
}
