#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d95f0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/audio/audio_1408ce590.h"
#include "americas/src/sub_story/game/audio/audio_1408ce720.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/audio/audio_142092290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_1411d95f0(struct s_1411d95f0_0 *a1)
{
    uint32_t v1, v7, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v27, v29, v30, v32, v34, v48,
        v49, v53;
    struct s_1411d95f0_32 *v2, *v5;
    struct s_1405c8050_0 *v3, *v51;
    uint64_t v4, v25, v26, v28, v33, v35, v36, v37, v39, v40, v44, v45, v46, v47, v50;
    struct s_1411d95f0_33 *v6;
    void *v13, *v17, *v38, *v52;
    uint128_t v14, v18;
    struct s_1411d95f0_35 *v23;
    uint16_t v24;
    struct s_1400746e0_0 *v31;
    v256_t v41, v42;
    struct s_1405c8050_0 *v43;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a1->f0x494_32;
    v2 = (struct s_1411d95f0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != 0) {
        v3 = (struct s_1405c8050_0 *)a1->f0x498_64;
        v4 = (uint64_t)v1 * 1200;
        do {
            sub_1405c8050(v3);
            v3 = (void *)v3 + 1200;
            v4 = v4 - 1200;
        } while (v4 != 0);
        v5 = (struct s_1411d95f0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    } else {
        v5 = v2;
    }
    a1->f0x494_32 = 0;
    a1->f0x48d_8 = 0;
    v6 = (struct s_1411d95f0_33 *)sub_144fe37f0(v5->f0x9c_32);
    v7 = v6->f0x30_32;
    if (v7 == 0) {
        return;
    }
    v8 = v7 - 1;
    local_68 = (uint64_t)&a1->f0x490_32;
    v9 = *(uint32_u *)(*(uint64_u *)&g_146c4b5c8 + 104);
    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (void *)v6->f0x38_64;
    v14 = (uint8_t)v12 & 0x7f;
    v15 = v12 >> 7;
    for (;;) {
        v16 = v15 & v8;
        v17 = v13 + (uint64_t)v16 * 144;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = (uint16_t)v19;
            do {
                v21 = ctz32(v20);
                if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v9) goto continue_1411d96ce;
                v22 = (v16 << 4) | v21;
                if (v22 == -1) {
                    return;
                }
                v23 = *(ptr_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                if (v23 == NULL) {
                    return;
                }
                v24 = v23->f0xf0_16;
                if (v24 == 0) {
                    return;
                }
                v25 = (uint64_t)((uint32_t)v24 << 4) * 5;
                v26 = 0;
                v27 = 0;
                do {
                    v28 = v23->f0xe8_64 + v26;
                    if ((*(uint32_u *)v28 & 0xfffffffd) != 0) {
                        v29 = 1;
                        goto continue_b14;
                    }
                    v30 = *(uint32_u *)(v28 + 4);
                    *(uint32_u *)local_78 = v30;
                    if (v30 != 0) {
                        v31 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2);
                        if ((uint8_t)sub_1400746e0(v31, *(uint32_u *)local_78, local_58) != 0) {
                            v29 = 1;
                            goto continue_b14;
                        }
                    }
                    v29 = 0;
                continue_b14:
                    v32 = v27 + v29;
                    v26 = v26 + 80;
                    v27 = v32;
                } while (v25 != v26);
                if (v32 == 0) {
                    return;
                }
                if (*(uint32_u *)local_68 < v32) {
                    v33 = sub_144d9c140(16, (uint64_t)v32 * 1200);
                    v34 = a1->f0x494_32;
                    if (v34 != 0) {
                        v35 = a1->f0x498_64;
                        v36 = (uint64_t)v34 * 1200;
                        *(uint64_u *)local_78 = v33;
                        local_70 = v35;
                        local_60 = v35 + 1136;
                        v37 = 0;
                        do {
                            v38 = (void *)(*(uint64_u *)local_78 + v37);
                            if (v38 != NULL) {
                                v39 = local_60 + v37;
                                memcpy(v38, v39 - 1136, 1056);
                                v40 = *(uint64_u *)local_78 + v37;
                                *(uint128_t *)(v40 + 1056) = *(uint128_t *)(v39 - 80);
                                *(uint128_t *)(v40 + 1072) = *(uint128_t *)(v39 - 64);
                                v41 = *(v256_u *)(v39 - 48);
                                *(v256_u *)(v40 + 1104) = *(v256_u *)(v39 - 32);
                                *(v256_u *)(v40 + 1088) = v41;
                                v42 = *(v256_u *)(v39 + 17);
                                *(v256_u *)(v40 + 1136) = *(v256_u *)v39;
                                *(v256_u *)(v40 + 1153) = v42;
                            }
                            v37 = v37 + 1200;
                        } while (v36 != v37);
                        do {
                            v43 = (struct s_1405c8050_0 *)local_70;
                            sub_1405c8050(v43);
                            v33 = *(uint64_u *)local_78;
                            local_70 = (uint64_t)v43 + 1200;
                            v36 = v36 - 1200;
                        } while (v36 != 0);
                    }
                    v44 = a1->f0x498_64;
                    if (v44 != 0) {
                        sub_144d9c130(v44);
                    }
                    a1->f0x498_64 = v33;
                    a1->f0x490_32 = v32;
                }
                v45 = 0;
                v46 = v24;
                for (;;) {
                    v47 = v23->f0xe8_64 + v45;
                    if ((*(uint32_u *)v47 & 0xfffffffd) == 0) {
                        v48 = *(uint32_u *)(v47 + 4);
                        if (v48 == 0) goto continue_b26;
                        if ((uint8_t)sub_1400746e0(VCALL(v2, 21)(v2), v48, local_58) == 0) goto continue_b26;
                    }
                    v49 = a1->f0x494_32;
                    if (v49 == a1->f0x490_32) {
                        sub_142092290(local_68, (v49 > 1 ? v49 >> 1 : 1) + v49);
                        v50 = a1->f0x494_32;
                    } else {
                        v50 = v49;
                    }
                    v51 = (struct s_1405c8050_0 *)a1->f0x498_64;
                    a1->f0x494_32 = v50 + 1;
                    v52 = (void *)v51 + (uint64_t)(uint32_t)v50 * 1200;
                    if (v51 != NULL) {
                        sub_1408ce720(v52);
                    }
                    *(ptr_u *)local_58 = v2;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint8_t *)&local_58[16] = 3;
                    sub_1408ce590(v52, v23->f0xe8_64 + v45, local_58);
                continue_b26:
                    if (v46 == 1) {
                        return;
                    }
                    v45 = v45 + 80;
                    v46 = v46 - 1;
                }
            continue_1411d96ce:
                v53 = (v20 - 1) & v20;
                v20 = v53;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    return;
}
