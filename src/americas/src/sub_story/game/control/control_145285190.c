#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145285190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int32_t sub_145285190(struct s_145285190_0 *a1)
{
    uint64_t rbx;
    struct s_145285190_32 *v1;
    uint8_t v2, v4, v5;
    uint64_t v3, v7;
    uint32_t v6, v10, v11, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v27, v28;
    void *v8, *v16, *v20;
    struct s_145285190_33 *v9;
    uint128_t v17, v21;
    struct s_145285190_35 *v26;
    struct s_145285190_36 *v29;
    uint8_t local_44[4];

    v1 = (struct s_145285190_32 *)sub_144db6340(a1->f0x9c_32);
    v2 = v1->f0x6b2_8;
    v3 = (rbx & 0xffffffffffffff00) | 2;
    v4 = v2 & 6;
    if (v4 == 0) {
        return v3;
    }
    v5 = v2 >> 1;
    if (v4 == 4) {
        v6 = v1->f0x6b8_32;
        if (v6 != 0) {
            v7 = (uint64_t)v1 + ((uint64_t)v6 << 2) + 1724;
            v8 = (void *)v1 + 1724;
            do {
                v9 = (struct s_145285190_33 *)sub_140450610(*(uint32_u *)v8);
                if (v9 == NULL) goto L_b17;
                v10 = v9->f0x20_32;
                if (v10 == 0) goto L_b17;
                v11 = v10 - 1;
                v12 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
                v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v16 = (void *)v9->f0x28_64;
                v17 = (uint8_t)v15 & 0x7f;
                v18 = v15 >> 7;
                for (;;) {
                    v19 = v18 & v11;
                    v20 = v16 + (uint64_t)v19 * 144;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v12) goto continue_145285291;
                            v25 = (v19 << 4) | v24;
                            if (v25 == -1) goto L_b17;
                            v26 = *(ptr_u *)(v9->f0x18_64 + ((uint64_t)*(uint32_u *)(v16 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                            if (v26 == NULL) goto L_b17;
                            v27 = v26->f0x50_32;
                            if (v27 == 0) goto L_b17;
                            v5 = (uint8_t)sub_140289570(a1, v27, local_44) != 0 ? 1 : (uint32_t)v5;
                            goto L_b17;
                        continue_145285291:
                            v28 = (v23 - 1) & v23;
                            v23 = v28;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            L_b17:
                v8 = v8 + 4;
            } while ((uint64_t)v8 != v7);
        }
    }
    if (__builtin_expect(!!((v5 & 1) == 0), 1)) {
        return v3;
    }
    v29 = (struct s_145285190_36 *)sub_14501d0a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        v3 = (rbx & 0xffffffffffffff00) | 3;
        if (__builtin_expect(!!(v29->f0x6d4_8 != 0), 0)) {
            return v3;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
