#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145515b90.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/animation/animation_1413e0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e17c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e18b0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457582d0.h"

void sub_145515b90(void)
{
    uint32_t v1, v3, v4, v5, v11, v12, v14, v15, v16, v21;
    void *v2, *v10, *v13;
    uint64_t v6, v7, v8, v9, v17, v18, v19, v20;
    bool v22;
    uint8_t local_9;

    v1 = *(uint32_u *)&g_149e40d68;
    v2 = *(ptr_u *)&g_149e40d70;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            *(uint8_t *)(((char *)(v10)) + 72) = 0;
            *(uint8_t *)(((char *)(v10)) + 74) = 0;
            if (v4 == v3) {
                v11 = v3;
            } else {
                v11 = v4 + 1;
                for (;;) {
                    if (v11 >= v3) {
                        if (v11 == v3) {
                            v11 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            }
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    v12 = *(uint32_u *)&g_149e40d78;
    v13 = *(ptr_u *)&g_149e40d80;
    v14 = v12 << 4;
    if (v14 != 0) {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    } else {
        v15 = 0;
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 528;
    v18 = (uint64_t)(v15 >> 4) * 528 + ((v15 & 0xf) << 5);
    if (v18 != v17) {
        v19 = v17 + 16;
        v20 = v18 + 16;
        for (;;) {
            *(uint8_t *)(((char *)(v13)) + v20 + 28) = 0;
            if (v15 != v14) {
                v21 = v15 + 1;
                for (;;) {
                    v22 = v21 == v14;
                    if (v21 >= v14) {
                        if (v22) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) goto L_b28;
                    v21 = v21 + 1;
                }
                v21 = v14;
            } else {
                v21 = v14;
            }
        L_b28:
            v20 = (uint64_t)(v21 >> 4) * 528 + ((v21 & 0xf) << 5) + 16;
            if (v20 == v19) break;
            v15 = v21;
        }
    }
    local_9 = 0;
    sub_1413e0dc0(&local_9);
    sub_145515dd0(&local_9);
    if (local_9 != 0) {
        sub_1413e18b0(); return;
    }
    return;
}

void sub_145515dd0(void *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v24, v25,
        v28, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v44, v49, v50, v54, v55, v56,
        v60, v62, v63, v64;
    void *v2, *v18, *v26, *v29, *v46;
    uint64_t v6, v43, v51, v52, v53, v57, v58, v59, v66, v68;
    struct s_145515dd0_32 *v7;
    struct s_145515dd0_33 *v9, *v36;
    uint128_t v23, v27;
    int32_t v45;
    int64_t v47, v67;
    struct s_145515dd0_34 *v48;
    struct s_145758640_0 *v61;
    bool v65;
    struct s_145515dd0_35 *v69, *v70;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[48];
    uint32_t local_44;

    v1 = *(uint32_u *)&g_149e40d68;
    v2 = *(ptr_u *)&g_149e40d70;
    *(uint8_t *)&local_78[23] = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_t *)local_78 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = ((struct s_145515dd0_32 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v3;
    do {
        v9 = (struct s_145515dd0_33 *)v7->f0x8_64;
        if (v9 == NULL) {
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v10 = v4 + 1;
                    if (v8 == v10) {
                        v4 = v8;
                        break;
                    }
                    v4 = v10;
                }
            }
            sub_145759320(v4);
            v2 = *(ptr_u *)&g_149e40d70;
            v11 = *(uint32_u *)&g_149e40d68 << 4;
            if (v4 == v11) {
                v12 = v11;
                *(uint8_t *)a1 = 1;
                v8 = v4;
                v4 = v12;
                goto continue_b20;
            }
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                    v13 = v11;
                    *(uint8_t *)a1 = 1;
                    v8 = v4;
                    v4 = v13;
                    goto continue_b20;
                }
                v14 = v4 + 1;
                v4 = v14;
            } while (v11 != v4);
            v15 = v11;
            v4 = v15;
        } else {
            v16 = v9->f0x44_32;
            v17 = *(uint32_u *)&g_149e40d78;
            if (v17 != 0) {
                v18 = *(ptr_u *)&g_149e40d80;
                v19 = v17 - 1;
                v20 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v22 = (v21 >> 16) ^ v21;
                v23 = (uint8_t)v22 & 0x7f;
                v24 = v22 >> 7;
                for (;;) {
                    v25 = v24 & v19;
                    v26 = ((char *)(v18)) + (uint64_t)v25 * 528;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = ((char *)(v26)) + 16;
                        v30 = (uint16_t)v28;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(((char *)(v29)) + (v31 << 5)) != v16) goto continue_1455161e4;
                            v32 = (v25 << 4) | v31;
                            if (v32 == -1) goto break_b10;
                            if (*(uint8_t *)(((char *)(v18)) + (uint64_t)(v32 >> 4) * 528 + ((v31 & 0xf) << 5) + 46) == 0) goto break_b10;
                            v33 = v16;
                            goto L_b44;
                        continue_1455161e4:
                            v34 = (v30 - 1) & v30;
                            v30 = v34;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                    v24 = v25 + 1;
                }
            }
        break_b10:
            if (v9->f0x4a_8 == 0) {
                if (v9->f0x48_8 == 0) {
                    if ((uint8_t)sub_1457589b0(v9) != 0) {
                        v33 = *(uint32_u *)(v7->f0x8_64 + 68);
                        goto L_b44;
                    }
                }
                if (v4 == v8) {
                    v8 = v4;
                    goto continue_b20;
                }
                v35 = v4 + 1;
                for (;;) {
                    if (v35 >= v8) {
                        if (v35 == v8) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) {
                        v4 = v8;
                        v8 = v35;
                        goto continue_b20;
                    }
                    v35 = v35 + 1;
                }
                v4 = v8;
                goto continue_b20;
            }
            v33 = v16;
        L_b44:
            local_44 = v33;
            sub_1413e17c0(((struct s_1400f1680_0 *)(local_78)), &local_44);
            v36 = (struct s_145515dd0_33 *)v7->f0x8_64;
            if (v36 != NULL) {
                ((struct class_146393690 *)((struct class_146393690 *)v36))->ctor_2();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 80);
            }
            v7->f0x8_64 = 0;
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v37 = v4 + 1;
                    if (v8 == v37) {
                        v4 = v8;
                        break;
                    }
                    v4 = v37;
                }
            }
            sub_145759320(v4);
            v2 = *(ptr_u *)&g_149e40d70;
            v38 = *(uint32_u *)&g_149e40d68 << 4;
            if (v4 != v38) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v39 = v38;
                        *(uint8_t *)a1 = 1;
                        v8 = v4;
                        v4 = v39;
                        goto continue_b20;
                    }
                    v40 = v4 + 1;
                    v4 = v40;
                } while (v38 != v4);
                v41 = v38;
                v42 = v41;
                *(uint8_t *)a1 = 1;
                v8 = v42;
                v4 = v41;
                goto continue_b20;
            }
            v15 = v38;
        }
        *(uint8_t *)a1 = 1;
        v8 = v4;
        v4 = v15;
    continue_b20:
        v43 = ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_145515dd0_32 *)(v43 + 16);
        v44 = v8;
        v8 = v4;
        v4 = v44;
    } while (v43 != (uint64_t)(*(uint32_u *)&g_149e40d68 & 0xfffffff) * 272 + *(uint64_u *)&g_149e40d70);
    v45 = *(uint32_u *)&local_78[8];
    v46 = *(ptr_u *)local_78;
    if (v45 > 0) {
        v47 = 0;
        for (;;) {
            v48 = ((struct s_145515dd0_34 *)(*(ptr_u *)(((char *)(v46)) + (v47 << 3))));
            if (v48 != NULL) {
                for (;;) {
                    v49 = v48->f0x0_32;
                    v50 = (uint32_t)sub_145758450(v49);
                    v51 = ((v50 & 0xf) << 5) + ((uint64_t)(v50 >> 4) * 528 + *(uint64_u *)&g_149e40d80);
                    v52 = v50 == -1 ? 0 : v51 + 16;
                    if (v50 != -1 && *(uint8_t *)(v51 + 44) == 0) {
                        v53 = *(uint64_u *)(v51 + 32);
                        v54 = *(uint32_u *)(v52 + 8) << 4;
                        local_84 = v54;
                        local_80 = v53;
                        if (v54 == 0) {
                            v55 = 0;
                        } else {
                            v55 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v55 & 0xf) + ((uint64_t)(v55 >> 4) * 144 + local_80)))) break;
                                v56 = v55 + 1;
                                if (local_84 == v56) {
                                    v55 = local_84;
                                    break;
                                }
                                v55 = v56;
                            }
                        }
                        v57 = (uint64_t)v54 * 9;
                        v58 = (uint64_t)(v55 >> 4) * 144 + ((uint64_t)(v55 & 0xf) << 3);
                        if (v58 != v57) {
                            *(uint64_u *)&local_78[40] = v57 + 16;
                            v59 = v58 + 16;
                            do {
                                v60 = *(uint32_u *)(local_80 + v59);
                                *(uint64_u *)&local_78[32] = v60;
                                v61 = (struct s_145758640_0 *)sub_145758600(((uint64_t)v60 << 32) | v49);
                                if (v61 != NULL) {
                                    sub_145758640(v61, *(uint64_u *)&local_78[32]);
                                    *(uint8_t *)a1 = 1;
                                }
                                v62 = local_84;
                                if (v55 == v62) {
                                    v63 = v62;
                                    goto continue_b90;
                                }
                                v63 = v55 + 1;
                                for (;;) {
                                    v64 = local_84;
                                    v65 = v63 == v64;
                                    if (v63 >= v64) {
                                        if (v65) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v63 & 0xf) + ((uint64_t)(v63 >> 4) * 144 + local_80)))) goto continue_b90;
                                    v63 = v63 + 1;
                                }
                                v63 = local_84;
                            continue_b90:
                                v59 = (uint64_t)(v63 >> 4) * 144 + ((uint64_t)(v63 & 0xf) << 3) + 16;
                                v55 = v63;
                            } while (v59 != *(uint64_u *)&local_78[40]);
                        }
                        v66 = sub_145758450(v49);
                        if ((uint32_t)v66 != -1) {
                            sub_142e889d0((uint32_t)v66);
                        }
                    }
                    v48 = (struct s_145515dd0_34 *)v48->f0x8_64;
                    if (v48 != NULL) continue;
                    v67 = (int32_t)v47;
                    for (;;) {
                        v47 = v67 + 1;
                        if (v47 >= (int64_t)(uint64_t)(uint32_t)v45) goto break_b22;
                        v48 = ((struct s_145515dd0_34 *)(*(ptr_u *)(((char *)(v46)) + (v67 << 3) + 8)));
                        if (v48 != NULL) break;
                        v67 = v47;
                    }
                }
            }
            v47 = v47 + 1;
            if ((uint32_t)v45 == (uint64_t)v47) break;
        }
    }
break_b22:
    if (v45 == 0) {
        if (v46 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v46))); return;
    }
    v68 = 0;
    for (;;) {
        v69 = ((struct s_145515dd0_35 *)(*(ptr_u *)(((char *)(v46)) + (v68 << 3))));
        if (v69 != NULL) {
            for (;;) {
                v70 = (struct s_145515dd0_35 *)v69->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v69, 16);
                if (v70 == NULL) break;
                v69 = v70;
            }
        }
        v68 = v68 + 1;
        if (v68 >= (uint32_t)v45) break;
    }
    if (v46 != NULL) {
        sub_144d9c130(((uint64_t)(v46))); return;
    }
    return;
}
