#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be5c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_14116f000.h"
#include "americas/src/sub_story/game/renderer/renderer_142080c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/audio/audio_145da9d00.h"
#include "americas/src/sub_story/game/network/network_145efaeb0.h"

int32_t sub_143be5c80(struct s_143be5c80_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    bool v1;
    struct s_143be5c80_32 *v2, *v18, *v25, *v27, *v30, *v33, *v40, *v45, *v49, *v55;
    uint64_t v3, v4, v5, v11, v19, v20, v21, v22, v24, v29, v32, v34, v35, v36, v41, v42, v43, v46, v47,
        v48, v50, v51, v52, v56, v57, v58;
    uint32_t v6, v7, v10, v31, v37, v54;
    uint128_t v8, v9, v38, v44;
    v256_t v12, v13, v14, v15, v16, v17;
    uint16_t v23;
    void *v26, *v28, *v53;
    struct s_143be5c80_36 *v39;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint64_u *)a3 = 0;
    v1 = (uint8_t)a4 == 0;
    if (v1) {
        sub_144e71130(a1->f0x90_32);
        a1->f0x96_16 = 0;
        a1->f0x98_32 = 0;
        v2 = (struct s_143be5c80_32 *)a1->f0x78_64;
        if (v2 != NULL) {
            memset(v2, 0, (uint32_t)a1->f0x94_16 << 6);
            if (a1->f0x94_16 != 0) {
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = a1->f0x78_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < a1->f0x94_16);
            }
        }
    } else {
        v6 = a1->f0x98_32;
        if (v6 - 3 <= 1) {
            v7 = v6;
            goto L_b18;
        }
    }
    v8 = *(uint128_t *)a2;
    v9 = a1->f0x13c_32;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v10 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 2;
            if (v10 >= 257) {
                *(uint32_u *)&local_8c8[32] = v10;
            }
            memcpy(local_8a0, local_d90, v11);
            *(uint32_u *)&local_8c8[36] = v10;
        }
        v12 = *(v256_u *)&local_d90[1024];
        v13 = *(v256_u *)&local_d90[1101];
        v14 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v15 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v13;
        *(v256_u *)&local_8a0[1088] = v14;
        *(v256_u *)&local_8a0[1024] = v12;
        v16 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v15;
        v17 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v16;
        *(v256_u *)&local_428[48] = v17;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = (void *)a1 + 120;
    if (a1->f0x98_32 == 3) {
        sub_144e71130(a1->f0x90_32);
        a1->f0x96_16 = 0;
        a1->f0x98_32 = 0;
        v18 = (struct s_143be5c80_32 *)a1->f0x78_64;
        if (v18 == NULL) goto L_b63;
        memset(v18, 0, (uint32_t)a1->f0x94_16 << 6);
        if (a1->f0x94_16 != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = a1->f0x78_64 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < a1->f0x94_16);
        }
    }
    v22 = a1->f0x78_64;
    if (v22 == 0) {
    L_b63:
        sub_144ec6720();
        v23 = a1->f0x94_16;
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_143be5c80_32 *)sub_144f97130(v24);
        if (v23 != 0 && v25 != NULL) {
            v26 = (void *)v25 + v24;
            v27 = v25;
            do {
                *(v256_u *)((void *)v27 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = (void *)v27 + 64;
            } while (v27 != v26);
        }
        a1->f0x78_64 = (uint64_t)v25;
        sub_144ec6670();
        a1->f0x9c_8 = 1;
        v22 = a1->f0x78_64;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v22, a1->f0x94_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = (void *)a1 + 120;
    v28 = (void *)sub_144febb80(local_8c8);
    local_de8 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v8);
    local_dd8 = v8;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v28, &local_dd8, &local_de8, 0);
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8c8, a1->f0x8_64 & 0xfffffffffffffff0, 0, 0);
    *(uint64_u *)&local_8a0[1096] = 8324;
    *(uint64_u *)local_db8 = 0;
    *(ptr_u *)&local_db8[8] = (void *)sub_142080c00;
    sub_1451ae490(local_8c8, local_db8);
    sub_1400d0610(local_8c8, (uint8_t)a4);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v29 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    v7 = a1->f0x98_32;
L_b18:
    if (!v1 && v7 != 4) {
        return 0;
    }
    v30 = (struct s_143be5c80_32 *)a1->f0x78_64;
    v31 = v30->f0x20_32;
    v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
    if (*(uint16_u *)(v32 + 8) != (uint16_t)(v31 >> 16) || *(uint64_u *)v32 == 0) {
        sub_144e71130(a1->f0x90_32);
        a1->f0x96_16 = 0;
        a1->f0x98_32 = 0;
        v33 = (struct s_143be5c80_32 *)a1->f0x78_64;
        if (v33 == NULL) {
            return 5;
        }
        memset(v33, 0, (uint32_t)a1->f0x94_16 << 6);
        if (a1->f0x94_16 != 0) {
            v34 = 0;
            v35 = 42;
            do {
                v34 = v34 + 1;
                v36 = a1->f0x78_64 + v35;
                *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
                *(uint8_t *)v36 = 0;
                *(uint16_u *)(v36 - 2) = 0xffff;
                v35 = v35 + 64;
            } while (v34 < a1->f0x94_16);
        }
        v37 = 5;
    } else {
        v38 = *(uint128_t *)v30;
        v39 = (struct s_143be5c80_36 *)sub_14540d1f0(v31);
        *(ptr_u *)a3 = v39;
        if (v39 != NULL) {
            if (((uint32_t)28 >> (v39->f0x30_32 & 0x1f)) & 1) goto L_b24;
            *(uint64_u *)a3 = 0;
        }
        if ((v30->f0xc_8 & 0x20) != 0) {
            sub_144e71130(a1->f0x90_32);
            a1->f0x96_16 = 0;
            a1->f0x98_32 = 0;
            v40 = (struct s_143be5c80_32 *)a1->f0x78_64;
            if (v40 == NULL) {
                return 3;
            }
            memset(v40, 0, (uint32_t)a1->f0x94_16 << 6);
            if (a1->f0x94_16 == 0) {
                return 3;
            }
            v41 = 0;
            v42 = 42;
            for (;;) {
                v41 = v41 + 1;
                v43 = a1->f0x78_64 + v42;
                *(uint64_u *)(v43 - 10) = 0xffffffff00000000;
                *(uint8_t *)v43 = 0;
                *(uint16_u *)(v43 - 2) = 0xffff;
                if (v41 >= a1->f0x94_16) {
                    return 3;
                }
                v42 = v42 + 64;
            }
        }
        v44 = *(uint128_t *)((void *)a1 + 368);
        local_e08 = *(uint128_t *)((void *)v30 + 16);
        local_df8 = v44;
        if ((uint8_t)sub_145efaeb0(&local_df8, &local_e08) == 0) {
            sub_144e71130(a1->f0x90_32);
            a1->f0x96_16 = 0;
            a1->f0x98_32 = 0;
            v45 = (struct s_143be5c80_32 *)a1->f0x78_64;
            if (v45 == NULL) {
                return 3;
            }
            memset(v45, 0, (uint32_t)a1->f0x94_16 << 6);
            if (a1->f0x94_16 == 0) {
                return 3;
            }
            v46 = 0;
            v47 = 42;
            for (;;) {
                v46 = v46 + 1;
                v48 = a1->f0x78_64 + v47;
                *(uint64_u *)(v48 - 10) = 0xffffffff00000000;
                *(uint8_t *)v48 = 0;
                *(uint16_u *)(v48 - 2) = 0xffff;
                if (v46 >= a1->f0x94_16) {
                    return 3;
                }
                v47 = v47 + 64;
            }
        }
        local_dc8 = v38;
        if ((uint8_t)sub_145da9d00(a1, &local_dc8) != 0) {
            sub_144e71130(a1->f0x90_32);
            a1->f0x96_16 = 0;
            a1->f0x98_32 = 0;
            v49 = (struct s_143be5c80_32 *)a1->f0x78_64;
            if (v49 == NULL) {
                return 4;
            }
            memset(v49, 0, (uint32_t)a1->f0x94_16 << 6);
            if (a1->f0x94_16 != 0) {
                v50 = 0;
                v51 = 42;
                do {
                    v50 = v50 + 1;
                    v52 = a1->f0x78_64 + v51;
                    *(uint64_u *)(v52 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v52 = 0;
                    *(uint16_u *)(v52 - 2) = 0xffff;
                    v51 = v51 + 64;
                } while (v50 < a1->f0x94_16);
            }
            return 4;
        }
    L_b24:
        v53 = (void *)a5;
        if (v53 != NULL) {
            *(uint128_t *)v53 = v38;
        }
        v54 = (uint32_t)(uint8_t)sub_14116f000(*(uint64_u *)a3) + 1;
        sub_144e71130(a1->f0x90_32);
        a1->f0x96_16 = 0;
        a1->f0x98_32 = 0;
        v55 = (struct s_143be5c80_32 *)a1->f0x78_64;
        if (v55 == NULL) {
            return v54;
        }
        memset(v55, 0, (uint32_t)a1->f0x94_16 << 6);
        if (a1->f0x94_16 != 0) {
            v56 = 0;
            v57 = 42;
            do {
                v56 = v56 + 1;
                v58 = a1->f0x78_64 + v57;
                *(uint64_u *)(v58 - 10) = 0xffffffff00000000;
                *(uint8_t *)v58 = 0;
                *(uint16_u *)(v58 - 2) = 0xffff;
                v57 = v57 + 64;
            } while (v56 < a1->f0x94_16);
            return v54;
        }
        v37 = v54;
    }
    return v37;
}
