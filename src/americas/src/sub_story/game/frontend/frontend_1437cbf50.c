#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cbf50.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t sub_1437cbf50(struct s_1437cbf50_0 *a1, struct s_1437cbf50_1 *a2)
{
    struct s_1437cbf50_32 *v1;
    uint32_t v2, v3, v7, v30, v31, v32, v36, v38, v46;
    struct s_1437cbf50_33 *v4, *v10, *v11, *v16, *v21, *v22, *v26, *v29, *v34, *v41, *v43, *v45, *v52;
    struct s_1437cbf50_34 *v5, *v17, *v27, *v47;
    struct s_1437cbf50_35 *v6;
    uint64_t v8, v9, v19, v20, v23, v24, v25, v33, v35, v39, v40, v42, v50;
    void *v12, *v15, *v28, *v37, *v44;
    uint8_t v13, v14;
    bool v18;
    float v48;
    uint128_t v49, v51;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[64];

    v1 = (struct s_1437cbf50_32 *)a1->f0x0_64;
    v2 = *(uint32_u *)&g_148fe3b50;
    v3 = v1->f0x24_32;
    if (((a2 == NULL) | (v3 >= v2)) != 0) {
        return v3 < v2;
    }
    v4 = (struct s_1437cbf50_33 *)sub_144de7c70(a2->f0x90_32);
    if (v4 == NULL) {
        v5 = (struct s_1437cbf50_34 *)a2->f0xb8_64;
        if (v5 == NULL) {
            return v3 < v2;
        }
        v6 = (struct s_1437cbf50_35 *)a1->f0x8_64;
        v7 = v6->f0x8_32;
        if (v7 == 0) {
            if ((v5->f0xa4_8 & 0x10) != 0) {
                return v3 < v2;
            }
        } else {
            v8 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
            v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
            v10 = (struct s_1437cbf50_33 *)v6->f0x0_64;
            v11 = (void *)v10 + ((uint64_t)((v7 - 1) & ((uint32_t)(v9 >> 33) ^ (uint32_t)v9)) << 3);
            v12 = (void *)v11->f0x0_64;
            v13 = v12 == NULL;
            v14 = v13;
            if (((v12 == v5) | v13) == 0) {
                v15 = (void *)v10 + ((uint64_t)v7 << 3);
                do {
                    v16 = (void *)v11 + 8;
                    v11 = v16 == v15 ? v10 : v16;
                    v17 = (struct s_1437cbf50_34 *)v11->f0x0_64;
                    v18 = v17 == NULL;
                    v14 = v18;
                } while (!v18 && v17 != v5);
            }
            if (v14 == 0 || (v5->f0xa4_8 & 0x10) != 0) {
                return v3 < v2;
            }
            if (v7 != 0) {
                v19 = v7;
                goto L_b18;
            }
        }
        v20 = v6->f0x0_64;
        v21 = (struct s_1437cbf50_33 *)sub_144d9c140(8, 256);
        v6->f0x0_64 = (uint64_t)v21;
        if (v21 != NULL) {
            *(v256_u *)((void *)v21 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v21 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v21 = v256(0, 0, 0, 0);
        }
        v6->f0x8_64 = 32;
        if (v20 != 0) {
            sub_144d9c130(v20);
            v19 = v6->f0x8_32;
        } else {
            v19 = 32;
        }
    L_b18:
        v22 = (struct s_1437cbf50_33 *)v6->f0x0_64;
        v23 = (((uint64_t)v5 >> 33) ^ (uint64_t)v5) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = (v24 >> 33) ^ v24;
        v26 = (void *)v22 + ((uint64_t)((uint32_t)(v19 - 1) & (uint32_t)v25) << 3);
        v27 = (struct s_1437cbf50_34 *)v26->f0x0_64;
        while (v27 != v5) {
            v28 = (void *)v22 + ((uint64_t)(uint32_t)v19 << 3);
            while (v27 != NULL) {
                v29 = (void *)v26 + 8;
                v26 = v29 == v28 ? v22 : v29;
                v27 = (struct s_1437cbf50_34 *)v26->f0x0_64;
                if (v27 == v5) goto L_b47;
            }
            v30 = v6->f0xc_32;
            v31 = v30 + 1;
            if (v31 * 100 <= (uint32_t)v19 * 75) {
                v6->f0xc_32 = v31;
                v26->f0x0_64 = (uint64_t)v5;
                goto L_b47;
            }
            local_e8 = (uint64_t)v28;
            local_100 = (uint64_t)v22;
            local_f8 = v25;
            if ((uint32_t)v19 == 0) {
                v19 = 0;
            } else {
                v32 = (uint32_t)((v19 << 1) - 1) < 31 ? 32 : (uint32_t)v19 << 1;
                if (v32 == 0) {
                    *(uint128_u *)v6 = 0;
                } else {
                    v33 = (uint64_t)v32 << 3;
                    local_f0 = v32;
                    local_e0 = v33;
                    v34 = (struct s_1437cbf50_33 *)sub_144d9c140(8, v33);
                    v6->f0x0_64 = (uint64_t)v34;
                    do {
                        if (v34 != NULL) {
                            v34->f0x0_64 = 0;
                        }
                        v35 = local_e0;
                        local_e0 = v35 - 8;
                        v34 = (void *)v34 + 8;
                    } while (v35 != 8);
                    v6->f0xc_32 = 0;
                    v6->f0x8_32 = v32;
                    if (v30 != 0) {
                        v36 = v32 - 1;
                        v37 = (void *)local_100;
                        v38 = 0;
                        do {
                            v39 = *(uint64_u *)v37;
                            if (v39 == 0) goto continue_b38;
                            v40 = ((v39 >> 33) ^ v39) * 0xff51afd7ed558ccd;
                            v41 = (struct s_1437cbf50_33 *)v6->f0x0_64;
                            v42 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
                            v43 = (void *)v41 + ((uint64_t)(((uint32_t)(v42 >> 33) ^ (uint32_t)v42) & v36) << 3);
                            v44 = (void *)v41 + (local_f0 << 3);
                            while (v43->f0x0_64 != 0) {
                                v45 = (void *)v43 + 8;
                                v43 = v45 == v44 ? v41 : v45;
                            }
                            v46 = v38 + 1;
                            v43->f0x0_64 = v39;
                            v6->f0xc_32 = v46;
                            v38 = v46;
                        continue_b38:
                            v37 = v37 + 8;
                        } while ((uint64_t)v37 != local_e8);
                    }
                }
                if (local_100 == 0) {
                    v19 = v32;
                } else {
                    sub_144d9c130(local_100);
                    v19 = v6->f0x8_32;
                }
            }
            v25 = local_f8;
            v22 = (struct s_1437cbf50_33 *)v6->f0x0_64;
            v26 = (void *)v22 + ((uint64_t)((uint32_t)(v19 - 1) & (uint32_t)v25) << 3);
            v27 = (struct s_1437cbf50_34 *)v26->f0x0_64;
        }
    L_b47:
        v47 = (struct s_1437cbf50_34 *)a2->f0xb8_64;
        v48 = v47->f0xc_f32;
        local_d8 = *(uint128_t *)v47;
        sub_14060d1c0(local_98, &local_d8);
        v49 = (uint128_t)as_u32(v48 + *(float_u *)&g_148fe3b58);
        *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        sub_1412b3ec0(v1, local_98, local_c8, v49);
    } else {
        sub_145224aa0(local_98, v4);
        v50 = sub_144de7c70(a2->f0x90_32);
        v51 = *(uint128_t *)(v50 + 96);
        *(v256_u *)local_c8 = *(v256_u *)(v50 + 64);
        *(uint128_t *)&local_c8[32] = v51;
        v52 = (struct s_1437cbf50_33 *)sub_1412b3ec0(v1, local_98, local_c8, 0.0);
        if (v52 != NULL) {
            v52->f0x24_16 = 257;
        }
    }
    return v3 < v2;
}
