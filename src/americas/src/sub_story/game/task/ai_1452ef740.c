#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ef740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140527200.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1456c7960.h"
#include "americas/src/sub_story/game/network/network_1456c7a40.h"

void sub_1452ef740(struct s_1452ef740_0 *a1, uint64_t a2)
{
    struct s_1452ef740_32 *v1;
    uint64_t v2, v3, v8, v21, v42, v44, v46;
    uint32_t v4, v5, v6, v11, v12, v13, v16, v18, v19, v20, v22, v24, v25, v26, v29, v31, v32, v33, v34,
        v35, v36, v37, v39, v40, v41, v43, v45;
    uint8_t v7;
    uint128_t v9, v15, v28;
    void *v10, *v14, *v17, *v23, *v27, *v30, *v38;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = (uint64_t)a1;
    sub_140004b40(&g_1477ae3b8);
    v1 = (struct s_1452ef740_32 *)a1->f0x28_64;
    if (v1 == NULL || (int16_t)v1->f0x14_16 >= 0) {
        v2 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = *(uint32_u *)&g_1477ae3d8;
        v5 = (v3 >> 33) ^ v3;
        v6 = v5 >> 7;
        v7 = (uint8_t)v5 & 0x7f;
        if (v4 == 0) {
            v8 = v4;
            v9 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v10 = *(ptr_u *)&g_1477ae3e0;
            v11 = v4 - 1;
            v9 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v6;
            for (;;) {
                v13 = v12 & v11;
                v14 = v10 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v9));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (v19 << 4)) == (uint64_t)a1) {
                            v20 = (v13 << 4) | v19;
                            if (v20 == -1) {
                                v8 = v4;
                                goto break_b9;
                            }
                            v21 = ((v19 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v20 >> 4) * 272) + 24;
                            *(uint64_u *)v21 = *(uint64_u *)v21 | a2;
                            sub_144d9dab0(&g_1477ae3b8); return;
                        }
                        v22 = (v18 - 1) & v18;
                        if (v22 == 0) break;
                        v18 = v22;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v8 = v4;
                    break;
                }
                v12 = v13 + 1;
            }
        }
        for (;;) {
        break_b9:
            if ((uint32_t)v8 != 0) {
                v23 = *(ptr_u *)&g_1477ae3e0;
                v24 = v8 - 1;
                v25 = v6;
                for (;;) {
                    v26 = v25 & v24;
                    v27 = v23 + (uint64_t)v26 * 272;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v9));
                    if (v29 != 0) {
                        v30 = v27 + 16;
                        v31 = (uint16_t)v29;
                        for (;;) {
                            if (*(uint64_u *)(v30 + (ctz32(v31) << 4)) == (uint64_t)a1) {
                                sub_144d9dab0(&g_1477ae3b8); return;
                            }
                            v32 = (v31 - 1) & v31;
                            if (v32 == 0) break;
                            v31 = v32;
                        }
                    }
                    v33 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                    if (v33 != 0) break;
                    v25 = v26 + 1;
                }
                v34 = *(uint32_u *)&g_1477ae3dc;
                if (v34 == (uint32_t)v8 * 1392 / 100) {
                    v35 = v34;
                    goto continue_b32;
                }
                v36 = ctz32(v33);
                *(uint8_t *)(v27 + v36) = v7;
                *(uint32_u *)&g_1477ae3dc = *(uint32_u *)&g_1477ae3dc + 1;
                v37 = (v26 << 4) | v36;
                v38 = *(ptr_u *)&g_1477ae3e0;
                v39 = *(uint32_u *)&g_1477ae3d8 << 4;
                if (v37 == v39) {
                    v40 = v37;
                } else {
                    v40 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) break;
                        v41 = v40 + 1;
                        if (v39 == v41) {
                            v40 = v39;
                            break;
                        }
                        v40 = v41;
                    }
                }
                v42 = ((v40 & 0xf) << 4) + ((uint64_t)v38 + (uint64_t)(v40 >> 4) * 272);
                *(ptr_u *)(v42 + 16) = a1;
                *(uint64_u *)(v42 + 24) = a2;
                break;
            }
            v35 = 0;
        continue_b32:
            sub_140527200(&g_1477ae3d8, v35 << 1);
            v8 = *(uint32_u *)&g_1477ae3d8;
        }
    } else {
        v43 = (uint32_t)sub_1456c7960(a1);
        if (v43 != -1) {
            v44 = ((v43 & 0xf) << 4) + ((uint64_t)(v43 >> 4) * 272 + *(uint64_u *)&g_1477ae3f0) + 24;
            *(uint64_u *)v44 = *(uint64_u *)v44 | a2;
        } else {
            sub_1456c7a40(local_50, &local_58);
            if (*(uint8_t *)&local_50[16] == 1) {
                v45 = *(uint32_u *)&local_50[12];
                v46 = ((v45 & 0xf) << 4) + ((uint64_t)(v45 >> 4) * 272 + *(uint64_u *)local_50);
                *(ptr_u *)(v46 + 16) = a1;
                *(uint64_u *)(v46 + 24) = a2;
            }
        }
    }
    sub_144d9dab0(&g_1477ae3b8); return;
}
