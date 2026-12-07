#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/audio/audio_144f20be0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_140acc3f0(struct s_140acc3f0_0 *a1, struct s_140acc3f0_1 *a2, uint32_t a3)
{
    int64_t v1, v10, v12, v14, v15, v16, v28, v30, v32, v33, v34;
    uint64_t v2, v6, v18, v19, v24, v41;
    uint32_t v3, v4, v7, v9, v11, v21, v22, v25, v27, v29, v37;
    bool v5, v8, v13, v17, v23, v26, v31, v35;
    struct s_140acc3f0_32 *v20;
    void *v36, *v43, *v44, *v45, *v46, *v47, *v48, *v51;
    struct s_140acc3f0_33 *v38;
    uint8_t v39;
    struct s_140acc3f0_34 *v40;
    struct s_140acc3f0_36 *v42;
    float v49, v50;
    v256_t v52, v53, v54;
    uint64_t local_c20;
    uint8_t local_c18[8];
    uint64_t local_c10;
    uint64_t local_c08;
    uint8_t local_578[16];

    v1 = a3;
    if (a1->f0x0_64 == 0) {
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
        v18 = sub_144eea0b0(a1->f0x0_64);
        v19 = (a1->f0x8_8 & 4) != 0 ? v18 : v18 + 16;
        if (((*(uint32_u *)&g_149dd71a8 ^ *(uint32_u *)(v18 + 60)) & 0x7fffffff) == 0) {
            v20 = *(ptr_u *)(v19 + (v1 << 3));
            if (v20 != NULL) {
                if (a1->f0x14_32 == 0) {
                    local_c10 = v1;
                    *(uint32_u *)local_c18 = a3;
                    v21 = v20->f0x30_32;
                    local_c20 = (uint64_t)v20;
                    for (;;) {
                        if ((v21 & 0x1ff0000) == 0) {
                            v22 = atomic_cas32((uint64_t)&v20->f0x30_32, v21, v21 + 1);
                            v23 = v21 == v22;
                            if (v21 == v22) break;
                            v21 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                        } else {
                            v24 = v21;
                            v25 = atomic_cas32((uint64_t)&v20->f0x30_32, v21, v21 + 256);
                            v26 = v21 == v25;
                            if (v21 != v25) {
                                v21 = v26 ? v24 : (uint64_t)v25;
                                continue;
                            }
                            v27 = ((uint32_t)v20->f0x38_64 >> 7) & 0xffffff;
                            if (v27 != 0) {
                                v28 = v20->f0x38_64;
                                v29 = v27;
                                for (;;) {
                                    if (v28 < 4294967296) {
                                        pause();
                                        v28 = v20->f0x38_64;
                                    } else {
                                        v30 = atomic_cas64((uint64_t)&v20->f0x38_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                                        v31 = v28 == v30;
                                        v32 = v31 ? v28 : v30;
                                        if (v28 == v32) goto L_b38;
                                        v28 = v32;
                                    }
                                    if (v29 == 1) break;
                                    v29 = v29 - 1;
                                }
                            }
                            v33 = v20->f0x38_64;
                            do {
                                local_c08 = v33;
                                for (; v33 <= 4294967295; v33 = local_c08) {
                                    if ((uint8_t)sub_140006180((void *)v20 + 56, 1, &local_c08) != 0) goto L_b38;
                                }
                                v34 = atomic_cas64((uint64_t)&v20->f0x38_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                                v35 = v33 == v34;
                                v33 = v35 ? v33 : v34;
                            } while (local_c08 != (uint64_t)v33);
                        L_b38:
                            v21 = v24;
                        }
                    }
                    v36 = (void *)local_c20;
                    v37 = *(uint32_u *)local_c18;
                    v38 = *(ptr_u *)(v36 + (local_c10 << 3) + 16);
                    if (v38 != NULL && v38->f0x8b_8 != 0 && v38->f0x42_8 == 0 && (v38->f0x8d_8 & 8) == 0) {
                        v39 = *(uint8_t *)((void *)v38 + (uint8_t)v37 + 132);
                        if (v39 != 255) {
                            v40 = (struct s_140acc3f0_34 *)sub_145165400();
                            v41 = v40->f0x8_64;
                            if (v41 != 0) {
                                sub_144f20be0(a2, v37, v36, v38, v41 + *(uint16_u *)((void *)v38 + ((uint64_t)v39 << 1) + 112) * v40->f0x14_32, *(uint32_u *)v36 != *(uint32_u *)(a1->f0x0_64 + 16), a1->f0x8_8 & 1);
                                sub_140323580((void *)v20 + 48);
                                sub_140323580(&g_149dd7190); return;
                            }
                        }
                    }
                    sub_140323580((void *)v20 + 48);
                    v1 = v37;
                }
            }
        }
        sub_140323580(&g_149dd7190);
        v2 = a1->f0x0_64;
    }
    sub_1451f5530(a2);
    sub_144eea110(local_578, v2, 0);
    sub_1451f54f0(&local_c08, local_578, (uint32_t)v1);
    *(ptr_u *)local_578 = &local_c08;
    *(uint64_u *)&local_578[8] = 0;
    sub_14033c5e0(local_578);
    v42 = *(ptr_u *)local_578;
    if (v42 == NULL) {
        sub_1451f5410(&local_c08);
        return;
    }
    v43 = (void *)a2 + 48;
    v44 = (void *)a2 + 64;
    v45 = (void *)a2 + 160;
    v46 = (void *)a2 + 176;
    v47 = (void *)a2 + 224;
    v48 = (void *)a2 + 256;
    *(ptr_u *)local_c18 = (void *)a2 + 16;
    local_c20 = (uint64_t)a2 + 32;
    v49 = -3.4028235e38f;
    do {
        v50 = v42->f0x66c_f32;
        if (v50 > v49) {
            v51 = *(ptr_u *)local_c18;
            *(uint128_t *)a2 = *(uint128_t *)((void *)v42 + 1360);
            *(uint128_t *)v51 = *(uint128_t *)((void *)v42 + 1376);
            *(uint128_t *)local_c20 = *(uint128_t *)((void *)v42 + 1392);
            *(uint128_t *)v43 = *(uint128_t *)((void *)v42 + 1408);
            v52 = *(v256_u *)((void *)v42 + 1424);
            v53 = *(v256_u *)((void *)v42 + 1456);
            *(v256_u *)((void *)a2 + 112) = *(v256_u *)((void *)v42 + 1472);
            *(v256_u *)((void *)a2 + 96) = v53;
            *(v256_u *)v44 = v52;
            a2->f0x90_64 = v42->f0x5e0_64;
            a2->f0x98_64 = v42->f0x5e8_64;
            *(uint128_t *)v45 = *(uint128_t *)((void *)v42 + 1520);
            *(uint128_t *)v46 = *(uint128_t *)((void *)v42 + 1536);
            a2->f0xc0_64 = v42->f0x610_64;
            a2->f0xc8_64 = v42->f0x618_64;
            a2->f0xd0_32 = v42->f0x620_32;
            a2->f0xd4_32 = v42->f0x624_32;
            a2->f0xd8_32 = v42->f0x628_32;
            a2->f0xdc_32 = v42->f0x62c_32;
            *(uint128_t *)v47 = *(uint128_t *)((void *)v42 + 1584);
            a2->f0xf0_16 = v42->f0x640_16;
            a2->f0xf2_16 = v42->f0x642_16;
            a2->f0xf4_16 = v42->f0x644_16;
            a2->f0xf6_16 = v42->f0x646_16;
            a2->f0xf8_16 = v42->f0x648_16;
            a2->f0xfa_16 = v42->f0x64a_16;
            a2->f0xfc_8 = v42->f0x64c_8;
            a2->f0xfd_8 = v42->f0x64d_8;
            a2->f0xfe_8 = v42->f0x64e_8;
            a2->f0xff_8 = v42->f0x64f_8;
            v54 = *(v256_u *)((void *)v42 + 1616);
            *(v256_u *)((void *)a2 + 272) = *(v256_u *)((void *)v42 + 1632);
            *(v256_u *)v48 = v54;
            v49 = v50;
        }
        sub_14033c5e0(local_578);
        v42 = *(ptr_u *)local_578;
    } while (v42 != NULL);
    sub_1451f5410(&local_c08);
    return;
}
