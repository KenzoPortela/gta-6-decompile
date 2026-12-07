#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427cb3e0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/peds/peds_141faa7e0.h"
#include "americas/src/sub_story/game/peds/peds_1427cb890.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/peds/peds_1455682b0.h"

int32_t sub_1427cb3e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v9, v16, v24, v31, v42, v49, v56;
    void *v2, *v4, *v10, *v13, *v14, *v18, *v21, *v22, *v25, *v28, *v29, *v32, *v35, *v36, *v40, *v41,
        *v43, *v46, *v47, *v50, *v53, *v54, *v57, *v60, *v61;
    uint64_t v3, v6, v11, v12, v15, v17, v19, v20, v23, v26, v27, v30, v33, v34, v37, v44, v45, v48, v51,
        v52, v55, v58, v59, v62;
    int64_t v5;
    uint32_t v7, v8, v39;
    struct s_141faa7e0_1 *v38;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[84];

    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    if (a3 > 22) {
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
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376) {
        return 0;
    }
    if (*(uint32_u *)v4 != a1) {
        return 0;
    }
    local_a0 = a2;
    local_9c = a3;
    v7 = 0;
    for (;;) {
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[32] = 0xfffffff;
        *(uint64_u *)&local_98[48] = 0;
        *(uint32_u *)&local_98[56] = 0;
        *(uint8_t *)&local_98[40] = 1;
        *(uint64_u *)&local_98[72] = 0;
        *(uint32_u *)&local_98[80] = 0;
        *(uint8_t *)&local_98[64] = 1;
        if ((uint8_t)sub_1427cb890(a1, v7, local_98) != 0 && (v8 = *(uint32_u *)local_98, ((v8 != 0) & (v8 == local_a0)) != 0)) {
            v9 = *(uint16_u *)&local_98[82];
            if (v9 != 0) {
                v10 = *(ptr_u *)&local_98[72];
                v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
                v12 = 0;
                do {
                    v13 = v10 + v12;
                    *(uint32_u *)(v13 + 12) = 0;
                    v14 = v13 + 16;
                    v15 = *(uint64_u *)v14;
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    *(uint32_u *)(v13 + 8) = 0;
                    *(uint64_u *)v14 = 0;
                    v12 = v12 + 24;
                } while (v11 != v12);
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
            }
            v16 = *(uint16_u *)&local_98[58];
            if (v16 == 0) {
                v17 = (uint64_t)&local_98[8];
                sub_14512ab80(v17);
                return 0;
            }
            v18 = *(ptr_u *)&local_98[48];
            v19 = (uint64_t)((uint32_t)v16 << 3) * 3;
            v20 = 0;
            do {
                v21 = v18 + v20;
                *(uint32_u *)(v21 + 12) = 0;
                v22 = v21 + 16;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(v21 + 8) = 0;
                *(uint64_u *)v22 = 0;
                v20 = v20 + 24;
            } while (v19 != v20);
            if (v18 != NULL) {
                sub_144d9c130(v18);
            }
            v17 = (uint64_t)&local_98[8];
            sub_14512ab80(v17);
            return 0;
        }
        v24 = *(uint16_u *)&local_98[82];
        if (v24 != 0) {
            v25 = *(ptr_u *)&local_98[72];
            v26 = (uint64_t)((uint32_t)v24 << 3) * 3;
            v27 = 0;
            do {
                v28 = v25 + v27;
                *(uint32_u *)(v28 + 12) = 0;
                v29 = v28 + 16;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(v28 + 8) = 0;
                *(uint64_u *)v29 = 0;
                v27 = v27 + 24;
            } while (v26 != v27);
            if (v25 != NULL) {
                sub_144d9c130(v25);
            }
        }
        v31 = *(uint16_u *)&local_98[58];
        if (v31 == 0) goto continue_b27;
        v32 = *(ptr_u *)&local_98[48];
        v33 = (uint64_t)((uint32_t)v31 << 3) * 3;
        v34 = 0;
        do {
            v35 = v32 + v34;
            *(uint32_u *)(v35 + 12) = 0;
            v36 = v35 + 16;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(v35 + 8) = 0;
            *(uint64_u *)v36 = 0;
            v34 = v34 + 24;
        } while (v33 != v34);
        if (v32 != NULL) {
            sub_144d9c130(v32);
        }
    continue_b27:
        sub_14512ab80(&local_98[8]);
        if (v7 == 22) {
            v38 = (struct s_141faa7e0_1 *)sub_140065fb0(0, local_a0);
            v39 = local_9c;
            if (v38 == NULL) {
                return 0;
            }
            v40 = v4 + (uint64_t)v39 * 88;
            v41 = v40 + 104;
            sub_141faa7e0(v41, v38);
            if ((uint8_t)sub_143e4ae00(v41) != 0) {
                return 1;
            }
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_98[32] = 0xfffffff;
            *(uint64_u *)&local_98[48] = 0;
            *(uint32_u *)&local_98[56] = 0;
            *(uint8_t *)&local_98[40] = 1;
            *(uint64_u *)&local_98[72] = 0;
            *(uint32_u *)&local_98[80] = 0;
            *(uint8_t *)&local_98[64] = 1;
            *(uint64_u *)v41 = 0;
            sub_1455682b0(v40 + 112, &local_98[8]);
            *(uint128_u *)(v40 + 128) = *(uint128_u *)&local_98[24];
            *(uint8_t *)(v40 + 144) = *(uint8_t *)&local_98[40];
            v42 = *(uint16_u *)(v40 + 162);
            if (v42 != 0) {
                v43 = *(ptr_u *)(v40 + 152);
                v44 = (uint64_t)((uint32_t)v42 << 3) * 3;
                v45 = 0;
                do {
                    v46 = v43 + v45;
                    *(uint32_u *)(v46 + 12) = 0;
                    v47 = v46 + 16;
                    v48 = *(uint64_u *)v47;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                    *(uint32_u *)(v46 + 8) = 0;
                    *(uint64_u *)v47 = 0;
                    v45 = v45 + 24;
                } while (v44 != v45);
                if (v43 != NULL) {
                    sub_144d9c130(v43);
                }
            }
            *(uint64_u *)(v40 + 152) = *(uint64_u *)&local_98[48];
            *(uint32_u *)(v40 + 160) = *(uint32_u *)&local_98[56];
            *(uint64_u *)&local_98[48] = 0;
            *(uint32_u *)&local_98[56] = 0;
            *(uint8_t *)&local_98[40] = 1;
            *(uint8_t *)(v40 + 168) = *(uint8_t *)&local_98[64];
            v49 = *(uint16_u *)(v40 + 186);
            if (v49 != 0) {
                v50 = *(ptr_u *)(v40 + 176);
                v51 = (uint64_t)((uint32_t)v49 << 3) * 3;
                v52 = 0;
                do {
                    v53 = v50 + v52;
                    *(uint32_u *)(v53 + 12) = 0;
                    v54 = v53 + 16;
                    v55 = *(uint64_u *)v54;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    *(uint32_u *)(v53 + 8) = 0;
                    *(uint64_u *)v54 = 0;
                    v52 = v52 + 24;
                } while (v51 != v52);
                if (v50 != NULL) {
                    sub_144d9c130(v50);
                }
            }
            *(uint64_u *)(v40 + 176) = *(uint64_u *)&local_98[72];
            *(uint32_u *)(v40 + 184) = *(uint32_u *)&local_98[80];
            *(uint64_u *)&local_98[72] = 0;
            *(uint32_u *)&local_98[80] = 0;
            *(uint8_t *)&local_98[64] = 1;
            v56 = *(uint16_u *)&local_98[58];
            if (v56 == 0) {
                v17 = (uint64_t)&local_98[8];
                sub_14512ab80(v17);
                return 0;
            }
            v57 = *(ptr_u *)&local_98[48];
            v58 = (uint64_t)((uint32_t)v56 << 3) * 3;
            v59 = 0;
            do {
                v60 = v57 + v59;
                *(uint32_u *)(v60 + 12) = 0;
                v61 = v60 + 16;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(v60 + 8) = 0;
                *(uint64_u *)v61 = 0;
                v59 = v59 + 24;
            } while (v58 != v59);
            if (v57 != NULL) {
                sub_144d9c130(v57);
            }
            v17 = (uint64_t)&local_98[8];
            sub_14512ab80(v17);
            return 0;
        }
        v7 = v7 + 1;
    }
}
