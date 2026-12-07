#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf5f00.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/system/system_140930680.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/system/system_144da9e60.h"
#include "americas/src/sub_story/game/system/system_144e3f110.h"
#include "americas/src/sub_story/game/audio/audio_145493220.h"

void *sub_140bf5f00(struct s_140bf5f00_0 *a1, struct s_145493240_0 *a2)
{
    struct s_140bf5f00_32 *v1;
    void *v2, *v6, *v13;
    uint64_t v3, v16;
    uint128_t v4, v7;
    uint32_t v5, v8, v9, v17;
    struct s_140bf5f00_33 *v10;
    struct s_145493240_0 *v11;
    struct s_140bf5f00_34 *v12;
    uint8_t v14, v15;
    uint32_t local_64;

    v1 = (struct s_140bf5f00_32 *)a1->f0x0_64;
    if (v1->f0x4_32 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)a1->f0x10_64 + 8);
    v3 = sub_145493220(*(uint8_t *)(v2 + 28), *(uint8_t *)(v2 + 29), a2);
    v4 = (uint8_t)v3 & 0x7f;
    v5 = (uint32_t)(v3 >> 7) & (v1->f0x0_32 - 1);
    for (;;) {
        v6 = (void *)sub_144da9e60(v1->f0x8_64, a1->f0x8_32, v5);
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (uint16_t)v8;
            do {
                v10 = (struct s_140bf5f00_33 *)a1->f0x10_64;
                local_64 = v9;
                v11 = (struct s_145493240_0 *)sub_144e3f110(v10->f0x8_64, v6, ctz32(v9));
                v12 = (struct s_140bf5f00_34 *)v10->f0x0_64;
                v13 = (void *)v12->f0x8_64;
                v14 = *(uint8_t *)(v13 + 28);
                v15 = *(uint8_t *)(v13 + 29);
                v16 = sub_145493220(v14, v15, v11);
                if (__builtin_expect(!!(v16 == sub_145493220(v14, v15, a2)), 0)) {
                    if ((uint8_t)sub_140bf6040(v12, a2, v11) != 0) {
                        return (void *)v11;
                    }
                }
                v17 = (v9 - 1) & v9;
                v9 = v17;
            } while (v9 != 0);
            v7 = *(uint128_t *)v6;
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v1 = (struct s_140bf5f00_32 *)a1->f0x0_64;
        v5 = (v5 + 1) & (v1->f0x0_32 - 1);
    }
    return NULL;
}
