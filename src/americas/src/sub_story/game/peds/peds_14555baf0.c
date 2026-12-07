#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14555baf0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_141739920.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/task/ai_145245f60.h"

void sub_14555baf0(struct s_14555baf0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v12, v13, v16, v17, v19, v20, v21, v22, v23, v24, v26, v27,
        v30, v31, v32, v33, v35, v36, v37, v39, v40, v43, v44, v45, v46;
    struct s_14555baf0_33 *v4;
    void *v9, *v14, *v28, *v41;
    uint128_t v11, v15, v25, v29, v38, v42;
    uint64_t v18;
    struct s_14555baf0_32 *v34;

    v1 = a1->f0x0_32;
    v2 = (v1 >> 28) & 3;
    if (v2 != 0) {
        if (v2 != 1) {
            if (v2 != 2) {
                return;
            }
            v3 = (v1 & 0xfc000000) | ((uint32_t)sub_141739920(a1->f0x8_32) & 0x3ffffff);
            a1->f0x0_32 = v3;
            v4 = *(ptr_u *)&g_14800a0f0;
            v5 = v4->f0x48_32;
            if (v5 == 0) {
                v6 = v3;
                v7 = 0;
                a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                return;
            }
            v8 = a1->f0xc_32;
            v9 = (void *)v4->f0x50_64;
            v10 = v5 - 1;
            v11 = (uint8_t)v8 & 0x7f;
            v12 = v8 >> 7;
            for (;;) {
                v13 = v12 & v10;
                v14 = v9 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + (v18 << 3) + 16) == v8) {
                            v19 = v13;
                            v6 = v3;
                            v7 = 0;
                            goto break_b28;
                        }
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v6 = v3;
                    v7 = 0;
                    a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                    return;
                }
                v12 = v13 + 1;
            }
        } else {
            v21 = (v1 & 0xfc000000) | ((uint32_t)sub_1408476d0(a1->f0x8_32) & 0x3ffffff);
            a1->f0x0_32 = v21;
            v22 = *(uint32_u *)&g_147bdf620;
            if (v22 == 0) {
                v6 = v21;
                v7 = 0;
                a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                return;
            }
            v23 = a1->f0xc_32;
            v9 = *(ptr_u *)&g_147bdf628;
            v24 = v22 - 1;
            v25 = (uint8_t)v23 & 0x7f;
            v26 = v23 >> 7;
            for (;;) {
                v27 = v26 & v24;
                v28 = v9 + (uint64_t)v27 * 144;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = (uint16_t)v30;
                    do {
                        v18 = ctz32(v31);
                        if (*(uint32_u *)(v28 + (v18 << 3) + 16) == v23) {
                            v19 = v27;
                            v6 = v21;
                            v7 = 0;
                            goto break_b28;
                        }
                        v32 = (v31 - 1) & v31;
                        v31 = v32;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    v6 = v21;
                    v7 = 0;
                    a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                    return;
                }
                v26 = v27 + 1;
            }
        }
    } else {
        v33 = (v1 & 0xfc000000) | ((uint32_t)sub_145245f60(a1->f0x8_32) & 0x3ffffff);
        a1->f0x0_32 = v33;
        v34 = *(ptr_u *)&g_147bde278;
        v35 = v34->f0x50_32;
        if (v35 == 0) {
            v6 = v33;
            v7 = 0;
            a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
            return;
        }
        v36 = a1->f0xc_32;
        v9 = (void *)v34->f0x58_64;
        v37 = v35 - 1;
        v38 = (uint8_t)v36 & 0x7f;
        v39 = v36 >> 7;
        for (;;) {
            v40 = v39 & v37;
            v41 = v9 + (uint64_t)v40 * 144;
            v42 = *(uint128_t *)v41;
            v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v43 != 0) {
                v44 = (uint16_t)v43;
                do {
                    v18 = ctz32(v44);
                    if (*(uint32_u *)(v41 + (v18 << 3) + 16) == v36) {
                        v19 = v40;
                        v6 = v33;
                        v7 = 0;
                        goto break_b28;
                    }
                    v45 = (v44 - 1) & v44;
                    v44 = v45;
                } while (v44 != 0);
            }
            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
                v6 = v33;
                v7 = 0;
                a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
                return;
            }
            v39 = v40 + 1;
        }
    }
break_b28:
    v46 = (v19 << 4) | (uint32_t)v18;
    if (v46 == -1) {
        a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
        return;
    }
    v7 = (uint32_t)*(uint8_t *)(v9 + (uint64_t)(v46 >> 4) * 144 + ((uint64_t)((uint32_t)v18 & 0xf) << 3) + 21) << 30;
    a1->f0x0_32 = (v6 & 0x3fffffff) | v7;
    return;
}
