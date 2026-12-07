#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c5e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/camera/camera_141b6fd80.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

uint64_t class_1465c72d0::vf4(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    struct s_1420c5e50_32 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    int64_t v3;
    uint64_t v4;
    struct s_1420c5e50_33 *v5;

    v1 = (struct s_1420c5e50_32 *)sub_14515d910(a3->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)v1->f0x94_32 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = v3 << 3;
            v5 = ((struct s_140ed2b00_36 *)(*(ptr_u *)(v1->f0x98_64 + v4)));
            if ((uint8_t)sub_144fbcfc0(v5->f0x220_32, ((struct s_1400016d0_33 *)(v5->f0x290_64)), 0) != 0) {
                v2 = v_fadd32x4(v2, *(uint128_u *)(*(uint64_u *)(v1->f0x98_64 + v4) + 240));
            }
            v3 = v3 + 1;
        } while (v3 < (int32_t)v1->f0x94_32);
    }
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), u128(0x3f800000, 0x0));
    v11 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15) & v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f800000, 0x0)), v12), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v1 = (struct s_1420c5e50_32 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x2c3cdff2, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), a2, 0);
    return (uint64_t)v1;
}
