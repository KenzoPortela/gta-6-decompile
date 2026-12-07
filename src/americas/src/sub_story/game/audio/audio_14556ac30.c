#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556ac30.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_14134f990.h"

int32_t sub_14556ac30(struct s_14556ac30_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v19, v20;
    uint64_t v3, v5, v17;
    void *v4, *v10, *v13, *v18;
    uint128_t v7, v11;
    uint64_t local_20;

    v1 = a1->f0x490_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = (void *)a1->f0x498_64;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 4)) == a2) {
                    v16 = (v9 << 4) | v15;
                    v17 = v16 != -1 ? ((v15 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v16 >> 4) * 272) + 16 : 0;
                    if (v16 == -1) {
                        return 0;
                    }
                    v18 = (void *)(v17 + 8);
                    if ((uint8_t)sub_140c1a900(a1, *(uint32_u *)v18, &local_20) != 0 || local_20 == 0) {
                        return 0;
                    }
                    return *(uint32_u *)v18;
                }
                v19 = (v14 - 1) & v14;
                if (v19 == 0) break;
                v14 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v20 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return v20;
}
