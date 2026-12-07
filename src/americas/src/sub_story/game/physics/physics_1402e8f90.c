#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e8f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_1425ac9b0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

void sub_1402e8f90(struct s_1402e8f90_0 *a1, uint128_t a2)
{
    uint128_t v1;
    struct s_1402e8f90_32 *v2, *v4, *v11;
    uint32_t v3, v8;
    uint64_t v5, v9, v12, v13, v14, v15, v19;
    uint16_t v6, v10;
    int32_t v7, v16, v18, v20;
    void *v17;

    if (a1->f0x10_16 == 0) {
        return;
    }
    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        return;
    }
    if (a1->f0x2c_32 - (popcnt32(a1->f0x24_32) + popcnt32(a1->f0x20_32) + (popcnt32(a1->f0x1c_32) + popcnt32(a1->f0x18_32))) <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_14764e7e8 + ((uint64_t)*(uint8_t *)&g_14764e7f4 << 2)))) {
        return;
    }
    v1 = sub_144d9ff70(&g_14764e7a0, a2);
    v2 = (struct s_1402e8f90_32 *)a1->f0x8_64;
    v3 = f32_to_i32_trunc(as_f32((uint32_t)v1) * 65535.0f);
    v4 = v2;
    v5 = 0;
    do {
        v6 = *(uint16_u *)v4->f0x0_64;
        v7 = (uint16_t)(-(int32_t)(v6 == 0) | (uint32_t)v6);
        v8 = v7 - v3;
        v5 = v5 + 1;
        v4->f0xc_32 = v8 < 0 ? v3 - v7 : (uint32_t)v8;
        v9 = a1->f0x10_16;
        v4 = (void *)v4 + 16;
    } while (v5 < v9);
    qsort(v2, v9, 16, sub_1425ac9b0);
    v10 = a1->f0x10_16;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_1402e8f90_32 *)a1->f0x8_64;
    v12 = *(uint8_t *)&g_14764e7f4;
    v13 = *(uint8_t *)&g_14764e7e4;
    v14 = (uint32_t)v10 << 4;
    v15 = 0;
    v16 = 0;
    do {
        v17 = (void *)v11 + v15;
        v18 = *(uint32_u *)(v17 + 8);
        v19 = (uint64_t)a1 + ((uint64_t)(v18 >> 5) << 2) + 24;
        v20 = *(uint32_u *)v19;
        if ((v20 >> (v18 & 0x1f)) & 1) goto continue_b12;
        if (v16 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_14764e7e8 + (v12 << 2))) || *(uint32_u *)(v17 + 12) < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_14764e7d8 + (v13 << 2)))) {
            v16 = v16 + 1;
        } else {
            *(uint32_u *)v19 = ((uint32_t)1 << ((uint8_t)v18 & 0x1f)) | v20;
        }
    continue_b12:
        v15 = v15 + 16;
    } while (v14 != v15);
    return;
}
