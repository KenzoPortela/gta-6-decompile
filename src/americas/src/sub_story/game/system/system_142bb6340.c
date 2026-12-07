#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142bb6340.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/network/network_1412dc950.h"
#include "americas/src/sub_story/game/physics/physics_141c71b90.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa5a0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b96ba0.h"
#include "americas/src/sub_story/game/animation/animation_142babd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

void sub_142bb6340(uint32_t a1)
{
    uint32_t v1, v16;
    uint64_t v2, v3, v6, v8, v12, v14, v17, v18, v21, v23, v27, v29;
    uint16_t v4, v7, v10, v13, v19, v22, v25, v28;
    void *v5, *v9, *v11, *v15, *v20, *v24, *v26, *v30;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (a1 != 8) {
        return;
    }
    sub_144f16940(&g_147bdd580, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(&g_147bdd580) == 0) goto L_b21;
        sub_144f16940(&g_147bdd580, &local_1c);
        v1 = local_1c;
        if ((~v1 & 0xfffffff) == 0) {
            local_14 = 0x3fffff;
            v2 = 0x3fffff;
        } else {
            sub_1453c6320(&local_14, v1);
            v2 = local_14;
        }
        v3 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v2);
        if (v3 != 0) {
            sub_142bb65c0(0x67a02fc1, v3);
        }
    }
    v4 = *(uint16_u *)&g_147bdd590;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_147bdd588;
        v6 = 0;
        v7 = v4;
        v8 = 0;
        do {
            v9 = v5 + v6;
            if (*(uint32_u *)v9 == 0) goto continue_b12;
            if ((uint8_t)sub_1412dc950(v9) == 0) goto L_b21;
            v7 = *(uint16_u *)&g_147bdd590;
            v5 = *(ptr_u *)&g_147bdd588;
        continue_b12:
            v8 = v8 + 1;
            v6 = v6 + 8;
        } while (v8 < v7);
    }
    v10 = *(uint16_u *)&g_147bdd5a8;
    if (v10 == 0) {
        sub_142bb6960(); return;
    }
    v11 = *(ptr_u *)&g_147bdd5a0;
    v12 = 0;
    v13 = v10;
    v14 = 0;
    for (;;) {
        v15 = v11 + v12;
        if (*(uint32_u *)v15 == 0) goto continue_b18;
        if ((uint8_t)sub_141c71b90(v15) == 0) break;
        v13 = *(uint16_u *)&g_147bdd5a8;
        v11 = *(ptr_u *)&g_147bdd5a0;
    continue_b18:
        v14 = v14 + 1;
        if (v14 >= v13) {
            sub_142bb6960(); return;
        }
        v12 = v12 + 8;
    }
L_b21:
    sub_141c82b20(16);
    sub_144f16940(&g_147bdd580, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(&g_147bdd580) != 0) {
            sub_144f16940(&g_147bdd580, &local_1c);
            v16 = local_1c;
            if ((~v16 & 0xfffffff) == 0) {
                local_18 = 0x3fffff;
                v17 = 0x3fffff;
            } else {
                sub_1453c6320(&local_18, v16);
                v17 = local_18;
            }
            v18 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, v17);
            if (v18 != 0) {
                sub_142bb65c0(0x67a02fc1, v18);
            }
        }
    }
    v19 = *(uint16_u *)&g_147bdd590;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_147bdd588;
        v21 = 0;
        v22 = v19;
        v23 = 0;
        do {
            v24 = v20 + v21;
            if (*(uint32_u *)v24 != 0) {
                sub_1412dc950(v24);
                v22 = *(uint16_u *)&g_147bdd590;
                v20 = *(ptr_u *)&g_147bdd588;
            }
            v23 = v23 + 1;
            v21 = v21 + 8;
        } while (v23 < v22);
    }
    v25 = *(uint16_u *)&g_147bdd5a8;
    if (v25 == 0) {
        sub_142bb6960(); return;
    }
    v26 = *(ptr_u *)&g_147bdd5a0;
    v27 = 0;
    v28 = v25;
    v29 = 0;
    for (;;) {
        v30 = v26 + v27;
        if (*(uint32_u *)v30 != 0) {
            sub_141c71b90(v30);
            v28 = *(uint16_u *)&g_147bdd5a8;
            v26 = *(ptr_u *)&g_147bdd5a0;
        }
        v29 = v29 + 1;
        if (v29 >= v28) {
            sub_142bb6960(); return;
        }
        v27 = v27 + 8;
    }
}

void sub_142bb65c0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v7, v8, v11, v13, v14, v15, v18, v19, v20, v21, v24, v26, v27, v28, v29, v30,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v53, v54, v61, v65, v66;
    void *v2, *v9, *v12, *v22, *v25, *v51, *v56, *v57, *v59, *v60, *v63;
    uint8_t v4;
    uint128_t v5, v10, v23, v64;
    uint64_t v16, v31, v41, v43, v44, v45, v46, v47, v48, v49, v50, v52, v55, v58, v62;
    bool v17;

    v1 = *(uint32_u *)&g_147c17ea8;
    v2 = *(ptr_u *)&g_147c17eb0;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    if (v1 == 0) {
        v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = v1 - 1;
        v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v3;
        for (;;) {
            v8 = v7 & v6;
            v9 = v2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v5));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 4)) != a1) goto continue_142bb6647;
                    if ((v14 | (v8 << 4)) != -1) {
                        return;
                    }
                    goto break_b9;
                continue_142bb6647:
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v16 = v1;
    for (;;) {
        v17 = (uint32_t)v16 == 0;
        if (v17) {
            v18 = 0;
        } else {
            v19 = v16 - 1;
            v20 = v3;
            for (;;) {
                v21 = v20 & v19;
                v22 = v2 + (uint64_t)v21 * 272;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v5));
                if (v24 != 0) {
                    v25 = v22 + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(v25 + (v27 << 4)) != a1) goto continue_142bb66de;
                        v28 = (uint32_t)v16 << 4;
                        v29 = v27 | (v21 << 4);
                        if (v29 == v28) {
                            return;
                        }
                        v30 = v28 - 1;
                        v31 = v29;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v31 >> 4) * 272 + ((uint32_t)v31 & 0xf)))) {
                                return;
                            }
                            if (v30 != (uint32_t)v31) {
                                v31 = (uint32_t)(v31 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142bb66de:
                        v32 = (v26 - 1) & v26;
                        v26 = v32;
                    } while (v26 != 0);
                }
                v33 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v33 != 0) break;
                v20 = v21 + 1;
            }
            v34 = *(uint32_u *)&g_147c17eac;
            if (v34 != (uint32_t)v16 * 1392 / 100) {
                v35 = ctz32(v33);
                v36 = (uint32_t)v16 << 4;
                v37 = (v21 << 4) | v35;
                *(uint8_t *)(v22 + v35) = v4;
                *(uint32_u *)&g_147c17eac = v34 + 1;
                if (v37 == v36) {
                    v38 = v36;
                } else {
                    v39 = v37;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) {
                            v38 = v39;
                            goto L_b46;
                        }
                        v40 = v39 + 1;
                        v39 = v40;
                    } while (v36 != v39);
                    v38 = v36;
                }
            L_b46:
                v41 = ((v38 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v38 >> 4) * 272);
                *(uint32_u *)(v41 + 16) = a1;
                *(uint64_u *)(v41 + 24) = a2;
                return;
            }
            v18 = v34;
        }
        v42 = v18 << 1;
        v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
        v44 = (v43 >> 1) | v43;
        v45 = (v44 >> 2) | v44;
        v46 = (v45 >> 4) | v45;
        v47 = (v46 >> 8) | v46;
        v48 = ((v47 >> 16) | v47) + 1;
        v49 = v48 >> 4;
        v50 = v49 * 272;
        v51 = (void *)sub_144d9c140(16, v50);
        *(ptr_u *)&g_147c17eb0 = v51;
        *(uint32_u *)&g_147c17ea8 = (uint32_t)(v48 >> 4);
        v52 = 0;
        do {
            *(uint64_u *)(v51 + v52) = 0x8080808080808080;
            *(uint64_u *)(v51 + v52 + 8) = 0x8080808080808080;
            v52 = v52 + 272;
        } while (v50 != v52);
        if (!v17) {
            v53 = v49 + 0x1ffffff;
            v54 = v49 - 1;
            v55 = (uint64_t)(uint32_t)v16 * 272 + (uint64_t)v2;
            v56 = v2;
            do {
                v57 = v56 + 16;
                v58 = 0;
                do {
                    v59 = v56 + v58;
                    if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b29;
                    v60 = v57 + (v58 << 4);
                    v61 = *(uint32_u *)v60;
                    v62 = (v61 >> 7) & v53;
                    for (;;) {
                        v63 = v51 + v62 * 272;
                        v64 = *(uint128_t *)v63;
                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                        if (v65 != 0) break;
                        v62 = ((uint32_t)v62 + 1) & v54;
                    }
                    v66 = ctz32(v65);
                    *(uint8_t *)(v63 + v66) = (uint8_t)v61 & 0x7f;
                    *(uint128_u *)(v63 + (v66 << 4) + 16) = *(uint128_u *)v60;
                    *(uint8_t *)v59 = 128;
                continue_b29:
                    v58 = v58 + 1;
                } while (v58 != 16);
                v56 = v56 + 272;
            } while ((uint64_t)v56 != v55);
        }
        if (v2 == NULL) {
            v2 = v51;
            v16 = (uint32_t)(v48 >> 4);
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_147c17eb0;
            v16 = *(uint32_u *)&g_147c17ea8;
        }
    }
}

void sub_142bb6960(void)
{
    sub_141cfa5a0(sub_1402a23d0(0x5e65a5a4, 0x6f0783f5)); return;
}
