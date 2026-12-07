#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1e740.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"
#include "americas/src/sub_story/game/system/system_142c87230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e1e740(struct s_141e1e740_0 *a1, struct s_141e1e740_1 *a2)
{
    uint16_t v1, v5, v31, v38, v40, v41, v42, v54;
    uint32_t v2;
    struct s_141e1e740_1 *v3;
    void *v4, *v8, *v15, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v30, *v34, *v36, *v37, *v39, *v47,
        *v48;
    struct s_141e1e740_32 *v6, *v10, *v13, *v18, *v55;
    uint64_t v7, v9, v11, v12, v17, v19, v20, v21, v29, v32, v33, v35, v43, v44, v45, v46, v49, v50;
    int64_t v14;
    struct s_141e1e740_33 *v16;
    int32_t v51, v53;
    bool v52;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_60 = (uint64_t)a2;
    if (v1 != 0) {
        local_68 = (uint64_t)a1;
        v2 = 0;
        v3 = a2;
        do {
            v4 = (void *)v3->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (struct s_141e1e740_32 *)a1->f0x8_64;
            v7 = (uint64_t)v2 * 56;
            v8 = v4 + v7;
            v9 = *(uint64_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b17;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_64 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b17;
                    v10 = (void *)v10 + 56;
                }
            } else {
                if (v5 == 0) goto L_b17;
                v12 = v5;
                v13 = v6;
                v14 = v5;
                do {
                    v12 = v12 >> 1;
                    v15 = (void *)v13 + v12 * 56;
                    if (*(uint64_u *)v15 < v9) {
                        v12 = ~v12 + v14;
                        v13 = v15 + 56;
                    }
                    v14 = v12;
                } while (v14 > 0);
                if ((uint64_t)v13 == (uint64_t)v5 * 56 + (uint64_t)v6 || v13->f0x0_64 != v9) goto L_b17;
                v11 = mulhi_u64(((uint64_t)v13 - (uint64_t)v6) >> 3, 0x2492492492492493);
            }
            if ((uint32_t)v11 != -1) {
                v16 = (void *)v6 + (uint64_t)(uint32_t)v11 * 56 + 8;
                goto L_b38;
            }
        L_b17:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v17 = v5;
                v18 = v6;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_50 = v7;
                local_48 = (uint64_t)v3;
                local_58 = v19;
                v18 = (struct s_141e1e740_32 *)sub_144d9c140(8, v19 * 56);
                if (v5 != 0) {
                    v20 = (uint64_t)v5 * 56;
                    v21 = 0;
                    do {
                        v22 = (void *)v18 + v21;
                        if (v22 != NULL) {
                            v23 = (void *)v6 + v21;
                            *(uint64_u *)v22 = *(uint64_u *)v23;
                            v24 = v22 + 8;
                            *(ptr_u *)v24 = (void *)&g_14634c588;
                            *(uint32_u *)(v22 + 16) = *(uint32_u *)(v23 + 16);
                            *(ptr_u *)v24 = (void *)&g_14634c598;
                            *(uint32_u *)(v22 + 24) = *(uint32_u *)(v23 + 24);
                            v25 = v23 + 32;
                            *(uint8_t *)(v22 + 32) = *(uint8_t *)v25;
                            v26 = v23 + 40;
                            *(uint64_u *)(v22 + 40) = *(uint64_u *)v26;
                            v27 = v23 + 48;
                            *(uint32_u *)(v22 + 48) = *(uint32_u *)v27;
                            *(uint64_u *)v26 = 0;
                            *(uint32_u *)v27 = 0;
                            *(uint8_t *)v25 = 1;
                        }
                        v21 = v21 + 56;
                    } while (v20 != v21);
                }
                v28 = (void *)v18 + (uint64_t)v5 * 56;
                v29 = 0;
                do {
                    v30 = v28 + v29;
                    if (v30 != NULL) {
                        *(uint64_u *)v30 = 0;
                        *(uint32_u *)(v30 + 16) = 0;
                        *(ptr_u *)(v30 + 8) = (void *)&g_14634c598;
                        *(uint32_u *)(v30 + 24) = 0;
                        *(uint64_u *)(v30 + 40) = 0;
                        *(uint32_u *)(v30 + 48) = 0;
                        *(uint8_t *)(v30 + 32) = 1;
                    }
                    v29 = v29 + 56;
                } while (v29 != 896);
                v31 = a1->f0x12_16;
                if (v31 != 0) {
                    v32 = (uint64_t)v31 * 56;
                    v33 = 0;
                    do {
                        v34 = (void *)v6 + v33;
                        *(ptr_u *)(v34 + 8) = (void *)&g_14634c598;
                        if (*(uint16_u *)(v34 + 50) == 0) goto continue_b32;
                        v35 = *(uint64_u *)(v34 + 40);
                        if (v35 != 0) {
                            sub_144d9c130(v35);
                        }
                    continue_b32:
                        v33 = v33 + 56;
                    } while (v32 != v33);
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v18;
                v17 = a1->f0x10_16;
            }
            a1->f0x10_16 = v17 + 1;
            v36 = (void *)v18 + (uint64_t)(uint16_t)v17 * 56;
            *(uint64_u *)v36 = *(uint64_u *)v8;
            v4 = (void *)v3->f0x8_64;
            v16 = v36 + 8;
        L_b38:
            v37 = v4 + v7;
            v16->f0x8_32 = *(uint32_u *)(v37 + 16);
            v16->f0x10_32 = *(uint32_u *)(v37 + 24);
            v16->f0x18_8 = *(uint8_t *)(v37 + 32);
            if ((uint64_t)v16 == (uint64_t)v37 + 8) goto continue_b56;
            v38 = v16->f0x28_16;
            v39 = v37 + 48;
            v40 = *(uint16_u *)v39;
            if (v38 == v40 || v16->f0x2a_16 == 0) {
                v41 = v38;
                v42 = v40;
            } else {
                v43 = v16->f0x20_64;
                if (v43 == 0) {
                    v41 = v38;
                    v42 = v40;
                } else {
                    sub_144d9c130(v43);
                    v41 = v16->f0x28_16;
                    v42 = *(uint16_u *)v39;
                }
            }
            if (v41 != v42) {
                v16->f0x28_16 = v42;
                v16->f0x2a_16 = v42;
                if (v42 == 0) {
                    v16->f0x20_64 = 0;
                    goto continue_b56;
                }
                v44 = (uint32_t)v42 << 4;
                v45 = sub_144d9c140(8, v44);
                v46 = 0;
                do {
                    v47 = (void *)(v45 + v46);
                    if (v47 != NULL) {
                        *(uint64_u *)v47 = 0;
                        *(uint32_u *)(v47 + 8) = 0;
                    }
                    v46 = v46 + 16;
                } while (v44 != v46);
                v16->f0x20_64 = v45;
                v42 = v16->f0x28_16;
            } else {
                v45 = v16->f0x20_64;
            }
            if (v42 == 0) goto continue_b56;
            v48 = *(ptr_u *)(v37 + 40);
            v49 = (uint32_t)v42 << 4;
            v50 = 0;
            do {
                *(uint128_u *)(v45 + v50) = *(uint128_u *)(v48 + v50);
                v50 = v50 + 16;
            } while (v49 != v50);
        continue_b56:
            v51 = v2 + 1;
            v52 = v51 >= v3->f0x10_16;
            v53 = v52 ? 0 : v51;
            v3 = v52 ? NULL : v3;
            v2 = v53;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v54 = a1->f0x10_16;
        if (v54 != 0) {
            v55 = (struct s_141e1e740_32 *)a1->f0x8_64;
            sub_142c87230(v55, (void *)v55 + (uint64_t)v54 * 56, v54);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
