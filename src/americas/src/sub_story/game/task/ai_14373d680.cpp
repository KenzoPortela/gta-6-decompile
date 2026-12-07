#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373d680.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/task/ai_142cea0a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

int8_t class_1463586c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d680_32 *v1;
    uint64_t v2, v4, v24, v25, v27, v28;
    uint32_t v3, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v22, v23, v32;
    struct s_14373d680_33 *v5;
    struct s_14373d680_34 *v6;
    void *v13, *v17, *v20;
    uint128_t v14, v18, v31;
    uint16_t v26;
    int32_t v29;
    float v30;

    v1 = (struct s_14373d680_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = ((uint64_t)(sub_144f01400(v3)));
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_14373d680_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v4 + 16)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14373d680_34 *)sub_14149de60(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x40_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = v5->f0x1334_32;
    v9 = v7 - 1;
    v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (void *)v6->f0x48_64;
    v14 = (uint8_t)v12 & 0x7f;
    v15 = v12 >> 7;
    for (;;) {
        v16 = v15 & v9;
        v17 = ((char *)(v13)) + (uint64_t)v16 * 400;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = ((char *)(v17)) + 16;
            v21 = (uint16_t)v19;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(((char *)(v20)) + (uint64_t)v22 * 24) != v8) goto continue_14373d78e;
                v23 = (v16 << 4) | v22;
                v24 = (uint64_t)v13 + (uint64_t)(v23 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24;
                v25 = v23 != -1 ? v24 + 16 : 0;
                if (v23 == -1) {
                    return 0;
                }
                v26 = *(uint16_u *)(v24 + 32);
                if (v26 == 0) {
                    return 0;
                }
                v27 = sub_144f3aef0(v3);
                if (v27 == 0) {
                    return 0;
                }
                v28 = sub_14068e110(((void *)(v27 + 1232)), 0);
                v29 = (uint32_t)v26 - 1;
                v30 = *(float_u *)(*(uint64_u *)(v25 + 8) + ((uint64_t)((int32_t)v28 < v29 ? (uint32_t)v28 : (uint32_t)v29) << 2));
                v31 = sub_145255c10(v1->f0xf8_16, 0.0f, 1.0f);
                return v30 >= as_f32((uint32_t)v31);
            continue_14373d78e:
                v32 = (v21 - 1) & v21;
                v21 = v32;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    return 0;
}
