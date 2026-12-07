#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141514f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbee20.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/peds/peds_141515590.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_141514f60(struct s_141514f60_0 *a1, uint8_t a2)
{
    struct s_141514f60_33 *v1;
    uint64_t v2, v5, v14, v34, v35, v36, v37, v38, v40;
    uint32_t v3, v13, v42;
    struct s_141514f60_32 *v4, *v8, *v31;
    uint128_t v6, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v41;
    struct s_141515590_0 *v7;
    float v9;
    struct s_141514f60_35 *v32;
    struct s_141514f60_36 *v33;
    void *v39;
    uint64_t local_490;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[780];
    uint8_t local_ee[38];

    v1 = (struct s_141514f60_33 *)sub_140007d70(a1->f0x40_64);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144f3a1d0(v1->f0x9c_32);
    v3 = *(uint8_t *)&g_149e2ff10 == 0 ? (uint32_t)0 : 6;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_141514f60_32 *)a1->f0x40_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (v3 << 5) + (uint64_t)g_14aa31a7c;
    if (!((float)(int64_t)(uint64_t)*(uint32_u *)v5 > (float)(int64_t)(uint64_t)a1->f0x88_32 + *(float_u *)(g_1499fc4f0 + ((uint64_t)*(uint8_t *)&g_1499fc4fc << 2)))) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(v4,   &v6);
    v7 = (struct s_141515590_0 *)sub_145007090(v1->f0x9c_32);
    if (v7 == NULL) {
        v8 = (struct s_141514f60_32 *)a1->f0x40_64;
        VCALL(v8, 25)(v8, &local_488);
        v9 = as_f32((uint32_t)v6);
    } else {
        sub_1415154f0(v7, &local_488);
        sub_140bbf5c0(a1->f0x40_64, &local_478);
        v10 = v_fsub32x4(local_488, local_478);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    }
    v13 = v1->f0x9c_32;
    v14 = sub_141515520(v13);
    if (v14 != 0) {
        v15 = *(uint128_t *)(v14 + 64);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
        v21 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v20, 0, 0, 1, 6, 3));
        v22 = v_fmul32x4(v20, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm5, __clobbered_xmm5)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
        v23 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
        v24 = v_fadd32x4(v21, v23);
        v25 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v21), v24, 0, 4, 1, 5), v_shuffle32x4(0, v24, -1, -1, 5, -1), 2, 1, 4, 6);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = *(uint32_u *)(g_1499fc510 + ((uint64_t)*(uint8_t *)&g_1499fc51c << 2));
        local_488 = v_fmuladd32x4(v25, v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), local_488);
    }
    if (!(*(float_u *)(g_1499fc500 + ((uint64_t)*(uint8_t *)&g_1499fc50c << 2)) >= v9)) {
        return;
    }
    if ((uint8_t)sub_144ed28b0(v13) == 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144e63d10(v13) + 564) & 0x10) != 0) {
        return;
    }
    v31 = (struct s_141514f60_32 *)a1->f0x40_64;
    v32 = (struct s_141514f60_35 *)sub_145350ce0(v31, 0);
    v33 = (struct s_141514f60_36 *)sub_144dd9c70(VCALL(v31, 44)(v31, 0), 0xcadd9676);
    if (v33 != NULL) {
        if ((*(uint8_t *)(v33->f0x48_64 + 30) & 8) != 0) {
            v32 = (struct s_141514f60_35 *)sub_144e7e0f0(sub_144ddb100(0), 0xd1cb2165, 10);
        }
    }
    if (v32 == NULL) {
        return;
    }
    sub_1452b3070(local_468);
    *(uint128_t *)local_468 = local_488;
    *(uint32_u *)&local_468[776] = v3;
    if (a2 > 3) {
        local_490 = 0xffffffff;
        v34 = 0xffffffff;
        v35 = 0xffffffff00000000;
        v36 = 0xffffffff00000000;
        v37 = 0xffffffff;
        v38 = 0xffffffff00000000;
    } else {
        v39 = (void *)v32 + (uint64_t)a2 * 24;
        v37 = *(uint64_u *)(v39 + 224);
        v40 = *(uint64_u *)(v39 + 232);
        v34 = *(uint64_u *)(v39 + 240);
        local_490 = v40;
        v35 = v34 & 0xffffffff00000000;
        v36 = v40 & 0xffffffff00000000;
        v38 = v37 & 0xffffffff00000000;
    }
    if ((v32->f0x5_8 & 0xc) != 0) {
        v41 = 0x3f800000;
    } else {
        v41 = sub_140943880(v32);
    }
    sub_14544b920(local_468, 0xedd0ed05, v41, 1);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145254c50)(0, 5)   != 0) {
        v42 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)((uint32_t)v34, 5);
        if (v42 != 0xe38fcf16 && v42 != 0) {
            v37 = (uint32_t)v34 | v35;
            v38 = v35;
            goto L_b20;
        }
    }
    if (1.0f > *(float_u *)&g_146df5b80) {
        v37 = local_490;
        v38 = v36;
    }
L_b20:
    sub_141515620(a1, (uint32_t)v37 | v38, sub_140007d70(a1->f0x40_64), local_468, 0);
    a1->f0x88_32 = *(uint32_u *)v5;
    sub_144de1380(local_ee);
    return;
}

void sub_1415154f0(struct s_141515590_0 *a1, void *a2)
{
    uint128_t local_28;

    sub_141515590(a1, &local_28, 1);
    *(uint128_t *)a2 = local_28;
    return;
}
