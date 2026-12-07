#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448919b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"

void sub_1448919b0(struct s_1448919b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v17, v18;
    void *v2, *v7, *v14;
    uint128_t v4, v8;
    uint64_t v13, v15, v16;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2;
    if (a3 == -1) {
        return;
    }
    v1 = a1->f0x550_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x558_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a2) goto continue_144891a34;
                    if ((v11 | (v6 << 4)) == -1) goto break_b12;
                    sub_1410872a0((void *)a1 + 1360, local_30, &local_34);
                    v12 = *(uint32_u *)&local_30[12];
                    if (*(uint8_t *)&local_30[16] == 0) {
                        v13 = v12 >> 4;
                        v14 = *(ptr_u *)local_30;
                        v15 = v12 & 0xf;
                    } else {
                        v14 = *(ptr_u *)local_30;
                        v15 = v12 & 0xf;
                        v13 = v12 >> 4;
                        *(uint32_u *)(v14 + v13 * 144 + (v15 << 3) + 16) = a2;
                    }
                    v16 = v13 * 144 + (uint64_t)v14;
                    *(uint32_u *)(v16 + (v15 << 3) + 20) = a3;
                    return;
                continue_144891a34:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b12:
    sub_1410872a0((void *)a1 + 1360, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] == 1) {
        v18 = *(uint32_u *)&local_30[12];
        v15 = v18 & 0xf;
        v16 = (uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_30;
        *(uint32_u *)(v16 + (v15 << 3) + 16) = a2;
        *(uint32_u *)(v16 + (v15 << 3) + 20) = a3;
    }
    return;
}
