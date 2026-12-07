#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437291e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_143729180.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t class_1464ecdd0::vf1(struct s_14002dec0_36 *a2, uint64_t a3)
{
    struct s_1437291e0_32 *v1;
    struct s_1437291e0_33 *v2;
    void *v3, *v14, *v15;
    struct s_1437291e0_34 *v4;
    int32_t v5;
    struct s_1437291e0_35 *v6;
    uint64_t v7, v8, v10;
    float v9, v19;
    uint32_t v11, v12, v13;
    uint128_t v16, v17, v18;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1437291e0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1437291e0_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_144f81f90(v2->f0x128_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_142cc3ee0(a2->f0x80_64);
    v4 = (struct s_1437291e0_34 *)sub_140a66d80(v3, v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x61e8_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    local_b0 = a3;
    v7 = ((int64_t)v5 << 3) + ((int64_t)v5 << 4);
    v8 = 0;
    v9 = 100000000.0f;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(((char *)((void *)v4)) + v8 + 0x6180);
        if (v11 == 0x1ffff) goto continue_b12;
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v6->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b12;
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) goto continue_b12;
        v15 = ((char *)(v14)) + v12 * v6->f0x8_32;
        if (v15 != v1) {
            local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)(((char *)(v15)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v16 = v_fsub32x4(local_78, local_88);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v10 = v9 > v19 ? (uint64_t)v15 : v10;
            v9 = f32_min_x86(v19, v9);
        }
    continue_b12:
        v8 = v8 + 24;
    } while (v7 != v8);
    if (v10 != 0) {
        sub_144ed0120(((void *)(local_b0)), this->f0xc_32, ((void *)(v10)));
        return 1;
    }
    return 0;
}
