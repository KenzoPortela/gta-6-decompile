#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145514f10.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_14011ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413bd300.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"

void sub_145514f10(struct s_145514f10_0 *a1)
{
    uint64_t v1, v5, v7, v9, v10, v11, v12, v17, v24;
    uint128_t v2, v3, v14, v15, v18, v19, v20, v21, v22;
    void *v4, *v6, *v8, *v13, *v16;
    struct s_145514f10_32 *v23;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    a1->f0xd49_8 = 0;
    v1 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v2 = *(uint128_t *)((void *)a1 + 160);
    v3 = *(uint128_t *)((void *)a1 + 176);
    v4 = (void *)(v1 + 1472);
    local_c0 = v1;
    local_98 = v3;
    local_88 = v2;
    a1->f0xd49_8 = (uint8_t)sub_144f87e50(&local_88, &local_98, v4);
    if ((uint8_t)sub_144e3ee00(a1->f0xd3c_32) == 0) {
        v5 = 0;
    } else {
        v5 = sub_144e3ee00(a1->f0xd40_32);
    }
    a1->f0xd49_8 = a1->f0xd49_8 & (uint8_t)v5;
    v6 = (void *)a1 + 3360;
    local_c8 = (uint64_t)v6;
    local_d8 = (uint64_t)a1;
    *(uint128_t *)v6 = 0;
    local_d0 = 0;
    v7 = 0;
    v8 = (void *)a1 + 192;
    v9 = 0;
    v10 = 0;
    do {
        v11 = 0;
        v12 = v7;
        do {
            v13 = v8 + v11;
            v14 = *(uint128_t *)v13;
            v15 = *(uint128_t *)(v13 + 16);
            local_b8 = v15;
            local_a8 = v14;
            if ((uint32_t)sub_144f87e50(&local_a8, &local_b8, v4) == 0) goto continue_b5;
            v16 = (void *)local_c0;
            v17 = (uint64_t)0x8000000000000000 >> ((uint8_t)v12 & 0x3f);
            v9 = v9 | v17;
            *(uint64_u *)local_c8 = v9;
            v18 = *(uint32_u *)(v13 + 4);
            v19 = *(uint128_t *)(v16 + 240);
            v20 = v_fsub32x4(v19, v_fmin_x86_32x4(v_shuffle32x4(v15, v15, 0, 1, 6, 5), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v13, 4, 1, 6, 3), v19)));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (256.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                v23 = (struct s_145514f10_32 *)local_d8;
                v24 = local_d0 | v17;
                local_d0 = v24;
                v23->f0xd28_64 = v24;
            }
        continue_b5:
            v11 = v11 + 32;
            v12 = v12 + 1;
        } while (v11 != 256);
        v7 = v7 + 8;
        v8 = v8 + 256;
        v10 = v10 + 1;
    } while (v10 != 8);
    sub_1413bd300(local_d8); return;
}
