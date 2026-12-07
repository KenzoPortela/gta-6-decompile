#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfac00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_1404331b0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"

void sub_141bfac00(uint64_t a1)
{
    struct s_141bfac00_32 *v1;
    uint64_t v2, v11, v12, v13, v30, v42, v46, v47, v49, v56, v57, v59, v68;
    void *v3, *v7, *v19, *v21, *v24, *v38, *v43, *v45, *v48, *v50, *v51, *v53, *v55, *v58, *v60, *v61,
        *v62, *v65, *v67;
    uint32_t v4, v6, v8, v9, v10, v14, v16, v17, v18, v20, v23, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v36, v37, v39, v40, v41, v44, v52, v54, v64, v66, v69, v70;
    struct s_141bfac00_35 *v5;
    uint8_t v15;
    uint128_t v22;
    struct s_141bfac00_38 *v35;
    uint16_t v63;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[72];

    v1 = *(ptr_u *)&g_147f00510;
    local_e0 = a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2b0_64;
    local_d0 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(local_e0 + 8);
    v4 = *(uint32_u *)(local_d0 + 68);
    if (*(uint32_u *)v3 * 1392 / 100 < v4) {
        sub_141bfb150(v3, v4);
    }
    v5 = (struct s_141bfac00_35 *)local_d0;
    v6 = v5->f0x40_32;
    v7 = (void *)v5->f0x48_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 272;
    local_c0 = v11;
    v12 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4);
    if (v12 == v11) {
        return;
    }
    local_c0 = local_c0 + 16;
    local_c4 = v8;
    local_b8 = (uint64_t)v7;
    v13 = v12 + 16;
    do {
        v14 = *(uint32_u *)(v7 + v13);
        sub_141bfb660(local_b0, v14, local_d0);
        v15 = (uint8_t)v14 & 0x7f;
        v16 = v14 >> 7;
        for (;;) {
            v17 = *(uint32_u *)v3;
            if (v17 != 0) {
                v18 = v17 - 1;
                v19 = *(ptr_u *)(local_e0 + 16);
                v20 = v16 & v18;
                for (;;) {
                    v21 = v19 + (uint64_t)v20 * 1296;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = v21 + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v24 + v26 * 80) != v14) goto continue_141bfad94;
                            v27 = v17 << 4;
                            v28 = v26 | (v20 << 4);
                            if (v28 == v27) goto break_b21;
                            v29 = v27 - 1;
                            v30 = v28;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v30 >> 4) * 1296 + ((uint32_t)v30 & 0xf)))) goto break_b21;
                                if (v29 == (uint32_t)v30) goto break_b21;
                                v30 = (uint32_t)(v30 + 1);
                            }
                        continue_141bfad94:
                            v31 = (v25 - 1) & v25;
                            v25 = v31;
                        } while (v25 != 0);
                    }
                    v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v32 != 0) break;
                    v20 = (v20 + 1) & v18;
                }
                v33 = *(uint32_u *)(local_e0 + 12);
                if (v33 == v17 * 1392 / 100) {
                    v34 = v33;
                    goto continue_b18;
                }
                v35 = (struct s_141bfac00_38 *)local_e0;
                v36 = ctz32(v32);
                *(uint8_t *)(v21 + v36) = v15;
                v37 = (v20 << 4) | v36;
                v35->f0xc_32 = v35->f0xc_32 + 1;
                v38 = (void *)v35->f0x10_64;
                v39 = v35->f0x8_32 << 4;
                if (v37 == v39) {
                    v40 = v37;
                } else {
                    v40 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 1296 + (v40 & 0xf)))) break;
                        v41 = v40 + 1;
                        if (v39 == v41) {
                            v40 = v39;
                            break;
                        }
                        v40 = v41;
                    }
                }
                v42 = (v40 & 0xf) * 80 + ((uint64_t)v38 + (uint64_t)(v40 >> 4) * 1296);
                *(uint32_u *)(v42 + 16) = v14;
                *(uint64_u *)(v42 + 24) = *(uint64_u *)local_b0;
                *(uint32_u *)(v42 + 32) = *(uint32_u *)&local_b0[8];
                v43 = (void *)(v42 + 40);
                *(uint128_u *)v43 = 0;
                v44 = *(uint32_u *)&local_b0[20];
                if (v44 != 0) {
                    v45 = *(ptr_u *)&local_b0[24];
                    v46 = ((uint64_t)v44 << 3) + ((uint64_t)v44 << 4);
                    local_d8 = v46;
                    v47 = sub_144d9c140(8, v46);
                    *(uint64_u *)(v42 + 48) = v47;
                    if (v47 == 0) {
                        __trap("bp");
                    }
                    v48 = v45 + 16;
                    *(uint32_u *)v43 = v44;
                    v49 = 0;
                    do {
                        v50 = (void *)(v47 + v49);
                        if (v50 == NULL) goto continue_b43;
                        v51 = v48 + v49;
                        if (*(int8_t *)(v51 - 1) > -1) {
                            sub_1401bd1f0(v50, *(uint64_u *)(v51 - 16), *(uint16_u *)(v51 - 8));
                        } else {
                            *(uint128_u *)v50 = *(uint128_u *)(v51 - 16);
                        }
                        v52 = *(uint32_u *)v51;
                        *(uint32_u *)(v50 + 19) = *(uint32_u *)(v51 + 3);
                        *(uint32_u *)(v50 + 16) = v52;
                    continue_b43:
                        v49 = v49 + 24;
                    } while (local_d8 != v49);
                    *(uint32_u *)(v42 + 44) = v44;
                }
                v53 = (void *)(v42 + 56);
                *(uint128_u *)v53 = 0;
                v54 = *(uint32_u *)&local_b0[36];
                if (v54 != 0) {
                    v55 = *(ptr_u *)&local_b0[40];
                    v56 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4);
                    v57 = sub_144d9c140(8, v56);
                    *(uint64_u *)(v42 + 64) = v57;
                    if (v57 == 0) {
                        __trap("bp");
                    }
                    v58 = v55 + 16;
                    *(uint32_u *)v53 = v54;
                    v59 = 0;
                    do {
                        v60 = (void *)(v57 + v59);
                        if (v60 == NULL) goto continue_b52;
                        v61 = v58 + v59;
                        if (*(int8_t *)(v61 - 1) > -1) {
                            v62 = *(ptr_u *)(v61 - 16);
                            v63 = *(uint16_u *)(v61 - 8);
                            local_d8 = v56;
                            sub_1401bd1f0(v60, v62, v63);
                            v56 = local_d8;
                        } else {
                            *(uint128_u *)v60 = *(uint128_u *)(v61 - 16);
                        }
                        v64 = *(uint32_u *)v61;
                        *(uint32_u *)(v60 + 19) = *(uint32_u *)(v61 + 3);
                        *(uint32_u *)(v60 + 16) = v64;
                    continue_b52:
                        v59 = v59 + 24;
                    } while (v56 != v59);
                    *(uint32_u *)(v42 + 60) = v54;
                }
                v65 = (void *)(v42 + 72);
                *(uint128_u *)v65 = 0;
                v66 = *(uint32_u *)&local_b0[52];
                if (v66 != 0) {
                    v67 = *(ptr_u *)&local_b0[56];
                    v68 = (uint64_t)v66 << 2;
                    sub_1457d8360(v65, v66);
                    memcpy(*(uint64_u *)(v42 + 80), v67, v68);
                    *(uint32_u *)(v42 + 76) = v66;
                }
                *(uint64_u *)(v42 + 88) = *(uint64_u *)&local_b0[64];
                break;
            }
            v34 = 0;
        continue_b18:
            sub_141bfb150(v3, v34 << 1);
        }
    break_b21:
        sub_141bfb540(local_b0);
        v69 = local_c4;
        v7 = (void *)local_b8;
        if (v9 == v69) {
            v70 = v69;
            goto continue_b26;
        }
        v70 = v9 + 1;
        for (;;) {
            if (v70 >= v69) {
                if (v70 == v69) {
                    v70 = v69;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v70 >> 4) * 272 + (v70 & 0xf)))) break;
            v70 = v70 + 1;
        }
    continue_b26:
        v13 = (uint64_t)(v70 >> 4) * 272 + (uint8_t)(v70 << 4) + 16;
        v9 = v70;
    } while (v13 != local_c0);
    return;
}

void sub_141bfb150(struct s_141bfb150_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v29, *v30, *v32, *v35, *v37, *v38, *v40, *v42, *v45, *v47,
        *v48, *v49, *v52, *v54, *v56;
    uint32_t v2, v20, v21, v23, v27, v28, v31, v39, v41, v51, v53;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v24, v25, v33, v34, v36, v43, v44, v46,
        v55;
    uint8_t v22;
    uint128_t v26;
    uint16_t v50;
    uint64_t local_a0;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1296;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 1296;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = (uint64_t)v2 * 1296 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b6;
            v18 = v15 + v16 * 80;
            v19 = v18 + 8;
            v20 = *(uint32_u *)v18;
            v21 = a1->f0x0_32;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = (v21 - 1) & (v20 >> 7);
            v24 = v21;
            do {
                v25 = a1->f0x8_64 + (uint64_t)v23 * 1296;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 == 0) goto continue_b36;
                v28 = ctz32(v27);
                *(uint8_t *)(v25 + v28) = v22;
                v29 = (void *)(v25 + v28 * 80);
                *(uint32_u *)(v29 + 16) = *(uint32_u *)v18;
                *(uint64_u *)(v29 + 24) = *(uint64_u *)v19;
                *(uint32_u *)(v29 + 32) = *(uint32_u *)(v18 + 16);
                v30 = v29 + 40;
                *(uint128_u *)v30 = 0;
                v31 = *(uint32_u *)(v18 + 28);
                if (v31 != 0) {
                    v32 = *(ptr_u *)(v18 + 32);
                    v33 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
                    local_a0 = v33;
                    v34 = sub_144d9c140(8, v33);
                    *(uint64_u *)(v29 + 48) = v34;
                    if (v34 == 0) {
                        __trap("bp");
                    }
                    v35 = v32 + 16;
                    *(uint32_u *)v30 = v31;
                    v36 = 0;
                    for (;;) {
                        v37 = (void *)(v34 + v36);
                        if (v37 != NULL) {
                            v38 = v35 + v36;
                            if (*(int8_t *)(v38 - 1) > -1) {
                                sub_1401bd1f0(v37, *(uint64_u *)(v38 - 16), *(uint16_u *)(v38 - 8));
                            } else {
                                *(uint128_u *)v37 = *(uint128_u *)(v38 - 16);
                            }
                            v39 = *(uint32_u *)v38;
                            *(uint32_u *)(v37 + 19) = *(uint32_u *)(v38 + 3);
                            *(uint32_u *)(v37 + 16) = v39;
                        }
                        v36 = v36 + 24;
                        if (v33 == v36) break;
                    }
                    *(uint32_u *)(v29 + 44) = v31;
                }
                v40 = v29 + 56;
                *(uint128_u *)v40 = 0;
                v41 = *(uint32_u *)(v18 + 44);
                if (v41 != 0) {
                    v42 = *(ptr_u *)(v18 + 48);
                    v43 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
                    v44 = sub_144d9c140(8, v43);
                    *(uint64_u *)(v29 + 64) = v44;
                    if (v44 == 0) {
                        __trap("bp");
                    }
                    v45 = v42 + 16;
                    *(uint32_u *)v40 = v41;
                    v46 = 0;
                    for (;;) {
                        v47 = (void *)(v44 + v46);
                        if (v47 != NULL) {
                            v48 = v45 + v46;
                            if (*(int8_t *)(v48 - 1) > -1) {
                                v49 = *(ptr_u *)(v48 - 16);
                                v50 = *(uint16_u *)(v48 - 8);
                                local_a0 = v44;
                                sub_1401bd1f0(v47, v49, v50);
                            } else {
                                *(uint128_u *)v47 = *(uint128_u *)(v48 - 16);
                            }
                            v51 = *(uint32_u *)v48;
                            *(uint32_u *)(v47 + 19) = *(uint32_u *)(v48 + 3);
                            *(uint32_u *)(v47 + 16) = v51;
                        }
                        v46 = v46 + 24;
                        if (v43 == v46) break;
                    }
                    *(uint32_u *)(v29 + 60) = v41;
                }
                v52 = v29 + 72;
                *(uint128_u *)v52 = 0;
                v53 = *(uint32_u *)(v18 + 60);
                if (v53 != 0) {
                    v54 = *(ptr_u *)(v18 + 64);
                    v55 = (uint64_t)v53 << 2;
                    v56 = (void *)sub_144d9c140(4, v55);
                    *(ptr_u *)(v29 + 80) = v56;
                    if (v56 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v52 = v53;
                    memcpy(v56, v54, v55);
                    *(uint32_u *)(v29 + 76) = v53;
                }
                *(uint64_u *)(v29 + 88) = *(uint64_u *)(v18 + 72);
                *(uint8_t *)v17 = 128;
                sub_141bfb540(v19);
                v24 = a1->f0x0_32;
            continue_b36:
                v23 = (v23 + 1) & (uint32_t)(v24 - 1);
            } while ((uint16_t)v27 == 0);
        continue_b6:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 1296;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_141bfb540(struct s_141bfb540_0 *a1)
{
    struct s_1403c9020_0 *v1, *v9;
    uint32_t v2, v7, v10;
    uint64_t v3, v5, v8, v11;
    void *v4;
    struct s_1403c9020_0 *v6;

    v1 = (struct s_1403c9020_0 *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    v4 = (void *)a1 + 48;
    a1->f0x10_32 = 0;
    a1->f0x34_32 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)v4 = 0;
    v6 = (struct s_1403c9020_0 *)a1->f0x28_64;
    v7 = a1->f0x24_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        do {
            sub_1403c9020(v6);
            v6 = (void *)v6 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v6 = (struct s_1403c9020_0 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v9 = (struct s_1403c9020_0 *)a1->f0x18_64;
    v10 = a1->f0x14_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        do {
            sub_1403c9020(v9);
            v9 = (void *)v9 + 24;
            v11 = v11 - 24;
        } while (v11 != 0);
        v9 = (struct s_1403c9020_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct s_141bfb660_0 *sub_141bfb660(struct s_141bfb660_0 *a1, uint32_t a2, struct s_141bfb660_2 *a3)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v23, v25, v28, v31, v38, v43, v46,
        v47, v54, v59, v60, v62, v68, v73, v74, v75, v77, v84, v90;
    void *v2, *v8, *v11, *v20, *v27, *v34, *v36, *v37, *v50, *v52, *v53, *v57, *v64, *v66, *v67, *v72,
        *v80, *v82, *v83, *v89;
    uint128_t v5, v9;
    uint64_t v18, v19, v21, v24, v26, v29, v33, v35, v39, v40, v41, v44, v49, v51, v55, v56, v65, v69,
        v70, v71, v79, v81, v85, v87, v88;
    struct s_141bfb660_33 *v22;
    struct s_1403c9020_0 *v30, *v32, *v45, *v48, *v76, *v78;
    struct s_141bfb660_37 *v42;
    uint8_t v58;
    struct s_1403c9020_0 *v61, *v63;
    struct s_1403c9020_0 *v86;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[23];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[16];

    a1->f0x4_64 = 0;
    a1->f0x44_32 = 0;
    *(v256_u *)&a1->f0x10_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    a1->f0x0_32 = a2;
    v1 = a3->f0x40_32;
    if (v1 == 0) {
        v2 = (void *)a3->f0x48_64;
        v3 = v1 << 4;
    } else {
        v2 = (void *)a3->f0x48_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v2 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (v13 << 4)) != a2) goto continue_141bfb6fb;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v3 = v14;
                        goto L_b10;
                    }
                    v3 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) goto L_b10;
                        v16 = v3 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            goto L_b10;
                        }
                        v3 = v16;
                    }
                continue_141bfb6fb:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v18 = (uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4);
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return a1;
    }
    v19 = (uint64_t)v2 + (v18 + 16) + 8;
    v20 = *(ptr_u *)v19;
    if (v20 == NULL) {
        return a1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x4ae746cd, v18)   == 0) {
        return a1;
    }
    v21 = *(uint64_u *)v19;
    local_a0 = v21;
    if (v21 == 0) {
        return a1;
    }
    v22 = (struct s_141bfb660_33 *)local_a0;
    a1->f0x4_32 = v22->f0x8_32;
    a1->f0x8_32 = v22->f0xc_32;
    v23 = v22->f0x14_32;
    if (a1->f0x30_32 < v23) {
        sub_14571fe80((void *)a1 + 48, v23);
    } else if (v23 == 0) goto L_b27;
    v24 = 0;
    do {
        sub_1403df4b0(local_90, *(uint32_u *)(*(uint64_u *)(local_a0 + 24) + (v24 << 2)));
        v25 = a1->f0x34_32;
        if (v25 == a1->f0x30_32) {
            sub_14571fe80((void *)a1 + 48, (v25 < 2 ? 1 : v25 >> 1) + v25);
            v26 = a1->f0x34_32;
        } else {
            v26 = v25;
        }
        v27 = (void *)a1->f0x38_64;
        v24 = v24 + 1;
        a1->f0x34_32 = v26 + 1;
        *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = *(uint32_u *)local_90;
    } while (v23 != v24);
L_b27:
    v28 = *(uint32_u *)(local_a0 + 36);
    local_98 = v28;
    if (a1->f0x10_32 >= v28) {
        v29 = v28;
    } else {
        v30 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4));
        v31 = a1->f0x14_32;
        if (v31 != 0) {
            v32 = (struct s_1403c9020_0 *)a1->f0x18_64;
            v33 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
            v34 = (void *)v32 + 16;
            v35 = 0;
            do {
                v36 = (void *)v30 + v35;
                if (v36 == NULL) goto continue_b119;
                v37 = v34 + v35;
                if (*(int8_t *)(v37 - 1) < 0) {
                    *(uint128_u *)v36 = *(uint128_u *)(v37 - 16);
                } else {
                    sub_1401bd1f0(v36, *(uint64_u *)(v37 - 16), *(uint16_u *)(v37 - 8));
                }
                v38 = *(uint32_u *)v37;
                *(uint32_u *)(v36 + 19) = *(uint32_u *)(v37 + 3);
                *(uint32_u *)(v36 + 16) = v38;
            continue_b119:
                v35 = v35 + 24;
            } while (v33 != v35);
            do {
                sub_1403c9020(v32);
                v32 = (void *)v32 + 24;
                v33 = v33 - 24;
            } while (v33 != 0);
        }
        v39 = a1->f0x18_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        v29 = local_98;
        a1->f0x18_64 = (uint64_t)v30;
        a1->f0x10_32 = v29;
    }
    if ((uint32_t)v29 == 0) {
        return a1;
    }
    v40 = 0;
    do {
        v41 = v40 << 2;
        v42 = (struct s_141bfb660_37 *)sub_142929ad0(a3->f0x20_32, a3->f0x28_64, *(uint32_u *)(*(uint64_u *)(local_a0 + 40) + v41));
        if (v42 == NULL) {
            if (*(int32_u *)&g_147bb4930 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147bb4930);
                if (*(uint32_u *)&g_147bb4930 == -1) {
                    sub_1401bd1f0(local_50, "ALWAYS_FAIL", 11);
                    sub_14292bb70(&g_147bb4918, 0, 0, 0, 0, local_50);
                    atexit(sub_14292bbb0);
                    sub_1455db934(&g_147bb4930);
                }
            }
            v43 = a1->f0x14_32;
            if (v43 != a1->f0x10_32) {
                v44 = v43;
                v45 = (struct s_1403c9020_0 *)a1->f0x18_64;
            } else {
                v46 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                v45 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v46 << 3) + ((uint64_t)v46 << 4));
                v47 = a1->f0x14_32;
                if (v47 != 0) {
                    v48 = (struct s_1403c9020_0 *)a1->f0x18_64;
                    local_a8 = (uint64_t)a3;
                    local_b0 = (uint64_t)v45;
                    v49 = ((uint64_t)v47 << 3) + ((uint64_t)v47 << 4);
                    v50 = (void *)v48 + 16;
                    v51 = 0;
                    do {
                        v52 = (void *)(local_b0 + v51);
                        if (v52 == NULL) goto continue_b106;
                        v53 = v50 + v51;
                        if (*(int8_t *)(v53 - 1) < 0) {
                            *(uint128_u *)v52 = *(uint128_u *)(v53 - 16);
                        } else {
                            sub_1401bd1f0(v52, *(uint64_u *)(v53 - 16), *(uint16_u *)(v53 - 8));
                        }
                        v54 = *(uint32_u *)v53;
                        v55 = local_b0 + v51;
                        *(uint32_u *)(v55 + 19) = *(uint32_u *)(v53 + 3);
                        *(uint32_u *)(v55 + 16) = v54;
                    continue_b106:
                        v51 = v51 + 24;
                    } while (v49 != v51);
                    a3 = (struct s_141bfb660_2 *)local_a8;
                    do {
                        sub_1403c9020(v48);
                        v45 = (struct s_1403c9020_0 *)local_b0;
                        v48 = (void *)v48 + 24;
                        v49 = v49 - 24;
                    } while (v49 != 0);
                }
                v56 = a1->f0x18_64;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                a1->f0x18_64 = (uint64_t)v45;
                a1->f0x10_32 = v46;
                v44 = a1->f0x14_32;
                v29 = local_98;
            }
            a1->f0x14_32 = v44 + 1;
            if (v45 == NULL) goto continue_b61;
            v57 = (void *)v45 + (uint64_t)(uint32_t)v44 * 24;
            if (*(int8_t *)&g_147bb4927 < 0) {
                *(uint128_u *)v57 = *(uint128_u *)&g_147bb4918;
            } else {
                sub_1401bd1f0(v57, *(uint64_u *)&g_147bb4918, *(uint16_u *)&g_147bb4920);
            }
            *(uint32_u *)(v57 + 19) = *(uint32_u *)&g_147bb492b;
            *(uint32_u *)(v57 + 16) = *(uint32_u *)&g_147bb4928;
        } else {
            if (v42->f0x19_8 == 1) {
                if ((int8_t)v42->f0x17_8 < 0) {
                    local_78 = *(uint128_u *)&v42->f0x8_64;
                    v58 = 1;
                } else {
                    sub_1401bd1f0(&local_78, v42->f0x8_64, v42->f0x10_16);
                    v58 = v42->f0x19_8;
                }
                sub_14292bb70(local_90, *(uint32_u *)(*(uint64_u *)(local_a0 + 40) + v41), v42->f0x18_8, v58 & 1, v42->f0x1a_8, &local_78);
                v59 = a1->f0x24_32;
                if (v59 == a1->f0x20_32) {
                    v60 = (v59 < 2 ? 1 : v59 >> 1) + v59;
                    v61 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v60 << 3) + ((uint64_t)v60 << 4));
                    v62 = a1->f0x24_32;
                    if (v62 != 0) {
                        v63 = (struct s_1403c9020_0 *)a1->f0x28_64;
                        local_a8 = (uint64_t)a3;
                        local_b0 = ((uint64_t)v62 << 3) + ((uint64_t)v62 << 4);
                        v64 = (void *)v63 + 16;
                        v65 = 0;
                        do {
                            v66 = (void *)v61 + v65;
                            if (v66 == NULL) goto continue_b95;
                            v67 = v64 + v65;
                            if (*(int8_t *)(v67 - 1) < 0) {
                                *(uint128_u *)v66 = *(uint128_u *)(v67 - 16);
                            } else {
                                sub_1401bd1f0(v66, *(uint64_u *)(v67 - 16), *(uint16_u *)(v67 - 8));
                            }
                            v68 = *(uint32_u *)v67;
                            *(uint32_u *)(v66 + 19) = *(uint32_u *)(v67 + 3);
                            *(uint32_u *)(v66 + 16) = v68;
                        continue_b95:
                            v65 = v65 + 24;
                        } while (local_b0 != v65);
                        a3 = (struct s_141bfb660_2 *)local_a8;
                        do {
                            sub_1403c9020(v63);
                            v69 = local_b0;
                            local_b0 = v69 - 24;
                            v63 = (void *)v63 + 24;
                        } while (v69 != 24);
                    }
                    v70 = a1->f0x28_64;
                    if (v70 != 0) {
                        sub_144d9c130(v70);
                    }
                    a1->f0x28_64 = (uint64_t)v61;
                    a1->f0x20_32 = v60;
                    v71 = a1->f0x24_32;
                    v29 = local_98;
                } else {
                    v71 = v59;
                    v61 = (struct s_1403c9020_0 *)a1->f0x28_64;
                }
                a1->f0x24_32 = v71 + 1;
                if (v61 != NULL) {
                    v72 = (void *)v61 + (uint64_t)(uint32_t)v71 * 24;
                    if (*(int8_t *)&local_90[15] > -1) {
                        sub_1401bd1f0(v72, *(uint64_u *)local_90, *(uint16_u *)&local_90[8]);
                    } else {
                        *(uint128_u *)v72 = *(uint128_u *)local_90;
                    }
                    v73 = *(uint32_u *)&local_90[16];
                    *(uint32_u *)(v72 + 19) = *(uint32_u *)&local_90[19];
                    *(uint32_u *)(v72 + 16) = v73;
                }
                sub_1403c9020(local_90);
            }
            if ((int8_t)v42->f0x17_8 < 0) {
                local_68 = *(uint128_u *)&v42->f0x8_64;
            } else {
                sub_1401bd1f0(&local_68, v42->f0x8_64, v42->f0x10_16);
            }
            sub_14292bb70(local_90, *(uint32_u *)(*(uint64_u *)(local_a0 + 40) + v41), v42->f0x18_8, v42->f0x19_8, v42->f0x1a_8, &local_68);
            v74 = a1->f0x14_32;
            if (v74 == a1->f0x10_32) {
                v75 = (v74 < 2 ? 1 : v74 >> 1) + v74;
                v76 = (struct s_1403c9020_0 *)sub_144d9c140(8, ((uint64_t)v75 << 3) + ((uint64_t)v75 << 4));
                v77 = a1->f0x14_32;
                if (v77 != 0) {
                    v78 = (struct s_1403c9020_0 *)a1->f0x18_64;
                    local_b0 = (uint64_t)v76;
                    v79 = ((uint64_t)v77 << 3) + ((uint64_t)v77 << 4);
                    v80 = (void *)v78 + 16;
                    local_a8 = (uint64_t)v78;
                    v81 = 0;
                    do {
                        v82 = (void *)(local_b0 + v81);
                        if (v82 == NULL) goto continue_b84;
                        v83 = v80 + v81;
                        if (*(int8_t *)(v83 - 1) < 0) {
                            *(uint128_u *)v82 = *(uint128_u *)(v83 - 16);
                        } else {
                            sub_1401bd1f0(v82, *(uint64_u *)(v83 - 16), *(uint16_u *)(v83 - 8));
                        }
                        v84 = *(uint32_u *)v83;
                        v85 = local_b0 + v81;
                        *(uint32_u *)(v85 + 19) = *(uint32_u *)(v83 + 3);
                        *(uint32_u *)(v85 + 16) = v84;
                    continue_b84:
                        v81 = v81 + 24;
                    } while (v79 != v81);
                    do {
                        v86 = (struct s_1403c9020_0 *)local_a8;
                        sub_1403c9020(v86);
                        v76 = (struct s_1403c9020_0 *)local_b0;
                        local_a8 = (uint64_t)v86 + 24;
                        v79 = v79 - 24;
                    } while (v79 != 0);
                }
                v87 = a1->f0x18_64;
                if (v87 != 0) {
                    sub_144d9c130(v87);
                }
                a1->f0x18_64 = (uint64_t)v76;
                a1->f0x10_32 = v75;
                v88 = a1->f0x14_32;
                v29 = local_98;
            } else {
                v88 = v74;
                v76 = (struct s_1403c9020_0 *)a1->f0x18_64;
            }
            a1->f0x14_32 = v88 + 1;
            if (v76 != NULL) {
                v89 = (void *)v76 + (uint64_t)(uint32_t)v88 * 24;
                if (*(int8_t *)&local_90[15] > -1) {
                    sub_1401bd1f0(v89, *(uint64_u *)local_90, *(uint16_u *)&local_90[8]);
                } else {
                    *(uint128_u *)v89 = *(uint128_u *)local_90;
                }
                v90 = *(uint32_u *)&local_90[16];
                *(uint32_u *)(v89 + 19) = *(uint32_u *)&local_90[19];
                *(uint32_u *)(v89 + 16) = v90;
            }
            sub_1403c9020(local_90);
        }
    continue_b61:
        v40 = v40 + 1;
    } while (v40 != v29);
    return a1;
}
