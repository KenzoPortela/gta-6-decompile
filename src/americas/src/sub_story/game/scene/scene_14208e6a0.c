#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208e6a0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6d40.h"

void sub_14208e6a0(uint64_t a1, struct s_14208e6a0_1 *a2, int32_t a3, struct s_14208e6a0_3 *a4)
{
    struct s_14208e6a0_32 *v1;
    struct s_14208e6a0_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v22, v24, v26, v27, v30, v32,
        v33, v34, v36, v43, v47, v48;
    void *v9, *v13, *v23, *v28, *v31, *v37;
    uint128_t v10, v14, v25, v29;
    struct s_14208e6a0_35 *v19;
    struct s_14208e6a0_36 *v20;
    uint64_t v35, v38, v39, v41, v45;
    struct s_14006e9f0_0 *v40;
    struct s_14006e9f0_0 *v42;
    struct s_144e25940_0 *v44;
    struct s_14006e9f0_0 *v46;
    uint8_t local_4c[8];
    uint8_t local_44[4];

    v1 = (struct s_14208e6a0_32 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
    if (a3 == -1 || (int32_t)v1->f0x1d4_32 <= a3) {
        return;
    }
    v2 = (struct s_14208e6a0_33 *)sub_144fe37f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c400c0 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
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
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14208e780;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                v20 = (struct s_14208e6a0_36 *)sub_144da1090(v1, (uint32_t)a3, local_44);
                v21 = v19->f0x58_32;
                if (v21 == 0) {
                    return;
                }
                v22 = v20->f0x1c_32;
                v23 = (void *)v19->f0x60_64;
                v24 = v21 - 1;
                v25 = (uint8_t)v22 & 0x7f;
                v26 = v22 >> 7;
                for (;;) {
                    v27 = v26 & v24;
                    v28 = v23 + (uint64_t)v27 * 400;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = v28 + 16;
                        v32 = (uint16_t)v30;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v31 + (uint64_t)v33 * 24) != v22) goto continue_14208e842;
                            v34 = (v27 << 4) | v33;
                            if (v34 == -1) {
                                return;
                            }
                            v35 = (uint64_t)v23 + (uint64_t)(v34 >> 4) * 400 + (uint64_t)(v33 & 0xf) * 24;
                            v36 = *(uint32_u *)(v35 + 28);
                            if (v36 == 0) {
                                return;
                            }
                            v37 = *(ptr_u *)(v35 + 32);
                            v38 = (uint64_t)v36 << 2;
                            if (a4 == NULL) {
                                v39 = 0;
                                do {
                                    if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(v37 + v39), local_4c) != 0) {
                                        v40 = (struct s_14006e9f0_0 *)sub_1451e6d40(a2->f0x170_64, a2->f0x1a0_64);
                                        sub_14006e9f0(v40, *(uint32_u *)local_4c);
                                    }
                                    v39 = v39 + 4;
                                } while (v38 != v39);
                                return;
                            }
                            v41 = 0;
                            do {
                                if ((uint8_t)sub_1400746e0(v1, *(uint32_u *)(v37 + v41), local_4c) == 0) goto continue_b25;
                                v42 = (struct s_14006e9f0_0 *)sub_1451e6d40(a2->f0x170_64, a2->f0x1a0_64);
                                v43 = *(uint32_u *)local_4c;
                                *(uint32_u *)&local_4c[4] = v43;
                                sub_14006e9f0(v42, v43);
                                v44 = (struct s_144e25940_0 *)a4->f0x170_64;
                                v45 = a4->f0x1a0_64;
                                if (sub_144e25940(v44, v45) != 0) {
                                    v46 = (struct s_14006e9f0_0 *)sub_1451e6d40(v44, v45);
                                    sub_14006e9f0(v46, *(uint32_u *)&local_4c[4]);
                                }
                            continue_b25:
                                v41 = v41 + 4;
                            } while (v38 != v41);
                            return;
                        continue_14208e842:
                            v47 = (v32 - 1) & v32;
                            v32 = v47;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                        return;
                    }
                    v26 = v27 + 1;
                }
            continue_14208e780:
                v48 = (v16 - 1) & v16;
                v16 = v48;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
