#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dee630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/stats/stats_140468ff0.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

void sub_142dee630(struct s_142dee630_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v12, *v13, *v14, *v15, *v17;
    uint32_t v2, v3, v16;
    uint64_t v5, v8, v9, v10, v11;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   != 0) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x4_32;
        v4 = v1;
        v1 = (void *)a1->f0x8_64;
    }
    v8 = (uint64_t)v3 << 3;
    v9 = (uint64_t)v1 + v8;
    if ((uint64_t)v4 == v9) {
        return;
    }
    v10 = ((uint64_t)v4 - (uint64_t)v1) & 0x7fffffff8;
    if (v10 == 0x7fffffff8) {
        return;
    }
    if ((uint64_t)v1 + v10 + 8 != v9) {
        v11 = v10 + 8;
        do {
            v12 = v1 + v11;
            v13 = v12 - 8;
            v14 = *(ptr_u *)v13;
            v15 = *(ptr_u *)v12;
            if (v14 == v15) goto continue_b14;
            *(uint64_u *)v12 = 0;
            *(ptr_u *)v13 = v15;
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
            }
        continue_b14:
            v11 = v11 + 8;
        } while (v8 != v11);
        v1 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
    }
    v16 = v3 - 1;
    a1->f0x4_32 = v16;
    v17 = *(ptr_u *)(v1 + ((uint64_t)v16 << 3));
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1); return;
    }
    return;
}

void sub_142dee730(uint32_t a1, void *a2, uint32_t a3, struct s_142dee730_3 *a4)
{
    uint64_t v1, v20, v22, v23, v24, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v52, v56, v65,
        v67, v68, v73, v78;
    void *v2, *v5, *v11, *v14, *v33, *v44, *v45, *v47, *v48, *v49, *v53, *v57, *v58, *v59, *v61, *v63,
        *v64, *v66, *v69, *v71, *v74, *v77;
    uint8_t v3;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v21, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v50, v51, v55, v60, v62, v72, v75, v76;
    uint128_t v12, v54;
    struct s_142dee730_33 *v70;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];

    if (a1 == 0) {
        return;
    }
    v1 = a3;
    v2 = a2 + ((uint64_t)a1 << 3);
    local_b0 = a3 >> 7;
    local_ac = a3;
    v3 = (uint8_t)a3 & 0x7f;
    local_98 = (uint64_t)v2;
    local_b4 = (v1 & 0xffffffffffffff00) | v3;
    do {
        if (*(uint8_t *)(*(uint64_u *)a2 + 9) != 1) goto continue_b49;
        local_a8 = (uint64_t)a2;
        for (;;) {
            v4 = a4->f0x18_32;
            v5 = (void *)a4->f0x20_64;
            if (v4 == 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = v4 - 1;
                v9 = local_b0;
                for (;;) {
                    v10 = v9 & v8;
                    v11 = v5 + (uint64_t)v10 * 400;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = v11 + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != (uint32_t)v1) goto continue_142dee803;
                            v17 = v4 << 4;
                            v18 = v16 | (v10 << 4);
                            if (__builtin_expect(!!(v18 == v17), 0)) {
                                v19 = v17;
                                v20 = v18;
                            } else {
                                v20 = v18;
                                do {
                                    v11 = v5 + (uint64_t)((uint32_t)v20 >> 4) * 400;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + ((uint32_t)v20 & 0xf)))) {
                                        v19 = v20;
                                        goto L_b40;
                                    }
                                    v21 = (uint32_t)v20 + 1;
                                    v20 = v21;
                                } while (v17 != v21);
                                v19 = v17;
                                v20 = v21;
                            }
                        L_b40:
                            v23 = v19 & 0xf;
                            v22 = v19 >> 4;
                            v24 = v8;
                            goto break_b41;
                        continue_142dee803:
                            v25 = (v15 - 1) & v15;
                            v15 = v25;
                        } while (v15 != 0);
                    }
                    v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v26 != 0) break;
                    v9 = v10 + 1;
                }
                v27 = a4->f0x1c_32;
                if (v27 != v4 * 1392 / 100) {
                    v28 = ctz32(v26);
                    *(uint8_t *)(v11 + v28) = local_b4;
                    a4->f0x1c_32 = a4->f0x1c_32 + 1;
                    v5 = (void *)a4->f0x20_64;
                    v29 = (v10 << 4) | v28;
                    v30 = a4->f0x18_32 << 4;
                    if (v29 == v30) {
                        v31 = v29;
                    } else {
                        v31 = v29;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) break;
                            v32 = v31 + 1;
                            if (v30 == v32) {
                                v31 = v30;
                                break;
                            }
                            v31 = v32;
                        }
                    }
                    v22 = v31 >> 4;
                    v23 = v31 & 0xf;
                    v11 = v5 + v22 * 400;
                    v33 = v11 + v23 * 24;
                    *(uint32_u *)(v33 + 16) = v1;
                    *(uint128_u *)(v33 + 24) = 0;
                    v24 = v23 * 3;
                    v20 = v26;
                    break;
                }
                v6 = v27;
                v7 = v4;
            }
            v34 = v6 << 1;
            local_a0 = (uint64_t)v5;
            v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
            v36 = (v35 >> 1) | v35;
            v37 = (v36 >> 2) | v36;
            v38 = (v37 >> 4) | v37;
            v39 = (v38 >> 8) | v38;
            v40 = ((v39 >> 16) | v39) + 1;
            v41 = (v40 >> 4) * 400;
            v42 = sub_144d9c140(16, v41);
            a4->f0x20_64 = v42;
            a4->f0x18_32 = (uint32_t)(v40 >> 4);
            v43 = 0;
            do {
                *(uint64_u *)(v42 + v43) = 0x8080808080808080;
                *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
                v43 = v43 + 400;
            } while (v41 != v43);
            if (v7 != 0) {
                v44 = (void *)local_a0;
                local_90 = (uint64_t)v7 * 400 + (uint64_t)v44;
                do {
                    v45 = v44 + 16;
                    v46 = 0;
                    do {
                        v47 = v44 + v46;
                        if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b30;
                        v48 = (void *)a4->f0x20_64;
                        v49 = v45 + v46 * 24;
                        v50 = *(uint32_u *)v49;
                        v51 = a4->f0x18_32 - 1;
                        v52 = (v50 >> 7) & v51;
                        for (;;) {
                            v53 = v48 + v52 * 400;
                            v54 = *(uint128_t *)v53;
                            v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                            if (v55 != 0) break;
                            v52 = ((uint32_t)v52 + 1) & v51;
                        }
                        v56 = ctz32(v55);
                        *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                        v57 = v53 + v56 * 24;
                        *(uint32_u *)(v57 + 16) = *(uint32_u *)v49;
                        v58 = v57 + 24;
                        *(uint128_u *)v58 = 0;
                        v59 = v49 + 12;
                        v60 = *(uint32_u *)v59;
                        v61 = v49 + 8;
                        v62 = *(uint32_u *)v61;
                        if (((v62 != 0) | (v60 == 0)) != 1) {
                            v63 = (void *)sub_144d9c140(8, (uint64_t)v60 << 4);
                            v64 = v57 + 32;
                            *(ptr_u *)v64 = v63;
                            if (v63 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v58 = v60;
                            memcpy(v63, *(uint64_u *)(v49 + 16), (uint64_t)*(uint32_u *)v59 << 4);
                            v65 = *(uint64_u *)v64;
                            *(uint64_u *)v58 = *(uint64_u *)v61;
                            *(uint64_u *)v61 = 0;
                            if (v65 != 0) {
                                sub_144d9c130(v65);
                            }
                        } else {
                            *(uint32_u *)v58 = v62;
                            *(uint32_u *)(v57 + 28) = v60;
                            *(uint32_u *)v59 = 0;
                        }
                        v66 = v57 + 32;
                        *(uint64_u *)v66 = 0;
                        *(uint64_u *)v66 = *(uint64_u *)(v49 + 16);
                        *(uint8_t *)v47 = 128;
                        *(uint128_u *)v61 = 0;
                    continue_b30:
                        v46 = v46 + 1;
                    } while (v46 != 16);
                    v44 = v44 + 400;
                } while ((uint64_t)v44 != local_90);
            }
            v67 = local_a0;
            v1 = local_ac;
            if (v67 != 0) {
                sub_144d9c130(v67);
            }
        }
    break_b41:
        v68 = v22 * 400 + (uint64_t)v5 + v23 * 24;
        v69 = (void *)(v68 + 24);
        sub_1429a8b70(local_88);
        v70 = *(ptr_u *)local_a8;
        *(uint8_t *)local_88 = v70->f0x8_8;
        *(uint64_u *)&local_88[8] = VCALL(v70, 5)(v70, v11, v24, v20);
        v71 = (void *)(v68 + 28);
        v72 = *(uint32_u *)v71;
        if (v72 != *(uint32_u *)v69) {
            v73 = v72;
            v74 = *(ptr_u *)(v68 + 32);
        } else {
            v75 = (v72 < 2 ? 1 : v72 >> 1) + v72;
            v74 = (void *)sub_144d9c140(8, (uint64_t)v75 << 4);
            v76 = *(uint32_u *)v71;
            if (v76 != 0) {
                memcpy(v74, *(uint64_u *)(v68 + 32), (uint64_t)v76 << 4);
            }
            v77 = (void *)(v68 + 32);
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            *(ptr_u *)v77 = v74;
            *(uint32_u *)v69 = v75;
            v73 = *(uint32_u *)v71;
        }
        a2 = (void *)local_a8;
        *(uint32_u *)v71 = v73 + 1;
        v2 = (void *)local_98;
        *(uint128_u *)(v74 + ((uint64_t)(uint32_t)v73 << 4)) = *(uint128_u *)local_88;
    continue_b49:
        a2 = a2 + 8;
    } while (a2 != v2);
    return;
}

void sub_142deebf0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v17, v19, v20, v23, v25, v26, v27, v28, v29;
    void *v2, *v9, *v12, *v18, *v21, *v24;
    uint128_t v5, v6, v10, v22;
    uint64_t v16;

    v1 = *(uint32_u *)&g_14ab76cf8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76d00;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a1) goto continue_142deec67;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = (uint64_t)v2 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                sub_142dee630(v16 + 24);
                if (*(uint32_u *)(v16 + 28) != 0) {
                    return;
                }
                v17 = *(uint32_u *)&g_14ab76cf8;
                if (v17 == 0) {
                    return;
                }
                v18 = *(ptr_u *)&g_14ab76d00;
                v19 = v17 - 1;
                for (;;) {
                    v20 = v4 & v19;
                    v21 = v18 + (uint64_t)v20 * 400;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v6));
                    if (v23 != 0) {
                        v24 = v21 + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(v24 + (uint64_t)v26 * 24) != a1) goto continue_142deed11;
                            v27 = v26 | (v20 << 4);
                            if (v27 == -1) {
                                return;
                            }
                            sub_142dd8870(v27); return;
                        continue_142deed11:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return;
                    }
                    v4 = v20 + 1;
                }
            continue_142deec67:
                v29 = (v13 - 1) & v13;
                v13 = v29;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_142deed50(uint32_t a1, uint64_t a2)
{
    struct s_142deed50_32 *v1;
    uint32_t v2;
    uint64_t local_18;
    uint16_t local_10;
    uint32_t local_8;

    v1 = *(ptr_u *)&g_14abb6918;
    local_10 = 0;
    local_18 = (uint64_t)&g_146622fc0;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    local_8 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_142deebf0(a1);
    return;
}

uint64_t sub_142deedb0(void *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v9, v10;
    bool v12;

    v1 = *(uint32_u *)&g_14ab76cf8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14ab76d00;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = sub_142de6770(*(uint32_u *)(v2 + v9), a1);
            if ((uint8_t)v10 != 0) {
                return v10;
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24 + 16;
            if (v9 == v8) {
                return v10;
            }
            v4 = v11;
        }
    }
    return 0;
}

uint64_t sub_142deeec0(void *a1, struct s_142deeec0_1 *a2)
{
    struct s_142deeec0_32 *v1;
    struct s_142def0e0_0 *v2;
    uint32_t v3, v5, v6, v7;
    void *v4;
    uint64_t v8, v9, v10, v11, v14, v16;
    struct s_142deeec0_33 *v12;
    bool v13, v15;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a1;
    v1 = (struct s_142deeec0_32 *)sub_144fe0500(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142def0e0_0 *)sub_140083360(v1->f0x20_32);
    }
    v3 = *(uint32_u *)&g_14ab76cf8;
    v4 = *(ptr_u *)&g_14ab76d00;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400;
    v10 = v9 + (v6 & 0xf) * 24;
    if (v10 == v8) {
        return v9;
    }
    v11 = v8 + 16;
    v12 = v4 + (v10 + 16);
    if (v2 == NULL) {
        for (;;) {
            if ((uint8_t)sub_142de6aa0(v12->f0xc_32, v12->f0x10_64, a2)   != 0) {
                *(uint32_u *)local_50 = 0x34d90761;
                *(uint16_u *)&local_50[4] = 257;
                sub_142de6450(v12->f0x0_32, local_50, *(uint64_u *)&local_50[8]);
            }
            if (v6 == v5) {
                v9 = v5;
                goto continue_b34;
            }
            v9 = v6 + 1;
            for (;;) {
                v13 = (uint32_t)v9 == v5;
                if ((uint32_t)v9 >= v5) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v9 >> 4) * 400 + ((uint32_t)v9 & 0xf)))) goto continue_b34;
                v9 = (uint32_t)v9 + 1;
            }
            v9 = v5;
        continue_b34:
            v14 = (uint64_t)((uint32_t)v9 >> 4) * 400 + ((uint32_t)v9 & 0xf) * 24;
            if (__builtin_expect(!!(v14 + 16 == v11), 0)) {
                return v9;
            }
            v12 = v4 + v14 + 16;
            v6 = v9;
        }
    }
    do {
        if ((uint8_t)sub_142de6aa0(v12->f0xc_32, v12->f0x10_64, a2)   != 0) {
            *(uint32_u *)local_50 = 0x34d90761;
            *(uint16_u *)&local_50[4] = 257;
            sub_142de6450(v12->f0x0_32, local_50, *(uint64_u *)&local_50[8]);
            sub_142def0e0(v2, v12);
        }
        if (__builtin_expect(!!(v6 == v5), 0)) {
            v9 = v5;
            goto continue_b21;
        }
        v9 = v6 + 1;
        for (;;) {
            v15 = (uint32_t)v9 == v5;
            if ((uint32_t)v9 >= v5) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v9 >> 4) * 400 + ((uint32_t)v9 & 0xf)))) goto continue_b21;
            v9 = (uint32_t)v9 + 1;
        }
        v9 = v5;
    continue_b21:
        v16 = (uint64_t)((uint32_t)v9 >> 4) * 400 + ((uint32_t)v9 & 0xf) * 24;
        v12 = v4 + v16 + 16;
        v6 = v9;
    } while (v16 + 16 != v11);
    return v9;
}

void sub_142def0e0(struct s_142def0e0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x3c4_32;
    if (v1 != a1->f0x3c0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x3c8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x3c4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v3, a1->f0x3c8_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x3c8_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x3c8_64 = (uint64_t)v3;
        a1->f0x3c0_32 = v4;
        v2 = a1->f0x3c4_32;
    }
    a1->f0x3c4_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = *(uint32_u *)a2;
    return;
}

uint64_t sub_142def1a0(struct s_142dee730_3 *a1)
{
    int32_t v1, v3, v4, v5;
    void *v2, *v11;
    uint64_t v6, v7, v8, v9, v10;
    bool v12;

    v1 = *(uint32_u *)&g_14ab76cf8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14ab76d00;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400;
    v8 = v7 + (v4 & 0xf) * 24;
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = v2 + v10;
        sub_142dee730(*(uint32_u *)(v11 + 12), *(uint64_u *)(v11 + 16), *(uint32_u *)v11, a1);
        if (v4 == v3) {
            v7 = v3;
            goto continue_b16;
        }
        v7 = v4 + 1;
        for (;;) {
            v12 = (uint32_t)v7 == v3;
            if ((uint32_t)v7 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf)))) goto continue_b16;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v3;
    continue_b16:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf) * 24 + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}
