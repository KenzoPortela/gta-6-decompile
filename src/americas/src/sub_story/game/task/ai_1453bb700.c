#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bb700.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/audio/audio_14076a940.h"
#include "americas/src/sub_story/game/audio/audio_14076a970.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7ad70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"

void sub_1453bb700(struct class_1462e68f0 *a1)
{
    struct s_144e91330_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v15, v16, v18, v27, v28, v34, v36, v38;
    bool v17, v35, v40, v44;
    uint64_t v19, v21, v22, v23, v24, v25, v29, v32, v33;
    void *v20, *v26;
    v256_t v30, v31;
    int64_t v37, v39, v41, v42, v43;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint8_t local_e8[80];
    uint8_t local_98[32];

    v1 = (struct s_144e91330_0 *)a1->f0x20_64;
    if ((uint8_t)sub_14076a970(v1) != 0) {
        v2 = *(uint128_t *)((void *)v1 + 48);
        v3 = *(uint128_t *)((void *)a1 + 112);
        v4 = *(uint128_t *)((void *)v1 + 64);
        v5 = *(uint128_t *)((void *)a1 + 64);
        v6 = *(uint128_t *)((void *)a1 + 80);
        v7 = *(uint128_t *)((void *)a1 + 96);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmul32x4(v_fadd32x4(v4, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = v_fmul32x4(v_fsub32x4(v4, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = (uint32_t)v9;
        v12 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v3))));
        v13 = (uint32_t)v10;
        v14 = v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        local_108 = v_fadd32x4(v12, v14);
        local_118 = v_fsub32x4(v12, v14);
        sub_14076a940(&local_118, &local_108);
    }
    v15 = *(uint32_u *)&g_147bb4860;
    for (;;) {
    continue_b3:
        if ((v15 & 0x10000ff) == 0) {
            v16 = atomic_cas32((uint64_t)&g_147bb4860, v15, v15 | 0x1000000);
            v17 = v15 == v16;
            if (v15 != v16) {
                v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                continue;
            }
            sub_14547fd00(local_e8);
            v18 = *(uint32_u *)&g_147b9a854;
            local_f8 = (uint64_t)a1;
            if (v18 == 0) {
                v19 = (uint64_t)local_98;
            } else {
                v20 = (void *)g_147b9a860;
                v21 = (uint64_t)v18 << 7;
                do {
                    if (*(uint64_u *)v20 != (uint64_t)a1) goto continue_1453bb91e;
                    v22 = (uint64_t)v20 + 0xfffffffeb84657a0;
                    v23 = ~v22;
                    sub_144e3af50(local_98);
                    if ((uint32_t)(v23 >> 7) == 0) {
                        sub_140465670(&g_147bb4860);
                        return;
                    }
                    v24 = (v22 >> 7) & 0xffffffff;
                    v25 = v24 << 7;
                    v26 = (void *)g_147b9a8c0 + v25;
                    if ((*(uint32_u *)v26 & 0x1fffffff) != 0) {
                        sub_144e3af50(v26);
                    }
                    v27 = *(uint32_u *)&g_147b9a854 - 1;
                    if ((uint32_t)(v22 >> 7) == v27) {
                        v28 = v27;
                    } else {
                        v29 = (uint64_t)v27 << 7;
                        *(uint64_u *)(g_147b9a860 + v25) = *(uint64_u *)(g_147b9a860 + v29);
                        v30 = *(v256_u *)(g_147b9a870 + v29);
                        v31 = *(v256_u *)(g_147b9a8a0 + v29);
                        *(v256_u *)(g_147b9a890 + v25) = *(v256_u *)(g_147b9a890 + v29);
                        *(v256_u *)(g_147b9a870 + v25) = v30;
                        *(v256_u *)(g_147b9a8a0 + v25) = v31;
                        sub_1450c0820(v26, g_147b9a8c0 + v29);
                        *(uint128_u *)(g_147b9a8c8 + v25) = *(uint128_u *)(g_147b9a8c8 + v29);
                        v24 = *(uint32_u *)&g_147b9a854 - 1;
                        v28 = v24;
                    }
                    *(uint32_u *)&g_147b9a854 = v28;
                    v32 = (v24 << 7) + (uint64_t)g_147b9a8c0;
                    sub_144e3af50(v32);
                    sub_140465670(&g_147bb4860);
                    return;
                continue_1453bb91e:
                    v20 = v20 + 128;
                    v21 = v21 - 128;
                } while (v21 != 0);
                v19 = (uint64_t)local_98;
            }
            sub_144e3af50(v19);
            sub_140465670(&g_147bb4860);
            return;
        }
        v33 = v15;
        v34 = atomic_cas32((uint64_t)&g_147bb4860, v15, v15 + 0x10000);
        v35 = v15 == v34;
        if (v15 != v34) {
            v15 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_147bb4870 >> 7) & 0xffffff;
        v37 = *(uint64_u *)&g_147bb4870;
        v38 = v36;
        while (v38 != 0) {
            if (v37 < 4294967296) {
                pause();
                v37 = *(uint64_u *)&g_147bb4870;
            } else {
                v39 = atomic_cas64((uint64_t)&g_147bb4870, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                v40 = v37 == v39;
                v41 = v40 ? v37 : v39;
                if (v37 == v41) {
                    v15 = v33;
                    goto continue_b3;
                }
                v37 = v41;
            }
            v38 = v38 - 1;
        }
        v42 = *(uint64_u *)&g_147bb4870;
        do {
            local_f8 = v42;
            for (; v42 <= 4294967295; v42 = local_f8) {
                if ((uint8_t)sub_140006180(&g_147bb4870, 1, &local_f8) != 0) {
                    v15 = v33;
                    goto continue_b3;
                }
            }
            v43 = atomic_cas64((uint64_t)&g_147bb4870, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
            v44 = v42 == v43;
            v42 = v44 ? v42 : v43;
        } while (local_f8 != (uint64_t)v42);
        v15 = v33;
    }
}
