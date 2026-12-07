#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450dd450.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_141e7e330.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1455292f0.h"
#include "americas/src/sub_story/game/peds/peds_1455cf190.h"

void *sub_1450dd450(struct s_1450dd450_0 *a1, void *a2)
{
    uint64_t v1, v6, v7;
    struct s_1450dd450_32 *v2;
    void *v3, *v9, *v17, *v20, *v36, *v39, *v43;
    struct s_1450dd450_33 *v4;
    uint32_t v5, v8, v10, v11, v12, v13, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v35, v38, v40, v41, v42, v44, v45;
    uint128_t v14, v18, v33, v37;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a2 + 120);
    if (v1 != (uint64_t)class_1465a95e0__vf15) {
        if (v1 != (uint64_t)class_146629d10__vf15) {
            if (v1 != (uint64_t)class_1461d7c70__vf15) {
                v2 = (struct s_1450dd450_32 *)((fn_t)v1)(a2);
            } else {
                v2 = (struct s_1450dd450_32 *)&g_1475a0960;
            }
        } else {
            v2 = (struct s_1450dd450_32 *)&g_149e2abe0;
        }
    } else {
        v2 = (struct s_1450dd450_32 *)&g_1499f9a70;
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_1450dd450_33 *)sub_144ddb100(0);
        v5 = *(uint32_u *)v3;
        if (v4->f0xd4_8 == 0) {
            v6 = (uint8_t)v5;
        } else {
            v6 = v5;
        }
        v7 = sub_1450dd6d0(v6);
        v8 = v2->f0x10_32;
        if (v8 == 0) {
            return NULL;
        }
        v9 = (void *)v2->f0x18_64;
        v10 = v8 - 1;
        v11 = (((uint32_t)v7 >> 16) ^ (uint32_t)v7) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v10;
            v17 = v9 + (uint64_t)v16 * 272;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = v17 + 16;
                v21 = (uint16_t)v19;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(v20 + (v22 << 4)) == (uint32_t)v7) {
                        v23 = (v16 << 4) | v22;
                        if (v23 == -1) {
                            return NULL;
                        }
                        v24 = v23;
                        v25 = v22;
                        return *(ptr_u *)(v9 + (uint64_t)(v24 >> 4) * 272 + ((v25 & 0xf) << 4) + 24);
                    }
                    v26 = (v21 - 1) & v21;
                    v21 = v26;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                return NULL;
            }
            v15 = v16 + 1;
        }
    } else {
        v27 = v2->f0x10_32;
        if (v27 == 0) {
            v9 = (void *)v2->f0x18_64;
        } else {
            v28 = a1->f0x18_32;
            v9 = (void *)v2->f0x18_64;
            v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = v27 - 1;
            v33 = (uint8_t)v31 & 0x7f;
            v34 = v31 >> 7;
            for (;;) {
                v35 = v34 & v32;
                v36 = v9 + (uint64_t)v35 * 272;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = v36 + 16;
                    v40 = (uint16_t)v38;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(v39 + (v41 << 4)) != v28) goto continue_1450dd664;
                        v42 = (v35 << 4) | v41;
                        if (v42 == -1) goto break_b27;
                        v43 = *(ptr_u *)(v9 + (uint64_t)(v42 >> 4) * 272 + ((v41 & 0xf) << 4) + 24);
                        if (v43 == NULL) goto break_b27;
                        return v43;
                    continue_1450dd664:
                        v44 = (v40 - 1) & v40;
                        v40 = v44;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
        }
    break_b27:
        v45 = (uint32_t)sub_1455292f0(v27, v9, 0x1dceb1d9);
        if (v45 == -1) {
            return NULL;
        }
        v24 = v45;
        v25 = v45;
    }
    return *(ptr_u *)(v9 + (uint64_t)(v24 >> 4) * 272 + ((v25 & 0xf) << 4) + 24);
}
