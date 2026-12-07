#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c49910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/task/ai_143166ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0400.h"

void sub_143c49910(void)
{
    uint32_t v1, v2, v4, v6, v8, v10, v11, v12, v13, v14, v17, v19, v20, v23, v24, v26, v29, v30, v33,
        v35, v37, v38, v39, v42, v46, v49, v50, v53, v55, v56, v57, v59, v62, v64, v66;
    bool v3, v27, v58, v63, v68, v72;
    uint64_t v5, v15, v21, v22, v28, v31, v32, v36, v43, v44, v47, v61;
    void *v7, *v9, *v25, *v34, *v41, *v51, *v54, *v60;
    struct s_143c49910_32 *v16;
    struct s_143c49910_33 *v18;
    struct s_143c49910_34 *v40;
    struct s_143c49910_35 *v45;
    uint128_t v48, v52;
    int64_t v65, v67, v69, v70, v71;
    uint8_t local_480[16];
    uint8_t local_470[512];
    uint8_t local_270[12];
    uint8_t local_260[32];
    uint8_t local_240[512];

    v1 = *(uint32_u *)&g_1492d7c80;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492d7c80, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c74;
            *(ptr_u *)&local_480[8] = local_470;
            *(uint64_u *)local_480 = 64;
            if (v4 < 65) {
                v5 = (uint64_t)local_470;
            } else {
                v5 = sub_144d9c140(8, (uint64_t)v4 << 3);
                v6 = *(uint32_u *)&local_480[4];
                if (v6 != 0) {
                    memcpy(v5, *(uint64_u *)&local_480[8], (uint64_t)v6 << 3);
                }
                v7 = *(ptr_u *)&local_480[8];
                if (((v7 == NULL) | ((void *)local_470 == v7)) == 0) {
                    sub_144d9c130(v7);
                }
                *(uint64_u *)&local_480[8] = v5;
                *(uint32_u *)local_480 = v4;
            }
            v8 = *(uint32_u *)&g_1492d7c70;
            v9 = *(ptr_u *)&g_1492d7c78;
            v10 = v8 << 4;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v11 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v12 = v11 + 1;
                    if (v10 == v12) {
                        v13 = v10;
                        goto L_b35;
                    }
                    v11 = v12;
                }
            }
            if (v11 == v10) {
                v13 = v10;
            } else {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) {
                        v13 = v11;
                        goto L_b35;
                    }
                    v14 = v11 + 1;
                    v11 = v14;
                } while (v10 != v11);
                v13 = v10;
            }
        L_b35:
            v15 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
            if (v15 != (uint64_t)(v8 & 0xfffffff) * 272) {
                v16 = v9 + (v15 + 16);
                do {
                    v17 = v16->f0x8_32;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)&g_14a9ec958;
                        v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
                        if ((~v19 & v18->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v17 & 0xfffe0000) && v18->f0x0_64 != 0) goto L_b51;
                    }
                    v20 = *(uint32_u *)&local_480[4];
                    if (v20 != *(uint32_u *)local_480) {
                        v21 = v20;
                        v22 = *(uint64_u *)&local_480[8];
                    } else {
                        v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                        if (v23 < 65) {
                            v24 = v20;
                            v22 = (uint64_t)local_470;
                        } else {
                            v22 = sub_144d9c140(8, (uint64_t)v23 << 3);
                            v24 = *(uint32_u *)&local_480[4];
                        }
                        v25 = *(ptr_u *)&local_480[8];
                        if (v24 != 0) {
                            memcpy(v22, v25, (uint64_t)v24 << 3);
                            v25 = *(ptr_u *)&local_480[8];
                        }
                        if (((v25 == NULL) | ((void *)local_470 == v25)) == 0) {
                            sub_144d9c130(v25);
                        }
                        *(uint64_u *)&local_480[8] = v22;
                        *(uint32_u *)local_480 = v23;
                        v21 = *(uint32_u *)&local_480[4];
                    }
                    *(uint32_u *)&local_480[4] = v21 + 1;
                    *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v21 << 3)) = v16->f0x0_64;
                L_b51:
                    if (v13 == v10) {
                        v26 = v10;
                        goto continue_b59;
                    }
                    v26 = v13 + 1;
                    for (;;) {
                        v27 = v26 == v10;
                        if (v26 >= v10) {
                            if (v27) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) goto continue_b59;
                        v26 = v26 + 1;
                    }
                    v26 = v10;
                continue_b59:
                    v28 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + (uint64_t)v9);
                    v16 = (struct s_143c49910_32 *)(v28 + 16);
                    v13 = v26;
                } while (v28 != (uint64_t)(*(uint32_u *)&g_1492d7c70 & 0xfffffff) * 272 + *(uint64_u *)&g_1492d7c78);
                v5 = *(uint64_u *)&local_480[8];
            }
            v29 = *(uint32_u *)&local_480[4];
            if (v29 != 0) {
                sub_143c49f20(v5, v5 + ((uint64_t)v29 << 3), v29);
                v30 = *(uint32_u *)&local_480[4];
                *(ptr_u *)&local_260[24] = local_240;
                *(uint64_u *)&local_260[16] = 64;
                v31 = (uint64_t)v30 << 3;
                if (v30 < 65) {
                    v32 = (uint64_t)local_240;
                } else {
                    v32 = sub_144d9c140(8, v31);
                    v33 = *(uint32_u *)&local_260[20];
                    if (v33 != 0) {
                        memcpy(v32, *(uint64_u *)&local_260[24], (uint64_t)v33 << 3);
                    }
                    v34 = *(ptr_u *)&local_260[24];
                    if (((v34 == NULL) | ((void *)local_240 == v34)) == 0) {
                        sub_144d9c130(v34);
                    }
                    *(uint64_u *)&local_260[24] = v32;
                    *(uint32_u *)&local_260[16] = v30;
                }
                *(uint32_u *)&local_260[20] = v30;
                memset(v32, 0, v31);
                v35 = *(uint32_u *)&local_260[20];
                v36 = *(uint64_u *)&local_480[8];
                v37 = *(uint32_u *)&local_480[4];
                *(uint64_u *)local_260 = *(uint64_u *)&local_260[24];
                *(uint32_u *)&local_260[8] = v35;
                *(uint64_u *)local_270 = v36;
                *(uint32_u *)&local_270[8] = v37;
                ((void (*)(FD_ANYARGS))sub_1455c0400)(local_270, local_260, (uint8_t)v37);
                v38 = *(uint32_u *)&local_480[4];
                if (v38 != 0) {
                    v39 = *(uint32_u *)&g_1492d7c70;
                    v40 = *(ptr_u *)&g_14a9ec958;
                    v41 = *(ptr_u *)&g_1492d7c78;
                    v42 = v39 - 1;
                    v43 = 0;
                    do {
                        v44 = v43 << 3;
                        v45 = *(ptr_u *)(*(uint64_u *)&local_260[24] + v44);
                        if (v45 == NULL || (int8_t)v45->f0xf9_8 < 0) goto continue_b83;
                        if (v39 == 0) {
                            v46 = 0xffffffff;
                        } else {
                            v47 = *(uint64_u *)(*(uint64_u *)&local_480[8] + v44);
                            v48 = (uint8_t)v47 & 0x7f;
                            v49 = (uint32_t)v47 >> 7;
                            for (;;) {
                                v50 = v49 & v42;
                                v51 = v41 + (uint64_t)v50 * 272;
                                v52 = *(uint128_t *)v51;
                                v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v53 != 0) {
                                    v54 = v51 + 16;
                                    v55 = (uint16_t)v53;
                                    do {
                                        v56 = ctz32(v55);
                                        if (*(uint64_u *)(v54 + (v56 << 4)) == v47) {
                                            v46 = v56 | (v50 << 4);
                                            goto break_b82;
                                        }
                                        v57 = (v55 - 1) & v55;
                                        v55 = v57;
                                    } while (v55 != 0);
                                }
                                if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) {
                                    v46 = 0xffffffff;
                                    break;
                                }
                                v49 = v50 + 1;
                            }
                        }
                    break_b82:
                        v58 = v46 == -1;
                        v59 = (uint32_t)(((uint64_t)v45 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                        *(uint32_u *)(v58 ? 0 : (v58 ? 0 : ((v46 & 0xf) << 4) + ((uint64_t)(v46 >> 4) * 272 + (uint64_t)v41) + 16) + 8) = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                    continue_b83:
                        v43 = v43 + 1;
                    } while (v43 != v38);
                }
                *(uint32_u *)&local_260[20] = 0;
                v60 = *(ptr_u *)&local_260[24];
                if ((void *)local_240 != v60 && v60 != NULL) {
                    sub_144d9c130(v60);
                }
                v5 = *(uint64_u *)&local_480[8];
            }
            *(uint32_u *)&local_480[4] = 0;
            if ((uint64_t)local_470 != v5 && v5 != 0) {
                sub_144d9c130(v5);
            }
            sub_140323580(&g_1492d7c80);
            return;
        }
        v61 = v1;
        v62 = atomic_cas32((uint64_t)&g_1492d7c80, v1, v1 + 256);
        v63 = v1 == v62;
        if (v1 != v62) {
            v1 = v63 ? v61 : (uint64_t)v62;
            continue;
        }
        v64 = ((uint32_t)*(uint64_u *)&g_1492d7c88 >> 7) & 0xffffff;
        v65 = *(uint64_u *)&g_1492d7c88;
        v66 = v64;
        while (v66 != 0) {
            if (v65 < 4294967296) {
                pause();
                v65 = *(uint64_u *)&g_1492d7c88;
            } else {
                v67 = atomic_cas64((uint64_t)&g_1492d7c88, (uint64_t)v65, (uint64_t)(v65 + -4294967296));
                v68 = v65 == v67;
                v69 = v68 ? v65 : v67;
                if (v65 == v69) {
                    v1 = v61;
                    goto continue_b1;
                }
                v65 = v69;
            }
            v66 = v66 - 1;
        }
        v70 = *(uint64_u *)&g_1492d7c88;
        do {
            *(uint64_u *)local_480 = v70;
            for (; v70 <= 4294967295; v70 = *(uint64_u *)local_480) {
                if ((uint8_t)sub_140006180(&g_1492d7c88, 1, local_480) != 0) {
                    v1 = v61;
                    goto continue_b1;
                }
            }
            v71 = atomic_cas64((uint64_t)&g_1492d7c88, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
            v72 = v70 == v71;
            v70 = v72 ? v70 : v71;
        } while (*(uint64_u *)local_480 != (uint64_t)v70);
        v1 = v61;
    }
}

void sub_143c49f20(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v14, v15, v17, v23, v25, v28, v30;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1424d59f0(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_143c49f20(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_143c49f20(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(uint64_u *)(v12 + 16) < *(uint64_u *)(v12 + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint64_u *)(a1 + (v13 << 3));
                    if (v14 >= v9) break;
                    *(uint64_u *)(a1 + (v10 << 3)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint64_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = a1 + (v21 << 4);
                    if (*(uint64_u *)(v22 + 16) < *(uint64_u *)(v22 + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(a1 + (v19 << 3)) = *(uint64_u *)(a1 + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b50;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(uint64_u *)(a1 + (v24 << 3));
                if (v25 >= v15) break;
                *(uint64_u *)(a1 + (v20 << 3)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b50:
            *(uint64_u *)(a1 + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    v26 = a1 + 8;
    if (((v26 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(uint64_u *)(v27 + 8);
        if (v28 < *(uint64_u *)a1) {
            sub_140301860(a1, v26, v27 + 16);
            v29 = a1;
        } else {
            v30 = *(uint64_u *)(v26 - 8);
            v29 = v26;
            while (v28 < v30) {
                *(uint64_u *)v29 = v30;
                v30 = *(uint64_u *)(v29 - 16);
                v29 = v29 - 8;
            }
        }
        *(uint64_u *)v29 = v28;
        v31 = v26 + 8;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}
