#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14314a6d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431344e0.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/physics/physics_144c9dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9eab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/animation/animation_145572a70.h"

uint64_t sub_14314a6d0(struct s_14314a6d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint32_t local_34;
    uint64_t local_30;

    if ((int32_t)a1->f0x43c_32 < 3) {
        return 2;
    }
    if (a1->f0x8_64 == 0) {
        return 2;
    }
    v1 = a2;
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_30, a2, 1, 0);
    v2 = (void *)local_30;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 12))(v2)   == 0) {
        v3 = 0;
    } else {
        sub_14312d920(a1, &local_34, a3, v1);
        v4 = local_34;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v3 = sub_14314a780(a1, v4, v1, ((struct s_14314a780_3 *)(a4)), a3 != 1);
        }
    }
    return v3;
}

int32_t sub_14314a780(struct s_14314a780_0 *a1, uint32_t a2, uint32_t a3, struct s_14314a780_3 *a4, uint8_t a5)
{
    struct s_14314a780_32 *v1;
    bool v2, v22, v35, v38;
    struct s_14314a780_33 *v3;
    uint32_t v4, v7, v9, v10, v13, v15, v16, v17, v19, v20, v24, v26, v27, v30, v32, v33, v34, v36, v37,
        v39, v42, v47, v51, v52, v53;
    uint64_t v5, v40, v43, v45, v46, v50, v54;
    void *v6, *v11, *v14, *v21, *v23, *v28, *v31, *v49;
    uint128_t v8, v12, v25, v29;
    struct s_14314a780_34 *v18;
    struct s_14314a780_35 *v41;
    struct s_14314a780_36 *v44;
    uint8_t v48;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[32];
    uint64_t local_198;
    uint8_t local_160[272];
    uint8_t local_50[16];

    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_1c0, a2, 1, a5, 0, 0);
    ((struct class_14671ce60 *)((struct class_14671ce60 *)&local_198))->ctor();
    v1 = (struct s_14314a780_32 *)local_1c0;
    v2 = v1 == NULL;
    if (v2) {
        v3 = (struct s_14314a780_33 *)a1->f0x8_64;
        v4 = v3->f0xa8_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (void *)v3->f0xb0_64;
            v7 = v4 - 1;
            v8 = (uint8_t)a2 & 0x7f;
            v9 = a2 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != a2) goto continue_14314a86f;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) {
                            v5 = 0;
                            goto break_b22;
                        }
                        v18 = ((struct s_140133910_0 *)(*(ptr_u *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24)));
                        if (v18 == NULL) {
                            v5 = 0;
                            goto break_b22;
                        }
                        if (v18->f0x3c_32 == 0) {
                            v5 = 0;
                            goto break_b22;
                        }
                        v19 = v18->f0x38_32;
                        if (v19 == 0) {
                            v20 = 0xffffffff;
                            v21 = (void *)v18->f0x40_64;
                            v22 = v20 == -1;
                            v5 = v22 ? 0 : (v22 ? 0 : (uint64_t)(v20 & 0xf) * 352 + ((uint64_t)(v20 >> 4) * 5648 + (uint64_t)v21) + 16) + 8;
                            goto break_b22;
                        }
                        v23 = (void *)v18->f0x40_64;
                        v24 = v19 - 1;
                        v25 = (uint8_t)a3 & 0x7f;
                        v26 = a3 >> 7;
                        for (;;) {
                            v27 = v26 & v24;
                            v28 = ((char *)(v23)) + (uint64_t)v27 * 5648;
                            v29 = *(uint128_t *)v28;
                            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v30 != 0) {
                                v31 = ((char *)(v28)) + 16;
                                v32 = (uint16_t)v30;
                                do {
                                    v33 = ctz32(v32);
                                    if (*(uint32_u *)(((char *)(v31)) + (uint64_t)v33 * 352) != a3) goto continue_14314a92c;
                                    v34 = v33 | (v27 << 4);
                                    v35 = v34 == -1;
                                    v5 = v35 ? 0 : (v35 ? 0 : (uint64_t)(v34 & 0xf) * 352 + ((uint64_t)(v34 >> 4) * 5648 + (uint64_t)v23) + 16) + 8;
                                    goto break_b22;
                                continue_14314a92c:
                                    v36 = (v32 - 1) & v32;
                                    v32 = v36;
                                } while (v32 != 0);
                            }
                            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                                v37 = 0xffffffff;
                                break;
                            }
                            v26 = v27 + 1;
                        }
                        v38 = v37 == -1;
                        v5 = v38 ? 0 : (v38 ? 0 : (uint64_t)(v37 & 0xf) * 352 + ((uint64_t)(v37 >> 4) * 5648 + (uint64_t)v23) + 16) + 8;
                        goto break_b22;
                    continue_14314a86f:
                        v39 = (v15 - 1) & v15;
                        v15 = v39;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v9 = v10 + 1;
            }
        }
    } else {
        v5 = ((uint64_t)(sub_1431388e0(((struct class_1463cdad0 *)(v1)), a3)));
    }
break_b22:
    v40 = a3;
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_1c8, a3, 1, 0);
    v41 = (struct s_14314a780_35 *)local_1c8;
    if (v41 != NULL && (int8_t)v41->f0x6e_8 <= -1) {
        v5 = (uint8_t)sub_14314ac50(((struct s_140246e20_0 *)(v41)), ((uint64_t)(&local_198)), a2) != 0 ? (uint64_t)&local_198 : v5;
    }
    if (v5 == 0) {
        v42 = 0;
    } else {
        v43 = v5 + 312;
        if (*(uint32_u *)v43 != 0 || *(uint8_t *)(v5 + 317) == 1) {
            if ((int32_t)a1->f0x43c_32 < 4) {
                *(ptr_u *)local_1b8 = &local_1d0;
                *(ptr_u *)&local_1b8[8] = (void *)sub_14312edb0;
                *(ptr_u *)&local_1b8[16] = (void *)sub_1401167b0;
                local_1d0 = (uint64_t)a1;
                *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1b8)));
                v42 = 2;
            } else if (v2) {
                v42 = 0;
            } else {
                sub_14312edc0(v1->f0x98_32, ((void *)(v1->f0xa0_64)), local_1b8, a3);
                v44 = ((struct s_14314a780_36 *)(*(ptr_u *)local_1b8));
                if (v44 == NULL) {
                    v42 = 0;
                } else {
                    v45 = sub_14544ed30(1, 2);
                    v46 = sub_14544ed30((uint32_t)v45, 4);
                    v47 = v44->f0x88_64;
                    v48 = ((v47 & 0x1000002) != 0) | ((v44->f0x80_32 & (uint32_t)v46) == 0);
                    if ((((int16_t)v47 > -1) & v48) != 1) {
                        v42 = 2;
                    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v44, 6))(v44, v48, local_1b8, v40)   != 133) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v44, 6))(v44)   != 204) {
                            v42 = 0;
                        } else {
                            v42 = (uint32_t)sub_144c9dea0(((struct class_146705830 *)(v44)), v40, ((uint64_t)(a4)));
                        }
                    } else {
                        v42 = (uint8_t)sub_144c9eab0(((struct s_14148cf00_2 *)(v44)), v40, ((uint64_t)(a4)));
                    }
                }
            }
        } else {
            a4->f0x18_32 = *(uint32_u *)(v5 + 24);
            *(uint128_u *)(((char *)((void *)a4)) + 8) = *(uint128_u *)(v5 + 8);
            a4->f0x1c_64 = *(uint64_u *)(v5 + 28);
            a4->f0x24_64 = *(uint64_u *)(v5 + 36);
            a4->f0x2c_64 = *(uint64_u *)(v5 + 44);
            sub_145572a70(((struct class_14671ce10 *)(((char *)((void *)a4)) + 56)), ((struct s_145572a70_1 *)(v5 + 56)));
            a4->f0x138_64 = *(uint64_u *)v43;
            a4->f0x140_8 = *(uint8_t *)(v5 + 320);
            if (v5 == (uint64_t)a4) {
                v42 = 1;
            } else {
                v49 = ((char *)((void *)a4)) + 328;
                v50 = v5 + 328;
                sub_1406ed890(((struct s_140003fc0_0 *)(v49)));
                sub_1431344e0(((struct s_140003fc0_0 *)(v49)), ((struct s_1400095e0_32 *)(v50)));
                v42 = 1;
            }
        }
        a4->f0x13d_8 = 0;
        v51 = *(uint32_u *)v43;
        if (v51 != 0) {
            v52 = v51;
            a4->f0x138_32 = v52;
        } else if (*(uint8_t *)(v5 + 317) == 1) {
            v53 = 133;
            a4->f0x138_32 = v53;
        }
    }
    local_198 = (uint64_t)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(local_50)));
    v54 = *(uint64_u *)&local_50[8];
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    local_198 = (uint64_t)&g_14671ce40;
    ((struct class_14671ce10 *)((struct class_14671ce10 *)local_160))->dtor();
    return v42;
}

int8_t sub_14314ac50(struct s_14314ac50_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v8, v10, v11, v14, v16, v17, v18, v21, v22, v23, v25, v27, v28, v31, v33, v34,
        v35, v36, v41, v43, v44, v47, v49, v50, v51, v53, v55, v56, v59, v61, v62, v64, v66, v67, v70,
        v72, v73, v74, v77, v78, v80, v82, v83, v86, v88, v89, v90, v94;
    struct s_14314ac50_32 *v2;
    struct s_14314ac50_33 *v3;
    struct s_140c3a620_0 *v4;
    void *v7, *v12, *v15, *v24, *v29, *v32, *v39, *v45, *v48, *v57, *v58, *v63, *v68, *v71, *v79, *v84,
        *v87;
    uint128_t v9, v13, v26, v30, v42, v46, v65, v69, v81, v85;
    uint64_t v19, v38, v75, v92, v93;
    struct s_14314ac50_36 *v20;
    bool v37;
    struct s_14314ac50_34 *v40;
    struct s_14314ac50_35 *v52;
    float v54, v76;
    struct s_14314ac50_37 *v60;
    struct s_14314ac50_38 *v91;
    uint8_t local_88[8];
    uint8_t local_7c[12];
    uint8_t local_6c[4];

    *(uint32_u *)local_7c = 0x7f7fffff;
    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14314ac50_32 *)a1->f0x48_64;
    *(uint64_u *)&local_7c[4] = a2;
    sub_14023e330(v2->f0x93c_32, ((void *)(v2->f0x940_64)), local_88, a3, 1, 1, 0, 0);
    v3 = (struct s_14314ac50_33 *)v2->f0x8_64;
    v4 = ((struct class_1463cdad0 *)(*(ptr_u *)local_88));
    v5 = v3->f0xa8_32;
    if (v5 == 0) {
        v6 = 0xffffffff;
        v7 = (void *)v3->f0xb0_64;
    } else {
        v7 = (void *)v3->f0xb0_64;
        v8 = v5 - 1;
        v9 = (uint8_t)a3 & 0x7f;
        v10 = a3 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) == a3) {
                        v6 = v17 | (v11 << 4);
                        goto break_b11;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b11:
    v19 = v6 != -1 ? ((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + (uint64_t)v7) + 16 : 0;
    if (v4 == NULL) {
        if (v6 == -1) {
            return 0;
        }
        v20 = ((struct s_14314ac50_36 *)(*(ptr_u *)(v19 + 8)));
        v21 = a1->f0x84_32;
        v22 = v20->f0x38_32;
        if (v22 == 0) {
            v23 = 0xffffffff;
            v24 = (void *)v20->f0x40_64;
        } else {
            v24 = (void *)v20->f0x40_64;
            v25 = v22 - 1;
            v26 = (uint8_t)v21 & 0x7f;
            v27 = v21 >> 7;
            for (;;) {
                v28 = v27 & v25;
                v29 = ((char *)(v24)) + (uint64_t)v28 * 5648;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = ((char *)(v29)) + 16;
                    v33 = (uint16_t)v31;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(((char *)(v32)) + (uint64_t)v34 * 352) == v21) {
                            v23 = v34 | (v28 << 4);
                            goto break_b55;
                        }
                        v35 = (v33 - 1) & v33;
                        v33 = v35;
                    } while (v33 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                    v23 = 0xffffffff;
                    break;
                }
                v27 = v28 + 1;
            }
        }
    break_b55:
        v36 = v20->f0x28_32;
        v37 = v23 == -1;
        v38 = v37 ? 0 : (uint64_t)(v23 & 0xf) * 352 + ((uint64_t)(v23 >> 4) * 5648 + (uint64_t)v24) + 16;
        if (v36 == 0) {
            return 0;
        }
        v39 = (void *)v20->f0x30_64;
        v40 = (struct s_14314ac50_34 *)(v38 + 8);
        v41 = v36 - 1;
        v42 = (uint8_t)v21 & 0x7f;
        v43 = v21 >> 7;
        for (;;) {
            v44 = v43 & v41;
            v45 = ((char *)(v39)) + (uint64_t)v44 * 2064;
            v46 = *(uint128_t *)v45;
            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v47 != 0) {
                v48 = ((char *)(v45)) + 16;
                v49 = (uint16_t)v47;
                do {
                    v50 = ctz32(v49);
                    if (*(uint32_u *)(((char *)(v48)) + (v50 << 7)) != v21) goto continue_14314b139;
                    if (v37) {
                        return 0;
                    }
                    v51 = (v44 << 4) | v50;
                    if (v51 == -1) {
                        return 0;
                    }
                    v52 = ((struct s_1400b1780_35 *)(((char *)(v39)) + (uint64_t)(v51 >> 4) * 2064 + ((v50 & 0xf) << 7) + 32));
                    v53 = v1;
                    v54 = 3.4028235e38f;
                    goto break_b25;
                continue_14314b139:
                    v55 = (v49 - 1) & v49;
                    v49 = v55;
                } while (v49 != 0);
            }
            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
                return 0;
            }
            v43 = v44 + 1;
        }
    } else {
        v56 = a1->f0x84_32;
        v40 = (struct s_14314ac50_34 *)sub_1431388e0(v4, v56);
        v52 = (struct s_14314ac50_35 *)sub_140c3a620(v4, v56);
        if (((v40 != NULL) & (v52 != NULL)) == 0) {
            return 0;
        }
        if ((a1->f0x6c_32 & 0xc182080) == 0) {
            *(uint32_u *)local_88 = 0;
            sub_140247060(a1, v4, local_7c, local_88, ((uint64_t)(local_6c)));
            v53 = a1->f0xf4_32;
            v54 = *(float_u *)local_7c;
        } else {
            v53 = v1;
            v54 = 3.4028235e38f;
        }
    }
break_b25:
    if (v53 == 0) {
        return 0;
    }
    v57 = (void *)a1->f0xf8_64;
    v58 = ((char *)(v57)) + ((uint64_t)v53 << 2);
    v59 = 0;
    do {
        sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), local_88, *(uint32_u *)v57, 0, 0);
        v60 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_88));
        if (v60 == NULL) goto L_b31;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v60, 6))(v60)   != 42 || (v60->f0x6c_32 & 0xc182080) != 0) goto L_b31;
        sub_144893270(v60, local_88);
        if (*(uint64_u *)local_88 != (uint64_t)a1) goto L_b31;
        v61 = v52->f0x60_32;
        if (v61 == 0) goto L_b31;
        v62 = *(uint32_u *)v57;
        v63 = (void *)v52->f0x68_64;
        v64 = v61 - 1;
        v65 = (uint8_t)v62 & 0x7f;
        v66 = v62 >> 7;
        for (;;) {
            v67 = v66 & v64;
            v68 = ((char *)(v63)) + (uint64_t)v67 * 1808;
            v69 = *(uint128_t *)v68;
            v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v70 != 0) {
                v71 = ((char *)(v68)) + 16;
                v72 = (uint16_t)v70;
                do {
                    v73 = ctz32(v72);
                    if (*(uint32_u *)(((char *)(v71)) + (uint64_t)v73 * 112) != v62) goto continue_14314af99;
                    v74 = (v67 << 4) | v73;
                    if (v74 == -1) goto L_b31;
                    v75 = (uint64_t)(v73 & 0xf) * 112 + ((uint64_t)v63 + (uint64_t)(v74 >> 4) * 1808);
                    v76 = *(float_u *)(v75 + 40);
                    if (!(v54 >= v76) || !(9999999000.0f > *(float_u *)(v75 + 56))) goto L_b31;
                    v54 = v76;
                    v59 = v62;
                    goto L_b31;
                continue_14314af99:
                    v77 = (v72 - 1) & v72;
                    v72 = v77;
                } while (v72 != 0);
            }
            if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
            v66 = v67 + 1;
        }
    L_b31:
        v57 = ((char *)(v57)) + 4;
    } while (v57 != v58);
    if (v59 == 0) {
        return 0;
    }
    v78 = v40->f0x148_32;
    if (v78 == 0) {
        return 0;
    }
    v79 = (void *)v40->f0x150_64;
    v80 = v78 - 1;
    v81 = (uint8_t)v59 & 0x7f;
    v82 = v59 >> 7;
    for (;;) {
        v83 = v82 & v80;
        v84 = ((char *)(v79)) + (uint64_t)v83 * 5264;
        v85 = *(uint128_t *)v84;
        v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v86 != 0) {
            v87 = ((char *)(v84)) + 16;
            v88 = (uint16_t)v86;
            do {
                v89 = ctz32(v88);
                if (*(uint32_u *)(((char *)(v87)) + (uint64_t)v89 * 328) != v59) goto continue_14314b076;
                v90 = (v83 << 4) | v89;
                if (v90 == -1) {
                    return 0;
                }
                v91 = ((struct s_14314ac50_38 *)(*(ptr_u *)&local_7c[4]));
                v92 = (uint64_t)(v89 & 0xf) * 328 + ((uint64_t)v79 + (uint64_t)(v90 >> 4) * 5264);
                v91->f0x18_32 = *(uint32_u *)(v92 + 48);
                *(uint128_u *)(((char *)((void *)v91)) + 8) = *(uint128_u *)(v92 + 32);
                v91->f0x1c_64 = *(uint64_u *)(v92 + 52);
                v91->f0x24_64 = *(uint64_u *)(v92 + 60);
                v91->f0x2c_64 = *(uint64_u *)(v92 + 68);
                sub_145572a70(((struct class_14671ce10 *)(((char *)((void *)v91)) + 56)), ((struct s_145572a70_1 *)(v92 + 80)));
                v93 = *(uint64_u *)(v92 + 336);
                v91->f0x138_64 = v93;
                return 1;
            continue_14314b076:
                v94 = (v88 - 1) & v88;
                v88 = v94;
            } while (v88 != 0);
        }
        if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) break;
        v82 = v83 + 1;
    }
    return 0;
}
