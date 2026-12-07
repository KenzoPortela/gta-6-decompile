#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/audio/audio_144f20be0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_1404610f0(struct s_1404610f0_0 *a1, struct s_1404610f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v23, v38;
    uint32_t v3, v4, v7, v9, v11, v20, v21, v24, v26, v28;
    bool v5, v8, v13, v17, v22, v25, v30, v34;
    int64_t v10, v12, v14, v15, v16, v27, v29, v31, v32, v33;
    struct s_1404610f0_32 *v18;
    struct s_1404610f0_33 *v19;
    struct s_1404610f0_34 *v35;
    uint8_t v36;
    struct s_1404610f0_35 *v37;
    struct s_1404610f0_37 *v39;
    void *v40, *v41, *v42, *v43, *v44, *v47;
    float v45, v46;
    v256_t v48, v49, v50;
    uint32_t local_c24;
    uint64_t local_c20;
    uint64_t local_c18;
    uint64_t local_c10;
    uint64_t local_c08;
    uint8_t local_578[16];

    v1 = a1->f0x0_64;
    local_c24 = a3;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_149dd7190;
        for (;;) {
            if ((v3 & 0x1ff0000) == 0) {
                v4 = atomic_cas32((uint64_t)&g_149dd7190, v3, v3 + 1);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)&g_149dd7190, v3, v3 + 256);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)*(uint64_u *)&g_149dd7198 >> 7) & 0xffffff;
                if (v9 != 0) {
                    v10 = *(uint64_u *)&g_149dd7198;
                    v11 = v9;
                    for (;;) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = *(uint64_u *)&g_149dd7198;
                        } else {
                            v12 = atomic_cas64((uint64_t)&g_149dd7198, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v13 = v10 == v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b18;
                            v10 = v14;
                        }
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v15 = *(uint64_u *)&g_149dd7198;
                do {
                    local_c08 = v15;
                    for (; v15 <= 4294967295; v15 = local_c08) {
                        if ((uint8_t)sub_140006180(&g_149dd7198, 1, &local_c08) != 0) goto L_b18;
                    }
                    v16 = atomic_cas64((uint64_t)&g_149dd7198, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_c08 != (uint64_t)v15);
            L_b18:
                v3 = v6;
            }
        }
        v18 = (struct s_1404610f0_32 *)sub_144eea0b0(a1->f0x0_64);
        if (((*(uint32_u *)&g_149dd71a8 ^ v18->f0x3c_32) & 0x7fffffff) == 0) {
            v19 = *(ptr_u *)((void *)v18 + ((uint64_t)(~a1->f0x8_32 & 4) << 2));
            if (v19 != NULL) {
                if (a1->f0x14_32 == 0) {
                    local_c20 = (uint64_t)a1;
                    v20 = v19->f0x30_32;
                    for (;;) {
                        if ((v20 & 0x1ff0000) == 0) {
                            v21 = atomic_cas32((uint64_t)&v19->f0x30_32, v20, v20 + 1);
                            v22 = v20 == v21;
                            if (v20 == v21) break;
                            v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                        } else {
                            v23 = v20;
                            v24 = atomic_cas32((uint64_t)&v19->f0x30_32, v20, v20 + 256);
                            v25 = v20 == v24;
                            if (v20 != v24) {
                                v20 = v25 ? v23 : (uint64_t)v24;
                                continue;
                            }
                            v26 = ((uint32_t)v19->f0x38_64 >> 7) & 0xffffff;
                            if (v26 != 0) {
                                v27 = v19->f0x38_64;
                                v28 = v26;
                                for (;;) {
                                    if (v27 < 4294967296) {
                                        pause();
                                        v27 = v19->f0x38_64;
                                    } else {
                                        v29 = atomic_cas64((uint64_t)&v19->f0x38_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                                        v30 = v27 == v29;
                                        v31 = v30 ? v27 : v29;
                                        if (v27 == v31) goto L_b38;
                                        v27 = v31;
                                    }
                                    if (v28 == 1) break;
                                    v28 = v28 - 1;
                                }
                            }
                            v32 = v19->f0x38_64;
                            do {
                                local_c08 = v32;
                                for (; v32 <= 4294967295; v32 = local_c08) {
                                    if ((uint8_t)sub_140006180((void *)v19 + 56, 1, &local_c08) != 0) goto L_b38;
                                }
                                v33 = atomic_cas64((uint64_t)&v19->f0x38_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                                v34 = v32 == v33;
                                v32 = v34 ? v32 : v33;
                            } while (local_c08 != (uint64_t)v32);
                        L_b38:
                            v20 = v23;
                        }
                    }
                    v35 = (struct s_1404610f0_34 *)v19->f0x10_64;
                    a1 = (struct s_1404610f0_0 *)local_c20;
                    if (v35 != NULL) {
                        if (v35->f0x8b_8 != 0 && v35->f0x42_8 == 0 && (v35->f0x8d_8 & 8) == 0) {
                            v36 = v35->f0x84_8;
                            if (v36 != 255) {
                                v37 = (struct s_1404610f0_35 *)sub_145165400();
                                v38 = v37->f0x8_64;
                                if (v38 != 0) {
                                    sub_144f20be0(a2, 0, v19, v35, v38 + *(uint16_u *)((void *)v35 + ((uint64_t)v36 << 1) + 112) * v37->f0x14_32, v19->f0x0_32 != *(uint32_u *)(a1->f0x0_64 + 16), a1->f0x8_8 & 1);
                                    if ((uint8_t)sub_141821a20(a2->f0x114_32, local_c24) != 0) {
                                        sub_140323580((void *)v19 + 48);
                                        sub_140323580(&g_149dd7190); return;
                                    }
                                    sub_1451f5440(a2);
                                }
                            }
                        }
                    }
                    sub_140323580((void *)v19 + 48);
                }
            }
        }
        sub_140323580(&g_149dd7190);
        v2 = a1->f0x0_64;
    }
    sub_1451f5530(a2);
    sub_144eea110(local_578, v2, 0);
    sub_1451f54f0(&local_c08, local_578, 0);
    *(ptr_u *)local_578 = &local_c08;
    *(uint64_u *)&local_578[8] = 0;
    sub_14033c5e0(local_578);
    v39 = *(ptr_u *)local_578;
    if (v39 == NULL) {
        sub_1451f5410(&local_c08);
        return;
    }
    v40 = (void *)a2 + 64;
    v41 = (void *)a2 + 160;
    v42 = (void *)a2 + 176;
    v43 = (void *)a2 + 224;
    v44 = (void *)a2 + 256;
    local_c20 = (uint64_t)a2 + 16;
    local_c10 = (uint64_t)a2 + 32;
    local_c18 = (uint64_t)a2 + 48;
    v45 = -3.4028235e38f;
    do {
        if ((uint8_t)sub_141821a20(v39->f0x664_32, local_c24) == 0) goto continue_b55;
        v46 = v39->f0x66c_f32;
        if (v46 > v45) {
            v47 = (void *)local_c20;
            *(uint128_t *)a2 = *(uint128_t *)((void *)v39 + 1360);
            *(uint128_t *)v47 = *(uint128_t *)((void *)v39 + 1376);
            *(uint128_t *)local_c10 = *(uint128_t *)((void *)v39 + 1392);
            *(uint128_t *)local_c18 = *(uint128_t *)((void *)v39 + 1408);
            v48 = *(v256_u *)((void *)v39 + 1424);
            v49 = *(v256_u *)((void *)v39 + 1456);
            *(v256_u *)((void *)a2 + 112) = *(v256_u *)((void *)v39 + 1472);
            *(v256_u *)((void *)a2 + 96) = v49;
            *(v256_u *)v40 = v48;
            a2->f0x90_64 = v39->f0x5e0_64;
            a2->f0x98_64 = v39->f0x5e8_64;
            *(uint128_t *)v41 = *(uint128_t *)((void *)v39 + 1520);
            *(uint128_t *)v42 = *(uint128_t *)((void *)v39 + 1536);
            a2->f0xc0_64 = v39->f0x610_64;
            a2->f0xc8_64 = v39->f0x618_64;
            a2->f0xd0_32 = v39->f0x620_32;
            a2->f0xd4_32 = v39->f0x624_32;
            a2->f0xd8_32 = v39->f0x628_32;
            a2->f0xdc_32 = v39->f0x62c_32;
            *(uint128_t *)v43 = *(uint128_t *)((void *)v39 + 1584);
            a2->f0xf0_16 = v39->f0x640_16;
            a2->f0xf2_16 = v39->f0x642_16;
            a2->f0xf4_16 = v39->f0x644_16;
            a2->f0xf6_16 = v39->f0x646_16;
            a2->f0xf8_16 = v39->f0x648_16;
            a2->f0xfa_16 = v39->f0x64a_16;
            a2->f0xfc_8 = v39->f0x64c_8;
            a2->f0xfd_8 = v39->f0x64d_8;
            a2->f0xfe_8 = v39->f0x64e_8;
            a2->f0xff_8 = v39->f0x64f_8;
            v50 = *(v256_u *)((void *)v39 + 1616);
            *(v256_u *)((void *)a2 + 272) = *(v256_u *)((void *)v39 + 1632);
            *(v256_u *)v44 = v50;
            v45 = v46;
        }
    continue_b55:
        sub_14033c5e0(local_578);
        v39 = *(ptr_u *)local_578;
    } while (v39 != NULL);
    sub_1451f5410(&local_c08);
    return;
}
