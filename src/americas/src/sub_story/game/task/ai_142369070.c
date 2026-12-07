#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142369070.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t sub_142369070(uint32_t a1)
{
    struct s_142369070_32 *v1;
    void *v2, *v5, *v13, *v16;
    uint32_t v3, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v21;
    uint128_t v10, v14;
    uint64_t v20;

    v1 = (struct s_142369070_32 *)sub_144ef6310(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 2) {
        return 0;
    }
    v3 = *(uint32_u *)&g_147f035b8;
    v4 = v3 - 1;
    if (v3 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_147f035c0;
    v6 = 0;
    do {
        if (!((*(uint32_u *)(v2 + ((uint64_t)(v6 >> 5) << 2) + 264) >> (v6 & 0x1f)) & 1)) goto L_b16;
        v7 = v6 * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = v5 + (uint64_t)v12 * 1360;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v13 + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v16 + (uint64_t)v18 * 84) != v6) goto continue_142369149;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto L_b16;
                    v20 = (uint64_t)(v18 & 0xf) * 84 + ((uint64_t)(v19 >> 4) * 1360 + (uint64_t)v5);
                    if (*(uint32_u *)(v20 + 76) != 1 || (*(uint8_t *)(v20 + 64) & 8) == 0) goto L_b16;
                    return 1;
                continue_142369149:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    L_b16:
        v6 = v6 + 1;
    } while (v6 != 126);
    return 0;
}
