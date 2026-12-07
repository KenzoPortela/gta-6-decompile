#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454010a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_14087a0e0.h"
#include "americas/src/sub_story/game/audio/audio_14087a160.h"
#include "americas/src/sub_story/game/script/script_140882250.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_1454012f0.h"

uint64_t sub_1454010a0(struct s_1454010a0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20;
    struct s_1454010a0_32 *v2;
    struct s_1454010a0_34 *v4;
    void *v10, *v14;
    uint128_t v11, v15, v22, v27, v32;
    struct s_1454010a0_35 *v21;
    struct s_1454010a0_36 *v23;
    float v24, v28, v29;
    bool v25, v30, v33;
    uint64_t v26, v31;
    uint8_t local_70[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1454010a0_32 *)sub_144fe37f0(v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = v3 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c42b00 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v2->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_14540114b;
                    v19 = (v13 << 4) | v18;
                    if (v19 != -1) {
                        v4 = ((struct s_140006c10_32 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                        goto break_b10;
                    }
                    v4 = NULL;
                    goto break_b10;
                continue_14540114b:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v4 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b10:
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_106();
    v21 = (struct s_1454010a0_35 *)sub_144e681a0(v1, ((struct s_144e68240_1 *)(local_70)));
    if ((uint8_t)(uint64_t)v21 != 0) {
        ((void (*)(FD_ANYARGS))sub_14087a0e0)(*(uint64_u *)&local_70[32],   &v22);
    } else {
        if (v4 == NULL) {
            return (uint64_t)v21;
        }
        v22 = v4->f0xc_32;
    }
    v21 = (struct s_1454010a0_35 *)sub_14087a160(a1->f0x9c_32);
    if (v21 == NULL) {
        return (uint64_t)v21;
    }
    v23 = (struct s_1454010a0_36 *)sub_1450572a0(a1->f0x9c_32);
    if (v23 == NULL || (v23->f0x10_8 & 4) == 0) {
        v24 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21));
        v25 = f32_unordered(v24, 0.0f);
        if (f32_lessgreater(v24, 0.0f) || v25) {
            VCALL(v21, 8)(v21, 0.0);
        }
        v26 = VCALL(v21, 6)(v21,   &v27);
        if (!(0.007f > f32_max_x86(as_f32((uint32_t)(v27 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v27)))) {
            return v26;
        }
        v28 = v21->f0x8_f32;
        VCALL(v21, 7)(v21, ~(uint128_t)(uint32_t)-(int32_t)(v28 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32), 0.0);
        v21 = (struct s_1454010a0_35 *)VCALL(v21, 15)(v21, 1);
        return (uint64_t)v21;
    }
    v29 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21));
    v30 = f32_unordered(v29, as_f32((uint32_t)v22));
    if (!f32_lessgreater(v29, as_f32((uint32_t)v22)) && !v30) {
        v31 = VCALL(v21, 6)(v21,   &v32);
        v33 = f32_unordered(as_f32((uint32_t)v32), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v32), 0.0f) || v33) {
            return v31;
        }
    }
    VCALL(v21, 15)(v21, 0);
    v21 = (struct s_1454010a0_35 *)VCALL(v21, 8)(v21, v22);
    return (uint64_t)v21;
}
