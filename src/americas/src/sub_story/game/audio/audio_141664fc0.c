#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141664fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/audio/audio_144f20be0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_141664fc0(struct s_141664fc0_0 *a1, struct s_141664fc0_1 *a2)
{
    uint64_t v1, v5, v22;
    uint32_t v2, v3, v6, v8, v10, v19, v20, v23, v25, v27;
    bool v4, v7, v12, v16, v21, v24, v29, v33;
    int64_t v9, v11, v13, v14, v15, v26, v28, v30, v31, v32;
    struct s_141664fc0_32 *v17;
    struct s_141664fc0_33 *v18;
    struct s_141664fc0_34 *v34;
    struct s_141664fc0_35 *v35;
    uint8_t v36;
    struct s_141664fc0_36 *v37;
    void *v38, *v39, *v41, *v42, *v43, *v44, *v45, *v48;
    struct s_141664fc0_38 *v40;
    float v46, v47;
    v256_t v49, v50, v51;
    uint64_t local_c20;
    uint64_t local_c18;
    uint64_t local_c10;
    uint64_t local_c08;
    uint8_t local_578[16];

    if (a1->f0x0_64 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149dd7190;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_149dd7190, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_149dd7190, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_149dd7198 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_149dd7198;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_149dd7198;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_149dd7198, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_149dd7198;
                do {
                    local_c08 = v14;
                    for (; v14 <= 4294967295; v14 = local_c08) {
                        if ((uint8_t)sub_140006180(&g_149dd7198, 1, &local_c08) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_149dd7198, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_c08 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        v17 = (struct s_141664fc0_32 *)sub_144eea0b0(a1->f0x0_64);
        if (((*(uint32_u *)&g_149dd71a8 ^ v17->f0x3c_32) & 0x7fffffff) == 0) {
            v18 = *(ptr_u *)((void *)v17 + ((uint64_t)(~a1->f0x8_32 & 4) << 2));
            if (v18 != NULL) {
                if (a1->f0x14_32 == 0) {
                    v19 = v18->f0x30_32;
                    local_c20 = (uint64_t)v18;
                    for (;;) {
                        if ((v19 & 0x1ff0000) == 0) {
                            v20 = atomic_cas32((uint64_t)&v18->f0x30_32, v19, v19 + 1);
                            v21 = v19 == v20;
                            if (v19 == v20) break;
                            v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                        } else {
                            v22 = v19;
                            v23 = atomic_cas32((uint64_t)&v18->f0x30_32, v19, v19 + 256);
                            v24 = v19 == v23;
                            if (v19 != v23) {
                                v19 = v24 ? v22 : (uint64_t)v23;
                                continue;
                            }
                            v25 = ((uint32_t)v18->f0x38_64 >> 7) & 0xffffff;
                            if (v25 != 0) {
                                v26 = v18->f0x38_64;
                                v27 = v25;
                                for (;;) {
                                    if (v26 < 4294967296) {
                                        pause();
                                        v26 = v18->f0x38_64;
                                    } else {
                                        v28 = atomic_cas64((uint64_t)&v18->f0x38_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                                        v29 = v26 == v28;
                                        v30 = v29 ? v26 : v28;
                                        if (v26 == v30) goto L_b38;
                                        v26 = v30;
                                    }
                                    if (v27 == 1) break;
                                    v27 = v27 - 1;
                                }
                            }
                            v31 = v18->f0x38_64;
                            do {
                                local_c08 = v31;
                                for (; v31 <= 4294967295; v31 = local_c08) {
                                    if ((uint8_t)sub_140006180((void *)v18 + 56, 1, &local_c08) != 0) goto L_b38;
                                }
                                v32 = atomic_cas64((uint64_t)&v18->f0x38_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                                v33 = v31 == v32;
                                v31 = v33 ? v31 : v32;
                            } while (local_c08 != (uint64_t)v31);
                        L_b38:
                            v19 = v22;
                        }
                    }
                    v34 = (struct s_141664fc0_34 *)local_c20;
                    v35 = (struct s_141664fc0_35 *)v34->f0x10_64;
                    if (v35 != NULL) {
                        if (v35->f0x8b_8 != 0 && v35->f0x42_8 == 0 && (v35->f0x8d_8 & 8) == 0) {
                            v36 = v35->f0x84_8;
                            if (v36 != 255) {
                                v37 = (struct s_141664fc0_36 *)sub_145165400();
                                v38 = (void *)v37->f0x8_64;
                                if (v38 != NULL) {
                                    v39 = v38 + *(uint16_u *)((void *)v35 + ((uint64_t)v36 << 1) + 112) * v37->f0x14_32;
                                    if (*(uint32_u *)(v39 + 76) == 1) {
                                        sub_144f20be0(a2, 0, v34, v35, v39, v34->f0x0_32 != *(uint32_u *)(a1->f0x0_64 + 16), a1->f0x8_8 & 1);
                                        sub_140323580((void *)v18 + 48);
                                        sub_140323580(&g_149dd7190); return;
                                    }
                                }
                            }
                        }
                    }
                    sub_140323580((void *)v18 + 48);
                }
            }
        }
        sub_140323580(&g_149dd7190);
        v1 = a1->f0x0_64;
    }
    sub_1451f5530(a2);
    sub_144eea110(local_578, v1, 0);
    sub_1451f54f0(&local_c08, local_578, 0);
    *(ptr_u *)local_578 = &local_c08;
    *(uint64_u *)&local_578[8] = 0;
    sub_14033c5e0(local_578);
    v40 = *(ptr_u *)local_578;
    if (v40 == NULL) {
        sub_1451f5410(&local_c08);
        return;
    }
    v41 = (void *)a2 + 64;
    v42 = (void *)a2 + 160;
    v43 = (void *)a2 + 176;
    v44 = (void *)a2 + 224;
    v45 = (void *)a2 + 256;
    local_c20 = (uint64_t)a2 + 16;
    local_c10 = (uint64_t)a2 + 32;
    local_c18 = (uint64_t)a2 + 48;
    v46 = -3.4028235e38f;
    do {
        if ((uint8_t)sub_1407f5c70(v40->f0x59c_32) == 0) goto continue_b54;
        v47 = v40->f0x66c_f32;
        if (v47 > v46) {
            v48 = (void *)local_c20;
            *(uint128_t *)a2 = *(uint128_t *)((void *)v40 + 1360);
            *(uint128_t *)v48 = *(uint128_t *)((void *)v40 + 1376);
            *(uint128_t *)local_c10 = *(uint128_t *)((void *)v40 + 1392);
            *(uint128_t *)local_c18 = *(uint128_t *)((void *)v40 + 1408);
            v49 = *(v256_u *)((void *)v40 + 1424);
            v50 = *(v256_u *)((void *)v40 + 1456);
            *(v256_u *)((void *)a2 + 112) = *(v256_u *)((void *)v40 + 1472);
            *(v256_u *)((void *)a2 + 96) = v50;
            *(v256_u *)v41 = v49;
            a2->f0x90_64 = v40->f0x5e0_64;
            a2->f0x98_64 = v40->f0x5e8_64;
            *(uint128_t *)v42 = *(uint128_t *)((void *)v40 + 1520);
            *(uint128_t *)v43 = *(uint128_t *)((void *)v40 + 1536);
            a2->f0xc0_64 = v40->f0x610_64;
            a2->f0xc8_64 = v40->f0x618_64;
            a2->f0xd0_32 = v40->f0x620_32;
            a2->f0xd4_32 = v40->f0x624_32;
            a2->f0xd8_32 = v40->f0x628_32;
            a2->f0xdc_32 = v40->f0x62c_32;
            *(uint128_t *)v44 = *(uint128_t *)((void *)v40 + 1584);
            a2->f0xf0_16 = v40->f0x640_16;
            a2->f0xf2_16 = v40->f0x642_16;
            a2->f0xf4_16 = v40->f0x644_16;
            a2->f0xf6_16 = v40->f0x646_16;
            a2->f0xf8_16 = v40->f0x648_16;
            a2->f0xfa_16 = v40->f0x64a_16;
            a2->f0xfc_8 = v40->f0x64c_8;
            a2->f0xfd_8 = v40->f0x64d_8;
            a2->f0xfe_8 = v40->f0x64e_8;
            a2->f0xff_8 = v40->f0x64f_8;
            v51 = *(v256_u *)((void *)v40 + 1616);
            *(v256_u *)((void *)a2 + 272) = *(v256_u *)((void *)v40 + 1632);
            *(v256_u *)v45 = v51;
            v46 = v47;
        }
    continue_b54:
        sub_14033c5e0(local_578);
        v40 = *(ptr_u *)local_578;
    } while (v40 != NULL);
    sub_1451f5410(&local_c08);
    return;
}
