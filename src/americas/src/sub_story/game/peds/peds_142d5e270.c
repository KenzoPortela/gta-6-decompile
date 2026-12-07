#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5e270.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_141e49eb0.h"

int8_t sub_142d5e270(struct s_142d5e270_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v17, v18;
    void *v3, *v7, *v14;
    uint128_t v4, v8;
    uint64_t v13, v15, v16, v19;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a2;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (void *)a1 + 16;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v2;
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) != a2) goto continue_142d5e2d5;
                    if ((v11 | (v6 << 4)) == -1) goto break_b11;
                    sub_141e49eb0(a1, local_28, &local_2c);
                    v12 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)&local_28[16] == 0) {
                        v14 = *(ptr_u *)local_28;
                        v13 = v12 >> 4;
                        v15 = v12 & 0xf;
                    } else {
                        v14 = *(ptr_u *)local_28;
                        v15 = v12 & 0xf;
                        v13 = v12 >> 4;
                        *(uint32_u *)(v14 + v13 * 144 + (v15 << 3) + 16) = a2;
                    }
                    v16 = v13 * 144 + (uint64_t)v14 + (v15 << 3) + 20;
                    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                    return 1;
                continue_142d5e2d5:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b11:
    if (__builtin_expect(!!(a1->f0x4_32 == v1 * 1392 / 100), 0)) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_141e49eb0)(a1, local_28, &local_2c,   &v15);
    if (*(uint8_t *)&local_28[16] != 1) {
        return 1;
    }
    v18 = *(uint32_u *)&local_28[12];
    v15 = v18 & 0xf;
    v19 = (uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_28 + (v15 << 3);
    *(uint32_u *)(v19 + 16) = a2;
    *(uint32_u *)(v19 + 20) = 1;
    return 1;
}
