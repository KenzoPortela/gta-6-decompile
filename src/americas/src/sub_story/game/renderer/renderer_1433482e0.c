#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433482e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/audio/audio_145ec0b10.h"

int8_t sub_1433482e0(struct s_1433482e0_0 *a1)
{
    uint64_t v1;
    void *v2, *v10, *v14, *v17;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v16, v18, v19, v20, v22;
    uint128_t v11, v15;
    struct s_1433482e0_32 *v21;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)sub_145ec0b10(a1->f0x10_32, v2, (uint32_t)v1);
    if (v3 == -1) {
        return 0;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)a1->f0x8_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 1552;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v17 + v19 * 96) != v6) goto continue_1433483a1;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    return 0;
                }
                v21 = *(ptr_u *)(v10 + (uint64_t)(v20 >> 4) * 1552 + (v19 & 0xf) * 96 + 72);
                if (v21 == NULL) {
                    return 0;
                }
                return v21->f0x24_32 != 0;
            continue_1433483a1:
                v22 = (v18 - 1) & v18;
                v18 = v22;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return 0;
}
