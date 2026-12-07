#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b312c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140930000.h"

uint64_t sub_142b312c0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142b312c0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v19;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    uint64_t v15, v18;

    v1 = *(ptr_u *)&g_149e24fd8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 1808;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 112) != a1) goto continue_142b31335;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (uint64_t)(v13 & 0xf) * 112 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 1808);
                v16 = *(uint32_u *)(v15 + 92);
                if (v16 == 0) {
                    return 0;
                }
                v17 = *(ptr_u *)(v15 + 96);
                v18 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
                for (;;) {
                    if (*(uint32_u *)(v17 + 16) == a2 && *(uint32_u *)(v17 + 20) == a3) {
                        return (uint64_t)v17;
                    }
                    if (v18 == 24) {
                        return 0;
                    }
                    v17 = v17 + 24;
                    v18 = v18 - 24;
                }
            continue_142b31335:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return 0;
        }
        v6 = v7 + 1;
    }
}
