#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a4470.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5260.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"

void sub_1451a4470(struct s_1451a4470_0 *a1, struct s_1451a4470_1 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    uint64_t local_28;

    sub_1402e5260(a2, &local_28, 0x2633887d);
    v1 = local_28;
    a1->f0x0_64 = v1;
    sub_1402e5260(a2, &local_28, 0xe12585d1);
    v2 = local_28;
    a1->f0x8_64 = v2;
    if (((v1 != 0) & (v2 != 0)) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14a9e8ef8;
    if (v3 == 0) {
        return;
    }
    v4 = a2->f0x10_64;
    v5 = *(ptr_u *)&g_14a9e8f00;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = (uint32_t)v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (uint64_t)v15 * 24) != v4) goto continue_1451a452c;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                *(uint128_u *)a1 = *(uint128_u *)(v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 24);
                return;
            continue_1451a452c:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
