#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14205fff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/peds/peds_140e43150.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/animation/animation_14205feb0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

int8_t sub_14205fff0(struct s_14205fff0_0 *a1, struct s_14205fff0_1 *a2)
{
    struct s_14205fff0_32 *v1;
    struct s_14205fff0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v28,
        v29, v32, v33, v34, v35, v37, v40, v41;
    void *v9, *v13, *v19, *v26, *v30;
    uint128_t v10, v14, v27, v31;
    struct s_14205fff0_36 *v36;
    uint8_t v38;
    uint64_t v39;

    v1 = (struct s_14205fff0_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14205fff0_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v1->f0x28_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1420600b8;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return 0;
                }
                v19 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return 0;
                }
                v20 = v2->f0x20_32;
                if (v20 == 0) {
                    return 0;
                }
                v21 = v20 - 1;
                v22 = *(uint32_u *)(*(uint64_u *)&g_146c42960 + 104);
                v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = (void *)v2->f0x28_64;
                v27 = (uint8_t)v25 & 0x7f;
                v28 = v25 >> 7;
                for (;;) {
                    v29 = v28 & v21;
                    v30 = v26 + (uint64_t)v29 * 144;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = (uint16_t)v32;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint32_u *)(v30 + ((uint64_t)v34 << 3) + 16) != v22) goto continue_142060195;
                            v35 = (v29 << 4) | v34;
                            if (v35 == -1) {
                                return 0;
                            }
                            v36 = *(ptr_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(v26 + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3));
                            if (v36 == NULL) {
                                return 0;
                            }
                            if (a1->f0xf8_64 != 0) {
                                v37 = a1->f0x58_32;
                                v38 = a1->f0x84_8;
                                if (sub_144e4c850(v37, v38) != 0) {
                                    if ((uint32_t)sub_140e43150(v37, v38, v36->f0x50_32) != -1) goto L_14206022b;
                                    return 0;
                                }
                            }
                            if ((int8_t)a1->f0x418_8 >= 0) {
                                return 0;
                            }
                        L_14206022b:
                            v39 = sub_14086c990(a2->f0x60_64, v19 + 8, (void *)v36 + 8, 0, 0);
                            if ((uint8_t)v39 == 0) {
                                return 0;
                            }
                            return 1;
                        continue_142060195:
                            v40 = (v33 - 1) & v33;
                            v33 = v40;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                        return 0;
                    }
                    v28 = v29 + 1;
                }
            continue_1420600b8:
                v41 = (v16 - 1) & v16;
                v16 = v41;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0;
}
