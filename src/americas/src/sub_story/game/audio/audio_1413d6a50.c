#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413d6a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/script/script_1408861f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/renderer/renderer_141390b00.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/script/script_142af6be0.h"
#include "americas/src/sub_story/game/script/script_142af77f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/animation/animation_145002d10.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/script/script_145ec2a00.h"

int8_t sub_1413d6a50(void)
{
    sub_1413d6a60();
    return 1;
}

void sub_1413d6a60(void)
{
    uint32_t v1, v3, v4, v5, v9, v11, v15, v18, v19, v22;
    void *v2, *v12, *v20, *v21;
    uint64_t v6, v7, v8, v13, v14, v16;
    struct s_1413d6a60_32 *v10;
    struct s_1413d6a60_33 *v17;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14a9e8b38;
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    local_58 = v6;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    local_58 = local_58 + 16;
    v8 = v7 + 16;
    do {
        v9 = *(uint32_u *)(v2 + v8);
        sub_140865e00(local_50, v9);
        v10 = *(ptr_u *)&local_50[8];
        if (v10 != NULL) {
            v11 = v10->f0x4_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x8_64;
                v13 = (uint64_t)v11 << 2;
                v14 = 0;
                do {
                    v15 = *(uint32_u *)(v12 + v14);
                    v16 = (uint64_t)v15 & 0x1ffff;
                    if (v16 == 0x1ffff) goto continue_b15;
                    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                    if (v17 == NULL) goto continue_b15;
                    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b15;
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) != v19) goto continue_b15;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 == NULL) goto continue_b15;
                    v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
                    if (((uint32_t)28 >> (*(uint32_u *)(v21 + 48) & 0x1f)) & 1) {
                        sub_1413d6c50(v21, v9);
                    }
                continue_b15:
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
        }
        if (*(uint8_t *)local_50 == 1) {
            sub_144d9dab0(&g_14ab565a8);
        }
        if (v4 == v3) {
            v22 = v3;
            goto continue_b23;
        }
        v22 = v4 + 1;
        for (;;) {
            if (v22 >= v3) {
                if (v22 == v3) {
                    v22 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v22 >> 4) * 528 + (v22 & 0xf)))) break;
            v22 = v22 + 1;
        }
    continue_b23:
        v8 = (uint64_t)(v22 >> 4) * 528 + ((v22 & 0xf) << 5) + 16;
        v4 = v22;
    } while (v8 != local_58);
    return;
}

void sub_1413d6c50(struct s_1413d6c50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v22, v24, v25, v29, v31, v33, v35, v36, v39, v41, v42,
        v43, v45, v50, v54, v57, v58, v61, v62, v64, v65, v68, v73, v74;
    void *v2, *v7, *v10, *v32, *v37, *v40, *v46, *v53, *v56, *v71, *v72;
    uint128_t v4, v8, v34, v38, v63;
    struct s_1413d6c50_33 *v14;
    int32_t v15;
    uint64_t v16, v17, v23, v26, v47, v48, v52, v70;
    struct s_1413d6c50_35 *v18;
    struct s_1413d6c50_36 *v19;
    uint16_t v20;
    struct s_1413d6c50_37 *v21;
    struct s_1413d6c50_38 *v27;
    struct s_1413d6c50_39 *v28;
    struct s_1413d6c50_40 *v30;
    struct s_1413d6c50_41 *v44;
    struct s_1413d6c50_42 *v49;
    struct class_146600350 *v51;
    struct s_1413d6c50_43 *v55;
    struct s_1413d6c50_44 *v59;
    struct s_140651480_0 *v60;
    uint8_t v66, v67;
    struct s_1413d6c50_46 *v69;
    uint8_t local_2238[88];
    uint32_t local_21e0;
    uint32_t local_21dc;
    uint8_t local_21d8[56];
    uint8_t local_21a0[35];
    uint32_t local_217c;
    uint8_t local_2178[258];
    uint8_t local_2070[8196];

    __chkstk();
    v1 = *(uint32_u *)&g_14a9e8b38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 528;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 5)) != a2) goto continue_1413d6ce7;
                v13 = (v6 << 4) | v12;
                v14 = (struct s_1413d6c50_33 *)(v13 != -1 ? ((v12 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 528) + 16 : 0);
                if (v13 == -1) {
                    return;
                }
                *(uint16_u *)local_2178 = 0;
                *(uint8_t *)&local_2178[2] = 1;
                *(v256_u *)&local_2178[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_2178[72] = 0;
                *(v256_u *)&local_2178[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_2178[112] = 0;
                *(v256_u *)&local_2178[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_2178[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_2178, 0, a1);
                *(uint32_u *)&local_2070[8192] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_217c = v14->f0x8_32;
                sub_142af2e80(local_2070, a1, &local_217c);
                v15 = *(uint32_u *)&local_2070[8192];
                if (v15 == 0) {
                    return;
                }
                v16 = (uint64_t)local_2238 + ((int64_t)v15 << 3) + 456;
                *(ptr_u *)&local_21d8[40] = v14;
                *(uint64_u *)&local_21d8[48] = v16;
                v17 = (uint64_t)local_2070;
                for (;;) {
                    v18 = *(ptr_u *)v17;
                    if (v18 == NULL) goto continue_b70;
                    v19 = (struct s_1413d6c50_36 *)sub_144f68b80(v18->f0x9c_32);
                    if (v19 == NULL) goto continue_b70;
                    sub_1401331f0(&local_21dc, a1);
                    sub_140019da0(v19->f0xcc00_32, &local_21e0);
                    sub_144ed0120(local_2178, 1, v18);
                    v20 = v14->f0x18_16;
                    if (v20 != 0) {
                        v21 = (struct s_1413d6c50_37 *)v14->f0x10_64;
                        v22 = local_21e0;
                        v23 = (uint64_t)v20 * 120 + (uint64_t)v21;
                        *(uint32_u *)&local_2238[84] = local_21dc;
                        *(uint32_u *)&local_2238[80] = v22;
                        do {
                            v24 = v21->f0x4_32;
                            if (v24 != 0) {
                                v25 = v24;
                            } else {
                                v25 = (v21->f0x68_8 & 1) == 0 ? *(uint32_u *)&local_2238[84] : *(uint32_u *)&local_2238[80];
                            }
                            if ((uint8_t)sub_142af6820(v21, v25, v18, a1) == 0) goto continue_b41;
                            if ((uint8_t)sub_142af39b0(v25, a1, v18) == 0) goto continue_b41;
                            v26 = sub_144fc04a0(a1->f0x9c_32);
                            if (v26 != 0) {
                                sub_140004b40(&g_1492c73e8);
                                v27 = (struct s_1413d6c50_38 *)sub_144e28f80(v26);
                                v28 = *(ptr_u *)&g_14abb6918;
                                v29 = (uint32_t)(((uint64_t)v18 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                                v30 = (struct s_1413d6c50_40 *)sub_1451ad320(v27->f0x0_32, v27->f0x8_64, (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29);
                                if (v30 == NULL) {
                                    sub_144d9dab0(&g_1492c73e8);
                                } else {
                                    v31 = v30->f0x0_32;
                                    if (v31 == 0) {
                                        sub_144d9dab0(&g_1492c73e8);
                                    } else {
                                        v32 = (void *)v30->f0x8_64;
                                        v33 = v31 - 1;
                                        v34 = (uint8_t)v25 & 0x7f;
                                        v35 = v25 >> 7;
                                        for (;;) {
                                            v36 = v35 & v33;
                                            v37 = v32 + (uint64_t)v36 * 272;
                                            v38 = *(uint128_t *)v37;
                                            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v39 != 0) {
                                                v40 = v37 + 16;
                                                v41 = (uint16_t)v39;
                                                do {
                                                    v42 = ctz32(v41);
                                                    if (*(uint32_u *)(v40 + (v42 << 4)) != v25) goto continue_1413d6f9d;
                                                    v43 = (v36 << 4) | v42;
                                                    if (v43 == -1) {
                                                        sub_144d9dab0(&g_1492c73e8);
                                                        goto L_b39;
                                                    }
                                                    v44 = *(ptr_u *)(v32 + (uint64_t)(v43 >> 4) * 272 + ((v42 & 0xf) << 4) + 24);
                                                    if (v44 == NULL) {
                                                        sub_144d9dab0(&g_1492c73e8);
                                                        goto L_b39;
                                                    }
                                                    v45 = v44->f0x4_32;
                                                    if (v45 == 0) {
                                                        sub_144d9dab0(&g_1492c73e8);
                                                        goto L_b39;
                                                    }
                                                    v46 = (void *)v44->f0x8_64;
                                                    v47 = (uint64_t)v45 << 3;
                                                    v48 = 0;
                                                    do {
                                                        v49 = *(ptr_u *)(v46 + v48);
                                                        if (v49 == NULL) goto continue_b37;
                                                        if (v49->f0xd4_32 == v21->f0x0_32) {
                                                            sub_144d9dab0(&g_1492c73e8);
                                                            goto continue_b41;
                                                        }
                                                    continue_b37:
                                                        v48 = v48 + 8;
                                                    } while (v47 != v48);
                                                    sub_144d9dab0(&g_1492c73e8);
                                                    goto L_b39;
                                                continue_1413d6f9d:
                                                    v50 = (v41 - 1) & v41;
                                                    v41 = v50;
                                                } while (v41 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                                            v35 = v36 + 1;
                                        }
                                        sub_144d9dab0(&g_1492c73e8);
                                    }
                                }
                            }
                        L_b39:
                            v51 = (struct class_146600350 *)v21->f0x40_64;
                            if (v51 != NULL) {
                                if ((uint8_t)sub_14519fae0(v51, local_2178) == 0) goto continue_b41;
                            }
                            v52 = sub_142aed3c0(v21->f0x8_32);
                            v53 = (void *)v21->f0x10_64;
                            if (v53 != NULL) {
                                v54 = ((uint32_t (*)(FD_ANYARGS))VCALL(v53, 1))(v53);
                            } else {
                                v54 = v52;
                                v55 = (struct s_1413d6c50_43 *)sub_142aed310(v21->f0x38_32, v21->f0x8_32);
                                if (v55 != NULL) {
                                    v56 = (void *)v55->f0x8_64;
                                    if (v56 != NULL) {
                                        v54 = ((uint32_t (*)(FD_ANYARGS))VCALL(v56, 1))(v56);
                                    }
                                }
                            }
                            sub_145ec2a00(local_21d8, v21);
                            *(uint32_u *)local_21d8 = v25;
                            if ((v21->f0x68_8 & 1) != 0) {
                                if ((uint8_t)sub_141166950(v25, 0) == 0) {
                                    v57 = 0;
                                } else {
                                    v57 = (uint32_t)sub_142aeeee0(v25);
                                }
                            } else {
                                v57 = 0;
                            }
                            *(uint8_t *)&local_21d8[30] = v57;
                            *(uint32_u *)&local_21d8[24] = v54;
                            *(uint32_u *)&local_2238[64] = v54;
                            v58 = v21->f0x6c_32;
                            if (v58 != 0) {
                                *(uint32_u *)&local_21d8[16] = v58;
                            }
                            v59 = *(ptr_u *)&g_14abb6918;
                            v60 = *(ptr_u *)&g_14ab56e30;
                            v61 = (uint32_t)(((uint64_t)v18 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
                            v62 = (*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v61 << 2)) & 0xfffe0000) | v61;
                            *(uint32_u *)local_21a0 = v62;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v57 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_21d8[30];
                                *(uint32_u *)&local_2238[64] = *(uint32_u *)&local_21d8[24];
                            }
                            v63 = *(uint128_t *)local_21d8;
                            v64 = *(uint32_u *)&local_21d8[16];
                            *(uint32_u *)&local_2238[76] = v57;
                            *(uint32_u *)&local_2238[72] = v64;
                            *(uint128_u *)&local_21a0[4] = v63;
                            *(uint32_u *)&local_21a0[20] = v64;
                            v65 = *(uint32_u *)&local_21d8[20];
                            *(uint32_u *)&local_2238[68] = v65;
                            *(uint32_u *)&local_21a0[24] = v65;
                            *(uint32_u *)&local_21a0[28] = *(uint32_u *)&local_2238[64];
                            v66 = *(uint8_t *)&local_21d8[28];
                            *(uint8_t *)&local_2238[63] = v66;
                            *(uint8_t *)&local_21a0[32] = v66;
                            v67 = *(uint8_t *)&local_21d8[29];
                            *(uint8_t *)&local_21a0[33] = v67;
                            *(uint8_t *)&local_21a0[34] = v57;
                            *(uint8_t *)&local_2238[62] = v67;
                            v68 = a1->f0x9c_32;
                            if ((uint8_t)sub_145002d10(v68) == 0) {
                                v69 = (struct s_1413d6c50_46 *)sub_140651480(v60, a1, 53, 0, 1, 5);
                                if (v69 == NULL) {
                                    v14 = *(ptr_u *)&local_21d8[40];
                                } else {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v70 = v69->f0x70_64;
                                    v71 = (void *)(((uint64_t)v69 + 31) & 0xfffffffffffffff0);
                                    if (v70 != 0) {
                                        ((fn_t)v70)(v71);
                                    }
                                    if (v71 != NULL) {
                                        *(uint32_u *)v71 = v62;
                                        v72 = v71 + 4;
                                        *(uint128_u *)v72 = 0;
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v73 = *(uint32_u *)&local_2238[72];
                                        *(uint128_u *)v72 = v63;
                                        *(uint32_u *)(v71 + 20) = v73;
                                        *(uint32_u *)(v71 + 24) = *(uint32_u *)&local_2238[68];
                                        *(uint32_u *)(v71 + 28) = *(uint32_u *)&local_2238[64];
                                        *(uint8_t *)(v71 + 32) = *(uint8_t *)&local_2238[63];
                                        *(uint8_t *)(v71 + 33) = *(uint8_t *)&local_2238[62];
                                        *(uint8_t *)(v71 + 34) = *(uint32_u *)&local_2238[76];
                                        *(ptr_u *)(v71 + 40) = a1;
                                    }
                                    v69->f0x60_64 = (uint64_t)sub_142af77b0;
                                    v69->f0x68_64 = (uint64_t)sub_142af77f0;
                                    v69->f0x70_64 = (uint64_t)sub_140004380;
                                    v14 = *(ptr_u *)&local_21d8[40];
                                }
                            } else {
                                sub_142af6be0(local_21a0, sub_140c7ff90(v68));
                                v14 = *(ptr_u *)&local_21d8[40];
                            }
                        continue_b41:
                            v21 = (void *)v21 + 120;
                        } while ((uint64_t)v21 != v23);
                    }
                    v16 = *(uint64_u *)&local_21d8[48];
                continue_b70:
                    v17 = v17 + 8;
                    if (v17 == v16) {
                        return;
                    }
                }
            continue_1413d6ce7:
                v74 = (v11 - 1) & v11;
                v11 = v74;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
