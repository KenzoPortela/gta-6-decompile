#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141642b80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/physics/physics_14211fe40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1457939e0.h"
#include "americas/src/sub_story/game/network/network_145ea7060.h"

void sub_141642b80(struct s_141642b80_0 *a1)
{
    uint64_t v1, v16, v35, v40, v41, v42, v43, v47, v52;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v17, v18, v19, v20, v21, v22, v25, v26, v29,
        v30, v31, v32, v34, v36, v37, v38, v46, v49, v50, v53;
    void *v7, *v11, *v23, *v27, *v39, *v44, *v45, *v48, *v51;
    uint128_t v8, v12, v24, v28;
    struct s_141642b80_32 *v33;
    uint32_t local_74;
    uint8_t local_70[17];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_145064d90(a1);
    local_74 = v1;
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14a9f3da8;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14a9f3db0;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + (uint64_t)v15 * 24 + 16) == (uint32_t)v1) {
                        if ((v15 | (v10 << 4)) == -1) goto break_b6;
                        v16 = sub_145ea7060(v2, v7, (uint32_t)v1);
                        if ((uint32_t)v16 == -1) {
                            return;
                        }
                        sub_14211fe40(&g_14a9f3da8, (uint32_t)v16);
                        return;
                    }
                    v17 = (v14 - 1) & v14;
                    if (v17 == 0) break;
                    v14 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b6:
    v18 = *(uint32_u *)&g_14a9f3db8;
    if (v18 != 0) {
        v19 = v18 - 1;
        v20 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
        v22 = (v21 >> 16) ^ v21;
        v23 = *(ptr_u *)&g_14a9f3dc0;
        v24 = (uint8_t)v22 & 0x7f;
        v25 = v22 >> 7;
        for (;;) {
            v26 = v25 & v19;
            v27 = v23 + (uint64_t)v26 * 400;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                for (;;) {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(v27 + (uint64_t)v31 * 24 + 16) == (uint32_t)v1) {
                        if ((v31 | (v26 << 4)) == -1) goto break_b10;
                        return;
                    }
                    v32 = (v30 - 1) & v30;
                    if (v32 == 0) break;
                    v30 = v32;
                }
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    }
break_b10:
    v33 = (struct s_141642b80_32 *)a1->f0xc8_64;
    if (v33 == NULL) {
        return;
    }
    sub_141642ed0(&g_14a9f3db8, local_70, &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v34 = *(uint32_u *)&local_70[12];
        v35 = (uint64_t)(v34 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v34 & 0xf) * 24;
        *(uint32_u *)(v35 + 16) = v1;
        *(uint128_u *)(v35 + 24) = 0;
    }
    v36 = v33->f0x114_32;
    if (v36 == 0) {
        return;
    }
    v37 = 0;
    do {
        sub_141642ed0(&g_14a9f3db8, local_70, &local_74);
        v38 = *(uint32_u *)&local_70[12];
        v39 = *(ptr_u *)local_70;
        v40 = v38 & 0xf;
        v41 = v38 >> 4;
        if (*(uint8_t *)&local_70[16] == 1) {
            v42 = v41 * 400 + (uint64_t)v39 + v40 * 24;
            *(uint32_u *)(v42 + 16) = v1;
            *(uint128_u *)(v42 + 24) = 0;
        }
        v43 = (uint64_t)v39 + v41 * 400 + v40 * 24;
        v44 = (void *)(v43 + 24);
        sub_145051b80(local_70, a1, v37);
        v45 = (void *)(v43 + 28);
        v46 = *(uint32_u *)v45;
        if (v46 != *(uint32_u *)v44) {
            v47 = v46;
            v48 = *(ptr_u *)(v43 + 32);
        } else {
            v49 = (v46 < 2 ? 1 : v46 >> 1) + v46;
            v48 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
            v50 = *(uint32_u *)v45;
            if (v50 != 0) {
                memcpy(v48, *(uint64_u *)(v43 + 32), (uint64_t)v50 << 2);
            }
            v51 = (void *)(v43 + 32);
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(ptr_u *)v51 = v48;
            *(uint32_u *)v44 = v49;
            v47 = *(uint32_u *)v45;
        }
        v53 = v37 + 1;
        *(uint32_u *)v45 = v47 + 1;
        *(uint32_u *)(v48 + ((uint64_t)(uint32_t)v47 << 2)) = *(uint32_u *)local_70;
        v37 = v53;
    } while (v36 != v37);
    return;
}

void sub_141642ed0(struct s_141642ed0_0 *a1, struct s_141642ed0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != v2) goto continue_141642fe8;
                        v16 = v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_141642fe8:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b13;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b13:
        sub_1457939e0(a1, v24 << 1);
    }
    return;
}
