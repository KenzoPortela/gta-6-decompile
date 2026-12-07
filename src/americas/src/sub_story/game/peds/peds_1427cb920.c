#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427cb920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/peds/peds_141faa7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/scene/scene_145449de0.h"
#include "americas/src/sub_story/game/peds/peds_1455682b0.h"

int32_t sub_1427cb920(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v12, v19, v26, v33, v40, v47, v54;
    void *v2, *v4, *v7, *v8, *v11, *v13, *v16, *v17, *v20, *v23, *v24, *v27, *v30, *v31, *v34, *v37, *v38,
        *v41, *v44, *v45, *v48, *v51, *v52, *v55, *v58, *v59;
    uint64_t v3, v6, v14, v15, v18, v21, v22, v25, v28, v29, v32, v35, v36, v39, v42, v43, v46, v49, v50,
        v53, v56, v57, v60;
    int64_t v5;
    uint32_t v9, v10;
    uint8_t local_148[84];
    uint32_t local_e8;
    uint8_t local_e0[76];
    uint32_t local_90;
    uint8_t local_88[76];

    if (a3 == a2) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    if (a2 > 22 || a3 > 22) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || *(uint32_u *)v4 != a1) {
        return 0;
    }
    v7 = v4 + (uint64_t)a2 * 88;
    v8 = v7 + 104;
    sub_145449de0(&local_90, v8);
    v9 = local_90;
    v10 = ((uint64_t)&local_90 & 0xffffffffffffff00) | (uint8_t)(v9 != 0);
    if (v9 != 0) {
        v11 = v4 + 104 + (uint64_t)a3 * 88;
        sub_145449de0(&local_e8, v11);
        if (local_e8 == 0) {
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_148[32] = 0xfffffff;
            *(uint64_u *)&local_148[48] = 0;
            *(uint32_u *)&local_148[56] = 0;
            *(uint8_t *)&local_148[40] = 1;
            *(uint64_u *)&local_148[72] = 0;
            *(uint32_u *)&local_148[80] = 0;
            *(uint8_t *)&local_148[64] = 1;
            *(uint64_u *)v8 = 0;
            sub_1455682b0(v7 + 112, &local_148[8]);
            *(uint128_u *)(v7 + 128) = *(uint128_u *)&local_148[24];
            *(uint8_t *)(v7 + 144) = *(uint8_t *)&local_148[40];
            v12 = *(uint16_u *)(v7 + 162);
            if (v12 != 0) {
                v13 = *(ptr_u *)(v7 + 152);
                v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
                v15 = 0;
                do {
                    v16 = v13 + v15;
                    *(uint32_u *)(v16 + 12) = 0;
                    v17 = v16 + 16;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)(v16 + 8) = 0;
                    *(uint64_u *)v17 = 0;
                    v15 = v15 + 24;
                } while (v14 != v15);
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
            }
            *(uint64_u *)(v7 + 152) = *(uint64_u *)&local_148[48];
            *(uint32_u *)(v7 + 160) = *(uint32_u *)&local_148[56];
            *(uint64_u *)&local_148[48] = 0;
            *(uint32_u *)&local_148[56] = 0;
            *(uint8_t *)&local_148[40] = 1;
            *(uint8_t *)(v7 + 168) = *(uint8_t *)&local_148[64];
            v19 = *(uint16_u *)(v7 + 186);
            if (v19 != 0) {
                v20 = *(ptr_u *)(v7 + 176);
                v21 = (uint64_t)((uint32_t)v19 << 3) * 3;
                v22 = 0;
                do {
                    v23 = v20 + v22;
                    *(uint32_u *)(v23 + 12) = 0;
                    v24 = v23 + 16;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint32_u *)(v23 + 8) = 0;
                    *(uint64_u *)v24 = 0;
                    v22 = v22 + 24;
                } while (v21 != v22);
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
            }
            *(uint64_u *)(v7 + 176) = *(uint64_u *)&local_148[72];
            *(uint32_u *)(v7 + 184) = *(uint32_u *)&local_148[80];
            *(uint64_u *)&local_148[72] = 0;
            *(uint32_u *)&local_148[80] = 0;
            *(uint8_t *)&local_148[64] = 1;
            v26 = *(uint16_u *)&local_148[58];
            if (v26 != 0) {
                v27 = *(ptr_u *)&local_148[48];
                v28 = (uint64_t)((uint32_t)v26 << 3) * 3;
                v29 = 0;
                do {
                    v30 = v27 + v29;
                    *(uint32_u *)(v30 + 12) = 0;
                    v31 = v30 + 16;
                    v32 = *(uint64_u *)v31;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    *(uint32_u *)(v30 + 8) = 0;
                    *(uint64_u *)v31 = 0;
                    v29 = v29 + 24;
                } while (v28 != v29);
                if (v27 != NULL) {
                    sub_144d9c130(v27);
                }
            }
            sub_14512ab80(&local_148[8]);
        } else {
            sub_141faa7e0(v8, &local_e8);
        }
        sub_141faa7e0(v11, &local_90);
        v33 = *(uint16_u *)&local_e0[74];
        if (v33 != 0) {
            v34 = *(ptr_u *)&local_e0[64];
            v35 = (uint64_t)((uint32_t)v33 << 3) * 3;
            v36 = 0;
            do {
                v37 = v34 + v36;
                *(uint32_u *)(v37 + 12) = 0;
                v38 = v37 + 16;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(v37 + 8) = 0;
                *(uint64_u *)v38 = 0;
                v36 = v36 + 24;
            } while (v35 != v36);
            if (v34 != NULL) {
                sub_144d9c130(v34);
            }
        }
        v40 = *(uint16_u *)&local_e0[50];
        if (v40 != 0) {
            v41 = *(ptr_u *)&local_e0[40];
            v42 = (uint64_t)((uint32_t)v40 << 3) * 3;
            v43 = 0;
            do {
                v44 = v41 + v43;
                *(uint32_u *)(v44 + 12) = 0;
                v45 = v44 + 16;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v44 + 8) = 0;
                *(uint64_u *)v45 = 0;
                v43 = v43 + 24;
            } while (v42 != v43);
            if (v41 != NULL) {
                sub_144d9c130(v41);
            }
        }
        sub_14512ab80(local_e0);
    }
    v47 = *(uint16_u *)&local_88[74];
    if (v47 != 0) {
        v48 = *(ptr_u *)&local_88[64];
        v49 = (uint64_t)((uint32_t)v47 << 3) * 3;
        v50 = 0;
        do {
            v51 = v48 + v50;
            *(uint32_u *)(v51 + 12) = 0;
            v52 = v51 + 16;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)(v51 + 8) = 0;
            *(uint64_u *)v52 = 0;
            v50 = v50 + 24;
        } while (v49 != v50);
        if (v48 != NULL) {
            sub_144d9c130(v48);
        }
    }
    v54 = *(uint16_u *)&local_88[50];
    if (v54 == 0) {
        sub_14512ab80(local_88);
        return v10;
    }
    v55 = *(ptr_u *)&local_88[40];
    v56 = (uint64_t)((uint32_t)v54 << 3) * 3;
    v57 = 0;
    do {
        v58 = v55 + v57;
        *(uint32_u *)(v58 + 12) = 0;
        v59 = v58 + 16;
        v60 = *(uint64_u *)v59;
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
        *(uint32_u *)(v58 + 8) = 0;
        *(uint64_u *)v59 = 0;
        v57 = v57 + 24;
    } while (v56 != v57);
    if (v55 != NULL) {
        sub_144d9c130(v55);
    }
    sub_14512ab80(local_88);
    return v10;
}
