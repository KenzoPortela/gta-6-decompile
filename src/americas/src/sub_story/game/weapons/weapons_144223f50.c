#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144223f50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

float sub_144223f50(struct s_144223f50_0 *a1, struct s_144223f50_1 *a2)
{
    uint32_t v1;
    struct s_144223f50_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v11, v13, v14, v16;
    uint16_t v4;
    struct s_144223f50_33 *v5, *v10;
    void *v12, *v15;

    if (a2 == NULL) {
        return 0.0f;
    }
    if (a2->f0xfa_8 != 1) {
        return 0.0f;
    }
    v1 = a1->f0x98_32;
    v2 = (struct s_144223f50_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        return as_f32(v1);
    }
    v3 = v2->f0x60_64;
    v4 = a1->f0xb0_16;
    if (a1->f0xa0_8 == 0) {
        if (v4 == 0) {
            return as_f32(v1);
        }
        v5 = (struct s_144223f50_33 *)a1->f0xa8_64;
        v6 = (uint32_t)v4 << 4;
        v7 = 0;
        while (*(uint64_u *)((void *)v5 + v7) != v3) {
            v7 = v7 + 16;
            if (v6 == v7) {
                return as_f32(v1);
            }
        }
        v8 = v4;
    } else {
        if (v4 == 0) {
            return as_f32(v1);
        }
        v5 = (struct s_144223f50_33 *)a1->f0xa8_64;
        v9 = v4;
        v10 = v5;
        do {
            v11 = v9 >> 1;
            v12 = (void *)v10 + (v11 << 4);
            v13 = *(uint64_u *)v12;
            v9 = v13 >= v3 ? v11 : ~v11 + v9;
            v10 = (struct s_144223f50_33 *)(v13 < v3 ? (uint64_t)v12 + 16 : (uint64_t)v10);
        } while ((int64_t)v9 > 0);
        if ((uint64_t)v10 == ((uint32_t)v4 << 4) + (uint64_t)v5 || v10->f0x0_64 != v3) {
            return as_f32(v1);
        }
        v8 = v4;
    }
    do {
        v14 = v8 >> 1;
        v15 = (void *)v5 + (v14 << 4);
        v16 = *(uint64_u *)v15;
        v8 = v16 >= v3 ? v14 : ~v14 + v8;
        v5 = (struct s_144223f50_33 *)(v16 < v3 ? (uint64_t)v15 + 16 : (uint64_t)v5);
    } while ((int64_t)v8 > 0);
    return as_f32(v5->f0x8_32);
}
