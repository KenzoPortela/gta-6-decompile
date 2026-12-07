#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410fd4c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/control/control_140787a30.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/system/system_1408cd850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/physics/physics_144db7720.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/system/system_145553840.h"

void sub_1410fd4c0(void)
{
    struct s_1410fd4e0_0 *v1;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 != NULL) {
        sub_1410fd4e0(v1); return;
    }
    return;
}

void sub_1410fd4e0(struct s_1410fd4e0_0 *a1)
{
    uint16_t v1, v20, v21;
    uint32_t v2, v9, v13, v15, v16, v17, v24, v27, v28, v29, v31, v32, v35, v37, v38, v39, v44, v47, v53,
        v55;
    uint64_t v3, v18, v19, v22, v45, v48, v54;
    float v4, v5, v6, v7, v8;
    struct s_1410fd4e0_32 *v10;
    uint8_t v11, v23, v42, v46, v49, v50, v51, v52;
    uint128_t v12, v30, v34;
    void *v14, *v25, *v33, *v36, *v41;
    struct s_1410fd4e0_34 *v26;
    bool v40, v43, v56;
    uint8_t local_a9;
    uint16_t local_a8;
    uint16_t local_a6;
    uint8_t local_a4[4];
    uint16_t local_9e;
    uint16_t local_9c;
    uint8_t local_99[33];
    uint8_t local_78[32];
    uint8_t local_58[12];

    if ((a1->f0x3a2_8 & 1) == 0) {
        if ((uint8_t)sub_142861d10(a1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_142861ee0(a1) != 0) {
        return;
    }
    sub_145553840(a1);
    v1 = a1->f0x3a2_16;
    if (*(uint8_t *)&g_148fec900 != 1) {
        if (((uint8_t)v1 & 0x40) != 0) {
            v2 = (uint32_t)v1 & 0xffbf;
            a1->f0x3a2_16 = v2;
            *(uint32_u *)local_a4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            *(uint32_u *)local_a4 = 0;
        }
    } else if (((uint8_t)v1 & 0x40) != 0) {
        *(uint32_u *)local_a4 = 0;
    } else {
        a1->f0x3a2_16 = v1 | 0x40;
        sub_142861fe0(a1);
        *(uint32_u *)local_a4 = 0;
    }
    sub_1428621f0(a1);
    sub_144ebabe0(local_58);
    sub_1408cd920(*(uint32_u *)local_58, *(uint32_u *)&local_58[4], &local_9c, &local_9e);
    v3 = sub_140787a30(*(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4);
    v4 = a1->f0x130_f32;
    v5 = a1->f0x134_f32;
    v6 = *(float_u *)&local_58[8];
    *(uint32_u *)&local_99[21] = v3;
    v7 = v5 - v4;
    if (v7 >= 1e-6f) {
        v8 = (v6 - v4) / v7;
        v9 = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
    } else {
        v9 = (uint128_t)(uint32_t)-(int32_t)(v5 <= v6) & 0x3f800000;
    }
    a1->f0x3c0_32 = v9;
    v10 = *(ptr_u *)&g_14ab56e38;
    if (v10 != NULL) {
        v11 = v10->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v11, v10->f0x9c_32, local_78) == 0) {
            v12 = 0;
        } else {
            v12 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v11 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_78 << 4));
        }
        *(uint128_t *)((void *)a1 + 944) = v12;
    }
    v13 = a1->f0x2d0_32;
    v14 = (void *)a1->f0x2d8_64;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 400;
    *(uint64_u *)&local_99[25] = v18;
    v19 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
    if (v19 != v18) {
        v20 = local_9e;
        v21 = local_9c;
        *(uint64_u *)&local_99[25] = *(uint64_u *)&local_99[25] + 16;
        *(uint64_u *)&local_99[1] = 0;
        *(ptr_u *)&local_99[9] = a1;
        local_a6 = v20;
        local_a8 = v21;
        v22 = v19 + 16;
        v23 = 0;
        do {
            v24 = a1->f0x2c0_32;
            v25 = (void *)a1->f0x2c8_64;
            v26 = v14 + v22;
            if (v24 == 0) {
                v27 = 0xffffffff;
            } else {
                v28 = *(uint32_u *)v26;
                v29 = v24 - 1;
                v30 = (uint8_t)v28 & 0x7f;
                v31 = v28 >> 7;
                for (;;) {
                    v32 = v31 & v29;
                    v33 = v25 + (uint64_t)v32 * 912;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = v33 + 16;
                        v37 = (uint16_t)v35;
                        do {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(v36 + (uint64_t)v38 * 56) != v28) goto continue_1410fd77e;
                            v27 = v38 | (v32 << 4);
                            a1 = *(ptr_u *)&local_99[9];
                            goto L_b34;
                        continue_1410fd77e:
                            v39 = (v37 - 1) & v37;
                            v37 = v39;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                        v27 = 0xffffffff;
                        break;
                    }
                    v31 = v32 + 1;
                }
                a1 = *(ptr_u *)&local_99[9];
            }
        L_b34:
            v40 = v27 == -1;
            v41 = (void *)(v40 ? 0 : (v40 ? 0 : (uint64_t)(v27 & 0xf) * 56 + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 912) + 16) + 8);
            v42 = *(uint8_t *)(v41 + 40);
            if ((v42 & 2) == 0) {
                local_a9 = v42;
                v43 = (v42 & 1) == 0;
                if ((((uint8_t)sub_144db7790() ^ 1) | v43) != 0) {
                    if (v23 <= 31) {
                        v44 = *(uint32_u *)((void *)v26 + 12);
                        if (v44 != 0) {
                            v26 = *(ptr_u *)((void *)v26 + 16);
                            v45 = (uint64_t)v44 * 448;
                            do {
                                if ((uint8_t)sub_144db7760(v26->f0x12c_32, (uint8_t)v26->f0x190_32) == 0) goto continue_b48;
                                v46 = v23 + 1;
                                sub_1453085a0(v26);
                                sub_1408cd850(v26, local_a8, local_a6, __noarg);
                                if (v23 == 31) {
                                    v23 = 32;
                                    goto L_b51;
                                }
                                v23 = v46;
                            continue_b48:
                                v26 = (void *)v26 + 448;
                                v45 = v45 - 448;
                            } while (v45 != 0);
                        }
                    }
                } else {
                    sub_1428623d0(v41, (void *)v26 + 8);
                    v47 = *(uint32_u *)((void *)v26 + 12);
                    if (v47 != 0) {
                        v26 = *(ptr_u *)((void *)v26 + 16);
                        v48 = (uint64_t)v47 * 448;
                        do {
                            *(uint8_t *)local_78 = 0;
                            v49 = (v23 < 32) & (uint8_t)sub_144db7720(v26, local_78);
                            v50 = *(uint8_t *)local_78;
                            if (((v49 | v50) & 1) == 0) goto continue_b41;
                            v23 = v23 + v49;
                            v26->f0x190_32 = (((uint32_t)(v50 | (v49 ^ 1)) & 1) << 17) | (v26->f0x190_32 & 0xfffdffff);
                            sub_1453085a0(v26);
                            if (v49 == 1) {
                                sub_1408cd850(v26, local_a8, local_a6, __noarg);
                            }
                        continue_b41:
                            v26 = (void *)v26 + 448;
                            v48 = v48 - 448;
                        } while (v48 != 0);
                    }
                }
            L_b51:
                v51 = local_a9 & *(uint8_t *)local_a4;
                a1 = *(ptr_u *)&local_99[9];
                v52 = *(uint64_u *)&local_99[1];
                if ((v52 & (v51 ^ 1)) != 0) {
                    v53 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                } else {
                    v54 = sub_1428627c0(a1, *(uint32_u *)&local_99[21], v41, v51);
                    v53 = ((uint64_t)(uint32_t)v54 & 0xffffffffffffff00) | ((uint8_t)v54 | v52);
                }
                if ((uint8_t)sub_144db7790() != 0) {
                    *(uint64_u *)&local_99[1] = v53;
                } else {
                    *(uint64_u *)&local_99[1] = v53;
                    if (v23 == 32) break;
                }
            }
            if (v16 == v15) {
                v55 = v15;
                goto continue_b65;
            }
            v55 = v16 + 1;
            for (;;) {
                v56 = v55 == v15;
                if (v55 >= v15) {
                    if (v56) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf)))) goto continue_b65;
                v55 = v55 + 1;
            }
            v55 = v15;
        continue_b65:
            v22 = (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf) * 24 + 16;
            v16 = v55;
        } while (v22 != *(uint64_u *)&local_99[25]);
    }
    *(ptr_u *)local_78 = local_99;
    *(ptr_u *)&local_78[8] = (void *)sub_142862860;
    *(ptr_u *)&local_78[16] = (void *)sub_140004380;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_78);
    return;
}
