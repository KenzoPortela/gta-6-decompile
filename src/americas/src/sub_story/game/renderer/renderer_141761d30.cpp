#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/scene/scene_14094ea50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

uint64_t class_14662e0f0::vf29()
{
    struct s_141761d30_32 *v1;
    struct s_141761d30_34 *v2;
    uint64_t v3, v6;
    void *v4, *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_141761d30_35 *v15;
    uint128_t local_38;

    v1 = (struct s_141761d30_32 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(this->f0x40_64 + 176)));
    if (v2 != NULL) {
        v3 = sub_140301c00(((struct class_1463e5de0 *)(v2->f0x20_64)));
        if ((uint32_t)v3 != -1) {
            v4 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            sub_144fb4f10(((struct class_146699e40 *)(VCALL(v4, 21)(v4))), &local_38, (uint32_t)v3);
            v5 = ((char *)((void *)this)) + 112;
            *(uint128_t *)v5 = local_38;
            v6 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            v7 = *(uint128_t *)(v6 + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), *(uint128_u *)v5);
            v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v6 + 80)), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v6 + 96)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(0, v10, 0, 2, 4, 6), v_shuffle32x4(0, v10, 1, 3, 5, 7));
            *(uint128_t *)v5 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        }
        ((void (*)(FD_ANYARGS))sub_141761e40)(v2,   &v14);
        this->f0x8c_32 = v14;
        v1 = (struct s_141761d30_32 *)this->f0x48_64;
    }
    v15 = (struct s_141761d30_35 *)v1->f0x10_64;
    if (v15 != NULL) {
        v15 = (struct s_141761d30_35 *)sub_145086440(v15->f0x10_32, &local_38, 289);
        this->f0x80_64 = (uint64_t)v15;
    }
    return (uint64_t)v15;
}

void sub_141761e40(struct s_144fb4270_0 *a1)
{
    sub_144fb4270(a1, 12); return;
}
