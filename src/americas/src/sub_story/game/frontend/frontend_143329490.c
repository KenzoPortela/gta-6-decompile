#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143329490.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c50.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143329490(struct s_143329490_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v13, v16, v18, v21, v23, v25, v27, v29, v33, v34, v35, v36, v41;
    void *v3, *v12, *v14, *v17;
    uint64_t v7, v15, v20, v22, v26, v28, v30, v39, v40;
    struct s_143329490_32 *v8;
    struct s_143329490_33 *v9;
    struct s_143329490_34 *v10;
    uint16_t v11;
    struct s_143329490_35 *v19;
    uint128_t v24;
    uint8_t v31, v32, v38;
    struct s_143246400_0 *v37;
    bool v42;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[12];
    uint8_t local_c8[32];
    uint8_t local_a8[48];
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_148568480;
    *(ptr_u *)&local_a8[40] = a2;
    if (v1 == 0) {
        local_fc = 0;
    } else {
        v2 = a1->f0x10_32;
        v3 = (void *)a1->f0x18_64;
        local_fc = 0;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
        if (v7 == (uint64_t)(v2 & 0xfffffff) * 400) {
            return local_fc;
        }
        local_fc = 0;
        v8 = v3 + (v7 + 16);
        do {
            if ((v8->f0x4_32 | v8->f0x0_32) != 0) {
                v9 = (struct s_143329490_33 *)v8->f0x10_64;
                if (v9 != NULL) {
                    if ((v9->f0x14_32 & 0x26000000) == 0x24000000) {
                        *(uint64_u *)&local_70[8] = 0;
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint64_u *)local_d8 = 0;
                        *(uint32_u *)&local_d8[8] = 0;
                        v10 = *(ptr_u *)&g_149a36c00;
                        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                        *(uint16_u *)local_a8 = 255;
                        *(uint64_u *)&local_a8[30] = 0;
                        *(uint64_u *)&local_a8[24] = 0;
                        *(uint16_u *)local_70 = 255;
                        VCALL(v9, 39)(v9, local_f0, v7);
                        sub_143dd0850(v10->f0x10_64, v10->f0x18_16, *(uint32_u *)local_f0, local_d8);
                        v11 = *(uint16_u *)&local_d8[8];
                        if (v11 != 0) {
                            VCALL(v9, 39)(v9, local_f0);
                            v12 = *(ptr_u *)local_d8;
                            v13 = *(uint32_u *)&local_f0[4];
                            v14 = v12;
                            v15 = (uint32_t)v11 << 2;
                            while (*(uint32_u *)v14 != v13) {
                                if (v15 == 4) {
                                    VCALL(v9, 32)(v9, 0);
                                    goto L_b28;
                                }
                                v14 = v14 + 4;
                                v15 = v15 - 4;
                            }
                            if ((~((uint64_t)v14 - (uint64_t)v12) & 0x3fffffffc) == 0) {
                                VCALL(v9, 32)(v9, 0);
                                goto L_b28;
                            }
                        }
                        if ((uint8_t)sub_1433069a0(v9, local_70) == 0) {
                            VCALL(v9, 32)(v9, 0);
                        } else {
                            v16 = v9->f0x10_32;
                            v17 = (void *)a1->f0x3f8_64;
                            v18 = v9->f0x14_32;
                            v19 = (struct s_143329490_35 *)sub_1418abc50(a1->f0x3f0_32, v17, v16);
                            if (v19 == NULL) {
                                local_100 = 0;
                                local_f4 = 0;
                                local_f8 = 0;
                                v20 = v16;
                            } else {
                                if ((int16_t)v18 > -1) {
                                    v17 = NULL;
                                } else {
                                    v17 = (void *)(uint64_t)v19->f0xc_32;
                                }
                                v21 = v19->f0x8_32;
                                local_f4 = (uint32_t)(uint64_t)v17;
                                local_f8 = v21;
                                if ((v18 & 0x2004000) != 0x4000 || v19->f0x4_32 != 0x4f31c2d3) {
                                    local_100 = 0;
                                    v20 = v21;
                                } else {
                                    local_100 = v19->f0x0_32;
                                    v20 = v21;
                                }
                            }
                            v22 = VCALL(v9, 41)(v9, v17, v20);
                            v23 = v9->f0x14_32;
                            v24 = *(uint128_u *)local_70;
                            v25 = (v23 >> 28) & 1;
                            *(uint32_u *)&local_f0[12] = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 | ((uint8_t)v22 != 0));
                            v26 = *(uint64_u *)&local_70[16];
                            *(uint128_t *)local_58 = v24;
                            *(uint64_u *)&local_58[16] = v26;
                            VCALL(v9, 39)(v9, &local_78);
                            VCALL(v9, 37)(v9, &local_dc);
                            VCALL(v9, 36)(v9, &local_e0);
                            v27 = v9->f0x10_32;
                            v28 = v9->f0x8_64;
                            v29 = local_dc;
                            v30 = local_78;
                            v31 = (uint8_t)(v18 >> 14) & 1;
                            v32 = (uint8_t)(v23 >> 13) & 1;
                            *(uint32_u *)&local_f0[8] = ((uint64_t)v23 & 0xffffffffffffff00) | (((uint8_t)v23 >> 6) & 1);
                            v33 = local_e0;
                            *(uint8_t *)&local_a8[32] = !((v18 >> 25) & 1);
                            *(uint64_u *)local_c8 = v28;
                            *(uint32_u *)&local_c8[8] = v27;
                            *(uint32_u *)&local_c8[12] = v33;
                            v34 = local_f8;
                            *(uint32_u *)&local_c8[16] = v29;
                            v35 = local_f4;
                            *(uint32_u *)&local_c8[20] = v34;
                            v36 = local_100;
                            *(uint32_u *)&local_c8[24] = v35;
                            *(uint32_u *)&local_c8[28] = v36;
                            *(uint64_u *)&local_a8[24] = v30;
                            sub_14323a3c0(local_a8, local_58);
                            v37 = *(ptr_u *)&local_a8[40];
                            *(uint8_t *)&local_a8[33] = *(uint32_u *)&local_f0[8];
                            *(uint8_t *)&local_a8[34] = v32;
                            *(uint8_t *)&local_a8[35] = v31;
                            v38 = *(uint32_u *)&local_f0[12];
                            *(uint8_t *)&local_a8[36] = v38;
                            *(uint8_t *)&local_a8[37] = 0;
                            v39 = sub_1432463d0(v37, local_c8);
                            local_fc = local_fc + ((uint8_t)v39 & v38);
                        }
                    L_b28:
                        if (*(uint16_u *)&local_d8[10] != 0) {
                            v40 = *(uint64_u *)local_d8;
                            if (v40 != 0) {
                                sub_144d9c130(v40);
                            }
                        }
                    }
                }
            }
            if (v5 == v4) {
                v41 = v4;
                goto continue_b39;
            }
            v41 = v5 + 1;
            for (;;) {
                v42 = v41 == v4;
                if (v41 >= v4) {
                    if (v42) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v41 >> 4) * 400 + (v41 & 0xf)))) goto continue_b39;
                v41 = v41 + 1;
            }
            v41 = v4;
        continue_b39:
            v7 = (uint64_t)(v41 >> 4) * 400 + (uint64_t)v3 + (uint64_t)(v41 & 0xf) * 24;
            v8 = (struct s_143329490_32 *)(v7 + 16);
            v5 = v41;
        } while (v7 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 400 + a1->f0x18_64);
    }
    return local_fc;
}
