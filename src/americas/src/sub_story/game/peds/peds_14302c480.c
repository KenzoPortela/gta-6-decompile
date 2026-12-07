#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302c480.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14302c480(struct s_14302c480_0 *a1, void *a2, float a3)
{
    struct s_14302c480_32 *v1;
    float v2;
    uint32_t v3, v5, v15;
    void *v4, *v6, *v11, *v14;
    uint128_t v7, v8, v9;
    uint16_t v10;
    uint64_t v12, v13;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_1499aaee8;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = a3 * a3;
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b13;
        v6 = (void *)(*(uint64_u *)(v4 + v5 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
        if (v6 == NULL || (*(uint8_t *)(v6 + 238) & 1) != 0) goto continue_b13;
        local_88 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_88, &local_78);
        v7 = v_fsub32x4(*(uint128_t *)a2, local_78);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v2) goto continue_b13;
        if ((uint32_t)sub_1415a22c0(v6, 0) != 1) goto continue_b13;
        v10 = a1->f0x8_16;
        v11 = (void *)a1->f0x0_64;
        if (v10 != a1->f0xa_16) {
            v12 = v10;
        } else {
            v13 = (uint64_t)v10 << 3;
            v14 = (void *)sub_144d9c140(8, v13 + 128);
            memcpy(v14, v11, v13);
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            a1->f0xa_16 = v10 + 16;
            a1->f0x0_64 = (uint64_t)v14;
            v12 = a1->f0x8_16;
            v11 = v14;
        }
        a1->f0x8_16 = v12 + 1;
        *(ptr_u *)(v11 + ((uint64_t)(uint16_t)v12 << 3)) = v6;
    continue_b13:
        v15 = v3 + 1;
        v3 = v15;
    } while (v3 < v1->f0xc_32);
    return;
}
