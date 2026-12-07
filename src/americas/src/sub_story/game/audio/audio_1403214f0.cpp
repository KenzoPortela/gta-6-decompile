#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403214f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140320ed0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

int8_t class_1465c7190::vf6(struct s_140320ed0_0 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1403214f0_36 *v1;
    uint64_t v2;
    struct s_1403214f0_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22;
    void *v10, *v14;
    uint128_t v11, v15;
    struct s_1403214f0_35 *v20;
    float v21;

    v1 = (struct s_1403214f0_36 *)a6;
    if (v1 == NULL || (uint32_t)a3 != 0x853987cf) {
        v2 = sub_1451dba20(__noarg, a2, a3, a4);
        return v2;
    }
    if (*(uint8_t *)(this->f0x20_64 + 40) == 0) {
        v2 = sub_1451dba20(__noarg, a2, a3, a4);
        return v2;
    }
    v3 = (struct s_1403214f0_33 *)sub_144fe37f0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = sub_1451dba20(__noarg, a2, a3, a4);
        return v2;
    }
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v2 = sub_1451dba20(__noarg, a2, a3, a4);
        return v2;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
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
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1403215c3;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    a3 = v6;
                    v2 = sub_1451dba20(__noarg, a2, a3, a4);
                    return v2;
                }
                v20 = ((struct s_140049ac0_43 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL) {
                    a3 = v6;
                    v2 = sub_1451dba20(__noarg, a2, a3, a4);
                    return v2;
                }
                v21 = v20->f0x14_f32;
                *(uint32_u *)a4 = (uint32_t)sub_1451dbb80(((struct s_140025f40_2 *)(a2)), *(uint32_u *)a4, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21), 0);
                return ((uint64_t)v20 & 0xffffffffffffff00) | 1;
            continue_1403215c3:
                v22 = (v17 - 1) & v17;
                v17 = v22;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            a3 = v6;
            break;
        }
        v12 = v13 + 1;
    }
    v2 = sub_1451dba20(__noarg, a2, a3, a4);
    return v2;
}
