#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d7b0.h"
#include "americas/src/sub_story/game/scene/scene_141e49eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14161a790(struct s_14161a790_0 *a1)
{
    uint8_t v1;
    struct s_14161a790_32 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v15, v16, v19, v21, v22, v23, v30, v32, v33, v36,
        v38, v39, v40, v41, v42, v43, v49, v50, v51, v54, v55, v56, v57, v63, v64, v68, v69, v70;
    void *v6, *v17, *v20, *v25, *v26, *v31, *v34, *v37, *v47, *v60, *v61, *v66, *v67;
    uint128_t v13, v14, v18, v35, v48, v62;
    uint64_t v24, v27, v28, v29, v44, v45, v46, v53, v58, v59, v65;
    struct s_14161a790_33 *v52;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_5e[6];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    ((void (*)(FD_ANYARGS))sub_140c75480)(&g_148009ac0, __noarg);
    v5 = *(uint32_u *)&g_148009970;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        sub_144e9b630(&g_148009ac0);
        return;
    }
    v6 = *(ptr_u *)&g_148009978;
    v7 = v5 - 1;
    v8 = v3 | (((uint32_t)v1 & 0x1f) << 17) | ((v4 << 5) & 0xffc00000);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = v11 >> 7;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v15 = v12;
    for (;;) {
        v16 = v15 & v7;
        v17 = v6 + (uint64_t)v16 * 336;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v14));
        if (v19 != 0) {
            v20 = v17 + 16;
            v21 = (uint16_t)v19;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(v20 + (uint64_t)v22 * 20) != v8) goto continue_14161a87a;
                v23 = (v16 << 4) | v22;
                if (v23 == -1) {
                    sub_144e9b630(&g_148009ac0);
                    return;
                }
                v24 = v22 & 0xf;
                v25 = v6 + (uint64_t)(v23 >> 4) * 336;
                sub_14047fe70(local_5e);
                v26 = v25 + v24 * 20;
                *(uint16_u *)local_5e = *(uint16_u *)(v26 + 28);
                *(uint16_u *)&local_5e[2] = *(uint16_u *)(v26 + 30);
                *(uint8_t *)&local_5e[4] = *(uint8_t *)(v26 + 32);
                *(uint8_t *)&local_5e[5] = *(uint8_t *)(v26 + 33);
                local_64 = *(uint32_u *)(v26 + 24);
                local_68 = *(uint32_u *)(v26 + 20);
                v27 = sub_14161ae70(local_5e);
                v28 = sub_14161abc0(&local_64);
                v29 = sub_14161abc0(&local_68);
                if (__builtin_expect(!!((uint8_t)v27 != 0 || (uint8_t)v28 != 0 || (uint8_t)v29 != 0), 0)) {
                    sub_14161ae40();
                }
                v30 = *(uint32_u *)&g_148009970;
                if (v30 == 0) {
                    sub_144e9b630(&g_148009ac0);
                    return;
                }
                v31 = *(ptr_u *)&g_148009978;
                v32 = v30 - 1;
                for (;;) {
                    v33 = v12 & v32;
                    v34 = v31 + (uint64_t)v33 * 336;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_eq8x16(v35, v14));
                    if (v36 != 0) {
                        v37 = v34 + 16;
                        v38 = (uint16_t)v36;
                        do {
                            v39 = ctz32(v38);
                            if (*(uint32_u *)(v37 + (uint64_t)v39 * 20) != v8) goto continue_14161a9a4;
                            v40 = (v33 << 4) | v39;
                            if (v40 == -1) {
                                sub_144e9b630(&g_148009ac0);
                                return;
                            }
                            v41 = v40 >> 4;
                            v42 = v41;
                            v43 = v39 & 0xf;
                            v44 = v30;
                            for (;;) {
                                v45 = v41;
                                v46 = v45 * 336;
                                v47 = v31 + v46;
                                v48 = *(uint128_t *)v47;
                                v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                v50 = v49 == 0 ? 16 : ctz32(v49);
                                if (v41 != v42) {
                                    if (v50 == 0) break;
                                    v51 = v44 - 1;
                                    v52 = v47 + 16;
                                    v53 = 0;
                                    while ((v54 = v52->f0x0_32, v55 = ((v54 >> 16) ^ v54) * 0x85ebca6b, v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35, v57 = ((v56 >> 7) ^ (v56 >> 23)) & v51, (v42 < v57 ? (uint32_t)v44 : 0) + (v42 - v57) > (v41 < v57 ? (uint32_t)v44 : 0) + (v41 - v57))) {
                                        v53 = v53 + 1;
                                        if (v50 == v53) {
                                            v58 = v50;
                                            goto L_b32;
                                        }
                                        v52 = (void *)v52 + 20;
                                    }
                                    v59 = v43;
                                    v60 = v31 + (uint64_t)v42 * 336;
                                    *(uint8_t *)(v60 + v59) = *(uint8_t *)(v47 + v53);
                                    v61 = v60 + v59 * 20;
                                    *(uint32_u *)(v61 + 16) = v52->f0x0_32;
                                    *(uint32_u *)(v61 + 28) = v52->f0xc_32;
                                    *(uint8_t *)(v61 + 32) = v52->f0x10_8;
                                    *(uint8_t *)(v61 + 33) = v52->f0x11_8;
                                    *(uint32_u *)(v61 + 24) = v52->f0x8_32;
                                    *(uint32_u *)(v61 + 20) = v52->f0x4_32;
                                    v31 = *(ptr_u *)&g_148009978;
                                    v47 = v31 + v46;
                                    v62 = *(uint128_t *)v47;
                                    v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    v58 = v63 == 0 ? 16 : ctz32(v63);
                                } else {
                                    v58 = v50;
                                    v53 = v43;
                                }
                                v64 = v58 - 1;
                                if (v64 != (uint32_t)v53) {
                                    v65 = (uint32_t)v53;
                                    *(uint8_t *)(v47 + v65) = *(uint8_t *)(v47 + v64);
                                    v66 = v47 + (uint64_t)v64 * 20;
                                    v67 = v47 + v65 * 20;
                                    *(uint32_u *)(v67 + 16) = *(uint32_u *)(v66 + 16);
                                    *(uint32_u *)(v67 + 28) = *(uint32_u *)(v66 + 28);
                                    *(uint8_t *)(v67 + 32) = *(uint8_t *)(v66 + 32);
                                    *(uint8_t *)(v67 + 33) = *(uint8_t *)(v66 + 33);
                                    *(uint64_u *)(v67 + 20) = *(uint64_u *)(v66 + 20);
                                    v31 = *(ptr_u *)&g_148009978;
                                    v42 = v45;
                                    v43 = v64;
                                } else {
                                    v42 = v45;
                                    v43 = v53;
                                }
                            L_b32:
                                if ((uint32_t)v58 != 16) break;
                                v68 = *(uint32_u *)&g_148009970;
                                v41 = (v41 + 1) & (v68 - 1);
                                v44 = v68;
                            }
                            *(uint8_t *)(v31 + (uint64_t)v42 * 336 + v43) = 128;
                            *(uint32_u *)&g_148009974 = *(uint32_u *)&g_148009974 - 1;
                            sub_144e9b630(&g_148009ac0);
                            return;
                        continue_14161a9a4:
                            v69 = (v38 - 1) & v38;
                            v38 = v69;
                        } while (v38 != 0);
                    }
                    if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                        sub_144e9b630(&g_148009ac0);
                        return;
                    }
                    v12 = v33 + 1;
                }
            continue_14161a87a:
                v70 = (v21 - 1) & v21;
                v21 = v70;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    sub_144e9b630(&g_148009ac0);
    return;
}

int8_t sub_14161abc0(void *a1)
{
    uint32_t v1, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v26, v27, v30, v35, v36,
        v38;
    uint64_t v2, v4, v5, v13, v23, v24, v28, v29, v31, v32, v33, v37;
    void *v3;
    int32_t v6;
    uint128_t v10, v14, v25, v34;
    uint8_t local_58[17];

    sub_141e49eb0(&g_148009990, local_58, a1);
    v1 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v3 = *(ptr_u *)local_58;
        v2 = v1 >> 4;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_58;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint32_u *)(v3 + v2 * 144 + (v4 << 3) + 16) = *(uint32_u *)a1;
    }
    v5 = v2 * 144 + (uint64_t)v3 + (v4 << 3) + 20;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 > 1) {
        return v6 < 2;
    }
    v7 = *(uint32_u *)&g_148009990;
    if (v7 == 0) {
        return v6 < 2;
    }
    v8 = *(uint32_u *)a1;
    v9 = v7 - 1;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = (uint64_t)v12 * 144 + (uint64_t)g_1480099a0;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v8) goto continue_14161acad;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return v6 < 2;
                }
                v19 = v18 >> 4;
                v20 = v7 + 0x1ffffff;
                v21 = v19;
                v22 = v17 & 0xf;
                for (;;) {
                    v23 = v19;
                    v24 = v23 * 144 + (uint64_t)g_1480099a0;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    v27 = v26 == 0 ? 16 : ctz32(v26);
                    if (v19 != v21) {
                        if (v27 == 0) break;
                        v28 = 0;
                        for (;;) {
                            v29 = v24 + (v28 << 3) + 16;
                            v30 = (*(uint32_u *)v29 >> 7) & v20;
                            if ((v21 < v30 ? v7 : 0) + (v21 - v30) <= (v19 < v30 ? v7 : 0) + (v19 - v30)) break;
                            v28 = v28 + 1;
                            if (v27 == v28) {
                                v31 = v27;
                                goto L_b25;
                            }
                        }
                        v32 = v22;
                        v33 = (uint64_t)v21 * 144 + (uint64_t)g_148009870;
                        *(uint8_t *)(v32 + v33 + 304) = *(uint8_t *)(v24 + v28);
                        *(uint64_u *)(v33 + (v32 << 3) + 320) = *(uint64_u *)v29;
                        v34 = *(uint128_t *)v24;
                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        v31 = v35 == 0 ? 16 : ctz32(v35);
                    } else {
                        v31 = v27;
                        v28 = v22;
                    }
                    v36 = v31 - 1;
                    if (v36 != (uint32_t)v28) {
                        v37 = (uint32_t)v28;
                        *(uint8_t *)(v24 + v37) = *(uint8_t *)(v24 + v36);
                        *(uint64_u *)(v24 + (v37 << 3) + 16) = *(uint64_u *)(v24 + ((uint64_t)v36 << 3) + 16);
                        v21 = v23;
                        v22 = v36;
                    } else {
                        v21 = v23;
                        v22 = v28;
                    }
                L_b25:
                    if ((uint32_t)v31 != 16) break;
                    v19 = (v19 + 1) & v9;
                }
                *(uint8_t *)(g_148009870 + (uint64_t)v21 * 144 + v22 + 304) = 128;
                *(uint32_u *)&g_148009994 = *(uint32_u *)&g_148009994 - 1;
                return v6 < 2;
            continue_14161acad:
                v38 = (v16 - 1) & v16;
                v16 = v38;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return v6 < 2;
}

void sub_14161ae40(void)
{
    uint32_t v1;

    *(uint32_u *)&g_14800996c = 0;
    v1 = *(uint32_u *)&g_14800995c;
    if (v1 == 0) {
        return;
    }
    memset(*(uint64_u *)&g_148009960, 0, v1); return;
}

int8_t sub_14161ae70(struct s_14161ae70_0 *a1)
{
    uint32_t v1, v12, v13, v16, v18, v21, v23, v24, v26, v27, v28, v29, v35, v36, v37, v40, v46, v47,
        v51, v52;
    void *v2, *v6, *v7, *v15, *v19, *v22, *v25, *v33, *v44, *v49, *v50;
    uint64_t v3, v4, v5, v8, v9, v30, v31, v32, v39, v41, v42, v43, v48;
    int32_t v10;
    bool v11;
    uint16_t v14;
    uint128_t v17, v20, v34, v45;
    struct s_14161ae70_33 *v38;
    uint8_t local_90[8];
    uint32_t local_84;
    uint8_t local_80[17];

    sub_14128d930(local_80, a1);
    v1 = *(uint32_u *)&local_80[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_80[16] != 0), 0)) {
        v2 = *(ptr_u *)local_80;
        v3 = v1 & 0xf;
        v4 = v1 >> 4;
        v5 = v4 * 208 + (uint64_t)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = (void *)(v5 + v3 * 12);
        v7 = v6 + 16;
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v8 == 0) {
            *(uint16_u *)v7 = 0;
        }
        *(uint16_u *)v7 = a1->f0x0_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v8 == 0) {
            *(uint16_u *)(v6 + 18) = 0;
        }
        *(uint16_u *)(v6 + 18) = a1->f0x2_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v8 == 0) {
            *(uint8_t *)(v6 + 20) = 0;
        }
        *(uint8_t *)(v6 + 20) = a1->f0x4_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v8 == 0) {
            *(uint8_t *)(v6 + 21) = 0;
        }
        *(uint8_t *)(v6 + 21) = a1->f0x5_8;
    } else {
        v4 = v1 >> 4;
        v3 = v1 & 0xf;
        v2 = *(ptr_u *)local_80;
    }
    v9 = v4 * 208 + (uint64_t)v2 + v3 * 12 + 24;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    v11 = v10 < 2;
    if (!v11) {
        return v11;
    }
    v12 = *(uint32_u *)&g_148009980;
    if (v12 == 0) {
        return v11;
    }
    v13 = a1->f0x4_8;
    v14 = a1->f0x2_16;
    v15 = *(ptr_u *)&g_148009988;
    v16 = v12 - 1;
    local_84 = v16;
    *(uint32_u *)local_90 = v13;
    v17 = (uint8_t)v14 & 0x7f;
    v18 = (((v13 << 17) | v14) >> 7) & v16;
    for (;;) {
        v19 = v15 + (uint64_t)v18 * 208;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v21 != 0), 1)) {
            v22 = v19 + 16;
            v23 = (uint16_t)v21;
            do {
                v24 = ctz32(v23);
                v25 = v22 + (uint64_t)v24 * 12;
                if ((uint8_t)sub_14047fd50(*(uint16_u *)(v25 + 2), *(uint8_t *)(v25 + 4), v14, (uint8_t)*(uint32_u *)local_90) == 0) goto continue_14161af83;
                v26 = (v18 << 4) | v24;
                if (v26 == -1) {
                    return v11;
                }
                v27 = v26 >> 4;
                v28 = v27;
                v29 = v24 & 0xf;
                v30 = v12;
                for (;;) {
                    v31 = v27;
                    v32 = v31 * 208;
                    v33 = v15 + v32;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                    v36 = v35 == 0 ? 16 : ctz32(v35);
                    if (v27 != v28) {
                        if (v36 == 0) break;
                        v37 = v30 - 1;
                        *(ptr_u *)local_90 = v15;
                        v38 = v33 + 16;
                        v39 = 0;
                        for (;;) {
                            v40 = ((v38->f0x2_16 | ((uint32_t)v38->f0x4_8 << 17)) >> 7) & v37;
                            if ((v28 < v40 ? (uint32_t)v30 : 0) + (v28 - v40) <= (v27 < v40 ? (uint32_t)v30 : 0) + (v27 - v40)) break;
                            v39 = v39 + 1;
                            if (v36 == v39) {
                                v41 = v36;
                                v15 = *(ptr_u *)local_90;
                                goto L_b24;
                            }
                            v38 = (void *)v38 + 12;
                        }
                        v42 = v29;
                        v43 = *(uint64_u *)local_90 + (uint64_t)v28 * 208;
                        *(uint8_t *)(v42 + v43) = *(uint8_t *)(v33 + v39);
                        v44 = (void *)(v43 + v42 * 12);
                        *(uint32_u *)(v44 + 16) = v38->f0x0_32;
                        *(uint8_t *)(v44 + 20) = v38->f0x4_8;
                        *(uint8_t *)(v44 + 21) = v38->f0x5_8;
                        *(uint32_u *)(v44 + 24) = v38->f0x8_32;
                        v15 = *(ptr_u *)&g_148009988;
                        v33 = v15 + v32;
                        v45 = *(uint128_t *)v33;
                        v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                        v41 = v46 == 0 ? 16 : ctz32(v46);
                    } else {
                        v41 = v36;
                        v39 = v29;
                    }
                    v47 = v41 - 1;
                    if (v47 != (uint32_t)v39) {
                        v48 = (uint32_t)v39;
                        *(uint8_t *)(v33 + v48) = *(uint8_t *)(v33 + v47);
                        v49 = v33 + (uint64_t)v47 * 12;
                        v50 = v33 + v48 * 12;
                        *(uint32_u *)(v50 + 16) = *(uint32_u *)(v49 + 16);
                        *(uint8_t *)(v50 + 20) = *(uint8_t *)(v49 + 20);
                        *(uint8_t *)(v50 + 21) = *(uint8_t *)(v49 + 21);
                        *(uint32_u *)(v50 + 24) = *(uint32_u *)(v49 + 24);
                        v15 = *(ptr_u *)&g_148009988;
                        v28 = v31;
                        v29 = v47;
                    } else {
                        v28 = v31;
                        v29 = v39;
                    }
                L_b24:
                    if ((uint32_t)v41 != 16) break;
                    v51 = *(uint32_u *)&g_148009980;
                    v27 = (v27 + 1) & (v51 - 1);
                    v30 = v51;
                }
                *(uint8_t *)(v15 + (uint64_t)v28 * 208 + v29) = 128;
                *(uint32_u *)&g_148009984 = *(uint32_u *)&g_148009984 - 1;
                return v11;
            continue_14161af83:
                v52 = (v23 - 1) & v23;
                v23 = v52;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
        v18 = (v18 + 1) & local_84;
    }
    return v11;
}
