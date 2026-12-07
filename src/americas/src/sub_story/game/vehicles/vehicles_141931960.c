#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/animation/animation_1458740b0.h"

int32_t sub_141931960(struct s_141c0f5a0_0 *a1, struct s_141931960_1 *a2, struct s_1419319e0_2 *a3, uint32_t a4)
{
    struct s_141931960_32 *v1;

    v1 = (struct s_141931960_32 *)a2->f0x20_64;
    if ((uint8_t)sub_144fc6490(v1->f0x5c_32) != 0) {
        return sub_1419319e0(v1, a2->f0x9c_32, a3);
    }
    if ((uint8_t)(a2->f0xfa_8 - 12) > 2) {
        return 0;
    }
    return sub_141931af0(a1, a2, a3, a4);
}

int8_t sub_1419319e0(struct s_1419319e0_0 *a1, uint32_t a2, struct s_1419319e0_2 *a3)
{
    struct s_1419319e0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12;
    void *v3;
    uint64_t v5, v7, v9, v11;
    uint8_t v13;

    v1 = (struct s_1419319e0_32 *)sub_144f1bf10(a2);
    if (((a1 == NULL) | (v1 == NULL)) == 0) {
        v2 = v1->f0x24_32;
        v3 = (void *)v1->f0x30_64;
        if (a1->f0x60_64 == 0x8fdcf2bd589c7ca0) {
            v4 = v2;
        } else {
            v5 = sub_14099b8c0(v2, v3, 2);
            if (v5 == 0) {
                v4 = v2;
            } else {
                v6 = a3->f0x4_32;
                if (v6 == a3->f0x0_32) {
                    v4 = v2;
                } else {
                    a3->f0x4_32 = v6 + 1;
                    *(uint64_u *)((void *)a3 + ((uint64_t)v6 << 3) + 8) = v5;
                    v4 = v1->f0x24_32;
                    v3 = (void *)v1->f0x30_64;
                }
            }
            v7 = sub_14099b8c0(v4, v3, 0);
            if (v7 != 0) {
                v8 = a3->f0x4_32;
                if (v8 != a3->f0x0_32) {
                    a3->f0x4_32 = v8 + 1;
                    *(uint64_u *)((void *)a3 + ((uint64_t)v8 << 3) + 8) = v7;
                    v4 = v1->f0x24_32;
                    v3 = (void *)v1->f0x30_64;
                }
            }
        }
        v9 = sub_14099b8c0(v4, v3, 3);
        if (v9 != 0) {
            v10 = a3->f0x4_32;
            if (v10 != a3->f0x0_32) {
                a3->f0x4_32 = v10 + 1;
                *(uint64_u *)((void *)a3 + ((uint64_t)v10 << 3) + 8) = v9;
                v4 = v1->f0x24_32;
                v3 = (void *)v1->f0x30_64;
            }
        }
        v11 = sub_14099b8c0(v4, v3, 1);
        if (v11 != 0) {
            v12 = a3->f0x4_32;
            if (v12 != a3->f0x0_32) {
                a3->f0x4_32 = v12 + 1;
                *(uint64_u *)((void *)a3 + ((uint64_t)v12 << 3) + 8) = v11;
            }
        }
        v13 = a3->f0x4_32 != 0;
    } else {
        v13 = 0;
    }
    return v13;
}

int32_t sub_141931af0(struct s_141c0f5a0_0 *a1, struct s_141931b50_1 *a2, void *a3, uint32_t a4)
{
    uint64_t local_118;
    uint64_t local_d0;
    uint64_t local_88;

    local_d0 = 8;
    local_118 = 8;
    local_88 = 15;
    return sub_141931b50(a1, a2, a3, &local_88, &local_d0, &local_118, a4, 0, 0);
}

int32_t sub_141931b50(struct s_141c0f5a0_0 *a1, struct s_141931b50_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t rsi;
    uint8_t v1, v2, v58;
    uint32_t v3, v4, v12, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26, v30, v32, v33, v34, v35, v38,
        v40, v42, v45, v50, v52, v54, v57, v61, v66, v68, v70, v73, v74, v75, v78, v81, v83, v86, v89,
        v91, v93, v96;
    struct s_141931b50_32 *v5;
    struct s_141931b50_33 *v6;
    int64_t v7;
    uint64_t v8, v10, v29, v36, v37, v39, v41, v43, v46, v47, v48, v51, v53, v55, v59, v62, v63, v64,
        v67, v69, v71, v79, v80, v82, v84, v88, v90, v92, v94, v97, v98;
    bool v9, v76;
    struct s_141931b50_34 *v11;
    void *v18, *v22;
    uint128_t v19, v23;
    struct s_141931b50_36 *v27;
    uint16_t v28, v31;
    struct s_141931b50_40 *v44;
    struct s_141931b50_42 *v49;
    struct s_141931b50_41 *v56;
    struct s_141931b50_37 *v60;
    struct s_141931b50_39 *v65;
    struct s_141931b50_38 *v72;
    struct s_141931b50_43 *v77;
    struct s_141931b50_44 *v85;
    struct s_141931b50_45 *v87;
    struct s_141931b50_46 *v95;
    uint8_t local_1b8[50];
    uint8_t local_186;
    uint8_t local_185;
    uint8_t local_184[36];
    uint8_t local_160[12];
    uint8_t local_154[36];
    uint8_t local_130[32];
    uint8_t local_110[20];
    uint8_t local_fc[132];
    uint8_t local_78[56];

    v1 = a9;
    v2 = a8;
    *(uint64_u *)&local_184[28] = a4;
    *(uint64_u *)&local_184[20] = a3;
    v3 = a7;
    local_185 = v1;
    local_186 = v2;
    v4 = a2->f0x9c_32;
    v5 = (struct s_141931b50_32 *)sub_144f1bf10(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_141931b50_33 *)a2->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x60_64;
    v8 = sub_143d5bac0(v7);
    *(uint64_u *)&local_110[12] = 33;
    *(uint64_u *)local_160 = 0;
    v9 = (uint8_t)v8 == 0;
    if (!v9) {
        v10 = sub_144fcff50(v4);
        *(uint64_u *)local_160 = v10;
        if (v10 == 0) {
            return 0;
        }
    }
    v11 = (struct s_141931b50_34 *)sub_144fe37f0(v4);
    if (v11 != NULL) {
        v12 = v11->f0x30_32;
        if (v12 != 0) {
            v13 = v12 - 1;
            v14 = *(uint32_u *)(*(uint64_u *)&g_146c4e760 + 104);
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)v11->f0x38_64;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v17 >> 7;
            for (;;) {
                v21 = v20 & v13;
                v22 = v18 + (uint64_t)v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    rsi = (uint16_t)v24;
                    for (;;) {
                        v25 = ctz32((uint32_t)rsi);
                        if (*(uint32_u *)(v22 + ((uint64_t)v25 << 3) + 16) != v14) goto continue_141931c8d;
                        v26 = (v21 << 4) | v25;
                        if (v26 == -1) goto break_b21;
                        v27 = *(ptr_u *)(v11->f0x28_64 + ((uint64_t)*(uint32_u *)(v18 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20) << 3));
                        if (v27 == NULL) goto break_b21;
                        v28 = v27->f0x38_16;
                        if (v28 == 0) goto break_b21;
                        v29 = 0;
                        v30 = 0;
                        v31 = v28;
                        for (;;) {
                            v32 = *(uint32_u *)(v27->f0x30_64 + (v29 << 2));
                            if (v32 != -1) {
                                v33 = v30 + 1;
                                *(uint32_u *)&local_110[16] = v33;
                                *(uint32_u *)(local_1b8 + ((uint64_t)v30 << 2) + 188) = v32;
                                v31 = v27->f0x38_16;
                                v30 = v33;
                            }
                            v29 = v29 + 1;
                            if (v29 >= v31) goto break_b21;
                        }
                    continue_141931c8d:
                        v34 = ((uint32_t)rsi - 1) & (uint32_t)rsi;
                        if (v34 != 0) {
                            rsi = v34;
                        } else {
                            rsi = v34;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        }
    }
break_b21:
    *(uint32_u *)local_184 = 0;
    if (v3 != 3) {
        if (v9) {
            v35 = v3;
            v36 = v4;
        } else {
            v37 = sub_141c0f690(a1, 0);
            if (v37 != 0) {
                sub_1458740b0(a2, local_78, v37, local_184, 0);
                v35 = v3;
                v36 = v4;
            } else {
                sub_143839380(a2, local_78, local_184);
                v35 = v3;
                v36 = v4;
            }
        }
    } else {
        v38 = (uint32_t)sub_141c0f5a0(a1, a2, 0, local_184, 0);
        a7 = v38;
        if (v38 == 3) {
            return 0;
        }
        v35 = v38;
        v36 = 0;
    }
    *(uint8_t *)&local_1b8[49] = v8;
    *(uint32_u *)&local_184[16] = v35;
    *(uint32_u *)&local_154[32] = 7;
    *(uint32_u *)&local_160[8] = 7;
    if (v7 > 3113025728358406498) {
        if (v7 == 3951261469457571535) goto L_141931e81;
        if (v7 == 3113025728358406499) {
            *(uint64_u *)local_130 = 1;
            *(ptr_u *)&local_184[4] = local_154;
            *(uint64_u *)local_154 = 0x200000001;
            v39 = (uint64_t)local_130;
            goto L_b36;
        }
    } else {
        if (v7 == -257490200049630028) goto L_141931e81;
        if (v7 == 980835938374628938) {
            *(uint64_u *)&local_130[16] = 0x100000008;
            *(ptr_u *)&local_184[4] = &local_154[20];
            *(uint64_u *)&local_154[16] = 0x30000000b;
            *(uint64_u *)local_130 = 6;
            *(uint64_u *)&local_130[8] = 0x600000012;
            *(uint64_u *)local_154 = 0x200000006;
            *(uint64_u *)&local_154[8] = 0x900000013;
            *(uint32_u *)&local_130[24] = 16;
            *(uint32_u *)&local_154[24] = 17;
            v39 = (uint64_t)&local_130[20];
            goto L_b36;
        }
    }
    *(ptr_u *)&local_184[4] = &local_154[24];
    *(v256_u *)local_130 = v256(0x1000000001, 0x800000007, 0x600000012, 0x7);
    *(v256_u *)local_154 = v256(0x1100000003, 0xb0000000a, 0x900000013, 0x200000007);
    v39 = (uint64_t)&local_130[24];
    goto L_b36;
L_141931e81:
    *(ptr_u *)&local_184[4] = &local_154[12];
    *(uint64_u *)local_130 = 4;
    *(uint64_u *)&local_130[8] = 0x800000007;
    *(uint64_u *)local_154 = 0x200000004;
    *(uint64_u *)&local_154[8] = 0xb0000000a;
    *(uint32_u *)&local_130[16] = 1;
    *(uint32_u *)&local_154[16] = 3;
    v39 = (uint64_t)&local_130[12];
L_b36:
    v40 = *(uint32_u *)&local_110[16];
    v41 = v39 + 8;
    v42 = *(uint32_u *)&local_184[16] & 0xfffffffd;
    *(uint32_u *)&local_184[12] = v40;
    v43 = (uint64_t)v40 << 2;
    if (v42 == 0) {
        v44 = *(ptr_u *)&local_184[20];
        v45 = v44->f0x0_32;
        v46 = v44->f0x4_32;
        if (v40 == 0) {
            v47 = (uint64_t)&local_130[4];
            do {
                v48 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, *(uint32_u *)v47);
                if ((((uint32_t)v46 == v45) | (v48 == 0)) == 0) {
                    v49 = *(ptr_u *)&local_184[20];
                    v50 = v46 + 1;
                    v49->f0x4_32 = v50;
                    *(uint64_u *)((void *)v49 + ((uint64_t)(uint32_t)v46 << 3) + 8) = v48;
                    v46 = v50;
                }
                v47 = v47 + 4;
            } while (v47 != v41);
        } else {
            v51 = (uint64_t)&local_130[4];
            do {
                v52 = *(uint32_u *)v51;
                v53 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, v52);
                if (v53 == 0) {
                    v54 = v46;
                } else {
                    v55 = 0;
                    do {
                        if (*(uint32_u *)(local_1b8 + v55 + 188) == v52) {
                            v54 = v46;
                            goto continue_b60;
                        }
                        v55 = v55 + 4;
                    } while (v43 != v55);
                    if ((uint32_t)v46 == v45) {
                        v54 = v45;
                    } else {
                        v56 = *(ptr_u *)&local_184[20];
                        v57 = v46 + 1;
                        v56->f0x4_32 = v57;
                        *(uint64_u *)((void *)v56 + ((uint64_t)(uint32_t)v46 << 3) + 8) = v53;
                        v54 = v57;
                    }
                }
            continue_b60:
                v51 = v51 + 4;
                v46 = v54;
            } while (v51 != v41);
            v36 = v52;
        }
    } else {
        if (a8 == 0) {
            v58 = *(uint32_u *)&local_184[12] == 0;
            if (*(uint32_u *)&local_184[16] - 1 > 1) goto L_b89;
            *(uint64_u *)&local_184[4] = *(uint64_u *)&local_184[4] + 8;
            v59 = (uint64_t)&local_154[4];
            goto L_b80;
        }
        v60 = *(ptr_u *)&local_184[28];
        v61 = v60->f0x0_32;
        v62 = v60->f0x4_32;
        if (*(uint32_u *)&local_184[12] == 0) {
            v63 = (uint64_t)&local_130[4];
            do {
                v64 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, *(uint32_u *)v63);
                if ((((uint32_t)v62 == v61) | (v64 == 0)) == 0) {
                    v65 = *(ptr_u *)&local_184[28];
                    v66 = v62 + 1;
                    v65->f0x4_32 = v66;
                    *(uint64_u *)((void *)v65 + ((uint64_t)(uint32_t)v62 << 3) + 8) = v64;
                    v62 = v66;
                }
                v63 = v63 + 4;
            } while (v63 != v41);
        } else {
            v67 = (uint64_t)&local_130[4];
            do {
                v68 = *(uint32_u *)v67;
                v69 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, v68);
                if (v69 == 0) {
                    v70 = v62;
                } else {
                    v71 = 0;
                    do {
                        if (*(uint32_u *)(local_1b8 + v71 + 188) == v68) {
                            v70 = v62;
                            goto continue_b46;
                        }
                        v71 = v71 + 4;
                    } while (v43 != v71);
                    if ((uint32_t)v62 == v61) {
                        v70 = v61;
                    } else {
                        v72 = *(ptr_u *)&local_184[28];
                        v73 = v62 + 1;
                        v72->f0x4_32 = v73;
                        *(uint64_u *)((void *)v72 + ((uint64_t)(uint32_t)v62 << 3) + 8) = v69;
                        v70 = v73;
                    }
                }
            continue_b46:
                v67 = v67 + 4;
                v62 = v70;
            } while (v67 != v41);
            v36 = v68;
        }
    }
    v74 = *(uint32_u *)&local_184[16];
    v75 = *(uint32_u *)&local_184[12];
    *(uint64_u *)&local_184[4] = *(uint64_u *)&local_184[4] + 8;
    v76 = v75 == 0;
    if (v74 - 1 >= 2) {
        if (a8 == 0) goto L_b89;
        v77 = *(ptr_u *)&local_184[28];
        v78 = v77->f0x0_32;
        v79 = (uint64_t)&local_154[4];
        v80 = v77->f0x4_32;
        do {
            v81 = *(uint32_u *)v79;
            v82 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, v81);
            if (v82 == 0) {
                v83 = v80;
            } else {
                if (!v76) {
                    v84 = 0;
                    do {
                        if (*(uint32_u *)(local_1b8 + v84 + 188) == v81) {
                            v83 = v80;
                            goto continue_b76;
                        }
                        v84 = v84 + 4;
                    } while (v43 != v84);
                }
                if ((uint32_t)v80 == v78) {
                    v83 = v78;
                } else {
                    v85 = *(ptr_u *)&local_184[28];
                    v86 = v80 + 1;
                    v85->f0x4_32 = v86;
                    *(uint64_u *)((void *)v85 + ((uint64_t)(uint32_t)v80 << 3) + 8) = v82;
                    v83 = v86;
                }
            }
        continue_b76:
            v79 = v79 + 4;
            v80 = v83;
        } while (v79 != *(uint64_u *)&local_184[4]);
        v36 = v81;
        goto L_b89;
    }
    v59 = (uint64_t)&local_154[4];
    v58 = v76;
L_b80:
    v87 = *(ptr_u *)&local_184[20];
    v88 = (uint64_t)local_1b8 + v43 + 188;
    v89 = v87->f0x0_32;
    v90 = v87->f0x4_32;
    do {
        v91 = *(uint32_u *)v59;
        v92 = sub_14099b8c0(v5->f0x24_32, v5->f0x30_64, v91);
        if (v92 == 0) {
            v93 = v90;
        } else {
            if (v58 == 0) {
                v94 = (uint64_t)local_fc;
                do {
                    if (*(uint32_u *)v94 == v91) {
                        v93 = v90;
                        goto continue_b88;
                    }
                    v94 = v94 + 4;
                } while (v94 != v88);
            }
            if ((uint32_t)v90 == v89) {
                v93 = v89;
            } else {
                v95 = *(ptr_u *)&local_184[20];
                v96 = v90 + 1;
                v95->f0x4_32 = v96;
                *(uint64_u *)((void *)v95 + ((uint64_t)(uint32_t)v90 << 3) + 8) = v92;
                v93 = v96;
            }
        }
    continue_b88:
        v59 = v59 + 4;
        v90 = v93;
    } while (v59 != *(uint64_u *)&local_184[4]);
    v36 = v91;
L_b89:
    if (*(uint8_t *)&local_1b8[49] != 0) {
        v97 = a6;
        v98 = a5;
        if (a9 == 0) {
            *(uint32_u *)local_184 = 0;
        }
        *(ptr_u *)local_110 = local_160;
        *(ptr_u *)local_78 = &a7;
        *(ptr_u *)&local_78[8] = &local_185;
        *(ptr_u *)&local_78[16] = local_184;
        *(ptr_u *)&local_78[24] = local_110;
        *(uint64_u *)&local_78[32] = v98;
        *(ptr_u *)&local_78[40] = &local_186;
        *(uint64_u *)&local_78[48] = v97;
        sub_143d5bae0(local_78, 0, 0, 2, 12);
        sub_143d5bae0(local_78, 1, 6, 8, 14);
    }
    return (v36 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)&local_184[20] + 4) != 0);
}
