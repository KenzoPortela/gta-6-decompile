#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144853910.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_140072b50.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/peds/peds_144ed5ce0.h"

uint64_t sub_144853910(struct class_1461de590 *a1, float a2)
{
    uint32_t v1, v14;
    void *v2, *v5, *v6, *v10, *v11, *v15, *v19, *v22, *v25, *v28;
    uint64_t v3, v4, v9, v16, v17, v24;
    float v7, v8, v12, v13, v21, v23, v27, v29;
    struct s_140072b50_0 *v18;
    uint128_t v20, v26;

    v1 = a1->f0xf4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xf8_64;
        v3 = (uint64_t)v1 << 5;
        if (!(a2 > 0.0f)) {
            v4 = 0;
            do {
                v5 = v2 + v4;
                v6 = v5 + 16;
                if (!(a2 > *(float_u *)v6) && *(uint8_t *)(v5 + 21) != 0) goto continue_b16;
                if (*(uint8_t *)(v5 + 20) != 1) {
                    v7 = *(float_u *)(v5 + 12);
                } else {
                    v8 = *(float_u *)(v5 + 4);
                    v7 = f32_fma(a2, *(float_u *)(v5 + 12) - v8, v8);
                }
                *(float_u *)*(uint64_u *)(v5 + 24) = v7;
                *(float_u *)(v5 + 8) = v7;
                *(float_u *)v6 = a2;
            continue_b16:
                v4 = v4 + 32;
            } while (v3 != v4);
        } else {
            v9 = 0;
            do {
                v10 = v2 + v9;
                v11 = v10 + 16;
                if (!(a2 > *(float_u *)v11) && *(uint8_t *)(v10 + 21) != 0) goto continue_b8;
                if (*(uint8_t *)(v10 + 20) == 0) {
                    v12 = *(float_u *)(v10 + 4);
                } else {
                    v13 = *(float_u *)(v10 + 4);
                    v12 = f32_fma(a2, *(float_u *)(v10 + 12) - v13, v13);
                }
                *(float_u *)*(uint64_u *)(v10 + 24) = v12;
                *(float_u *)(v10 + 8) = v12;
                *(float_u *)v11 = a2;
            continue_b8:
                v9 = v9 + 32;
            } while (v3 != v9);
        }
    }
    v14 = a1->f0xe4_32;
    if (v14 == 0) {
        return v14;
    }
    v15 = (void *)a1->f0xe8_64;
    v16 = (uint64_t)v14 * 9 + (uint64_t)v14 * 18 + v14;
    if (!(a2 > 0.0f)) {
        v17 = 0;
        v18 = (struct s_140072b50_0 *)(uint64_t)v14;
        for (;;) {
            v19 = v15 + v17;
            if (!(a2 > *(float_u *)(v19 + 16)) && *(uint8_t *)(v19 + 21) != 0) goto continue_b39;
            if (*(uint8_t *)(v19 + 20) != 1) {
                v20 = *(uint32_u *)(v19 + 12);
            } else {
                v21 = *(float_u *)(v19 + 4);
                v20 = (uint128_t)as_u32(f32_fma(a2, *(float_u *)(v19 + 12) - v21, v21));
            }
            v22 = v19 + 8;
            v23 = *(float_u *)v22;
            if (!f32_lessgreater(as_f32((uint32_t)v20), v23) && !f32_unordered(as_f32((uint32_t)v20), v23)) goto continue_b39;
            v18 = (struct s_140072b50_0 *)sub_1408973a0(*(uint32_u *)(v19 + 24), 255);
            if (v18 != NULL) {
                v18 = (struct s_140072b50_0 *)sub_144ed62f0(v18, *(uint32_u *)v19, v20);
                *(uint32_u *)v22 = v20;
            }
        continue_b39:
            v17 = v17 + 28;
            if (v16 == v17) {
                return (uint64_t)v18;
            }
        }
    } else {
        v24 = 0;
        v18 = (struct s_140072b50_0 *)(uint64_t)v14;
    }
    do {
        v25 = v15 + v24;
        if (!(a2 > *(float_u *)(v25 + 16)) && *(uint8_t *)(v25 + 21) != 0) goto continue_b28;
        if (*(uint8_t *)(v25 + 20) == 0) {
            v26 = *(uint32_u *)(v25 + 4);
        } else {
            v27 = *(float_u *)(v25 + 4);
            v26 = (uint128_t)as_u32(f32_fma(a2, *(float_u *)(v25 + 12) - v27, v27));
        }
        v28 = v25 + 8;
        v29 = *(float_u *)v28;
        if (!f32_lessgreater(as_f32((uint32_t)v26), v29) && !f32_unordered(as_f32((uint32_t)v26), v29)) goto continue_b28;
        v18 = (struct s_140072b50_0 *)sub_1408973a0(*(uint32_u *)(v25 + 24), 255);
        if (v18 != NULL) {
            v18 = (struct s_140072b50_0 *)sub_144ed62f0(v18, *(uint32_u *)v25, v26);
            *(uint32_u *)v28 = v26;
        }
    continue_b28:
        v24 = v24 + 28;
    } while (v16 != v24);
    return (uint64_t)v18;
}
