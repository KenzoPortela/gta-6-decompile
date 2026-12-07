#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1455c7230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a820.h"
#include "americas/src/sub_story/game/network/network_143e4fc40.h"

void sub_1455c7230(void)
{
    uint32_t v1, v4, v5, v7, v10, v14, v15, v16, v20, v21, v22, v23, v26, v29, v30, v32, v35, v39, v40,
        v41, v45, v46, v47, v48, v51, v54, v55, v57, v60, v64, v65, v66, v70, v71, v72, v73;
    void *v2, *v9, *v11, *v18, *v27, *v34, *v36, *v43, *v52, *v59, *v61, *v68;
    uint64_t v3, v8, v17, v19, v28, v33, v42, v44, v53, v58, v67, v69;
    struct s_1455c7230_34 *v6;
    uint8_t v12, v37, v62;
    struct s_1455c7230_35 *v13;
    int32_t v24, v25, v49, v50, v74, v75;
    struct s_1455c7230_36 *v31;
    struct s_1455c7230_37 *v38;
    struct s_1455c7230_32 *v56;
    struct s_1455c7230_33 *v63;

    v1 = *(uint32_u *)&g_149f16068;
    *(uint32_u *)&g_1498d570c = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149f16060;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 == 0) goto continue_1455c726c;
            v5 = (uint32_t)v3 << 5;
            if ((v3 >> 26) & 1) break;
            v6 = *(ptr_u *)&g_14a9ec938;
            v7 = ctz32(v4) | v5;
            v8 = v1;
            for (;;) {
                v9 = (void *)v6->f0x0_64;
                v10 = v7 & 0x1ffff;
                if (((v9 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2)) & v6->f0x30_32) != 0)) == 0) {
                    v11 = v9 + v10 * v6->f0x8_32;
                    v12 = *(uint8_t *)(v11 + 48);
                    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
                    v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) << 2;
                    v15 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v12 << 4)) + ((uint64_t)(v14 >> 5) << 2)) >> ((uint8_t)v14 & 0x1f);
                    if ((((v15 & 2) >> 1) | (v15 & 1)) == 0) {
                        v16 = *(uint32_u *)&g_1498d570c;
                        if (v16 != *(uint32_u *)&g_1498d5708) {
                            v17 = v16;
                        } else {
                            sub_140fdaec0(&g_1498d5708, (v16 < 2 ? 1 : v16 >> 1) + v16);
                            v17 = *(uint32_u *)&g_1498d570c;
                            v6 = *(ptr_u *)&g_14a9ec938;
                        }
                        v18 = *(ptr_u *)&g_1498d5710;
                        *(uint32_u *)&g_1498d570c = v17 + 1;
                        *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v11;
                        v2 = *(ptr_u *)&g_149f16060;
                        v8 = *(uint32_u *)&g_149f16068;
                    }
                }
                v19 = v7 >> 5;
                v20 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v7 & 0x1f) + 1)) & *(uint32_u *)(v2 + (v19 << 2));
                if (v20 != 0) {
                    v21 = v20;
                } else {
                    v22 = v8 - 1;
                    do {
                        if (v22 == (uint32_t)v19) goto break_b4;
                        v19 = (uint32_t)v19 + 1;
                        v23 = *(uint32_u *)(v2 + (v19 << 2));
                    } while (v23 == 0);
                    v21 = v23;
                }
                v24 = (uint32_t)v19 << 5;
                v25 = ctz32(v21) | v24;
                if (((v25 < *(int32_u *)&g_149f1606c) & (v24 > -1)) == 0) goto break_b4;
                v7 = v25;
            }
        continue_1455c726c:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
break_b4:
    v26 = *(uint32_u *)&g_149f16088;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_149f16080;
        v28 = 0;
        do {
            v29 = *(uint32_u *)(v27 + (v28 << 2));
            if (v29 == 0) goto continue_1455c7294;
            v30 = (uint32_t)v28 << 5;
            if ((v28 >> 26) & 1) break;
            v31 = *(ptr_u *)&g_14abbe8c8;
            v32 = ctz32(v29) | v30;
            v33 = v26;
            for (;;) {
                v34 = (void *)v31->f0x0_64;
                v35 = v32 & 0x1ffff;
                if (((v34 == NULL) | ((~*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v35 << 2)) & v31->f0x30_32) != 0)) == 0) {
                    v36 = v34 + v35 * v31->f0x8_32;
                    v37 = *(uint8_t *)(v36 + 48);
                    v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3));
                    v39 = (uint32_t)(((uint64_t)v36 - v38->f0x0_64) / v38->f0x8_32) << 2;
                    v40 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v37 << 4)) + ((uint64_t)(v39 >> 5) << 2)) >> ((uint8_t)v39 & 0x1f);
                    if ((((v40 & 2) >> 1) | (v40 & 1)) == 0) {
                        v41 = *(uint32_u *)&g_1498d570c;
                        if (v41 != *(uint32_u *)&g_1498d5708) {
                            v42 = v41;
                        } else {
                            sub_140fdaec0(&g_1498d5708, (v41 < 2 ? 1 : v41 >> 1) + v41);
                            v42 = *(uint32_u *)&g_1498d570c;
                        }
                        v43 = *(ptr_u *)&g_1498d5710;
                        *(uint32_u *)&g_1498d570c = v42 + 1;
                        *(ptr_u *)(v43 + ((uint64_t)(uint32_t)v42 << 3)) = v36;
                        v27 = *(ptr_u *)&g_149f16080;
                        v33 = *(uint32_u *)&g_149f16088;
                        v31 = *(ptr_u *)&g_14abbe8c8;
                    }
                }
                v44 = v32 >> 5;
                v45 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v32 & 0x1f) + 1)) & *(uint32_u *)(v27 + (v44 << 2));
                if (v45 != 0) {
                    v46 = v45;
                } else {
                    v47 = v33 - 1;
                    do {
                        if (v47 == (uint32_t)v44) goto break_b8;
                        v44 = (uint32_t)v44 + 1;
                        v48 = *(uint32_u *)(v27 + (v44 << 2));
                    } while (v48 == 0);
                    v46 = v48;
                }
                v49 = (uint32_t)v44 << 5;
                v50 = ctz32(v46) | v49;
                if (((v50 < *(int32_u *)&g_149f1608c) & (v49 > -1)) == 0) goto break_b8;
                v32 = v50;
            }
        continue_1455c7294:
            v28 = v28 + 1;
        } while (v26 != v28);
    }
break_b8:
    v51 = *(uint32_u *)&g_149f160a8;
    if (v51 == 0) {
        return;
    }
    v52 = *(ptr_u *)&g_149f160a0;
    v53 = 0;
    for (;;) {
        v54 = *(uint32_u *)(v52 + (v53 << 2));
        if (v54 != 0) break;
        v53 = v53 + 1;
        if (v51 == v53) {
            return;
        }
    }
    v55 = (uint32_t)v53 << 5;
    if ((v53 >> 26) & 1) {
        return;
    }
    v56 = *(ptr_u *)&g_14abbe2e8;
    v57 = ctz32(v54) | v55;
    v58 = v51;
    for (;;) {
        v59 = (void *)v56->f0x0_64;
        v60 = v57 & 0x1ffff;
        if (((v59 == NULL) | ((~*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v60 << 2)) & v56->f0x30_32) != 0)) == 0) {
            v61 = v59 + v60 * v56->f0x8_32;
            v62 = *(uint8_t *)(v61 + 48);
            v63 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v62 << 3));
            v64 = (uint32_t)(((uint64_t)v61 - v63->f0x0_64) / v63->f0x8_32) << 2;
            v65 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v62 << 4)) + ((uint64_t)(v64 >> 5) << 2)) >> ((uint8_t)v64 & 0x1f);
            if ((((v65 & 4) >> 2) | (((v65 & 2) >> 1) | (v65 & 1))) == 0) {
                v66 = *(uint32_u *)&g_1498d570c;
                if (v66 != *(uint32_u *)&g_1498d5708) {
                    v67 = v66;
                } else {
                    sub_140fdaec0(&g_1498d5708, (v66 < 2 ? 1 : v66 >> 1) + v66);
                    v67 = *(uint32_u *)&g_1498d570c;
                }
                v68 = *(ptr_u *)&g_1498d5710;
                *(uint32_u *)&g_1498d570c = v67 + 1;
                *(ptr_u *)(v68 + ((uint64_t)(uint32_t)v67 << 3)) = v61;
                v52 = *(ptr_u *)&g_149f160a0;
                v58 = *(uint32_u *)&g_149f160a8;
                v56 = *(ptr_u *)&g_14abbe2e8;
            }
        }
        v69 = v57 >> 5;
        v70 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v57 & 0x1f) + 1)) & *(uint32_u *)(v52 + (v69 << 2));
        if (v70 != 0) {
            v71 = v70;
        } else {
            v72 = v58 - 1;
            do {
                if (v72 == (uint32_t)v69) {
                    return;
                }
                v69 = (uint32_t)v69 + 1;
                v73 = *(uint32_u *)(v52 + (v69 << 2));
            } while (v73 == 0);
            v71 = v73;
        }
        v74 = (uint32_t)v69 << 5;
        v75 = ctz32(v71) | v74;
        if (((v75 < *(int32_u *)&g_149f160ac) & (v74 > -1)) == 0) break;
        v57 = v75;
    }
    return;
}
