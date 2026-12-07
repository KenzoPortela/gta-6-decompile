#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_140b87b70(struct s_140b87b70_0 *a1)
{
    return sub_140b87b80(a1->f0x9c_32);
}

int8_t sub_140b87b80(uint32_t a1)
{
    struct s_140b87b80_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v13, v14, v15, v18, v19, v20, v21, v24;
    uint64_t v3;
    uint128_t v9, v17;
    struct s_140b87b80_34 *v10;
    void *v12, *v16, *v22;
    struct s_140b87b80_35 *v23;

    v1 = (struct s_140b87b80_32 *)sub_144db6340(a1);
    if (__builtin_expect(!!((v1->f0x6b1_8 & 0x10) == 0), 1)) {
        return 2;
    }
    v2 = v1->f0x6b8_32;
    if (v2 == 0) {
        return 2;
    }
    v3 = (uint64_t)v1 + ((uint64_t)v2 << 2) + 1724;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    v1 = (void *)v1 + 1724;
    do {
        v10 = (struct s_140b87b80_34 *)sub_140450610(v1->f0x0_32);
        v11 = v10->f0x20_32;
        if (v11 == 0) goto L_b16;
        v12 = (void *)v10->f0x28_64;
        v13 = v11 - 1;
        v14 = v8;
        for (;;) {
            v15 = v14 & v13;
            v16 = v12 + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v4) goto continue_140b87c55;
                    v21 = (v15 << 4) | v20;
                    if (v21 == -1) goto L_b16;
                    v22 = (void *)v10->f0x18_64;
                    v23 = *(ptr_u *)(v22 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                    if (v23 == NULL) goto L_b16;
                    if (__builtin_expect(!!(v23->f0xb8_32 != 0), 1)) {
                        return 1;
                    }
                    goto L_b16;
                continue_140b87c55:
                    v24 = (v19 - 1) & v19;
                    v19 = v24;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    L_b16:
        v1 = (void *)v1 + 4;
    } while ((uint64_t)v1 != v3);
    return 2;
}
