#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145371150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/task/ai_1406ac0a0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"

int32_t sub_145371150(uint8_t a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rsi;
    struct s_145371150_33 *v1;
    uint32_t v2, v7, v13, v18, v19;
    void *v3, *v4, *v6, *v11, *v12, *v14, *v17;
    struct s_145371150_32 *v5;
    uint64_t v8, v15, v16;
    uint128_t v9;
    uint16_t v10;

    v1 = (struct s_145371150_33 *)a5;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)(a4 - 4) < 4) {
        return v2;
    }
    if ((uint32_t)a4 == 3) {
        if (a2 == 0xffff) {
            return 0;
        }
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            return 0;
        }
        v4 = *(ptr_u *)(v3 + (uint64_t)a1 * 0x8ad0 + 0x8ab8);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4 + a2 * *(uint32_u *)&g_14ab73a88;
        do {
            v6 = (void *)v5->f0x18_64;
            if (v6 != NULL && *(uint8_t *)v6 == 27) {
                v7 = a3;
                v8 = sub_144f233b0(v5, (uint32_t)a3, 0, 0);
                if (v8 == 0) {
                    a3 = v7;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1406ac0a0)(v5->f0x18_64, v5->f0xfc_16, (uint32_t)a3,   &v9);
                    if (f32_lessgreater(as_f32((uint32_t)v9), 0.0f) || f32_unordered(as_f32((uint32_t)v9), 0.0f)) {
                        return (uint32_t)(as_f32((uint32_t)v9) != *(float_u *)v8);
                    }
                    a3 = v7;
                }
            }
            v10 = v5->f0xe0_16;
            if (v10 == 0xffff) {
                return 0;
            }
            v11 = *(ptr_u *)&g_14ab73aa0;
            if (v11 == NULL) {
                return 0;
            }
            v12 = *(ptr_u *)(v11 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ab8);
            v5 = v12 + v10 * *(uint32_u *)&g_14ab73a88;
        } while (v12 != NULL);
    } else {
        if ((uint32_t)a4 == 2) {
            return v2;
        }
        if (((v1 == NULL) | ((uint32_t)a4 != 1)) == 0) {
            v13 = v1->f0x4_32;
            v14 = (void *)v1 + 8;
            v15 = (uint64_t)v13 << 3;
            v16 = (uint64_t)v1 + v15 + 8;
            if (v13 == 0) {
                v17 = v14;
            } else {
                v17 = v14;
                while (*(uint32_u *)v17 != (uint32_t)a3) {
                    v17 = v17 + 8;
                    if (v15 == 8) break;
                    v15 = v15 - 8;
                }
            }
            return (rsi & 0xffffffffffffff00) | (!((((uint64_t)v17 - (uint64_t)v14) >> 34) & 1) & ((uint64_t)v17 != v16));
        }
        if ((uint32_t)a4 != 8) {
            return 0;
        }
        v18 = (uint32_t)sub_144f23020((uint32_t)a3);
        if (v18 == 23 || v18 == 9 || (v18 & 0x1f) == 8) {
            return v2;
        }
        v19 = v18 & 0xfffffffe;
        if (v19 == 36) {
            return v2;
        }
        if (v19 == 34) {
            return v2;
        }
    }
    return 0;
}
