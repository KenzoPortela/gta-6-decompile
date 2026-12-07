#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145239f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1403ac710.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"

uint64_t sub_145239f20(struct s_145239f20_0 *a1, void *a2)
{
    uint64_t v1, v3, v7, v12, v21, v23, v26, v29, v31, v36, v37, v38, v39, v40, v45, v48, v50, v53;
    void *v2, *v11, *v24, *v35;
    uint32_t v4, v5, v6, v9, v10, v17, v19, v20, v27, v28, v30, v33, v34, v44, v51;
    struct s_145239f20_32 *v8;
    uint8_t v13, v22, v25;
    struct s_1403ac810_1 *v14;
    int32_t v15, v16, v18, v41, v42, v52;
    struct s_145239f20_33 *v32;
    bool v43;
    struct s_1401ee370_0 *v46;
    struct s_145239f20_34 *v47;
    struct s_145239f20_36 *v49;
    uint8_t local_368[38];
    uint8_t local_342[482];
    uint8_t local_160[288];

    *(uint8_t *)&g_1477b1074 = 0;
    v1 = sub_1403acf80(a1->f0x9c_32);
    *(uint32_u *)&local_342[466] = 0;
    *(uint64_u *)&local_342[474] = 24;
    *(uint8_t *)&local_342[10] = v1;
    *(uint64_u *)&local_342[42] = 0x1800000018;
    *(uint64_u *)&local_342[458] = 0;
    *(uint128_u *)&local_342[50] = 0;
    *(uint64_u *)&local_342[66] = 0;
    v2 = (void *)VCALL(a2, 1)(a2);
    v3 = VCALL(a2, 2)(a2);
    if ((uint64_t)v2 == v3) {
        v4 = 0;
        v5 = 0;
    } else {
        *(ptr_u *)&local_342[26] = a1;
        do {
            v6 = *(uint32_u *)v2;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b52;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b52;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b52;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b52;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b52;
            v12 = (uint32_t)v7 * v8->f0x8_32;
            v13 = *(uint8_t *)&local_342[10];
            a1 = *(ptr_u *)&local_342[26];
            *(uint32_u *)&local_342[38] = 0;
            *(uint64_u *)&local_342[18] = 0;
            *(uint64_u *)&local_342[2] = 0;
            *(uint8_t *)&local_342[1] = v13 ^ 1;
            v14 = v11 + v12;
            v15 = 0;
            for (;;) {
                *(uint8_t *)local_342 = 0;
                if ((uint8_t)sub_1403ac810(a1, v14, local_342) != 0) {
                    v16 = (uint32_t)sub_144f989b0(v14);
                    if (v16 < 0) {
                        if (((*(uint32_u *)&local_342[18] == 24) | *(uint8_t *)&local_342[1]) == 0) {
                            if ((uint8_t)sub_1403ac9f0(v14, a1) != 0) {
                                v17 = *(uint32_u *)&local_342[38];
                                v18 = v17 == 23 ? 0 : v17 + 1;
                                v19 = *(uint64_u *)&local_342[18];
                                *(uint32_u *)&local_342[458] = v18;
                                *(uint32_u *)&local_342[38] = v18;
                                v20 = v19 + 1;
                                *(uint64_u *)&local_342[18] = v20;
                                *(uint32_u *)&local_342[466] = v20;
                                v21 = (uint64_t)local_368 + ((int64_t)v18 << 4);
                                *(ptr_u *)(v21 + 112) = v14;
                                *(uint32_u *)(v21 + 120) = v15;
                                *(uint8_t *)(v21 + 124) = 1;
                            }
                        }
                    } else {
                        v22 = *(uint8_t *)&local_342[10];
                        *(uint8_t *)(local_368 + (uint32_t)v16 + 88) = 1;
                        if (v22 == 0) {
                            v23 = ((uint64_t)(uint32_t)v16 << 8) + ((uint64_t)(uint32_t)v16 << 3);
                            v24 = (void *)g_1477af8b0 + v23;
                            v25 = *(uint8_t *)v24 & 0xfe;
                            a1 = *(ptr_u *)&local_342[26];
                        } else {
                            v26 = sub_1403ac9f0(v14, *(uint64_u *)&local_342[26]);
                            v24 = (void *)g_1477af8b0 + (((uint64_t)(uint32_t)v16 << 8) + ((uint64_t)(uint32_t)v16 << 3));
                            if ((uint8_t)v26 == 0) {
                                v25 = *(uint8_t *)v24 & 0xfe;
                                a1 = *(ptr_u *)&local_342[26];
                            } else {
                                v25 = *(uint8_t *)v24 | 1;
                                a1 = *(ptr_u *)&local_342[26];
                            }
                        }
                        *(uint8_t *)v24 = v25;
                        v27 = *(uint64_u *)&local_342[2];
                        v28 = v27 + 1;
                        *(uint32_u *)&local_342[478] = v28;
                        v29 = (uint64_t)local_160 + (uint64_t)v27 * 12;
                        *(uint32_u *)v29 = v16;
                        *(uint32_u *)(v29 + 4) = v15;
                        *(uint64_u *)&local_342[2] = v28;
                    }
                    *(uint8_t *)&g_1477b1074 = 1;
                    if (v15 > 22) {
                        v4 = *(uint64_u *)&local_342[2];
                        v5 = *(uint64_u *)&local_342[18];
                        goto L_b31;
                    }
                    v15 = v15 + 1;
                } else if (*(uint8_t *)local_342 == 1) break;
                for (;;) {
                    v2 = v2 + 4;
                    if ((uint64_t)v2 == v3) {
                        v4 = *(uint64_u *)&local_342[2];
                        v5 = *(uint64_u *)&local_342[18];
                        goto L_b31;
                    }
                    v30 = *(uint32_u *)v2;
                    v31 = (uint64_t)v30 & 0x1ffff;
                    if (v31 == 0x1ffff) continue;
                    v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                    if (v32 == NULL) continue;
                    v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                    if (((v33 >> 17) & 0x3ff) != v30 >> 22) continue;
                    v34 = v32->f0x30_32;
                    if ((v33 & v34) != v34) continue;
                    v35 = (void *)v32->f0x0_64;
                    if (v35 != NULL) break;
                }
                v14 = v35 + (uint32_t)v31 * v32->f0x8_32;
            }
            v4 = *(uint64_u *)&local_342[2];
            v5 = *(uint64_u *)&local_342[18];
            goto L_b31;
        continue_b52:
            v2 = v2 + 4;
        } while ((uint64_t)v2 != v3);
        a1 = *(ptr_u *)&local_342[26];
        v4 = 0;
        v5 = 0;
    }
L_b31:
    v36 = 0;
    v37 = (uint64_t)g_1477af8b0;
    do {
        if (*(uint8_t *)(local_368 + v36 + 88) == 0) {
            *(uint8_t *)v37 = *(uint8_t *)v37 & 0xfe;
            v38 = (uint64_t)local_160 + (uint64_t)v4 * 12;
            *(uint32_u *)v38 = v36;
            *(uint32_u *)(v38 + 4) = 24;
            v4 = v4 + 1;
        }
        v37 = v37 + 264;
        v36 = v36 + 1;
    } while (v36 != 24);
    if (v4 == 0) {
        return v37;
    }
    *(uint64_u *)&local_342[2] = 0;
    v39 = (uint64_t)v4 - 1;
    for (;;) {
        v40 = (uint64_t)local_160 + (uint64_t)(uint32_t)v39 * 12;
        v41 = *(uint32_u *)v40;
        v42 = *(uint32_u *)(v40 + 4);
        v43 = v5 != 0;
        if (v43) {
            v44 = *(uint64_u *)&local_342[2];
            if (v42 < *(int32_u *)(local_368 + ((int64_t)(int32_t)(v44 == 23 ? 0 : v44 + 1) << 4) + 120)) {
                return (uint32_t)v42;
            }
        } else if (v42 != 24) {
            return (uint32_t)v42;
        }
        v45 = ((int64_t)v41 << 8) + ((int64_t)v41 << 3);
        v46 = *(ptr_u *)(g_1477af8a8 + v45);
        v47 = (void *)&g_1477af7b0 + v45;
        if (v46 != NULL) {
            *(ptr_u *)&local_342[10] = v47;
            if (sub_144f98d80(v46) == 0) {
                v47 = *(ptr_u *)&local_342[10];
            } else {
                v48 = sub_1401ee370(v46);
                v47 = *(ptr_u *)&local_342[10];
                if ((uint8_t)v48 == 0) {
                    v49 = (struct s_145239f20_36 *)v47->f0xf8_64;
                    if (v49 == NULL) goto L_b40;
                    v50 = sub_144ed0b20(v49->f0xc_32);
                    v47 = *(ptr_u *)&local_342[10];
                    if (v50 == 0) goto L_b40;
                }
                v37 = sub_1403acf70(v47->f0x100_8);
                if ((uint8_t)v37 == 0) {
                    *(uint8_t *)&g_1477b1074 = 1;
                    goto continue_b42;
                }
                v47 = *(ptr_u *)&local_342[10];
            }
        }
    L_b40:
        v37 = sub_1403ace00(v47);
        if (v43) {
            v5 = v5 - 1;
            v51 = *(uint64_u *)&local_342[2];
            v52 = v51 == 23 ? 0 : v51 + 1;
            *(uint64_u *)&local_342[2] = (uint32_t)v52;
            v53 = (uint64_t)local_368 + ((int64_t)v52 << 4);
            v37 = sub_1403ad0a0(a1, *(uint32_u *)(*(uint64_u *)(v53 + 112) + 156), (uint32_t)v41, *(uint8_t *)(v53 + 124));
        } else {
            v5 = 0;
        }
    continue_b42:
        if ((uint32_t)v39 != 0) {
            v39 = v39 - 1;
        } else {
            break;
        }
    }
    return v37;
}
