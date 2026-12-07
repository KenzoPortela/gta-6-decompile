#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440d74c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/network/network_1440d6db0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1440d74c0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v20, v25, v35, v36, v38, v39, v42, v44, v45, v46,
        v47, v48;
    void *v2, *v9, *v12, *v19, *v21, *v22, *v24, *v29, *v30, *v32, *v33, *v34, *v37, *v40, *v43;
    uint128_t v5, v6, v10, v41;
    uint64_t v16, v18, v23, v26, v27, v28, v31;
    bool v17;

    sub_140004b40(&g_14ab565a8);
    v1 = *(uint32_u *)&g_1499a9ed0;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab565a8); return;
    }
    v2 = *(ptr_u *)&g_1499a9ed8;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 40) != a1) goto continue_1440d7540;
                v15 = (v8 << 4) | v14;
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40;
                v17 = v15 == -1;
                v18 = v17 ? 0 : (v17 ? 0 : v16 + 16) + 8;
                if (v17) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v19 = (void *)(v16 + 44);
                v20 = *(uint32_u *)v19;
                v21 = (void *)(v16 + 48);
                v22 = *(ptr_u *)v21;
                v23 = (uint64_t)v20 << 4;
                if (v20 == 0) {
                    v24 = v22;
                    v25 = 0;
                } else {
                    v26 = v23 - 16;
                    v27 = 0;
                    for (;;) {
                        v24 = v22 + v27;
                        if (*(uint64_u *)v24 == (uint64_t)sub_14299eaa0 && *(uint64_u *)(v24 + 8) == (uint64_t)&g_14aad5eb0) break;
                        v27 = v27 + 16;
                        if (v23 == v27) {
                            sub_144d9dab0(&g_14ab565a8); return;
                        }
                    }
                    if (v26 == v27) {
                        v25 = v20;
                    } else {
                        v28 = v27 + 16;
                        do {
                            v29 = v22 + v28;
                            if (*(uint64_u *)v29 != (uint64_t)sub_14299eaa0 || *(uint64_u *)(v29 + 8) != (uint64_t)&g_14aad5eb0) {
                                *(uint128_u *)v24 = *(uint128_u *)v29;
                                v24 = v24 + 16;
                            }
                            v28 = v28 + 16;
                        } while (v23 != v28);
                        v25 = *(uint32_u *)v19;
                    }
                }
                v30 = v22 + v23;
                if (v24 != v30) {
                    v31 = ((uint64_t)v25 << 4) + *(uint64_u *)v21;
                    if ((uint64_t)v30 != v31) {
                        v32 = v30;
                        v33 = v24;
                        do {
                            v34 = v32 + 16;
                            *(uint128_u *)v33 = *(uint128_u *)v32;
                            v32 = v34;
                            v33 = v33 + 16;
                        } while ((uint64_t)v32 != v31);
                        v25 = *(uint32_u *)v19;
                    }
                    v35 = v25 - (uint32_t)(((uint64_t)v30 - (uint64_t)v24) >> 4);
                    *(uint32_u *)v19 = v35;
                    v25 = v35;
                }
                if ((v25 | *(uint32_u *)(v18 + 4)) != 0) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v36 = *(uint32_u *)&g_1499a9ed0;
                if (v36 == 0) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v37 = *(ptr_u *)&g_1499a9ed8;
                v38 = v36 - 1;
                for (;;) {
                    v39 = v4 & v38;
                    v40 = v37 + (uint64_t)v39 * 656;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_eq8x16(v41, v6));
                    if (v42 != 0) {
                        v43 = v40 + 16;
                        v44 = (uint16_t)v42;
                        do {
                            v45 = ctz32(v44);
                            if (*(uint32_u *)(v43 + (uint64_t)v45 * 40) != a1) goto continue_1440d76bb;
                            v46 = v45 | (v39 << 4);
                            if (v46 == -1) {
                                sub_144d9dab0(&g_14ab565a8); return;
                            }
                            sub_1440d6db0(v46);
                            sub_144d9dab0(&g_14ab565a8); return;
                        continue_1440d76bb:
                            v47 = (v44 - 1) & v44;
                            v44 = v47;
                        } while (v44 != 0);
                    }
                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                        sub_144d9dab0(&g_14ab565a8); return;
                    }
                    v4 = v39 + 1;
                }
            continue_1440d7540:
                v48 = (v13 - 1) & v13;
                v13 = v48;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_14ab565a8); return;
}
