#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fdd70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb350.h"
#include "americas/src/sub_story/game/weapons/weapons_141f685f0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/audio/audio_1425abc60.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/network/network_145c90c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

void class_1461ddcd0::vf2(struct s_140040480_0 *a2)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    v1 = a2->f0xac_32;
    if (__builtin_expect(!!(v1 == 17), 1)) {
        this->sub_1423fe0a0(((struct s_1400152e0_32 *)(a2))); return;
    }
    if (v1 == 16) {
        sub_1423fdda0(this, a2); return;
    }
    return;
}

uint64_t sub_1423fdda0(struct s_1423fdda0_0 *a1, void *a2)
{
    uint64_t v1, v17, v18, v32, v33, v40, v42, v43, v49, v53, v54;
    uint32_t v2, v4, v5, v8, v9, v12, v14, v15, v16, v20, v21, v24, v26, v27, v28, v29, v30, v31, v36,
        v37, v38, v41, v47, v48, v52, v55, v56;
    void *v3, *v10, *v13, *v19, *v22, *v25, *v34, *v39, *v44, *v45, *v50, *v51;
    uint128_t v6, v7, v11, v23, v35, v46;
    uint64_t local_160;
    uint8_t local_158[256];

    sub_1410f2d40(a2, local_158);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_158,   &v1);
    v2 = a1->f0x18_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = v2 - 1;
    v5 = (uint32_t)v1 >> 7;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != v1) goto continue_1423fde3d;
                v16 = (v9 << 4) | v15;
                if (__builtin_expect(!!(v16 == -1), 1)) {
                    return v1;
                }
                v17 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 32);
                if (v17 == 0) {
                    v18 = v2;
                } else {
                    sub_142236c80(v17);
                    v18 = a1->f0x18_32;
                }
                if (__builtin_expect(!!((uint32_t)v18 == 0), 1)) {
                    return v1;
                }
                v19 = (void *)a1->f0x20_64;
                v20 = v18 - 1;
                for (;;) {
                    v21 = v5 & v20;
                    v22 = ((char *)(v19)) + (uint64_t)v21 * 400;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v7));
                    if (v24 != 0) {
                        v25 = ((char *)(v22)) + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint64_u *)(((char *)(v25)) + (uint64_t)v27 * 24) != v1) goto continue_1423fdede;
                            v28 = (v21 << 4) | v27;
                            if (v28 == -1) {
                                return v1;
                            }
                            v29 = v28 >> 4;
                            local_160 = (uint64_t)a1;
                            v30 = v29;
                            v31 = v27 & 0xf;
                            for (;;) {
                                v32 = v29;
                                v33 = v32 * 400;
                                v34 = ((char *)(v19)) + v33;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                v37 = v36 == 0 ? 16 : ctz32(v36);
                                if (__builtin_expect(!!(v29 != v30), 0)) {
                                    if (v37 == 0) break;
                                    v38 = v18 - 1;
                                    v39 = ((char *)(v34)) + 16;
                                    v40 = 0;
                                    while ((v41 = (*(uint32_u *)v39 >> 7) & v38, (v30 < v41 ? (uint32_t)v18 : 0) + (v30 - v41) > v29 - v41 + (v29 < v41 ? (uint32_t)v18 : 0))) {
                                        v40 = v40 + 1;
                                        if (v37 == v40) {
                                            v42 = v37;
                                            a1 = (struct s_1423fdda0_0 *)local_160;
                                            goto L_b32;
                                        }
                                        v39 = ((char *)(v39)) + 24;
                                    }
                                    v43 = v31;
                                    v44 = ((char *)(v19)) + (uint64_t)v30 * 400;
                                    *(uint8_t *)(((char *)(v44)) + v43) = *(uint8_t *)(((char *)(v34)) + v40);
                                    v45 = ((char *)(v44)) + v43 * 24;
                                    *(uint64_u *)(((char *)(v45)) + 16) = *(uint64_u *)v39;
                                    sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v45)) + 24)), ((struct s_140095400_0 *)(((char *)(v39)) + 8)));
                                    a1 = (struct s_1423fdda0_0 *)local_160;
                                    v19 = (void *)a1->f0x20_64;
                                    v34 = ((char *)(v19)) + v33;
                                    v46 = *(uint128_t *)v34;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v42 = v47 == 0 ? 16 : ctz32(v47);
                                } else {
                                    v42 = v37;
                                    v40 = v31;
                                }
                                v48 = v42 - 1;
                                if (v48 != (uint32_t)v40) {
                                    v49 = (uint32_t)v40;
                                    *(uint8_t *)(((char *)(v34)) + v49) = *(uint8_t *)(((char *)(v34)) + v48);
                                    v50 = ((char *)(v34)) + (uint64_t)v48 * 24;
                                    v51 = ((char *)(v34)) + v49 * 24;
                                    *(uint64_u *)(((char *)(v51)) + 16) = *(uint64_u *)(((char *)(v50)) + 16);
                                    sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v51)) + 24)), ((struct s_140095400_0 *)(((char *)(v50)) + 24)));
                                    v19 = (void *)a1->f0x20_64;
                                    v30 = v32;
                                    v31 = v48;
                                } else {
                                    v30 = v32;
                                    v31 = v40;
                                }
                            L_b32:
                                if ((uint32_t)v42 != 16) break;
                                v52 = a1->f0x18_32;
                                v29 = (v29 + 1) & (v52 - 1);
                                v18 = v52;
                            }
                            v53 = (uint64_t)v30 * 400 + (uint64_t)v19;
                            v54 = v31;
                            *(uint8_t *)(v54 + v53) = 128;
                            v1 = sub_1410f2cb0(((struct s_140fc20d0_0 *)(v53 + v54 * 24 + 24)));
                            a1->f0x1c_32 = a1->f0x1c_32 - 1;
                            return v1;
                        continue_1423fdede:
                            v55 = (v26 - 1) & v26;
                            v26 = v55;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        return v1;
                    }
                    v5 = v21 + 1;
                }
            continue_1423fde3d:
                v56 = (v14 - 1) & v14;
                v14 = v56;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return v1;
}

void class_1461ddcd0::sub_1423fe0a0(struct s_1400152e0_32 *a2)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v15, v24, v25, v31, v34, v35, v47, v48, v52, v53, v56, v58,
        v59, v60, v61, v62, v63, v69, v70, v71, v74, v80, v81, v85, v89, v91;
    uint64_t v2, v16, v18, v19, v20, v29, v30, v32, v37, v38, v42, v49, v64, v65, v66, v73, v75, v76,
        v82, v86, v87, v88;
    void *v3, *v8, *v11, *v27, *v39, *v40, *v41, *v43, *v44, *v50, *v54, *v57, *v67, *v72, *v77, *v78,
        *v83, *v84;
    uint128_t v5, v9, v51, v55, v68, v79;
    struct class_1461ddcd0 *v14;
    uint8_t v17;
    uint16_t v21, v90;
    struct s_1423fe0a0_32 *v22, *v46;
    struct s_1423fe0a0_33 *v23, *v26, *v28, *v33, *v36;
    struct s_1423fe0a0_34 *v45;
    uint8_t local_2e8[48];
    uint8_t local_2b8[16];
    uint8_t local_2a8[40];
    uint8_t local_280[40];
    uint8_t local_258[256];
    uint8_t local_158[256];

    v1 = this->f0x28_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0xb8_64;
    v3 = (void *)this->f0x30_64;
    v4 = v1 - 1;
    *(ptr_u *)&local_2e8[40] = this;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != v2) goto continue_1423fe12a;
                v14 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_2e8[40]));
                v15 = (v7 << 4) | v13;
                if (v15 == -1) {
                    return;
                }
                *(ptr_u *)&local_280[16] = a2;
                *(uint64_u *)&local_280[24] = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 32);
                sub_145ca9700(a2, local_158);
                *(uint64_u *)local_2b8 = 0x8ab8c2f6efe9f9e4;
                *(uint8_t *)&local_2b8[8] = 1;
                v16 = 0;
                v17 = 125;
                do {
                    v18 = (uint64_t)local_2e8 + v16;
                    *(uint8_t *)(v18 + 57) = *(uint8_t *)(v18 + 48) + v17;
                    v16 = v16 + 1;
                    v17 = v17 - 1;
                } while (v16 != 8);
                sub_144e4cc20(local_258, ((void *)("%s%s/config/chunklist.txt")), &local_2b8[9], local_158);
                if (*(uint8_t *)&local_2b8[8] == 1) {
                    v19 = 0;
                    do {
                        *(uint8_t *)(local_2e8 + v19 + 57) = 0;
                        v19 = v19 + 1;
                    } while (v19 != 8);
                }
                *(uint64_u *)local_280 = 0;
                *(uint32_u *)&local_280[8] = 0;
                v20 = sub_141f685f0(local_258, ((void *)(&g_14677e36c)));
                *(uint64_u *)&local_2a8[32] = v20;
                if (v20 != 0) {
                    sub_141ceaca0(((struct s_140006410_0 *)(*(uint64_u *)&local_2a8[32])), ((struct s_141ceaca0_1 *)(local_280)));
                    v21 = *(uint16_u *)&local_280[8];
                    if (v21 != 0) {
                        v22 = ((struct s_1423fe0a0_32 *)(*(ptr_u *)local_280));
                        *(ptr_u *)&local_280[32] = ((char *)((void *)v22)) + (uint64_t)v21 * 40;
                        do {
                            v23 = (struct s_1423fe0a0_33 *)v14->f0x10_64;
                            v24 = v14->f0xc_32;
                            if (v24 == 0) {
                                v25 = 0;
                                v26 = v23;
                            } else {
                                v27 = ((char *)((void *)v22)) + 16;
                                v28 = ((struct s_1423fe0a0_33 *)(((char *)((void *)v23)) + (uint64_t)v24 * 48));
                                v29 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 5);
                                for (;;) {
                                    if ((int8_t)v23->f0xf_8 < 0) {
                                        *(uint128_t *)local_2b8 = *(uint128_u *)v23;
                                    } else {
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_2b8)), ((void *)(v23->f0x0_64)), v23->f0x8_16);
                                    }
                                    if ((int8_t)v23->f0x1f_8 < 0) {
                                        *(uint128_u *)local_2a8 = *(uint128_u *)&v23->f0x10_64;
                                    } else {
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_2a8)), ((void *)(v23->f0x10_64)), v23->f0x18_16);
                                    }
                                    *(uint8_t *)&local_2a8[20] = v23->f0x24_8;
                                    *(uint32_u *)&local_2a8[16] = v23->f0x20_32;
                                    *(uint32_u *)&local_2a8[24] = v23->f0x28_32;
                                    v30 = sub_14221cc00(((struct s_140008d40_0 *)(local_2a8)), ((struct s_140008d40_0 *)(v27)));
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_2a8)));
                                    sub_1403c9020(((struct s_140008d40_0 *)(local_2b8)));
                                    if ((uint8_t)v30 != 0) break;
                                    if (__builtin_expect(!!(v29 == 48), 0)) {
                                        v23 = v28;
                                        break;
                                    }
                                    v23 = ((struct s_1423fe0a0_33 *)(((char *)((void *)v23)) + 48));
                                    v29 = v29 - 48;
                                }
                                v14 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_2e8[40]));
                                v25 = v14->f0xc_32;
                                v26 = v23;
                                v23 = (struct s_1423fe0a0_33 *)v14->f0x10_64;
                            }
                            if ((uint64_t)v26 != (uint64_t)v25 * 48 + (uint64_t)v23 && (uint32_t)(((uint64_t)v26 - (uint64_t)v23) >> 4) * 0xaaaaaaab != -1) goto continue_b52;
                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_2b8)), 0, 0);
                            sub_1401bd1f0(((struct s_140008d40_0 *)(local_2a8)), 0, 0);
                            *(uint8_t *)&local_2a8[20] = 0;
                            sub_14047eb00(((struct s_140008d40_0 *)(local_2b8)), ((struct s_140008d40_0 *)(v22)));
                            sub_14047eb00(((struct s_140008d40_0 *)(local_2a8)), ((struct s_140008d40_0 *)(((char *)((void *)v22)) + 16)));
                            *(uint32_u *)&local_2a8[16] = v22->f0x20_32;
                            *(uint8_t *)&local_2a8[20] = v22->f0x24_8;
                            *(uint32_u *)&local_2a8[24] = 1;
                            v31 = v14->f0xc_32;
                            if (v31 != v14->f0x8_32) {
                                v32 = v31;
                                v33 = (struct s_1423fe0a0_33 *)v14->f0x10_64;
                            } else {
                                v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                                v33 = (struct s_1423fe0a0_33 *)sub_144d9c140(8, ((uint64_t)v34 << 4) + ((uint64_t)v34 << 5));
                                v35 = v14->f0xc_32;
                                if (v35 != 0) {
                                    v36 = (struct s_1423fe0a0_33 *)v14->f0x10_64;
                                    v37 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 5);
                                    v38 = 0;
                                    do {
                                        v39 = ((char *)((void *)v33)) + v38;
                                        if (v39 != NULL) {
                                            v40 = ((char *)((void *)v36)) + v38;
                                            *(uint128_u *)v40 = 0;
                                            *(uint128_u *)v39 = *(uint128_u *)v40;
                                            v41 = ((char *)(v40)) + 16;
                                            *(uint128_u *)(((char *)(v39)) + 16) = *(uint128_u *)v41;
                                            *(uint128_u *)v41 = 0;
                                            *(uint8_t *)(((char *)(v39)) + 36) = *(uint8_t *)(((char *)(v40)) + 36);
                                            *(uint32_u *)(((char *)(v39)) + 32) = *(uint32_u *)(((char *)(v40)) + 32);
                                            *(uint32_u *)(((char *)(v39)) + 40) = *(uint32_u *)(((char *)(v40)) + 40);
                                        }
                                        v38 = v38 + 48;
                                    } while (v37 != v38);
                                    do {
                                        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v36)) + 16)));
                                        sub_1403c9020(((struct s_140008d40_0 *)(v36)));
                                        v36 = ((struct s_1423fe0a0_33 *)(((char *)((void *)v36)) + 48));
                                        v37 = v37 - 48;
                                    } while (v37 != 0);
                                }
                                v42 = v14->f0x10_64;
                                if (v42 != 0) {
                                    sub_144d9c130(v42);
                                }
                                v14->f0x10_64 = (uint64_t)v33;
                                v14->f0x8_32 = v34;
                                v32 = v14->f0xc_32;
                            }
                            v14->f0xc_32 = v32 + 1;
                            if (v33 != NULL) {
                                v43 = ((char *)((void *)v33)) + (uint64_t)(uint32_t)v32 * 48;
                                if (*(int8_t *)&local_2b8[15] < 0) {
                                    *(uint128_u *)v43 = *(uint128_u *)local_2b8;
                                } else {
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(v43)), ((void *)(*(uint64_u *)local_2b8)), *(uint16_u *)&local_2b8[8]);
                                }
                                v44 = ((char *)(v43)) + 16;
                                if (*(int8_t *)&local_2a8[15] < 0) {
                                    *(uint128_u *)v44 = *(uint128_u *)local_2a8;
                                } else {
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(v44)), ((void *)(*(uint64_u *)local_2a8)), *(uint16_u *)&local_2a8[8]);
                                }
                                *(uint8_t *)(((char *)(v43)) + 36) = *(uint8_t *)&local_2a8[20];
                                *(uint32_u *)(((char *)(v43)) + 32) = *(uint32_u *)&local_2a8[16];
                                *(uint32_u *)(((char *)(v43)) + 40) = *(uint32_u *)&local_2a8[24];
                            }
                            v45 = (struct s_1423fe0a0_34 *)sub_144ddb100(v22->f0x20_32);
                            v45->f0xcc_32 = v45->f0xcc_32 + 1;
                            v46 = (struct s_1423fe0a0_32 *)v22->f0x0_64;
                            sub_1425abc60(((struct s_141208150_0 *)(v45)), ((void *)((int8_t)v22->f0xf_8 < 0 ? (uint64_t)v22 : (v46 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v46))), 0, 0);
                            sub_1403c9020(((struct s_140008d40_0 *)(local_2a8)));
                            sub_1403c9020(((struct s_140008d40_0 *)(local_2b8)));
                        continue_b52:
                            v22 = ((struct s_1423fe0a0_32 *)(((char *)((void *)v22)) + 40));
                        } while ((uint64_t)v22 != *(uint64_u *)&local_280[32]);
                    }
                }
                sub_145c90c10(((struct s_140006410_0 *)(*(uint64_u *)&local_2a8[32])));
                sub_142236c80(*(uint64_u *)&local_280[24]);
                v47 = v14->f0x28_32;
                if (v47 != 0) {
                    v48 = v47 - 1;
                    v49 = *(uint64_u *)(*(uint64_u *)&local_280[16] + 184);
                    v50 = (void *)v14->f0x30_64;
                    v51 = (uint8_t)v49 & 0x7f;
                    v52 = (uint32_t)v49 >> 7;
                    for (;;) {
                        v53 = v52 & v48;
                        v54 = ((char *)(v50)) + (uint64_t)v53 * 400;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v56 != 0) {
                            v57 = ((char *)(v54)) + 16;
                            v58 = (uint16_t)v56;
                            do {
                                v59 = ctz32(v58);
                                if (*(uint64_u *)(((char *)(v57)) + (uint64_t)v59 * 24) != v49) goto continue_1423fe5e3;
                                v60 = (v53 << 4) | v59;
                                if (v60 == -1) goto break_b77;
                                v61 = v60 >> 4;
                                v62 = v61;
                                v63 = v59 & 0xf;
                                v64 = v47;
                                for (;;) {
                                    v65 = v61;
                                    v66 = v65 * 400;
                                    v67 = ((char *)(v50)) + v66;
                                    v68 = *(uint128_t *)v67;
                                    v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                    v70 = v69 == 0 ? 16 : ctz32(v69);
                                    if (__builtin_expect(!!(v61 != v62), 0)) {
                                        if (v70 == 0) break;
                                        v71 = v64 - 1;
                                        v72 = ((char *)(v67)) + 16;
                                        v73 = 0;
                                        while ((v74 = (*(uint32_u *)v72 >> 7) & v71, (v62 < v74 ? (uint32_t)v64 : 0) + (v62 - v74) > (v61 < v74 ? (uint32_t)v64 : 0) + (v61 - v74))) {
                                            v73 = v73 + 1;
                                            if (v70 == v73) {
                                                v75 = v70;
                                                goto L_b74;
                                            }
                                            v72 = ((char *)(v72)) + 24;
                                        }
                                        v76 = v63;
                                        v77 = ((char *)(v50)) + (uint64_t)v62 * 400;
                                        *(uint8_t *)(((char *)(v77)) + v76) = *(uint8_t *)(((char *)(v67)) + v73);
                                        v78 = ((char *)(v77)) + v76 * 24;
                                        *(uint64_u *)(((char *)(v78)) + 16) = *(uint64_u *)v72;
                                        sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v78)) + 24)), ((struct s_140095400_0 *)(((char *)(v72)) + 8)));
                                        v50 = *(ptr_u *)(*(uint64_u *)&local_2e8[40] + 48);
                                        v67 = ((char *)(v50)) + v66;
                                        v79 = *(uint128_t *)v67;
                                        v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                                        v75 = v80 == 0 ? 16 : ctz32(v80);
                                    } else {
                                        v75 = v70;
                                        v73 = v63;
                                    }
                                    v81 = v75 - 1;
                                    if (v81 != (uint32_t)v73) {
                                        v82 = (uint32_t)v73;
                                        *(uint8_t *)(((char *)(v67)) + v82) = *(uint8_t *)(((char *)(v67)) + v81);
                                        v83 = ((char *)(v67)) + (uint64_t)v81 * 24;
                                        v84 = ((char *)(v67)) + v82 * 24;
                                        *(uint64_u *)(((char *)(v84)) + 16) = *(uint64_u *)(((char *)(v83)) + 16);
                                        sub_1428cfbe0(((struct s_140095400_0 *)(((char *)(v84)) + 24)), ((struct s_140095400_0 *)(((char *)(v83)) + 24)));
                                        v50 = *(ptr_u *)(*(uint64_u *)&local_2e8[40] + 48);
                                        v62 = v65;
                                        v63 = v81;
                                    } else {
                                        v62 = v65;
                                        v63 = v73;
                                    }
                                L_b74:
                                    if ((uint32_t)v75 != 16) break;
                                    v85 = *(uint32_u *)(*(uint64_u *)&local_2e8[40] + 40);
                                    v61 = (v61 + 1) & (v85 - 1);
                                    v64 = v85;
                                }
                                v86 = (uint64_t)v62 * 400 + (uint64_t)v50;
                                v87 = v63;
                                *(uint8_t *)(v87 + v86) = 128;
                                sub_1410f2cb0(((struct s_140fc20d0_0 *)(v86 + v87 * 24 + 24)));
                                v88 = *(uint64_u *)&local_2e8[40] + 44;
                                *(uint32_u *)v88 = *(uint32_u *)v88 - 1;
                                goto break_b77;
                            continue_1423fe5e3:
                                v89 = (v58 - 1) & v58;
                                v58 = v89;
                            } while (v58 != 0);
                        }
                        if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                        v52 = v53 + 1;
                    }
                }
            break_b77:
                v90 = *(uint16_u *)&local_280[10];
                if (v90 == 0) {
                    return;
                }
                sub_141ceb350(((struct s_140008d40_0 *)(*(uint64_u *)local_280)), v90);
                return;
            continue_1423fe12a:
                v91 = (v12 - 1) & v12;
                v12 = v91;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
