#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144511ee0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_14053eec0.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_144511ee0(uint32_t a1, uint32_t a2)
{
    struct s_144511ee0_32 *v1;
    struct s_144511ee0_33 *v2;
    struct s_144511ee0_34 *v3;
    uint32_t v4, v6, v7, v10, v12, v13, v16, v18, v19, v20, v22, v23, v25, v27, v28, v31, v33, v34, v35,
        v37, v38, v40, v41, v42, v44, v45, v48, v50, v51, v52, v53, v54, v55, v56;
    uint64_t v5, v8, v36;
    void *v9, *v14, *v17, *v24, *v29, *v32, *v39, *v46, *v49;
    uint128_t v11, v15, v26, v30, v43, v47;
    struct s_144511ee0_35 *v21;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144511ee0_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144511ee0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 113);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144511ee0_34 *)sub_14053eec0(v2->f0x48_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x60_32;
    if (v4 != 0) {
        v5 = v4;
        sub_143b34e40(a1, v5); return;
    }
    v6 = v3->f0x4c_32;
    if (v6 != 0) {
        v5 = v6;
        sub_143b34e40(a1, v5); return;
    }
    local_28 = *(uint128_u *)((void *)v3 + 152);
    sub_145335670(&local_28, &local_30);
    v7 = *(uint32_u *)&g_14a922c08;
    if (v7 == 0) {
        return;
    }
    v8 = local_30;
    v9 = *(ptr_u *)&g_14a922c10;
    v10 = v7 - 1;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = (uint32_t)v8 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = v9 + (uint64_t)v13 * 272;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = v14 + 16;
            v18 = (uint16_t)v16;
            do {
                v19 = ctz32(v18);
                if (*(uint64_u *)(v17 + (v19 << 4)) != v8) goto continue_144511fca;
                v20 = (v13 << 4) | v19;
                if (v20 == -1) {
                    return;
                }
                v21 = *(ptr_u *)(v9 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                if (v21 == NULL) {
                    return;
                }
                v22 = *(uint32_u *)&g_14a922ef0;
                if (v22 == 0) {
                    return;
                }
                v23 = v21->f0x60_32;
                v24 = *(ptr_u *)&g_14a922ef8;
                v25 = v22 - 1;
                v26 = (uint8_t)v23 & 0x7f;
                v27 = v23 >> 7;
                for (;;) {
                    v28 = v27 & v25;
                    v29 = v24 + (uint64_t)v28 * 400;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(v32 + (uint64_t)v34 * 24) != v23) goto continue_144512081;
                            v35 = (v28 << 4) | v34;
                            if (v35 == -1) {
                                return;
                            }
                            v36 = (uint64_t)v24 + (uint64_t)(v35 >> 4) * 400 + (uint64_t)(v34 & 0xf) * 24;
                            v37 = *(uint32_u *)(v36 + 24);
                            if (v37 == 0) {
                                return;
                            }
                            v38 = v37 - 1;
                            v39 = *(ptr_u *)(v36 + 32);
                            v40 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                            v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
                            v42 = (v41 >> 16) ^ v41;
                            v43 = (uint8_t)v42 & 0x7f;
                            v44 = v42 >> 7;
                            for (;;) {
                                v45 = v44 & v38;
                                v46 = v39 + (uint64_t)v45 * 272;
                                v47 = *(uint128_t *)v46;
                                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v48 != 0) {
                                    v49 = v46 + 16;
                                    v50 = (uint16_t)v48;
                                    do {
                                        v51 = ctz32(v50);
                                        if (*(uint32_u *)(v49 + (v51 << 4)) != a2) goto continue_14451214d;
                                        v52 = (v45 << 4) | v51;
                                        if (v52 == -1) {
                                            return;
                                        }
                                        v53 = *(uint32_u *)(v39 + (uint64_t)(v52 >> 4) * 272 + ((v51 & 0xf) << 4) + 28);
                                        if (v53 != 0) {
                                            v5 = v53;
                                            sub_143b34e40(a1, v5); return;
                                        }
                                        return;
                                    continue_14451214d:
                                        v54 = (v50 - 1) & v50;
                                        v50 = v54;
                                    } while (v50 != 0);
                                }
                                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) {
                                    return;
                                }
                                v44 = v45 + 1;
                            }
                        continue_144512081:
                            v55 = (v33 - 1) & v33;
                            v33 = v55;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return;
                    }
                    v27 = v28 + 1;
                }
            continue_144511fca:
                v56 = (v18 - 1) & v18;
                v18 = v56;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            return;
        }
        v12 = v13 + 1;
    }
}
