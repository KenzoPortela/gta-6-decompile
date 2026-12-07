#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165e710.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014d520.h"
#include "americas/src/sub_story/game/renderer/renderer_141046710.h"
#include "americas/src/sub_story/game/system/system_14165ea60.h"
#include "americas/src/sub_story/game/physics/physics_1424e2cc0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

void sub_14165e710(struct s_14165e710_0 *a1, struct s_14165e710_1 *a2)
{
    uint32_t v1, v2, v6, v17, v26, v29, v31, v32;
    void *v3, *v4, *v7, *v8, *v9, *v10, *v27, *v34, *v35, *v36;
    struct s_14165e710_32 *v5;
    uint128_t v11, v12, v13, v14, v15, v16, v18, v19, v24, v25;
    uint64_t v20, v28, v30, v37;
    v256_t v21, v22, v23, v38, v39, v40;
    struct s_14165e710_34 *v33;
    uint8_t local_108[56];
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    if (a1->f0x0_32 != 0) {
        v1 = a2->f0x4_32;
        v2 = v1 + 1;
        a2->f0x4_32 = v2;
        v3 = (void *)a2 + ((uint64_t)v1 << 7);
        v4 = v3 + 16;
        *(uint64_u *)(v3 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 40) = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 48) = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 56) = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 64) = 0x3f8000003f800000;
        *(uint64_u *)(v3 + 72) = 0x3f8000003f800000;
        *(uint128_t *)v4 = 0;
        sub_141046710(((uint64_t (*)(FD_ANYARGS))sub_1452b6870)(a1->f0x4_32, (uint8_t)v2), v4, 0.0f, 0.0f); return;
    }
    v5 = (struct s_14165e710_32 *)sub_1452b6800(a1->f0x4_32);
    v6 = a2->f0x4_32;
    v7 = (void *)a2 + ((uint64_t)v6 << 7);
    v8 = v7 + 16;
    a2->f0x4_32 = v6 + 1;
    *(uint64_u *)(v7 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(v7 + 40) = 0x3f8000003f800000;
    v9 = v7 + 48;
    *(uint64_u *)v9 = 0x3f8000003f800000;
    *(uint64_u *)(v9 + 8) = 0x3f8000003f800000;
    v10 = v7 + 64;
    *(uint64_u *)v10 = 0x3f8000003f800000;
    *(uint64_u *)(v10 + 8) = 0x3f8000003f800000;
    *(uint128_t *)v8 = 0;
    if ((uint8_t)sub_14165ea60(*(uint32_u *)(v5->f0x20_64 + 92)) != 0) {
        *(uint128_t *)local_a8 = 0;
        sub_1424e2cc0(local_a8, &local_cc, &local_d0);
        v11 = *(uint128_t *)((void *)v5 + 80);
        v12 = *(uint128_t *)((void *)v5 + 112);
        v13 = *(uint32_u *)&local_a8[4];
        v14 = *(uint32_u *)&local_a8[8];
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = *(uint32_u *)local_a8;
        v17 = local_d0;
        v18 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v5 + 96), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)v5 + 64), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12))));
        v19 = local_cc;
        local_c8 = v11;
        local_b8 = v18;
        sub_14521f310(v8, &local_b8, &local_c8, v19, v17, 1);
    } else {
        v20 = sub_144eb4210(v5->f0x9c_32);
        if (v20 == 0) {
            sub_14014d520(v8, v5, 0);
        } else {
            v21 = *(v256_u *)(v20 + 192);
            v22 = *(v256_u *)(v20 + 224);
            v23 = *(v256_u *)(v20 + 256);
            *(v256_u *)(v7 + 112) = *(v256_u *)(v20 + 288);
            *(v256_u *)(v7 + 80) = v23;
            *(v256_u *)v9 = v22;
            *(v256_u *)v8 = v21;
        }
    }
    v24 = *(uint32_u *)&g_147f55f2c;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)v10 = v_fmul32x4(v25, *(uint128_u *)v10);
    sub_144f1c300(v8);
    *(uint64_u *)local_a8 = 6;
    sub_144eb44c0(v5->f0x30_8, v5->f0x9c_32, local_a8);
    v26 = *(uint32_u *)&local_a8[4];
    if (v26 == 0) {
        return;
    }
    v27 = (void *)a2 + 16;
    v28 = (uint64_t)v26 << 3;
    v29 = a2->f0x0_32;
    v30 = 0;
    v31 = v25;
    for (;;) {
        v32 = a2->f0x4_32;
        if (v32 == v29) break;
        v33 = *(ptr_u *)(local_108 + v30 + 104);
        if (v33 != NULL) {
            a2->f0x4_32 = v32 + 1;
            v34 = v27 + ((uint64_t)v32 << 7);
            *(uint64_u *)(v34 + 16) = 0x3f8000003f800000;
            *(uint64_u *)(v34 + 24) = 0x3f8000003f800000;
            v35 = v34 + 32;
            *(uint64_u *)v35 = 0x3f8000003f800000;
            *(uint64_u *)(v35 + 8) = 0x3f8000003f800000;
            v36 = v34 + 48;
            *(uint64_u *)v36 = 0x3f8000003f800000;
            *(uint64_u *)(v36 + 8) = 0x3f8000003f800000;
            *(uint128_t *)v34 = 0;
            v37 = sub_144eb4210(v33->f0x9c_32);
            if (v37 == 0) {
                sub_14014d520(v34, v33, 0);
                v31 = *(uint32_u *)&g_147f55f2c;
            } else {
                v38 = *(v256_u *)(v37 + 192);
                v39 = *(v256_u *)(v37 + 224);
                v40 = *(v256_u *)(v37 + 256);
                *(v256_u *)(v34 + 96) = *(v256_u *)(v37 + 288);
                *(v256_u *)(v34 + 64) = v40;
                *(v256_u *)v35 = v39;
                *(v256_u *)v34 = v38;
            }
            *(uint128_t *)v36 = v_fmul32x4(v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0), *(uint128_u *)v36);
            sub_144f1c300(v34);
            v29 = a2->f0x0_32;
        }
        v30 = v30 + 8;
        if (v28 == v30) break;
    }
    return;
}
