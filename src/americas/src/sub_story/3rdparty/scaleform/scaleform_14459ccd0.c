#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459ccd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

void sub_14459ccd0(void *a1, void *a2, struct s_14459ccd0_2 *a3)
{
    struct s_14459ccd0_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v20, v26, v27;
    struct s_14459ccd0_33 *v3;
    int64_t v6, v12, v13, v24;
    void *v9, *v11, *v15, *v18, *v21, *v22, *v23, *v25, *v28, *v29, *v30, *v32, *v37, *v38, *v40;
    struct s_14459ccd0_34 *v10;
    uint32_t v14, v31, v39, v44;
    struct s_14459ccd0_35 *v16, *v34, *v43;
    struct s_1407d50f0_0 *v17, *v35, *v42, *v45;
    struct s_140d07710_0 *v19;
    struct s_1407d50f0_0 *v33;
    struct s_140d07710_0 *v36;
    struct s_1407d50f0_0 *v41;

    v1 = (struct s_14459ccd0_32 *)a3->f0x0_64;
    v2 = (uint64_t)v1->f0x0_8 + 0xb8908ffcb768f005 + (v1->f0x1_8 + (v1->f0x2_8 + (uint64_t)v1->f0x3_8 * 0x1003f) * 0x1003f) * 0x1003f;
    v3 = *(ptr_u *)a1;
    if (v3 == NULL) {
        v4 = 8;
        sub_14459cfa0(a1, a2, v4);
        v3 = *(ptr_u *)a1;
        v5 = v3->f0x8_64;
        v6 = v2 & v5;
        v7 = v3->f0x0_64;
        v8 = *(uint64_u *)((void *)v3 + v6 * 40 + 16);
    } else {
        v5 = v3->f0x8_64;
        v6 = v5 & v2;
        v9 = (void *)v3 + v6 * 40;
        v10 = v9 + 16;
        v8 = v10->f0x0_64;
        if (v8 != -2) {
            if (*(uint64_u *)(v9 + 24) == (uint64_t)v6) {
                v11 = (void *)v3 + 16;
                v12 = v6;
                v13 = v6;
                for (;;) {
                    if (v12 == v6) {
                        v14 = v10->f0x10_32;
                        if (v14 == v1->f0x0_32) {
                            if (v13 < 0) break;
                            v15 = v11 + v13 * 40;
                            *(uint32_u *)(v15 + 16) = v14;
                            v16 = (struct s_14459ccd0_35 *)a3->f0x8_64;
                            if (v16->f0x0_32 == 0) {
                                v17 = (struct s_1407d50f0_0 *)v16->f0x8_64;
                                if (v17 != NULL) {
                                    sub_1407d50f0(v17);
                                }
                            }
                            v18 = v15 + 24;
                            if (*(uint32_u *)v18 == 0) {
                                v19 = *(ptr_u *)(v15 + 32);
                                if (v19 != NULL) {
                                    sub_140d07710(v19);
                                }
                            }
                            *(uint32_u *)v18 = v16->f0x0_32;
                            *(uint64_u *)(v15 + 32) = v16->f0x8_64;
                            return;
                        }
                    }
                    v13 = v10->f0x0_64;
                    if (v13 == -1) break;
                    v10 = v11 + v13 * 40;
                    v12 = *(uint64_u *)((void *)v10 + 8);
                }
            }
        }
        v7 = v3->f0x0_64;
        if (v7 * 5 > (v5 << 2) + 4) {
            v20 = (v5 + 1) << 1;
            sub_14459cfa0(a1, a2, v20);
            v3 = *(ptr_u *)a1;
            v5 = v3->f0x8_64;
            v6 = v2 & v5;
            v7 = v3->f0x0_64;
            v8 = *(uint64_u *)((void *)v3 + v6 * 40 + 16);
        }
    }
    v21 = (void *)v3 + v6 * 40;
    v22 = v21 + 16;
    v3->f0x0_64 = v7 + 1;
    if (v8 != -2) {
        v23 = (void *)v3 + 16;
        v24 = v6;
        do {
            v24 = (v24 + 1) & v5;
            v25 = v23 + v24 * 40;
        } while (*(uint64_u *)v25 != -2);
        v26 = *(uint64_u *)(v21 + 24);
        if (v26 != (uint64_t)v6) {
            v27 = v26;
            do {
                v28 = v23 + v27 * 40;
                v27 = *(uint64_u *)v28;
            } while (v27 != (uint64_t)v6);
            *(uint64_u *)v25 = v8;
            *(uint64_u *)(v25 + 8) = v26;
            v29 = v21 + 32;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v29;
            v30 = v21 + 40;
            v31 = *(uint32_u *)v30;
            *(uint32_u *)(v25 + 24) = v31;
            v32 = v21 + 48;
            v33 = *(ptr_u *)v32;
            *(ptr_u *)(v25 + 32) = v33;
            if (((v33 == NULL) | (v31 != 0)) == 0) {
                sub_1407d50f0(v33);
            }
            *(uint64_u *)v28 = v24;
            *(uint32_u *)v29 = *(uint32_u *)a3->f0x0_64;
            v34 = (struct s_14459ccd0_35 *)a3->f0x8_64;
            if (v34->f0x0_32 == 0) {
                v35 = (struct s_1407d50f0_0 *)v34->f0x8_64;
                if (v35 != NULL) {
                    sub_1407d50f0(v35);
                }
            }
            if (*(uint32_u *)v30 != 0) {
                v24 = 0xffffffffffffffff;
                goto L_b44;
            }
            v36 = *(ptr_u *)v32;
            v24 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v25 = v8;
            *(uint64_u *)(v25 + 8) = v6;
            v37 = v21 + 32;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v37;
            v38 = v21 + 40;
            v39 = *(uint32_u *)v38;
            *(uint32_u *)(v25 + 24) = v39;
            v40 = v21 + 48;
            v41 = *(ptr_u *)v40;
            *(ptr_u *)(v25 + 32) = v41;
            if (((v41 == NULL) | (v39 != 0)) == 0) {
                sub_1407d50f0(v41);
            }
            *(uint32_u *)v37 = *(uint32_u *)a3->f0x0_64;
            v34 = (struct s_14459ccd0_35 *)a3->f0x8_64;
            if (v34->f0x0_32 == 0) {
                v42 = (struct s_1407d50f0_0 *)v34->f0x8_64;
                if (v42 != NULL) {
                    sub_1407d50f0(v42);
                }
            }
            if (*(uint32_u *)v38 != 0) goto L_b44;
            v36 = *(ptr_u *)v40;
        }
        if (v36 != NULL) {
            sub_140d07710(v36);
        }
    L_b44:
        *(uint32_u *)(v21 + 40) = v34->f0x0_32;
        *(uint64_u *)(v21 + 48) = v34->f0x8_64;
        *(uint64_u *)v22 = v24;
    } else {
        *(uint64_u *)v22 = 0xffffffffffffffff;
        *(uint64_u *)(v21 + 24) = 0;
        *(uint32_u *)(v21 + 32) = *(uint32_u *)a3->f0x0_64;
        v43 = (struct s_14459ccd0_35 *)a3->f0x8_64;
        v44 = v43->f0x0_32;
        *(uint32_u *)(v21 + 40) = v44;
        v45 = (struct s_1407d50f0_0 *)v43->f0x8_64;
        *(ptr_u *)(v21 + 48) = v45;
        if (((v45 == NULL) | (v44 != 0)) == 0) {
            sub_1407d50f0(v45);
        }
    }
    *(uint64_u *)(v21 + 24) = v6;
    return;
}

void sub_14459cfa0(void *a1, uint64_t a2, void *a3)
{
    struct s_14459cfa0_32 *v1, *v19, *v34;
    uint64_t v2, v3, v4, v5, v8, v9, v11, v12, v13, v14, v15, v16, v18, v20, v28, v35, v36, v37, v40,
        v41, v42, v44, v45, v46, v47, v48, v49, v52, v54, v56, v57;
    struct s_140d07710_0 *v6;
    struct class_14663bde0 *v7;
    uint8_t v10;
    struct class_14663bde0 *v17;
    uint128_t v21, v23, v25, v27, v29, v32;
    v256_t v22, v24, v30, v31, v33;
    void *v26, *v38, *v43, *v50, *v51, *v53, *v55, *v58, *v59, *v60, *v62, *v66, *v67, *v69;
    struct s_14459cfa0_33 *v39;
    uint32_t v61, v68, v72;
    struct s_1407d50f0_0 *v63;
    struct s_1407d50f0_0 *v64;
    struct s_140d07710_0 *v65;
    struct s_1407d50f0_0 *v70;
    struct s_1407d50f0_0 *v71;
    struct s_1407d50f0_0 *v73;
    struct s_140d07710_0 *v74;
    struct class_14663bde0 *v75;
    uint8_t local_98[24];
    uint32_t local_7c;

    *(uint64_u *)&local_98[8] = a2;
    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = *(uint64_u *)a1 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b13;
            if (*(uint32_u *)(v5 + 24) == 0) {
                v6 = *(ptr_u *)(v5 + 32);
                if (v6 != NULL) {
                    sub_140d07710(v6);
                }
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b13:
            v4 = v4 + 1;
            v3 = v3 + 40;
        } while (v4 <= v2);
        v7 = *(ptr_u *)&g_14abcc310;
        v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v8 = 8;
        } else {
            v9 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v10 = *(uint8_t *)(g_14674a6f0 + (v9 >> 56)) + 56;
                    } else {
                        v11 = v9 >> 48;
                        v10 = *(uint8_t *)(g_14674a6f0 + v11) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v12 = v9 >> 40;
                    v10 = *(uint8_t *)(g_14674a6f0 + v12) + 40;
                } else {
                    v13 = v9 >> 32;
                    v10 = *(uint8_t *)(g_14674a6f0 + v13) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v14 = v9 >> 24;
                    v10 = *(uint8_t *)(g_14674a6f0 + v14) + 24;
                } else {
                    v15 = v9 >> 16;
                    v10 = *(uint8_t *)(g_14674a6f0 + v15) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v16 = v9 >> 8;
                v10 = *(uint8_t *)(g_14674a6f0 + v16) + 8;
            } else {
                v10 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v8 = (uint64_t)2 << (v10 & 0x3f);
        }
        v17 = *(ptr_u *)&g_14abcc310;
        v18 = *(uint64_u *)&local_98[8];
        local_7c = 261;
        v19 = (struct s_14459cfa0_32 *)v17->vt->vf14__purecall(v17, v18, v8 * 40 + 16, &local_7c);
        v20 = v8 - 1;
        v21 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        *(ptr_u *)local_98 = v19;
        v19->f0x0_64 = 0;
        v19->f0x8_64 = v20;
        v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = u128(0x1, 0x0);
        v26 = (void *)v19 + 16;
        v27 = u128(0x3, 0x2);
        v28 = (v8 + 3) & 0xfffffffffffffffc;
        do {
            v29 = v_sgt64x2(v25 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
            if (((uint8_t)~(uint32_t)v29 & 1) != 0) {
                *(uint64_u *)v26 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v21) >> 32) & 1) != 0) {
                *(uint64_u *)(v26 + 40) = 0xfffffffffffffffe;
            }
            v30 = concat256_128(v27, v25);
            v31 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v32 = extract64_256(v31, 128);
            if (((uint8_t)((v_shuffle64x2(v32, v32, 0, 0) ^ v21) >> 64) & 1) != 0) {
                *(uint64_u *)(v26 + 80) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v31, 128), extract128_256(v31, 128), 2, 2, 2, 2) ^ v21) >> 96) & 1) != 0) {
                *(uint64_u *)(v26 + 120) = 0xfffffffffffffffe;
            }
            v33 = v_add64x4(v30, v256(0x4, 0x4, 0x4, 0x4));
            v25 = trunc128_256(v33);
            v26 = v26 + 160;
            v27 = extract128_256(v33, 128);
            v28 = v28 - 4;
        } while (v28 != 0);
        v34 = *(ptr_u *)a1;
        if (v34 == NULL) {
            *(ptr_u *)a1 = v19;
            return;
        }
        v35 = v34->f0x8_64;
        *(ptr_u *)&local_98[16] = a1;
        v36 = 0;
        do {
            v37 = *(uint64_u *)a1 + v36 * 40;
            v38 = (void *)(v37 + 16);
            if (*(uint64_u *)v38 == -2) goto continue_b73;
            v39 = *(ptr_u *)local_98;
            v40 = *(uint8_t *)(v37 + 35);
            v41 = *(uint8_t *)(v37 + 34);
            v42 = *(uint8_t *)(v37 + 33);
            v43 = (void *)(v37 + 32);
            v44 = *(uint8_t *)v43;
            if (v39 == NULL) {
                v45 = 8;
                sub_14459cfa0(local_98, *(uint64_u *)&local_98[8], v45);
                v39 = *(ptr_u *)local_98;
                v46 = v39->f0x0_64;
                v47 = v39->f0x8_64;
            } else {
                v46 = v39->f0x0_64;
                v47 = v39->f0x8_64;
                if (v46 * 5 > (v47 << 2) + 4) {
                    v48 = (v47 + 1) << 1;
                    sub_14459cfa0(local_98, *(uint64_u *)&local_98[8], v48);
                    v39 = *(ptr_u *)local_98;
                    v46 = v39->f0x0_64;
                    v47 = v39->f0x8_64;
                }
            }
            v39->f0x0_64 = v46 + 1;
            v49 = (v44 + 0xb8908ffcb768f005 + (v42 + (v41 + v40 * 0x1003f) * 0x1003f) * 0x1003f) & v47;
            v50 = (void *)v39 + v49 * 40;
            v51 = v50 + 16;
            v52 = *(uint64_u *)v51;
            if (v52 != -2) {
                v53 = (void *)v39 + 16;
                v54 = v49;
                do {
                    v54 = (v54 + 1) & v47;
                    v55 = v53 + v54 * 40;
                } while (*(uint64_u *)v55 != -2);
                v56 = *(uint64_u *)(v50 + 24);
                if (v56 != v49) {
                    v57 = v56;
                    do {
                        v58 = v53 + v57 * 40;
                        v57 = *(uint64_u *)v58;
                    } while (v57 != v49);
                    *(uint64_u *)v55 = v52;
                    *(uint64_u *)(v55 + 8) = v56;
                    v59 = v50 + 32;
                    *(uint32_u *)(v55 + 16) = *(uint32_u *)v59;
                    v60 = v50 + 40;
                    v61 = *(uint32_u *)v60;
                    *(uint32_u *)(v55 + 24) = v61;
                    v62 = v50 + 48;
                    v63 = *(ptr_u *)v62;
                    *(ptr_u *)(v55 + 32) = v63;
                    if (((v63 == NULL) | (v61 != 0)) == 0) {
                        sub_1407d50f0(v63);
                    }
                    *(uint64_u *)v58 = v54;
                    *(uint32_u *)v59 = *(uint32_u *)v43;
                    if (*(uint32_u *)(v37 + 40) == 0) {
                        v64 = *(ptr_u *)(v37 + 48);
                        if (v64 != NULL) {
                            sub_1407d50f0(v64);
                        }
                    }
                    if (*(uint32_u *)v60 != 0) {
                        v54 = 0xffffffffffffffff;
                        goto L_b68;
                    }
                    v65 = *(ptr_u *)v62;
                    v54 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v55 = v52;
                    *(uint64_u *)(v55 + 8) = v49;
                    v66 = v50 + 32;
                    *(uint32_u *)(v55 + 16) = *(uint32_u *)v66;
                    v67 = v50 + 40;
                    v68 = *(uint32_u *)v67;
                    *(uint32_u *)(v55 + 24) = v68;
                    v69 = v50 + 48;
                    v70 = *(ptr_u *)v69;
                    *(ptr_u *)(v55 + 32) = v70;
                    if (((v70 == NULL) | (v68 != 0)) == 0) {
                        sub_1407d50f0(v70);
                    }
                    *(uint32_u *)v66 = *(uint32_u *)v43;
                    if (*(uint32_u *)(v37 + 40) == 0) {
                        v71 = *(ptr_u *)(v37 + 48);
                        if (v71 != NULL) {
                            sub_1407d50f0(v71);
                        }
                    }
                    if (*(uint32_u *)v67 != 0) goto L_b68;
                    v65 = *(ptr_u *)v69;
                }
                if (v65 != NULL) {
                    sub_140d07710(v65);
                }
            L_b68:
                *(uint32_u *)(v50 + 40) = *(uint32_u *)(v37 + 40);
                *(uint64_u *)(v50 + 48) = *(uint64_u *)(v37 + 48);
                *(uint64_u *)v51 = v54;
            } else {
                *(uint64_u *)v51 = 0xffffffffffffffff;
                *(uint64_u *)(v50 + 24) = 0;
                *(uint32_u *)(v50 + 32) = *(uint32_u *)v43;
                v72 = *(uint32_u *)(v37 + 40);
                *(uint32_u *)(v50 + 40) = v72;
                v73 = *(ptr_u *)(v37 + 48);
                *(ptr_u *)(v50 + 48) = v73;
                if (__builtin_expect(!!(((v73 == NULL) | (v72 != 0)) == 0), 1)) {
                    sub_1407d50f0(v73);
                }
            }
            *(uint64_u *)(v50 + 24) = v49;
            if (*(uint32_u *)(v37 + 40) == 0) {
                v74 = *(ptr_u *)(v37 + 48);
                if (v74 != NULL) {
                    sub_140d07710(v74);
                }
            }
            *(uint64_u *)v38 = 0xfffffffffffffffe;
            a1 = *(ptr_u *)&local_98[16];
        continue_b73:
            v36 = v36 + 1;
        } while (v36 <= v35);
        v75 = *(ptr_u *)&g_14abcc310;
        v75->vt->vf12__purecall(v75, *(uint64_u *)a1);
        v19 = *(ptr_u *)local_98;
        *(ptr_u *)a1 = v19;
    }
    return;
}
