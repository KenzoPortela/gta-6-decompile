#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142060b20.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

void sub_142060b20(int16_t a1, void *a2, void *a3, void *a4)
{
    struct s_142060b20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v24, v29;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_142060b20_34 *v18;
    int32_t v19, v20, v21, v22, v23, v27;
    uint64_t v25, v26, v28;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a1 < 0) {
        return;
    }
    v1 = (struct s_142060b20_32 *)sub_145289d30((uint16_t)a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_142060bdb;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return;
                }
                *(uint32_u *)a4 = v18->f0x2c0_32;
                v19 = v18->f0x60_32;
                v20 = v18->f0x64_32;
                *(uint32_u *)a2 = v19 < v20 ? v19 : v20;
                v21 = v18->f0x2c0_32;
                v22 = v18->f0x64_32;
                v23 = v22 < v21 ? v22 : v21;
                *(uint32_u *)a3 = v23;
                if (__builtin_expect(!!(v23 <= 1), 1)) {
                    return;
                }
                v24 = v18->f0x2c0_32;
                if (__builtin_expect(!!(v24 != 0), 1)) {
                    v25 = ((uint64_t)v24 << 5) + ((uint64_t)v24 << 6);
                    v26 = 0;
                    v27 = 0;
                    for (;;) {
                        v28 = v26 + 96;
                        v27 = v27 + ((uint32_t)*(uint8_t *)((void *)v18 + v26 + 212) ^ 1);
                        if (v25 == v28) {
                            *(uint32_u *)a3 = v23 < v27 ? v23 : v27;
                            return;
                        }
                        v26 = v28;
                    }
                }
                v27 = 0;
                *(uint32_u *)a3 = v23 < v27 ? v23 : v27;
                return;
            continue_142060bdb:
                v29 = (v15 - 1) & v15;
                v15 = v29;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
