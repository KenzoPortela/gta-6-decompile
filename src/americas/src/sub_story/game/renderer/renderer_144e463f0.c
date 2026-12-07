#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e463f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_14003a430.h"
#include "americas/src/sub_story/game/scene/scene_14053a1f0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/task/ai_140ecfff0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46280.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

uint64_t sub_144e463f0(struct s_144e463f0_0 *a1)
{
    uint64_t v1, v7, v14, v16, v24, v25, v26, v27, v29, v31, v37, v40, v41, v45;
    uint32_t v2, v4, v5, v6, v9, v10, v11, v12, v13, v19, v20, v21, v22, v28, v35, v36, v42, v43, v44;
    void *v3, *v15, *v17, *v32, *v33, *v38, *v39;
    struct s_144e463f0_32 *v8;
    uint128_t v18, v34;
    struct s_144e463f0_33 *v23;
    uint8_t v30;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_144f46280();
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v1 = (uint64_t)(v2 & 0xfffffff) * 400;
    v7 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v7 == v1) {
        return v1;
    }
    v8 = v3 + (v7 + 16);
    v9 = v4;
    do {
        sub_14003a430((void *)v8 + 8);
        if ((uint8_t)sub_144e467d0(v8->f0x14_16, v8->f0x16_16) != 0) {
            if (v5 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
                    v10 = v5 + 1;
                    if (v9 == v10) {
                        v5 = v9;
                        break;
                    }
                    v5 = v10;
                }
            }
            v11 = v5 >> 4;
            v12 = v11;
            v13 = v5 & 0xf;
            for (;;) {
                v14 = v11;
                v15 = (void *)a1->f0x8_64;
                v16 = v14 * 400;
                v17 = v15 + v16;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                v20 = v19 == 0 ? 16 : ctz32(v19);
                if (v11 != v12) {
                    if (v20 == 0) break;
                    v21 = a1->f0x0_32;
                    local_48 = v21;
                    v22 = v21 - 1;
                    local_5c = v22;
                    local_50 = v20;
                    v23 = v17 + 16;
                    v24 = 0;
                    for (;;) {
                        v25 = v23->f0x0_64;
                        local_58 = (uint64_t)v23;
                        v26 = ((v25 >> 33) ^ v25) * 0xff51afd7ed558ccd;
                        v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                        v28 = (((uint32_t)(v27 >> 33) ^ (uint32_t)v27) >> 7) & v22;
                        if ((v12 < v28 ? v21 : 0) + (v12 - v28) <= v11 - v28 + (v11 < v28 ? v21 : 0)) break;
                        v24 = v24 + 1;
                        if (v20 == v24) {
                            v29 = v20;
                            goto L_b22;
                        }
                        v23 = (void *)v23 + 24;
                    }
                    v30 = *(uint8_t *)(v17 + v24);
                    v31 = v13;
                    v32 = v15 + (uint64_t)v12 * 400;
                    *(uint8_t *)(v32 + v31) = v30;
                    v33 = v32 + v31 * 24;
                    *(uint64_u *)(v33 + 16) = v23->f0x0_64;
                    ((void * (*)(FD_ANYARGS))sub_1450c0820)(v33 + 24, (void *)v23 + 8, v30);
                    *(uint32_u *)(v33 + 36) = v23->f0x14_32;
                    *(uint64_u *)(v33 + 28) = v23->f0xc_64;
                    v17 = (void *)(a1->f0x8_64 + v16);
                    v34 = *(uint128_t *)v17;
                    v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                    v29 = v35 == 0 ? 16 : ctz32(v35);
                } else {
                    v29 = v20;
                    v24 = v13;
                }
                v36 = v29 - 1;
                if (v36 == (uint32_t)v24) {
                    v12 = v14;
                    v13 = v24;
                } else {
                    v37 = (uint32_t)v24;
                    v38 = v17 + (uint64_t)v36 * 24;
                    *(uint8_t *)(v17 + v37) = *(uint8_t *)(v17 + v36);
                    v39 = v17 + v37 * 24;
                    *(uint64_u *)(v39 + 16) = *(uint64_u *)(v38 + 16);
                    sub_1450c0820(v39 + 24, v38 + 24);
                    *(uint64_u *)(v39 + 28) = *(uint64_u *)(v38 + 28);
                    *(uint32_u *)(v39 + 36) = *(uint32_u *)(v38 + 36);
                    v12 = v14;
                    v13 = v36;
                }
            L_b22:
                if ((uint32_t)v29 != 16) {
                    v15 = (void *)a1->f0x8_64;
                    break;
                }
                v11 = (v11 + 1) & (a1->f0x0_32 - 1);
            }
            v40 = v13;
            v41 = (uint64_t)v12 * 400 + (uint64_t)v15;
            *(uint8_t *)(v40 + v41) = 128;
            sub_144e3af50(v41 + v40 * 24 + 24);
            a1->f0x4_32 = a1->f0x4_32 - 1;
            v3 = (void *)a1->f0x8_64;
            v42 = a1->f0x0_32 << 4;
            if (v5 == v42) {
                v9 = v5;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
                        v9 = v42;
                        break;
                    }
                    v43 = v5 + 1;
                    if (v42 == v43) {
                        v9 = v42;
                        v5 = v9;
                        break;
                    }
                    v5 = v43;
                }
            }
        } else if (v5 == v9) {
            v9 = v5;
        } else {
            for (;;) {
                v44 = v5 + 1;
                if (v44 >= v9) {
                    if (v44 == v9) break;
                    v5 = v44;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                        v5 = v44;
                        goto continue_b9;
                    }
                    v5 = v44;
                }
            }
            v5 = v9;
        }
    continue_b9:
        v1 = (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64;
        v45 = (uint64_t)(v5 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v5 & 0xf) * 24;
        v8 = (struct s_144e463f0_32 *)(v45 + 16);
    } while (v45 != v1);
    return v1;
}

int8_t sub_144e467d0(uint16_t a1, uint16_t a2)
{
    return a1 >= a2;
}
