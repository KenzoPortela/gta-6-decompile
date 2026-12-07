#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbfb0.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/task/ai_144e4f5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eddd90.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9a670.h"

uint64_t sub_1432bbfb0(struct s_1432bbfc0_0 *a1, void *a2)
{
    return sub_1432bbfc0(a1, a2);
}

uint64_t sub_1432bbfc0(struct s_1432bbfc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v8, v13, v14, v15, v16, v18, v19, v30, v31, v34, v35, v42, v44, v45;
    uint32_t v2, v7, v22, v37, v38, v39, v43;
    uint128_t v5, v6, v20, v21, v23, v24, v25, v26, v27, v28, v29;
    void *v9, *v10, *v12, *v17, *v33, *v41;
    uint16_t v11, v32;
    struct s_1432bbfc0_35 *v36;
    uint8_t v40;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    *(uint64_u *)local_b0 = a2;
    v1 = sub_144ee1290();
    v2 = a1->f0x1c_32;
    local_a8 = (uint64_t)a1;
    local_98 = v2;
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = 0;
    v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v7 = *(uint32_u *)(local_a8 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 900);
        if (!((v7 >> ((uint32_t)v3 & 0x1f)) & 1)) {
            v8 = v7;
            goto continue_b10;
        }
        v9 = *(ptr_u *)local_b0;
        v8 = VCALL(v9, 15)(v9, (uint32_t)v3);
        if ((uint8_t)v8 == 0) goto continue_b10;
        v8 = *(uint64_u *)(local_a8 + 224);
        v10 = (void *)(v8 + (v3 << 4));
        v11 = *(uint16_u *)(v10 + 8);
        if (v11 == 0) goto continue_b10;
        v12 = *(ptr_u *)v10;
        v13 = (uint32_t)v11 << 2;
        v14 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
        v15 = 0;
        do {
            v8 = sub_144e4f780(*(uint32_u *)(v12 + v15));
            if (v8 != 0 && *(uint32_u *)(v8 + 488) == (uint32_t)v1) {
                v16 = sub_144f9b690(v8, 128, 1);
                sub_144eddfb0(v8, local_88);
                v4 = v4 | v14;
                v5 = v_fmin_x86_32x4(*(uint128_t *)local_88, v5);
                v6 = v_fmax_x86_32x4(*(uint128_t *)&local_88[16], v6);
                v8 = v16;
            }
            v15 = v15 + 4;
        } while (v13 != v15);
    continue_b10:
        v3 = v3 + 1;
    } while (v3 != local_98);
    if (v4 == 0) {
        return v8;
    }
    v17 = *(ptr_u *)&g_147c177d0;
    v18 = sub_144e333d0(2048, 7, 1, 1);
    local_90 = v18;
    v19 = sub_144da2350(sub_144da8e10(v18));
    v20 = (uint32_t)v5;
    v21 = (uint32_t)v6;
    v22 = (uint32_t)v19 + 1;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v20, v20, 0, 0, 0, 0),   &v23);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v5, v5, 1, 1, 3, 3),   &v24);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v21, v21, 0, 0, 0, 0),   &v25);
    local_9c = v22;
    __unknown("unlifted insertq",   v23,   v24,   &v26);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v6, v6, 1, 1, 5, 5),   &v27);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v5, v5, 2, 2, 6, 6),   &v28);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v6, v6, 2, 2, 6, 6),   &v29);
    local_a0 = ((uint32_t)v29 << 16) | (uint16_t)v28;
    *(uint32_u *)local_b0 = ((uint64_t)(uint16_t)v28 & 0xffffffffffffff00) | 1;
    v30 = 0;
    do {
        if (!((v4 >> (v30 & 0x3f)) & 1)) goto continue_b21;
        v31 = *(uint64_u *)(local_a8 + 224) + (v30 << 4);
        v32 = *(uint16_u *)(v31 + 8);
        if (v32 == 0) goto continue_b21;
        v33 = *(ptr_u *)v31;
        v34 = (uint32_t)v32 << 2;
        v35 = 0;
        do {
            v36 = (struct s_1432bbfc0_35 *)sub_144e4f780(*(uint32_u *)(v33 + v35));
            if (v36 != NULL && v36->f0x1e8_32 == (uint32_t)v1) {
                v37 = v36->f0x58_32;
                v38 = local_9c;
                v39 = local_a0;
                v40 = *(uint8_t *)local_b0 & 1;
                *(uint32_u *)local_b0 = 0;
                v41 = v17 + (uint64_t)v37 * 176;
                *(uint32_u *)(v41 + 4) = v38;
                *(uint64_u *)(v41 + 160) = v_shuffle16x8(v_zext16to32x4((uint64_t)v26), v_shl32x4(v_shuffle32x4(v25, v27, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
                *(uint32_u *)(v41 + 168) = v39;
                v3 = v40 != 0 ? v37 : (uint32_t)v3;
                goto continue_b21;
            }
            v35 = v35 + 4;
        } while (v34 != v35);
    continue_b21:
        v30 = v30 + 1;
    } while (v30 != local_98);
    v42 = local_90;
    v43 = atomic_add32((uint64_t)&g_1485642d8, 1);
    if (v43 >= *(uint32_u *)&g_14856041c) {
        v44 = v43;
    } else {
        v44 = (uint64_t)v43 << 4;
        v45 = *(uint64_u *)&g_148560420 + v44;
        *(uint64_u *)v45 = v42;
        *(uint32_u *)(v45 + 8) = v3;
    }
    return v44;
}
