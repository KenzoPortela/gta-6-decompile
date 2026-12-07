#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409eed60.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9320.h"
#include "americas/src/sub_story/game/animation/animation_141f95dd0.h"
#include "americas/src/sub_story/game/animation/animation_142056330.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"
#include "americas/src/sub_story/game/task/ai_1423644f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_1409eed60(uint32_t a1)
{
    if ((~a1 & 0x3fffff) != 0) {
        return sub_1409eed80(a1);
    }
    return 0;
}

int32_t sub_1409eed80(uint32_t a1)
{
    uint64_t v1, v11, v14, v32, v35, v43;
    uint32_t v2, v4, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v28,
        v30, v31, v34, v36, v37, v38, v39, v40, v41, v42, v44, v45;
    uint8_t v3;
    bool v5, v27;
    uint128_t v8, v12, v29, v33;
    struct s_1409eed80_33 *v20;

    v1 = a1;
    sub_1400fd6e0(g_1474fc280);
    v2 = *(uint32_u *)&g_1474fc2b0;
    v3 = 1;
    if (v2 != 0) {
        v4 = a1 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = v2 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = (uint64_t)v10 * 272;
            v12 = *(uint128_t *)(g_1474fc2c0 + v11);
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + (uint64_t)&g_1474fc2d0;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    v17 = *(uint32_u *)(v14 + (v16 << 4)) & 0x3fffff;
                    if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v4 == v17) & v5) : (uint32_t)(v4 == 0x3fffff)) == 0) goto continue_1409eee47;
                    v18 = (v10 << 4) | v16;
                    if (v18 == -1) goto break_b10;
                    v3 = *(uint16_u *)(*(uint64_u *)(g_1474fc280 + (uint64_t)(v18 >> 4) * 272 + ((v16 & 0xf) << 4) + 88) + 24) < 2;
                    goto break_b10;
                continue_1409eee47:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b10:
    v20 = (struct s_1409eed80_33 *)sub_144e929d0(a1);
    if (((v3 ^ 1) | (v20 == NULL)) != 0) {
        v21 = 0;
        sub_142362c00();
        return v21;
    }
    if ((uint32_t)sub_141f95dd0(v20->f0x5c_32) != 1) {
        v21 = 0;
        sub_142362c00();
        return v21;
    }
    if ((uint8_t)sub_142056330(a1) != 0) {
        v21 = 0;
        sub_142362c00();
        return v21;
    }
    v22 = *(uint32_u *)&g_1474fc2b0;
    if (v22 == 0) {
        v23 = v22 << 4;
        v24 = v23;
    } else {
        v25 = v22 - 1;
        v26 = a1 & 0x3fffff;
        v27 = v26 != 0x3fffff;
        v28 = v27 ? v26 : 0xffffffff;
        v29 = (uint8_t)v28 & 0x7f;
        v30 = v28 >> 7;
        for (;;) {
            v31 = v30 & v25;
            v32 = (uint64_t)v31 * 272;
            v33 = *(uint128_t *)(g_1474fc2c0 + v32);
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = v32 + (uint64_t)&g_1474fc2d0;
                v36 = (uint16_t)v34;
                do {
                    v37 = ctz32(v36);
                    v38 = *(uint32_u *)(v35 + (v37 << 4)) & 0x3fffff;
                    if ((uint8_t)(v38 != 0x3fffff ? (uint32_t)((v26 == v38) & v27) : (uint32_t)(v26 == 0x3fffff)) == 0) goto continue_1409eef7a;
                    v39 = v37 | (v31 << 4);
                    if (v39 == -1) {
                        v23 = v22 << 4;
                        v24 = v23;
                        goto L_b31;
                    }
                    v40 = v22 << 4;
                    if (v39 == v40) {
                        v24 = v39;
                        v23 = v39;
                        goto L_b31;
                    }
                    v24 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf) + 64))) {
                            v23 = v40;
                            goto L_b31;
                        }
                        v41 = v24 + 1;
                        if (v40 == v41) {
                            v23 = v40;
                            v24 = v23;
                            goto L_b31;
                        }
                        v24 = v41;
                    }
                continue_1409eef7a:
                    v42 = (v36 - 1) & v36;
                    v36 = v42;
                } while (v36 != 0);
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
            v30 = v31 + 1;
        }
        v23 = v22 << 4;
        v24 = v23;
    }
L_b31:
    v43 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4);
    if (v43 == (uint64_t)(v22 & 0xfffffff) * 272) {
        sub_140ba9320(a1);
        v21 = (v1 & 0xffffffffffffff00) | 1;
        sub_142362c00();
        return v21;
    }
    sub_1423644f0(*(uint64_u *)(g_1474fc2d8 + v43));
    if (v24 == v23) {
        sub_1423647a0(v23);
        sub_140ba9320(a1);
        v21 = (v1 & 0xffffffffffffff00) | 1;
        sub_142362c00();
        return v21;
    }
    do {
        if (sub_overflow_s8(0, *(uint8_t *)(g_1474fc280 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf) + 64))) goto continue_1409ef030;
        v44 = v24;
        sub_1423647a0(v44);
        sub_140ba9320(a1);
        v21 = (v1 & 0xffffffffffffff00) | 1;
        sub_142362c00();
        return v21;
    continue_1409ef030:
        v45 = v24 + 1;
        v24 = v45;
    } while (v23 != v24);
    sub_1423647a0(v23);
    sub_140ba9320(a1);
    v21 = (v1 & 0xffffffffffffff00) | 1;
    sub_142362c00();
    return v21;
}
