#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142580090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/audio/audio_141f8a920.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_14257ff60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142580090(void)
{
    struct s_142580090_32 *v1;
    struct s_142580090_33 *v2;
    uint16_t v3, v5, v13, v15;
    uint64_t v4, v7, v8, v11, v14, v17, v18, v21, v22, v23, v24, v25, v26;
    void *v6, *v9, *v10, *v16, *v19, *v20;
    struct s_142580090_34 *v12;

    sub_1425802c0(*(uint64_u *)&g_149dc62c8);
    v1 = *(ptr_u *)&g_149dc62c8;
    if (v1 == NULL) {
        *(uint64_u *)&g_149dc62c8 = 0;
        return;
    }
    v2 = (struct s_142580090_33 *)v1->f0x68_64;
    v3 = v1->f0x62_16;
    if (v3 != 0) {
        v4 = ((uint32_t)v3 << 4) + (uint64_t)v2;
        do {
            v5 = v2->f0xa_16;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v2->f0x0_64;
            v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
            v8 = 0;
            do {
                v9 = v6 + v8;
                *(uint32_u *)(v9 + 12) = 0;
                v10 = v9 + 16;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v9 + 8) = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 24;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        continue_b10:
            v2 = (void *)v2 + 16;
        } while ((uint64_t)v2 != v4);
        v2 = (struct s_142580090_33 *)v1->f0x68_64;
    }
    v1->f0x62_16 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v1->f0x60_16 = 0;
    v1->f0x68_64 = 0;
    v12 = (struct s_142580090_34 *)v1->f0x58_64;
    v13 = v1->f0x52_16;
    if (v13 != 0) {
        v14 = ((uint32_t)v13 << 4) + (uint64_t)v12;
        do {
            v15 = v12->f0xa_16;
            if (v15 == 0) goto continue_b23;
            v16 = (void *)v12->f0x0_64;
            v17 = (uint64_t)((uint32_t)v15 << 3) * 3;
            v18 = 0;
            do {
                v19 = v16 + v18;
                *(uint32_u *)(v19 + 12) = 0;
                v20 = v19 + 16;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(v19 + 8) = 0;
                *(uint64_u *)v20 = 0;
                v18 = v18 + 24;
            } while (v17 != v18);
            if (v16 != NULL) {
                sub_144d9c130(v16);
            }
        continue_b23:
            v12 = (void *)v12 + 16;
        } while ((uint64_t)v12 != v14);
        v12 = (struct s_142580090_34 *)v1->f0x58_64;
    }
    v1->f0x52_16 = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    v1->f0x50_16 = 0;
    v1->f0x58_64 = 0;
    sub_142580790((void *)v1 + 64);
    v22 = v1->f0x48_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    sub_142580790((void *)v1 + 48);
    v23 = v1->f0x38_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v1->f0x30_32 = 0;
    v1->f0x38_64 = 0;
    sub_142580790((void *)v1 + 32);
    v24 = v1->f0x28_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    v1->f0x20_32 = 0;
    v1->f0x28_64 = 0;
    sub_142580790((void *)v1 + 16);
    v25 = v1->f0x18_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    sub_140f45470(v1);
    v26 = v1->f0x8_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    *(uint64_u *)&g_149dc62c8 = 0;
    return;
}

void sub_1425802c0(struct s_1425802c0_0 *a1)
{
    struct s_1425802c0_32 *v1;
    uint64_t v2, v4, v6, v8, v11, v14, v15, v18, v21, v24, v25, v28, v31, v33, v46, v48, v64, v66, v67,
        v69;
    struct s_1425802c0_33 *v3;
    struct s_1425802c0_34 *v5;
    struct s_1425802c0_35 *v7;
    struct s_1425802c0_36 *v9;
    uint16_t v10, v12, v20, v22;
    void *v13, *v16, *v17, *v23, *v26, *v27, *v29, *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v41, *v44,
        *v47, *v49, *v50, *v51, *v52, *v53, *v54, *v56, *v60, *v68, *v70;
    struct s_1425802c0_37 *v19;
    uint32_t v30, v40, v42, v43, v45, v55, v57, v58, v59, v61, v62, v63, v65, v71, v73;
    bool v72;
    uint8_t local_58[24];

    sub_140f45470(a1);
    v1 = (struct s_1425802c0_32 *)sub_142580080(a1, 0);
    ((void (*)(FD_ANYARGS))sub_142580790)(v1, 0);
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x8_64 = 0;
    v1->f0x0_32 = 0;
    v3 = (struct s_1425802c0_33 *)sub_142580080(a1, 1);
    ((void (*)(FD_ANYARGS))sub_142580790)(v3, 1);
    v4 = v3->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v3->f0x8_64 = 0;
    v3->f0x0_32 = 0;
    v5 = (struct s_1425802c0_34 *)sub_142580080(a1, 2);
    ((void (*)(FD_ANYARGS))sub_142580790)(v5, 2);
    v6 = v5->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v5->f0x8_64 = 0;
    v5->f0x0_32 = 0;
    v7 = (struct s_1425802c0_35 *)sub_142580080(a1, 3);
    ((void (*)(FD_ANYARGS))sub_142580790)(v7, 3);
    v8 = v7->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v7->f0x8_64 = 0;
    v7->f0x0_32 = 0;
    v9 = (struct s_1425802c0_36 *)a1->f0x58_64;
    v10 = a1->f0x52_16;
    if (v10 != 0) {
        v11 = ((uint32_t)v10 << 4) + (uint64_t)v9;
        do {
            v12 = v9->f0xa_16;
            if (v12 == 0) goto continue_b17;
            v13 = (void *)v9->f0x0_64;
            v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
            v15 = 0;
            do {
                v16 = v13 + v15;
                *(uint32_u *)(v16 + 12) = 0;
                v17 = v16 + 16;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(v16 + 8) = 0;
                *(uint64_u *)v17 = 0;
                v15 = v15 + 24;
            } while (v14 != v15);
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
        continue_b17:
            v9 = (void *)v9 + 16;
        } while ((uint64_t)v9 != v11);
        v9 = (struct s_1425802c0_36 *)a1->f0x58_64;
    }
    a1->f0x52_16 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x58_64 = 0;
    a1->f0x50_16 = 0;
    v19 = (struct s_1425802c0_37 *)a1->f0x68_64;
    v20 = a1->f0x62_16;
    if (v20 != 0) {
        v21 = ((uint32_t)v20 << 4) + (uint64_t)v19;
        do {
            v22 = v19->f0xa_16;
            if (v22 == 0) goto continue_b30;
            v23 = (void *)v19->f0x0_64;
            v24 = (uint64_t)((uint32_t)v22 << 3) * 3;
            v25 = 0;
            do {
                v26 = v23 + v25;
                *(uint32_u *)(v26 + 12) = 0;
                v27 = v26 + 16;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v26 + 8) = 0;
                *(uint64_u *)v27 = 0;
                v25 = v25 + 24;
            } while (v24 != v25);
            if (v23 != NULL) {
                sub_144d9c130(v23);
            }
        continue_b30:
            v19 = (void *)v19 + 16;
        } while ((uint64_t)v19 != v21);
        v19 = (struct s_1425802c0_37 *)a1->f0x68_64;
    }
    a1->f0x62_16 = 0;
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0x68_64 = 0;
    a1->f0x60_16 = 0;
    v29 = *(ptr_u *)&g_14764a758;
    v30 = *(uint32_u *)&g_14764a750;
    if (v30 != 0) {
        v31 = (uint64_t)v30 * 400 + (uint64_t)v29;
        do {
            v32 = v29 + 16;
            v33 = 0;
            do {
                v34 = v29 + v33;
                if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b46;
                *(uint8_t *)v34 = 128;
                v35 = v32 + v33 * 24;
                v36 = v35 + 8;
                v37 = v35 + 16;
                v38 = *(ptr_u *)v37;
                v39 = v35 + 12;
                v40 = *(uint32_u *)v39;
                v41 = v38;
                v42 = v40;
                while (v42 != 0) {
                    if (*(uint64_u *)v41 != 0) {
                        v43 = v42 - 1;
                        *(uint64_u *)v41 = 0;
                        *(uint32_u *)v39 = v43;
                        v42 = v43;
                    }
                    v41 = v41 + 8;
                }
                if (v38 != NULL) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)v36 = 0;
                *(uint64_u *)v37 = 0;
            continue_b46:
                v33 = v33 + 1;
            } while (v33 != 16);
            v29 = v29 + 400;
        } while ((uint64_t)v29 != v31);
        v29 = *(ptr_u *)&g_14764a758;
    }
    *(uint32_u *)&g_14764a754 = 0;
    if (v29 != NULL) {
        sub_144d9c130(v29);
    }
    v44 = *(ptr_u *)&g_14764a768;
    v45 = *(uint32_u *)&g_14764a760;
    *(uint64_u *)&g_14764a758 = 0;
    *(uint32_u *)&g_14764a750 = 0;
    if (v45 != 0) {
        v46 = (uint64_t)v45 * 400 + (uint64_t)v44;
        do {
            v47 = v44 + 16;
            v48 = 0;
            do {
                v49 = v44 + v48;
                if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b63;
                *(uint8_t *)v49 = 128;
                v50 = v47 + v48 * 24;
                v51 = v50 + 8;
                v52 = v50 + 16;
                v53 = *(ptr_u *)v52;
                v54 = v50 + 12;
                v55 = *(uint32_u *)v54;
                v56 = v53;
                v57 = v55;
                while (v57 != 0) {
                    if (*(uint64_u *)v56 != 0) {
                        v58 = v57 - 1;
                        *(uint64_u *)v56 = 0;
                        *(uint32_u *)v54 = v58;
                        v57 = v58;
                    }
                    v56 = v56 + 8;
                }
                if (v53 != NULL) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)v51 = 0;
                *(uint64_u *)v52 = 0;
            continue_b63:
                v48 = v48 + 1;
            } while (v48 != 16);
            v44 = v44 + 400;
        } while ((uint64_t)v44 != v46);
        v44 = *(ptr_u *)&g_14764a768;
    }
    *(uint32_u *)&g_14764a764 = 0;
    if (v44 != NULL) {
        sub_144d9c130(v44);
    }
    v59 = *(uint32_u *)&g_14764a770;
    v60 = *(ptr_u *)&g_14764a778;
    *(uint64_u *)&g_14764a768 = 0;
    *(uint32_u *)&g_14764a760 = 0;
    v61 = v59 << 4;
    if (v61 == 0) {
        v62 = 0;
    } else {
        v62 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v62 >> 4) * 2192 + (v62 & 0xf)))) break;
            v63 = v62 + 1;
            if (v61 == v63) {
                v62 = v61;
                break;
            }
            v62 = v63;
        }
    }
    v64 = (uint64_t)(v59 & 0xfffffff) * 2192;
    v65 = v62 & 0xf;
    v66 = (uint64_t)(v62 >> 4) * 2192 + ((v65 << 7) + ((uint64_t)v65 << 3));
    if (v66 == v64) {
        sub_14256c880(&g_14764a770);
        return;
    }
    v67 = v64 + 16;
    v68 = v60 + 8;
    v69 = v66 + 16;
    do {
        v70 = v68 + v69;
        sub_141f8a920(local_58);
        sub_140107cf0(local_58, v70, 0);
        if (v62 == v61) {
            v71 = v61;
            goto continue_b84;
        }
        v71 = v62 + 1;
        for (;;) {
            v72 = v71 == v61;
            if (v71 >= v61) {
                if (v72) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v71 >> 4) * 2192 + (v71 & 0xf)))) goto continue_b84;
            v71 = v71 + 1;
        }
        v71 = v61;
    continue_b84:
        v73 = v71 & 0xf;
        v69 = (uint64_t)(v71 >> 4) * 2192 + ((v73 << 7) + ((uint64_t)v73 << 3)) + 16;
        v62 = v71;
    } while (v69 != v67);
    sub_14256c880(&g_14764a770);
    return;
}

void sub_142580790(struct s_142580790_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 912;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(v5 + 50) != 0) {
                v6 = *(uint64_u *)(v5 + 40);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(v5 + 106) != 0) {
                v8 = *(uint64_u *)(v5 + 96);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(v5 + 162) != 0) {
                v10 = *(uint64_u *)(v5 + 152);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(v5 + 218) != 0) {
                v12 = *(uint64_u *)(v5 + 208);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(v5 + 274) != 0) {
                v14 = *(uint64_u *)(v5 + 264);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(v5 + 330) != 0) {
                v16 = *(uint64_u *)(v5 + 320);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(v5 + 386) != 0) {
                v18 = *(uint64_u *)(v5 + 376);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(v5 + 442) != 0) {
                v20 = *(uint64_u *)(v5 + 432);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(v5 + 498) != 0) {
                v22 = *(uint64_u *)(v5 + 488);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(v5 + 554) != 0) {
                v24 = *(uint64_u *)(v5 + 544);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(v5 + 610) != 0) {
                v26 = *(uint64_u *)(v5 + 600);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(v5 + 666) != 0) {
                v28 = *(uint64_u *)(v5 + 656);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(v5 + 722) != 0) {
                v30 = *(uint64_u *)(v5 + 712);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(v5 + 778) != 0) {
                v32 = *(uint64_u *)(v5 + 768);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(v5 + 834) != 0) {
                v34 = *(uint64_u *)(v5 + 824);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
        *(uint8_t *)v35 = 128;
        if (*(uint16_u *)(v5 + 890) == 0) goto continue_b66;
        v36 = *(uint64_u *)(v5 + 880);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b66:
        v4 = v4 + 912;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}
