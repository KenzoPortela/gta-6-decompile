#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1415a8310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/task/ai_141732860.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415a8310(uint32_t a1, uint32_t a2)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a2;
    local_8 = a1;
    sub_1415a8340(&local_8, &local_4);
    return;
}

void sub_1415a8340(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v23, v25, v26, v27, v28, v30, v31,
        v34, v36, v37, v38, v42, v44, v47, v48, v49, v51, v52, v53, v54, v56, v57, v60, v62, v63, v64,
        v65, v66, v67, v69, v70, v71, v72, v74, v75, v78, v80, v81, v82, v83, v84, v85;
    void *v8, *v12, *v15, *v22, *v24, *v32, *v35, *v39, *v41, *v43, *v46, *v50, *v58, *v61, *v68, *v76,
        *v79;
    uint128_t v9, v13, v29, v33, v55, v59, v73, v77;
    uint64_t v19, v21, v40, v45;
    bool v20;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147bc4e40;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)a1;
    v4 = v2 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = *(ptr_u *)&g_147bc4e48;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v8 + (uint64_t)v11 * 400;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = v12 + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != v3) goto continue_1415a86d7;
                v18 = (v11 << 4) | v17;
                v19 = (uint64_t)v8 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                v20 = v18 == -1;
                v21 = (v20 ? 0 : v19 + 16) + 8;
                v22 = (void *)(v18 != -1 ? v21 : 0);
                if (v20) {
                    return;
                }
                v23 = *(uint32_u *)v21;
                if (v23 == 0) {
                    return;
                }
                v24 = *(ptr_u *)(v19 + 32);
                v25 = v23 - 1;
                v26 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
                v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                v28 = (v27 >> 16) ^ v27;
                v29 = (uint8_t)v28 & 0x7f;
                v30 = v28 >> 7;
                for (;;) {
                    v31 = v30 & v25;
                    v32 = v24 + (uint64_t)v31 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v35 + (uint64_t)v37 * 24) != v1) goto continue_1415a86fb;
                            v38 = (v31 << 4) | v37;
                            v39 = v22 + 8;
                            v40 = v38 != -1 ? (uint64_t)(v38 >> 4) * 400 + *(uint64_u *)v39 + (uint64_t)(v37 & 0xf) * 24 + 16 : 0;
                            if (v38 == -1) {
                                return;
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v41 = (void *)(v40 + 12);
                            v42 = *(uint32_u *)v41;
                            if (v42 != 0) {
                                v43 = *(ptr_u *)(v40 + 16);
                                v44 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
                                v45 = 0;
                                for (;;) {
                                    v46 = v43 + (v45 << 2);
                                    if (v44 == *(uint32_u *)v46) break;
                                    v45 = v45 + 1;
                                    if (v42 == v45) {
                                        return;
                                    }
                                }
                                v47 = v42 - 1;
                                if (v47 != (uint32_t)v45) {
                                    *(uint32_u *)v46 = *(uint32_u *)(v43 + ((uint64_t)v47 << 2));
                                    v45 = *(uint32_u *)v41 - 1;
                                }
                                *(uint32_u *)v41 = v45;
                                if ((uint32_t)v45 != 0) {
                                    return;
                                }
                            }
                            v48 = *(uint32_u *)v22;
                            if (v48 != 0) {
                                v49 = *(uint32_u *)a2;
                                v50 = *(ptr_u *)v39;
                                v51 = v48 - 1;
                                v52 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                                v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                                v54 = (v53 >> 16) ^ v53;
                                v55 = (uint8_t)v54 & 0x7f;
                                v56 = v54 >> 7;
                                for (;;) {
                                    v57 = v56 & v51;
                                    v58 = v50 + (uint64_t)v57 * 400;
                                    v59 = *(uint128_t *)v58;
                                    v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v60 != 0) {
                                        v61 = v58 + 16;
                                        v62 = (uint16_t)v60;
                                        do {
                                            v63 = ctz32(v62);
                                            if (*(uint32_u *)(v61 + (uint64_t)v63 * 24) != v49) goto continue_1415a8720;
                                            v64 = v63 | (v57 << 4);
                                            if (v64 == -1) goto break_b30;
                                            sub_1415a8780(v22, v64);
                                            goto break_b30;
                                        continue_1415a8720:
                                            v65 = (v62 - 1) & v62;
                                            v62 = v65;
                                        } while (v62 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                                    v56 = v57 + 1;
                                }
                            }
                        break_b30:
                            if (*(uint32_u *)(v22 + 4) != 0) {
                                return;
                            }
                            v66 = *(uint32_u *)&g_147bc4e40;
                            if (v66 == 0) {
                                return;
                            }
                            v67 = *(uint32_u *)a1;
                            v68 = *(ptr_u *)&g_147bc4e48;
                            v69 = v66 - 1;
                            v70 = ((v67 >> 16) ^ v67) * 0x85ebca6b;
                            v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
                            v72 = (v71 >> 16) ^ v71;
                            v73 = (uint8_t)v72 & 0x7f;
                            v74 = v72 >> 7;
                            for (;;) {
                                v75 = v74 & v69;
                                v76 = v68 + (uint64_t)v75 * 400;
                                v77 = *(uint128_t *)v76;
                                v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v78 != 0) {
                                    v79 = v76 + 16;
                                    v80 = (uint16_t)v78;
                                    do {
                                        v81 = ctz32(v80);
                                        if (*(uint32_u *)(v79 + (uint64_t)v81 * 24) != v67) goto continue_1415a8744;
                                        v82 = v81 | (v75 << 4);
                                        if (v82 == -1) {
                                            return;
                                        }
                                        sub_1415a8a50(v82); return;
                                    continue_1415a8744:
                                        v83 = (v80 - 1) & v80;
                                        v80 = v83;
                                    } while (v80 != 0);
                                }
                                if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) {
                                    return;
                                }
                                v74 = v75 + 1;
                            }
                        continue_1415a86fb:
                            v84 = (v36 - 1) & v36;
                            v36 = v84;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        return;
                    }
                    v30 = v31 + 1;
                }
            continue_1415a86d7:
                v85 = (v16 - 1) & v16;
                v16 = v85;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_1415a8780(struct s_1415a8780_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25, v28;
    uint64_t v4, v6, v14, v19, v20, v26, v30, v31, v34;
    void *v5, *v7, *v13, *v21, *v22, *v27, *v29, *v32, *v33;
    uint128_t v8, v23;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)v13;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if (v2 - v18 + (v2 < v18 ? v11 : 0) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = v13 + 24;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 24;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v13;
            sub_1415a8990(v22 + 24, v13 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            v27 = v7 + (uint64_t)v25 * 24;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v28 = *(uint32_u *)(v27 + 16);
            v29 = v7 + v26 * 24;
            *(uint32_u *)(v29 + 16) = v28;
            ((struct s_1415a8990_0 * (*)(FD_ANYARGS))sub_1415a8990)(v29 + 24, v27 + 24, __noarg, v28);
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v30 = v3;
    v31 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v30 + v31) = 128;
    v32 = (void *)(v31 + v30 * 24);
    *(uint32_u *)(v32 + 28) = 0;
    v33 = v32 + 32;
    v34 = *(uint64_u *)v33;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)(v32 + 24) = 0;
    *(uint64_u *)v33 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

struct s_1415a8990_0 *sub_1415a8990(struct s_1415a8990_0 *a1, struct s_1415a8990_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_1418d8b20(a1, v2);
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 2);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1415a8a50(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v24, v26, v27;
    void *v2, *v7, *v13, *v22, *v23, *v29, *v30, *v33, *v34, *v35;
    uint64_t v5, v6, v14, v19, v21, v28, v31, v32, v36;
    uint128_t v8, v25;
    uint8_t v20;
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147bc4e48;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147bc4e40;
            local_48 = v10;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = v13 + 24;
            }
            v20 = *(uint8_t *)(v7 + v14);
            v21 = v4;
            v22 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v22 + v21) = v20;
            v23 = v22 + v21 * 24;
            v24 = *(uint32_u *)v13;
            *(uint32_u *)(v23 + 16) = v24;
            ((struct s_1415a8c60_0 * (*)(FD_ANYARGS))sub_1415a8c60)(v23 + 24, v13 + 8, v24, ((uint64_t)v11 & 0xffffffffffffff00) | v20);
            v2 = *(ptr_u *)&g_147bc4e48;
            v7 = v2 + v6;
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v19 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v19 = v10;
            v14 = v4;
        }
        v27 = v19 - 1;
        if (v27 == (uint32_t)v14) {
            v3 = v5;
            v4 = v14;
        } else {
            v28 = (uint32_t)v14;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + (uint64_t)v27 * 24;
            v30 = v7 + v28 * 24;
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
            sub_1415a8c60(v30 + 24, v29 + 24);
            v2 = *(ptr_u *)&g_147bc4e48;
            v3 = v5;
            v4 = v27;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147bc4e40 - 1);
    }
    v31 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v32 = v4;
    *(uint8_t *)(v32 + v31) = 128;
    v33 = (void *)(v31 + v32 * 24);
    v34 = v33 + 24;
    sub_141732860(v34);
    v35 = v33 + 32;
    v36 = *(uint64_u *)v35;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)v34 = 0;
    *(uint64_u *)v35 = 0;
    *(uint32_u *)&g_147bc4e44 = *(uint32_u *)&g_147bc4e44 - 1;
    return;
}

struct s_1415a8c60_0 *sub_1415a8c60(struct s_1415a8c60_0 *a1, struct s_1415a8c60_1 *a2)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v3, v5;
    void *v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_141732860(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) == 1) {
        v4 = sub_145503b80(v2, 87);
        sub_1429d4d90(a1, (uint32_t)v4);
        v5 = a1->f0x0_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 400;
            v7 = (void *)a1->f0x8_64;
            v8 = 0;
            do {
                *(uint64_u *)(v7 + v8) = 0x8080808080808080;
                *(uint64_u *)(v7 + v8 + 8) = 0x8080808080808080;
                v8 = v8 + 400;
            } while (v6 != v8);
        }
        sub_1429d4df0(a1, a2);
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}
