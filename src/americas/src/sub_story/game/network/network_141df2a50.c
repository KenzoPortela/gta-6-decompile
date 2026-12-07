#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df2a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_1440d6db0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141df2a50(uint32_t a1)
{
    uint64_t rbp;
    uint32_t v1, v3, v7, v8, v11, v13, v14, v15, v22, v26, v30, v31, v34, v39, v40, v42, v43, v46, v48,
        v49, v50, v51, v52;
    void *v2, *v9, *v12, *v17, *v21, *v24, *v25, *v32, *v35, *v41, *v44, *v47;
    uint64_t v4, v16, v19, v20, v27, v36;
    uint128_t v5, v6, v10, v45;
    bool v18;
    uint8_t v23, v37;
    struct s_141df2a50_33 *v28;
    struct s_141df2a50_32 *v29;
    struct s_1406e5090_0 *v33;
    struct s_141df2a50_34 *v38;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (a1 == 0) {
        return;
    }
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
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 40) != a1) goto continue_141df2ade;
                v15 = (v8 << 4) | v14;
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 656 + (uint64_t)(v14 & 0xf) * 40;
                v17 = (void *)(v16 + 16);
                v18 = v15 == -1;
                v19 = v18 ? 0 : (uint64_t)v17;
                v20 = v18 ? 0 : v19 + 8;
                if (v18) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v21 = (void *)(v16 + 28);
                v22 = *(uint32_u *)v21;
                if (v22 == 0) {
                    v23 = 1;
                } else {
                    v24 = *(ptr_u *)(v16 + 32);
                    local_70 = v20;
                    local_68 = v4;
                    local_78 = (uint64_t)v17;
                    v25 = v24 + ((uint64_t)v22 << 2);
                    local_60 = (uint64_t)v25;
                    do {
                        v26 = *(uint32_u *)v24;
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                        v27 = (uint64_t)v26 & 0x1ffff;
                        if (v27 == 0x1ffff) {
                            v28 = NULL;
                        } else {
                            v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                            if (v29 == NULL) {
                                v28 = NULL;
                            } else {
                                v30 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                                if (((v30 >> 17) & 0x3ff) != v26 >> 22) {
                                    v28 = NULL;
                                } else {
                                    v31 = v29->f0x30_32;
                                    if ((v30 & v31) != v31) {
                                        v28 = NULL;
                                    } else {
                                        v32 = (void *)v29->f0x0_64;
                                        if (v32 == NULL) {
                                            v28 = NULL;
                                        } else {
                                            v28 = v32 + (uint32_t)v27 * v29->f0x8_32;
                                            v33 = (struct s_1406e5090_0 *)sub_1406e43d0(*(uint32_u *)((void *)v28 + 156));
                                            if (v33 != NULL) {
                                                sub_1406e5090(v33, a1, 0);
                                            }
                                            rbp = 0;
                                        }
                                    }
                                }
                            }
                        }
                        v34 = *(uint32_u *)(v19 + 28);
                        if (v34 == 0) goto continue_b27;
                        v35 = *(ptr_u *)(v19 + 32);
                        v36 = ((uint64_t)v34 << 4) + (uint64_t)v35;
                        if ((uint8_t)rbp == 0) {
                            do {
                                v37 = v28->f0x30_8;
                                v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
                                v39 = (uint32_t)(((uint64_t)v28 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                                ((fn_t)*(uint64_u *)v35)((((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000), a1, 0, *(uint64_u *)(v35 + 8));
                                v35 = v35 + 16;
                            } while ((uint64_t)v35 != v36);
                        } else {
                            do {
                                ((fn_t)*(uint64_u *)v35)(0x1ffff, a1, 0, *(uint64_u *)(v35 + 8));
                                v35 = v35 + 16;
                            } while ((uint64_t)v35 != v36);
                        }
                    continue_b27:
                        v24 = v24 + 4;
                    } while (v24 != v25);
                    v23 = *(uint32_u *)v21 == 0;
                }
                if (v23 == 0 || *(uint32_u *)(v20 + 20) != 0) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v40 = *(uint32_u *)&g_1499a9ed0;
                if (v40 == 0) {
                    sub_144d9dab0(&g_14ab565a8); return;
                }
                v41 = *(ptr_u *)&g_1499a9ed8;
                v42 = v40 - 1;
                for (;;) {
                    v43 = (uint32_t)v4 & v42;
                    v44 = v41 + (uint64_t)v43 * 656;
                    v45 = *(uint128_t *)v44;
                    v46 = movemask8x16(v_eq8x16(v45, v6));
                    if (v46 != 0) {
                        v47 = v44 + 16;
                        v48 = (uint16_t)v46;
                        do {
                            v49 = ctz32(v48);
                            if (*(uint32_u *)(v47 + (uint64_t)v49 * 40) != a1) goto continue_141df2d0c;
                            v50 = v49 | (v43 << 4);
                            if (v50 == -1) {
                                sub_144d9dab0(&g_14ab565a8); return;
                            }
                            sub_1440d6db0(v50);
                            sub_144d9dab0(&g_14ab565a8); return;
                        continue_141df2d0c:
                            v51 = (v48 - 1) & v48;
                            v48 = v51;
                        } while (v48 != 0);
                    }
                    if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                        sub_144d9dab0(&g_14ab565a8); return;
                    }
                    v4 = v43 + 1;
                }
            continue_141df2ade:
                v52 = (v13 - 1) & v13;
                v13 = v52;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_14ab565a8); return;
}
