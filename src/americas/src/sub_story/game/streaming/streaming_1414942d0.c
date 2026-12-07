#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414942d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_141494c20.h"
#include "americas/src/sub_story/game/camera/camera_143b658c0.h"
#include "americas/src/sub_story/game/camera/camera_143b65a50.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1414942d0(struct s_1414942d0_0 *a1, struct s_1414942d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v19, v20, v21, v64, v68, v73;
    void *v4, *v9, *v12, *v22, *v30, *v31, *v34, *v39, *v40, *v43, *v44, *v47, *v48, *v52, *v54, *v57,
        *v58, *v61, *v62, *v75;
    struct s_1450caf90_0 *v6;
    struct s_1452e2b10_0 *v7;
    int64_t v8, v16, v65;
    struct s_1414942d0_42 *v10;
    struct s_1450caf90_0 *v11;
    struct s_1452e2b10_0 *v13;
    struct s_143b65a50_1 *v14, *v18;
    struct s_1414942d0_1 *v15, *v23, *v26, *v33, *v37, *v50;
    struct s_1414942d0_0 *v17, *v24, *v25, *v66, *v67, *v72, *v74, *v77, *v78, *v80;
    float v27, v28, v35, v36, v71;
    struct s_1414942d0_34 *v29, *v60;
    struct s_1452e2b10_0 *v32;
    struct s_1414942d0_38 *v38, *v51, *v56;
    struct s_1452e2b10_0 *v41;
    struct s_1414942d0_39 *v42, *v46;
    struct s_141494c20_1 *v45;
    struct s_141494c20_1 *v49;
    struct s_141494c20_0 *v53;
    struct s_1452e2b10_0 *v55;
    struct s_1452e2b10_0 *v59;
    struct s_1452e2b10_0 *v63;
    struct s_1450caf90_0 *v69;
    struct s_1414942d0_32 *v70;
    struct s_1414942d0_36 *v76;
    struct s_1452e2b10_0 *v79;
    uint16_t local_78;
    uint8_t local_70[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        *(uint64_u *)&local_70[32] = a3;
        *(ptr_u *)&local_70[40] = a2;
        for (;;) {
            if (*(int64_u *)&local_70[32] < 1) {
                v2 = v1 >> 6;
                v3 = v1 >> 5;
                v4 = (void *)a1 + (v2 << 5) - 16;
                v5 = v2 + 1;
                do {
                    v6 = *(ptr_u *)(v4 - 8);
                    *(ptr_u *)local_70 = v6;
                    if (v6 != NULL) {
                        local_78 = (uint16_t)sub_1450caf90(v6, local_70);
                    }
                    *(uint128_u *)&local_70[8] = *(uint128_u *)v4;
                    sub_143b658c0(a1, v5 - 2, v3, &local_78);
                    v7 = *(ptr_u *)local_70;
                    if (v7 != NULL) {
                        sub_1452e2b10(v7, local_78);
                    }
                    v5 = v5 - 1;
                    v4 = v4 - 32;
                } while (v5 > 1);
                v8 = (uint64_t)a2 - (uint64_t)a1;
                if (v8 < 33) {
                    return;
                }
                v9 = (void *)a1 + 16;
                v10 = (void *)a2 - 32;
                do {
                    v11 = (struct s_1450caf90_0 *)v10->f0x8_64;
                    *(ptr_u *)local_70 = v11;
                    if (v11 != NULL) {
                        local_78 = (uint16_t)sub_1450caf90(v11, local_70);
                    }
                    v12 = (void *)v10 + 16;
                    *(uint128_u *)&local_70[8] = *(uint128_u *)v12;
                    if ((void *)v10 != a1) {
                        sub_141494c20(v10, a1->f0x8_64);
                    }
                    v8 = v8 - 32;
                    *(uint128_u *)v12 = *(uint128_u *)v9;
                    sub_143b658c0(a1, 0, v8 >> 5, &local_78);
                    v13 = *(ptr_u *)local_70;
                    if (v13 != NULL) {
                        sub_1452e2b10(v13, local_78);
                    }
                    v10 = (void *)v10 - 32;
                } while (v8 > 32);
                return;
            }
            v14 = (void *)a2 - 32;
            v15 = (void *)a1 + (v1 >> 6 << 5);
            v16 = (int64_t)((uint64_t)v14 - (uint64_t)a1) >> 5;
            if (v16 < 41) {
                v17 = a1;
                v18 = v14;
            } else {
                v19 = (uint64_t)(v16 + 1) >> 3;
                v20 = v19 << 5;
                v21 = v19 << 6;
                v22 = (void *)a1 + v20;
                *(ptr_u *)&local_70[24] = v22;
                sub_143b65a50(a1, v22, (void *)a1 + v21);
                sub_143b65a50((void *)v15 - v20, v15, (void *)v15 + v20);
                v18 = (void *)v14 - v20;
                sub_143b65a50((void *)v14 - v21, v18, v14);
                v17 = *(ptr_u *)&local_70[24];
            }
            sub_143b65a50(v17, v15, v18);
            v23 = v15;
            while ((uint64_t)v23 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)(*(uint64_u *)((void *)v23 - 24) + 16) + 24), *(float_u *)(*(uint64_u *)(v23->f0x8_64 + 16) + 24))) break;
                v23 = (void *)v23 - 32;
            }
            v24 = (void *)v15 + 32;
            while ((uint64_t)v24 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)(v24->f0x8_64 + 16) + 24), *(float_u *)(*(uint64_u *)(v23->f0x8_64 + 16) + 24))) break;
                v24 = (void *)v24 + 32;
            }
            v25 = v24;
            v26 = v23;
            for (;;) {
                for (; (uint64_t)v25 < (uint64_t)a2; v25 = (uint64_t)v25 + 32) {
                    v27 = *(float_u *)(*(uint64_u *)(v23->f0x8_64 + 16) + 24);
                    v28 = *(float_u *)(*(uint64_u *)(v25->f0x8_64 + 16) + 24);
                    if (v28 > v27) continue;
                    if (v27 > v28) break;
                    if (v25 != v24) {
                        v29 = (struct s_1414942d0_34 *)v24->f0x8_64;
                        *(ptr_u *)local_70 = v29;
                        if (v29 != NULL) {
                            local_78 = (uint16_t)sub_1450caf90(v29, local_70);
                        }
                        v30 = (void *)v24 + 16;
                        *(uint128_u *)&local_70[8] = *(uint128_u *)v30;
                        sub_141494c20(v24, v25->f0x8_64);
                        v31 = (void *)v25 + 16;
                        *(uint128_u *)v30 = *(uint128_u *)v31;
                        if ((void *)v25 != &local_78) {
                            sub_141494c20(v25, *(uint64_u *)local_70);
                        }
                        *(uint128_u *)v31 = *(uint128_u *)&local_70[8];
                        v32 = *(ptr_u *)local_70;
                        if (v32 != NULL) {
                            sub_1452e2b10(v32, local_78);
                        }
                    }
                    v24 = (void *)v24 + 32;
                }
                if ((uint64_t)v26 > (uint64_t)a1) {
                    do {
                        v33 = (void *)v26 - 32;
                        v34 = (void *)v26 - 24;
                        v35 = *(float_u *)(*(uint64_u *)(*(uint64_u *)v34 + 16) + 24);
                        v36 = *(float_u *)(*(uint64_u *)(v23->f0x8_64 + 16) + 24);
                        if (!(v36 > v35)) {
                            if (v35 > v36) goto L_b58;
                            v37 = (void *)v23 - 32;
                            if (v26 == v23) {
                                v23 = v37;
                                goto continue_b47;
                            }
                            v38 = *(ptr_u *)((void *)v23 - 24);
                            *(ptr_u *)local_70 = v38;
                            if (v38 != NULL) {
                                local_78 = (uint16_t)sub_1450caf90(v38, local_70);
                            }
                            v39 = (void *)v23 - 16;
                            *(uint128_u *)&local_70[8] = *(uint128_u *)v39;
                            sub_141494c20(v37, *(uint64_u *)v34);
                            v40 = (void *)v26 - 16;
                            *(uint128_u *)v39 = *(uint128_u *)v40;
                            if ((void *)v33 != &local_78) {
                                sub_141494c20(v33, *(uint64_u *)local_70);
                            }
                            *(uint128_u *)v40 = *(uint128_u *)&local_70[8];
                            v41 = *(ptr_u *)local_70;
                            if (v41 == NULL) {
                                v23 = v37;
                            } else {
                                sub_1452e2b10(v41, local_78);
                                v23 = v37;
                            }
                        }
                    continue_b47:
                        v26 = v33;
                    } while ((uint64_t)v26 > (uint64_t)a1);
                    v26 = v33;
                }
            L_b58:
                if ((void *)v25 == a2 && (void *)v26 == a1) break;
                if ((void *)v26 == a1) {
                    if (v24 != v25) {
                        v42 = (struct s_1414942d0_39 *)v23->f0x8_64;
                        *(ptr_u *)local_70 = v42;
                        if (v42 != NULL) {
                            local_78 = (uint16_t)sub_1450caf90(v42, local_70);
                        }
                        v43 = (void *)v23 + 16;
                        *(uint128_u *)&local_70[8] = *(uint128_u *)v43;
                        if ((void *)v23 != v24) {
                            sub_141494c20(v23, v24->f0x8_64);
                        }
                        v44 = (void *)v24 + 16;
                        *(uint128_u *)v43 = *(uint128_u *)v44;
                        v45 = *(ptr_u *)local_70;
                        if ((void *)&local_78 != v24) {
                            sub_141494c20(v24, v45);
                            v45 = *(ptr_u *)local_70;
                        }
                        *(uint128_u *)v44 = *(uint128_u *)&local_70[8];
                        if (v45 != NULL) {
                            sub_1452e2b10(v45, local_78);
                        }
                    }
                    v46 = (struct s_1414942d0_39 *)v23->f0x8_64;
                    *(ptr_u *)local_70 = v46;
                    if (v46 != NULL) {
                        local_78 = (uint16_t)sub_1450caf90(v46, local_70);
                    }
                    v47 = (void *)v23 + 16;
                    *(uint128_u *)&local_70[8] = *(uint128_u *)v47;
                    if ((void *)v23 != v25) {
                        sub_141494c20(v23, v25->f0x8_64);
                    }
                    v48 = (void *)v25 + 16;
                    *(uint128_u *)v47 = *(uint128_u *)v48;
                    v49 = *(ptr_u *)local_70;
                    if ((void *)&local_78 != v25) {
                        sub_141494c20(v25, v49);
                        v49 = *(ptr_u *)local_70;
                    }
                    *(uint128_u *)v48 = *(uint128_u *)&local_70[8];
                    if (v49 != NULL) {
                        sub_1452e2b10(v49, local_78);
                    }
                    v24 = (void *)v24 + 32;
                    v25 = (void *)v25 + 32;
                    v23 = (void *)v23 + 32;
                } else {
                    *(ptr_u *)&local_70[24] = (void *)v26 - 32;
                    if ((void *)v25 == a2) {
                        v50 = (void *)v23 - 32;
                        if (v26 != v23) {
                            v51 = *(ptr_u *)((void *)v26 - 24);
                            *(ptr_u *)local_70 = v51;
                            if (v51 != NULL) {
                                local_78 = (uint16_t)sub_1450caf90(v51, local_70);
                            }
                            v52 = (void *)v26 - 16;
                            v53 = *(ptr_u *)&local_70[24];
                            *(uint128_u *)&local_70[8] = *(uint128_u *)v52;
                            sub_141494c20(v53, *(uint64_u *)((void *)v23 - 24));
                            v54 = (void *)v23 - 16;
                            *(uint128_u *)v52 = *(uint128_u *)v54;
                            if ((void *)&local_78 != v50) {
                                sub_141494c20(v50, *(uint64_u *)local_70);
                            }
                            *(uint128_u *)v54 = *(uint128_u *)&local_70[8];
                            v55 = *(ptr_u *)local_70;
                            if (v55 != NULL) {
                                sub_1452e2b10(v55, local_78);
                            }
                        }
                        v56 = *(ptr_u *)((void *)v23 - 24);
                        *(ptr_u *)local_70 = v56;
                        if (v56 != NULL) {
                            local_78 = (uint16_t)sub_1450caf90(v56, local_70);
                        }
                        v57 = (void *)v23 - 16;
                        *(uint128_u *)&local_70[8] = *(uint128_u *)v57;
                        if ((void *)v23 != v24) {
                            sub_141494c20(v50, *(uint64_u *)((void *)v24 - 24));
                        }
                        v58 = (void *)v24 - 16;
                        v24 = (void *)v24 - 32;
                        *(uint128_u *)v57 = *(uint128_u *)v58;
                        if ((void *)&local_78 != v24) {
                            sub_141494c20(v24, *(uint64_u *)local_70);
                        }
                        *(uint128_u *)v58 = *(uint128_u *)&local_70[8];
                        v59 = *(ptr_u *)local_70;
                        if (v59 == NULL) {
                            v23 = v50;
                        } else {
                            sub_1452e2b10(v59, local_78);
                            v23 = v50;
                        }
                    } else {
                        v60 = (struct s_1414942d0_34 *)v25->f0x8_64;
                        *(ptr_u *)local_70 = v60;
                        if (v60 != NULL) {
                            local_78 = (uint16_t)sub_1450caf90(v60, local_70);
                        }
                        v61 = (void *)v25 + 16;
                        *(uint128_u *)&local_70[8] = *(uint128_u *)v61;
                        if ((uint64_t)v25 != *(uint64_u *)&local_70[24]) {
                            sub_141494c20(v25, *(uint64_u *)((void *)v26 - 24));
                        }
                        v62 = (void *)v26 - 16;
                        *(uint128_u *)v61 = *(uint128_u *)v62;
                        if ((uint64_t)&local_78 != *(uint64_u *)&local_70[24]) {
                            sub_141494c20(*(uint64_u *)&local_70[24], *(uint64_u *)local_70);
                        }
                        *(uint128_u *)v62 = *(uint128_u *)&local_70[8];
                        v63 = *(ptr_u *)local_70;
                        if (v63 != NULL) {
                            sub_1452e2b10(v63, local_78);
                        }
                        v25 = (void *)v25 + 32;
                    }
                    v26 = *(ptr_u *)&local_70[24];
                }
            }
            v64 = *(uint64_u *)&local_70[32];
            v65 = *(uint64_u *)&local_70[40] - (uint64_t)v24;
            *(uint64_u *)&local_70[32] = (v64 >> 2) + (v64 >> 1);
            if ((int64_t)((uint64_t)v23 - (uint64_t)a1) >= v65) {
                sub_1414942d0(v24, a2, *(uint64_u *)&local_70[32]);
                *(ptr_u *)&local_70[40] = v23;
                a2 = v23;
                v24 = a1;
            } else {
                sub_1414942d0(a1, v23, *(uint64_u *)&local_70[32]);
                *(ptr_u *)&local_70[40] = a2;
                a1 = v24;
            }
            v1 = *(uint64_u *)&local_70[40] - (uint64_t)a1;
            if ((int64_t)v1 < 1025) {
                a1 = v24;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v66 = (void *)a1 + 32;
    if ((void *)v66 == a2) {
        return;
    }
    *(ptr_u *)&local_70[24] = (void *)a1 + 16;
    v67 = a1;
    v68 = 0xffffffffffffffe0;
    do {
        v69 = (struct s_1450caf90_0 *)v67->f0x28_64;
        *(ptr_u *)local_70 = v69;
        local_78 = (uint16_t)sub_1450caf90(v69, local_70);
        v70 = *(ptr_u *)local_70;
        *(uint128_u *)&local_70[8] = *(uint128_u *)((void *)v67 + 48);
        v71 = *(float_u *)(v70->f0x10_64 + 24);
        if (*(float_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 24) > v71) {
            v72 = v66;
            v73 = v68;
            do {
                v74 = (void *)v72 - 32;
                sub_141494c20(v72, *(uint64_u *)((void *)v72 - 24));
                *(uint128_u *)((void *)v72 + 16) = *(uint128_u *)((void *)v72 - 16);
                v72 = v74;
                v73 = v73 + 32;
            } while (v73 != 0);
            if ((void *)&local_78 == a1) {
                v75 = *(ptr_u *)&local_70[24];
            } else {
                sub_141494c20(a1, *(uint64_u *)local_70);
                v75 = *(ptr_u *)&local_70[24];
            }
        } else {
            v76 = *(ptr_u *)((void *)v66 - 24);
            if (!(*(float_u *)(v76->f0x10_64 + 24) > v71)) {
                v77 = v66;
            } else {
                v78 = v66;
                do {
                    v77 = (void *)v78 - 32;
                    sub_141494c20(v78, v76);
                    *(uint128_u *)((void *)v78 + 16) = *(uint128_u *)((void *)v78 - 16);
                    v76 = *(ptr_u *)((void *)v78 - 56);
                    v70 = *(ptr_u *)local_70;
                    v78 = v77;
                } while (*(float_u *)(v76->f0x10_64 + 24) > *(float_u *)(v70->f0x10_64 + 24));
            }
            if ((void *)v77 != &local_78) {
                sub_141494c20(v77, v70);
            }
            v75 = (void *)v77 + 16;
        }
        *(uint128_u *)v75 = *(uint128_u *)&local_70[8];
        v79 = *(ptr_u *)local_70;
        if (v79 != NULL) {
            sub_1452e2b10(v79, local_78);
        }
        v80 = (void *)v66 + 32;
        v67 = v66;
        v66 = v80;
        v68 = v68 - 32;
    } while ((void *)v66 != a2);
    return;
}
