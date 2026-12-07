#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406685d0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"

uint64_t sub_1406685d0(struct s_1406685d0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1437e1730_0 *v1;
    uint64_t v2, v15, v17, v18, v20;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14, v19, v21;
    void *v4, *v9, *v16;
    uint128_t v6, v10;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = a2;
    v1 = (struct s_1437e1730_0 *)sub_1406663a0(a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_140a1aea0();
    v1 = (struct s_1437e1730_0 *)sub_1437e1730(v1, a2, (uint8_t)v2);
    if ((uint32_t)(uint64_t)v1 == -1) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x550_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x558_64;
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_140668675;
                    if ((v13 | (v8 << 4)) == -1) goto break_b13;
                    sub_1410872a0((void *)a1 + 1360, local_30, &local_34);
                    v14 = *(uint32_u *)&local_30[12];
                    if (*(uint8_t *)&local_30[16] == 0) {
                        v15 = v14 >> 4;
                        v16 = *(ptr_u *)local_30;
                        v17 = v14 & 0xf;
                    } else {
                        v16 = *(ptr_u *)local_30;
                        v17 = v14 & 0xf;
                        v15 = v14 >> 4;
                        *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 16) = a2;
                    }
                    v18 = v15 * 144 + (uint64_t)v16;
                    *(uint32_u *)(v18 + (v17 << 3) + 20) = (uint32_t)(uint64_t)v1;
                    return v17;
                continue_140668675:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b13:
    v20 = sub_1410872a0((void *)a1 + 1360, local_30, &local_34);
    if (*(uint8_t *)&local_30[16] != 1) {
        v1 = (struct s_1437e1730_0 *)v20;
    } else {
        v21 = *(uint32_u *)&local_30[12];
        v17 = v21 & 0xf;
        v18 = (uint64_t)(v21 >> 4) * 144 + *(uint64_u *)local_30;
        *(uint32_u *)(v18 + (v17 << 3) + 16) = a2;
        *(uint32_u *)(v18 + (v17 << 3) + 20) = (uint32_t)(uint64_t)v1;
        v1 = (struct s_1437e1730_0 *)v17;
    }
    return (uint64_t)v1;
}
