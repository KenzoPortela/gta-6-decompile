#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145453380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c580.h"
#include "americas/src/sub_story/game/peds/peds_140a5c600.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

void sub_145453380(struct class_146545240 *a1)
{
    uint64_t v1, v20, v27, v28, v29, v30, v31, v49, v52, v53;
    void *v2, *v10, *v14, *v23, *v33, *v38, *v42, *v45, *v51;
    struct s_145453380_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22, v24, v25, v26, v34, v35, v36,
        v37, v40, v41, v44, v46, v47, v48, v50, v54, v55, v56;
    uint128_t v11, v15, v39, v43;
    struct s_145453380_34 *v21;
    struct s_1400746e0_0 *v32;
    uint8_t local_98[44];
    uint8_t local_6c[20];
    uint8_t local_54[8];

    v1 = a1->f0x8_64;
    *(ptr_u *)&local_6c[12] = a1;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_145453380_33 *)sub_145289d30((uint32_t)*(int16_u *)(*(uint64_u *)(v2 + 32) + 968));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x28_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_145453436;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = *(uint64_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                *(uint64_u *)&local_6c[4] = v20;
                if (v20 == 0) {
                    return;
                }
                v21 = *(ptr_u *)&local_6c[4];
                v22 = v21->f0x18_32;
                v23 = (void *)v21->f0x20_64;
                v24 = v22 << 4;
                if (v24 == 0) {
                    v25 = 0;
                } else {
                    v25 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 1296 + (v25 & 0xf)))) break;
                        v26 = v25 + 1;
                        if (v24 == v26) {
                            v25 = v24;
                            break;
                        }
                        v25 = v26;
                    }
                }
                v27 = (uint64_t)(v22 & 0xfffffff) * 1296;
                v28 = (uint64_t)(v25 >> 4) * 1296 + (v25 & 0xf) * 80;
                if (v28 == v27) {
                    return;
                }
                v29 = v27 + 16;
                v30 = v28 + 16;
                do {
                    *(uint32_u *)local_6c = 0xffffffff;
                    v31 = *(uint64_u *)(*(uint64_u *)v2 + 168);
                    if (v31 != (uint64_t)class_1462e6510__vf21) {
                        v32 = (struct s_1400746e0_0 *)((fn_t)v31)(v2, v28);
                    } else {
                        v32 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
                    }
                    v33 = v23 + v30;
                    sub_1400746e0(v32, *(uint32_u *)(v33 + 16), local_6c);
                    v34 = *(uint32_u *)local_6c;
                    if (v34 != -1) {
                        v35 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + 8);
                        if (v35 != 0) {
                            v36 = *(uint32_u *)(v33 + 76);
                            v37 = v35 - 1;
                            v38 = *(ptr_u *)(*(uint64_u *)&local_6c[4] + 16);
                            v39 = (uint8_t)v36 & 0x7f;
                            v40 = v36 >> 7;
                            for (;;) {
                                v41 = v40 & v37;
                                v42 = v38 + (uint64_t)v41 * 1040;
                                v43 = *(uint128_t *)v42;
                                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v44 != 0) {
                                    v45 = v42 + 16;
                                    v46 = (uint16_t)v44;
                                    do {
                                        v47 = ctz32(v46);
                                        if (*(uint32_u *)(v45 + (v47 << 6)) != v36) goto continue_14545361f;
                                        v48 = (v41 << 4) | v47;
                                        v49 = v48 != -1 ? ((v47 & 0xf) << 6) + ((uint64_t)v38 + (uint64_t)(v48 >> 4) * 1040) + 16 : 0;
                                        if (v48 == -1) goto break_b18;
                                        *(uint32_u *)local_54 = 3;
                                        v50 = *(uint32_u *)(v49 + 52);
                                        if (v50 == 0) goto break_b18;
                                        v51 = *(ptr_u *)(v49 + 56);
                                        v52 = 0;
                                        do {
                                            v53 = v52 << 2;
                                            *(uint32_u *)(local_98 + v53 + 76) = *(uint32_u *)(v51 + v53);
                                            v52 = v52 + 1;
                                        } while (v50 != v52);
                                        *(uint32_u *)&local_54[4] = v52;
                                        sub_140a5c600(*(uint64_u *)&local_6c[12], v34, local_54);
                                        sub_140a5c580(v2, v34, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                                        goto break_b18;
                                    continue_14545361f:
                                        v54 = (v46 - 1) & v46;
                                        v46 = v54;
                                    } while (v46 != 0);
                                }
                                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                                v40 = v41 + 1;
                            }
                        }
                    }
                break_b18:
                    if (v25 == v24) {
                        v55 = v24;
                        goto continue_b23;
                    }
                    v55 = v25 + 1;
                    for (;;) {
                        if (v55 >= v24) {
                            if (v55 == v24) {
                                v55 = v24;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v55 >> 4) * 1296 + (v55 & 0xf)))) break;
                        v55 = v55 + 1;
                    }
                continue_b23:
                    v28 = (v55 & 0xf) * 80;
                    v30 = (uint64_t)(v55 >> 4) * 1296 + v28 + 16;
                    v25 = v55;
                } while (v30 != v29);
                return;
            continue_145453436:
                v56 = (v17 - 1) & v17;
                v17 = v56;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}
