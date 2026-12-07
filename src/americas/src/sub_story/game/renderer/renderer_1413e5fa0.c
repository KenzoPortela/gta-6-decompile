#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/stats/stats_1408d8720.h"
#include "americas/src/sub_story/game/stats/stats_1408d8770.h"
#include "americas/src/sub_story/game/stats/stats_143d981e0.h"
#include "americas/src/sub_story/game/stats/stats_143d9a3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1413e5fa0(void *a1)
{
    return sub_1413e5fb0(a1);
}

uint64_t sub_1413e5fb0(void *a1)
{
    void *v1, *v18, *v29, *v41, *v52;
    uint64_t v2, v9, v10, v11, v16, v17, v19, v20, v21, v24, v27, v28, v30, v31, v32, v33, v34, v39, v40,
        v42, v43, v44, v47, v50, v51, v53, v54;
    uint32_t v3, v4, v5, v6, v7;
    uint128_t v8;
    uint16_t v12, v13, v14, v15, v22, v23, v25, v26, v35, v36, v37, v38, v45, v46, v48, v49;
    uint8_t local_58[42];

    if (a1 == NULL) {
        v1 = (void *)&g_14678d1bb;
    } else {
        sub_140004b40(&g_149844728);
        v2 = strlen(a1);
        v3 = *(uint32_u *)&g_14983e700;
        v4 = (uint32_t)v2 + 1;
        if (4096 - v3 < v4 || *(uint32_u *)&g_14983e704 >= 512) {
            *(uint32_u *)&g_14983e700 = 0;
            *(uint32_u *)&g_14983e704 = 0;
            v5 = 0;
        } else {
            v5 = v3;
        }
        v1 = (void *)&g_14983d700 + v5;
        memcpy(v1, a1, (int64_t)(int32_t)v4);
        sub_143d981e0(local_58);
        sub_143d9a490(local_58, v1, 0);
        v6 = *(uint32_u *)&g_14983e704;
        v7 = *(uint32_u *)&g_149844708;
        if (v6 >= v7) {
            v8 = *(uint128_u *)local_58;
            *(uint32_u *)&g_149844708 = v7 + 1;
            v9 = (int64_t)(int32_t)v7 * 48;
            v10 = v9 + (uint64_t)g_14983e708;
            *(uint128_u *)v10 = v8;
            if (v10 != (uint64_t)local_58) {
                v11 = v9 + (uint64_t)g_14983e720;
                v12 = *(uint16_u *)v11;
                v13 = *(uint16_u *)&local_58[24];
                if (v12 == v13 || *(uint16_u *)(g_14983e722 + v9) == 0) {
                    v14 = v12;
                    v15 = v13;
                } else {
                    v16 = *(uint64_u *)(g_14983e718 + v9);
                    if (v16 == 0) {
                        v14 = v12;
                        v15 = v13;
                    } else {
                        sub_144d9c130(v16);
                        v14 = *(uint16_u *)v11;
                        v15 = *(uint16_u *)&local_58[24];
                    }
                }
                if (v14 != v15) {
                    *(uint16_u *)v11 = v15;
                    *(uint16_u *)(g_14983e722 + v9) = v15;
                    if (v15 == 0) {
                        *(uint64_u *)(g_14983e718 + v9) = 0;
                        goto L_b34;
                    }
                    v17 = sub_144d9c140(8, (uint32_t)v15 << 4);
                    *(uint64_u *)(g_14983e718 + v9) = v17;
                    v15 = *(uint16_u *)v11;
                } else {
                    v17 = *(uint64_u *)(g_14983e718 + v9);
                }
                if (v15 != 0) {
                    v18 = *(ptr_u *)&local_58[16];
                    v19 = (uint32_t)v15 << 4;
                    v20 = 0;
                    do {
                        *(uint128_u *)(v17 + v20) = *(uint128_u *)(v18 + v20);
                        v20 = v20 + 16;
                    } while (v19 != v20);
                }
            L_b34:
                v21 = v9 + (uint64_t)g_14983e730;
                v22 = *(uint16_u *)v21;
                v23 = *(uint16_u *)&local_58[40];
                v24 = v9 + (uint64_t)g_14983e728;
                if (v22 == v23 || *(uint16_u *)(g_14983e732 + v9) == 0) {
                    v25 = v22;
                    v26 = v23;
                } else {
                    v27 = *(uint64_u *)v24;
                    if (v27 == 0) {
                        v25 = v22;
                        v26 = v23;
                    } else {
                        sub_144d9c130(v27);
                        v25 = *(uint16_u *)v21;
                        v26 = *(uint16_u *)&local_58[40];
                    }
                }
                if (v25 != v26) {
                    *(uint16_u *)v21 = v26;
                    *(uint16_u *)(g_14983e732 + v9) = v26;
                    if (v26 == 0) {
                        *(uint64_u *)v24 = 0;
                        goto L_b39;
                    }
                    v28 = sub_144d9c140(8, (uint32_t)v26 << 3);
                    *(uint64_u *)v24 = v28;
                    v26 = *(uint16_u *)v21;
                } else {
                    v28 = *(uint64_u *)v24;
                }
                if (v26 != 0) {
                    v29 = *(ptr_u *)&local_58[32];
                    v30 = (uint32_t)v26 << 3;
                    v31 = 0;
                    for (;;) {
                        *(uint64_u *)(v28 + v31) = *(uint64_u *)(v29 + v31);
                        v31 = v31 + 8;
                        if (v30 == v31) break;
                    }
                }
            }
        } else {
            sub_1408d8770(g_14983e708 + (uint64_t)v6 * 48);
            v32 = (uint64_t)*(uint32_u *)&g_14983e704 * 48;
            v33 = v32 + (uint64_t)g_14983e708;
            *(uint128_u *)v33 = *(uint128_u *)local_58;
            if (v33 != (uint64_t)local_58) {
                v34 = v32 + (uint64_t)g_14983e720;
                v35 = *(uint16_u *)v34;
                v36 = *(uint16_u *)&local_58[24];
                if (v35 == v36 || *(uint16_u *)(g_14983e722 + v32) == 0) {
                    v37 = v35;
                    v38 = v36;
                } else {
                    v39 = *(uint64_u *)(g_14983e718 + v32);
                    if (v39 == 0) {
                        v37 = v35;
                        v38 = v36;
                    } else {
                        sub_144d9c130(v39);
                        v37 = *(uint16_u *)v34;
                        v38 = *(uint16_u *)&local_58[24];
                    }
                }
                if (v37 != v38) {
                    *(uint16_u *)v34 = v38;
                    *(uint16_u *)(g_14983e722 + v32) = v38;
                    if (v38 == 0) {
                        *(uint64_u *)(g_14983e718 + v32) = 0;
                        goto L_b21;
                    }
                    v40 = sub_144d9c140(8, (uint32_t)v38 << 4);
                    *(uint64_u *)(g_14983e718 + v32) = v40;
                    v38 = *(uint16_u *)v34;
                } else {
                    v40 = *(uint64_u *)(g_14983e718 + v32);
                }
                if (v38 != 0) {
                    v41 = *(ptr_u *)&local_58[16];
                    v42 = (uint32_t)v38 << 4;
                    v43 = 0;
                    do {
                        *(uint128_u *)(v40 + v43) = *(uint128_u *)(v41 + v43);
                        v43 = v43 + 16;
                    } while (v42 != v43);
                }
            L_b21:
                v44 = v32 + (uint64_t)g_14983e730;
                v45 = *(uint16_u *)v44;
                v46 = *(uint16_u *)&local_58[40];
                v47 = v32 + (uint64_t)g_14983e728;
                if (v45 == v46 || *(uint16_u *)(g_14983e732 + v32) == 0) {
                    v48 = v45;
                    v49 = v46;
                } else {
                    v50 = *(uint64_u *)v47;
                    if (v50 == 0) {
                        v48 = v45;
                        v49 = v46;
                    } else {
                        sub_144d9c130(v50);
                        v48 = *(uint16_u *)v44;
                        v49 = *(uint16_u *)&local_58[40];
                    }
                }
                if (v48 != v49) {
                    *(uint16_u *)v44 = v49;
                    *(uint16_u *)(g_14983e732 + v32) = v49;
                    if (v49 == 0) {
                        *(uint64_u *)v47 = 0;
                        goto L_b39;
                    }
                    v51 = sub_144d9c140(8, (uint32_t)v49 << 3);
                    *(uint64_u *)v47 = v51;
                    v49 = *(uint16_u *)v44;
                } else {
                    v51 = *(uint64_u *)v47;
                }
                if (v49 != 0) {
                    v52 = *(ptr_u *)&local_58[32];
                    v53 = (uint32_t)v49 << 3;
                    v54 = 0;
                    for (;;) {
                        *(uint64_u *)(v51 + v54) = *(uint64_u *)(v52 + v54);
                        v54 = v54 + 8;
                        if (v53 == v54) break;
                    }
                }
            }
        }
    L_b39:
        *(uint32_u *)&g_14983e700 = *(uint32_u *)&g_14983e700 + v4;
        *(uint32_u *)&g_14983e704 = *(uint32_u *)&g_14983e704 + 1;
        sub_1408d8720(local_58);
        sub_144d9dab0(&g_149844728);
    }
    return (uint64_t)v1;
}
