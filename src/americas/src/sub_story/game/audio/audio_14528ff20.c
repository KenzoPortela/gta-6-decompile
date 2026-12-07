#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14528ff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140466a20.h"
#include "americas/src/sub_story/game/peds/peds_140466ff0.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142dd9f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14528ff20(struct s_14528ff20_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v22, v25, v26, v27, v28, v29, v30,
        v33, v34, v37, v39, v40, v41, v50, v55, v56, v58, v66, v67, v69, v70, v72;
    void *v6, *v10, *v20, *v31, *v35, *v38, *v47, *v51, *v52;
    uint128_t v7, v11, v32, v36;
    uint64_t v18, v19, v42, v45, v48, v49;
    v256_t v21;
    struct s_14528ff20_0 *v23;
    uint8_t v24, v43, v44, v60, v61, v62, v63, v64, v65, v71;
    uint16_t v46;
    struct s_14528ff20_37 *v53;
    int32_t v54, v57;
    float v59;
    bool v68;
    uint8_t local_44[4];

    v1 = *(uint32_u *)&g_14ab76ba8;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_14ab76bb0;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v6 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != (uint32_t)a2) goto continue_14528ffb9;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b7;
                    v16 = *(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                    if (v16 == 0) goto break_b7;
                    v17 = (uint32_t)sub_142dd9f90(v16);
                    v18 = (uint64_t)(v17 & 0xf) * 52 + ((uint64_t)(v17 >> 4) * 848 + *(uint64_u *)&g_14ab76b10);
                    v19 = v17 != -1 ? v18 + 16 : 0;
                    if (v17 == -1) {
                        a2 = (uint32_t)a2;
                        goto break_b7;
                    }
                    sub_140466a20((void *)a1 + 4);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v20 = (void *)(v19 + 4);
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        a1->f0x30_32 = 0;
                    }
                    v21 = *(v256_u *)v20;
                    *(v256_u *)((void *)a1 + 16) = *(v256_u *)(v19 + 16);
                    *(v256_u *)&a1->f0x4_32 = v21;
                    v22 = *(uint32_u *)(v18 + 64);
                    a1->f0x0_32 = v22;
                    v23 = (void *)a1 + 48;
                    v24 = 1;
                    goto L_b13;
                continue_14528ffb9:
                    v25 = (v13 - 1) & v13;
                    v13 = v25;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b7:
    v26 = *(uint32_u *)&g_14ab76ae0;
    if (v26 != 0) {
        v27 = v26 - 1;
        v28 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = (v29 >> 16) ^ v29;
        v31 = *(ptr_u *)&g_14ab76ae8;
        v32 = (uint8_t)v30 & 0x7f;
        v33 = v30 >> 7;
        for (;;) {
            v34 = v33 & v27;
            v35 = v31 + (uint64_t)v34 * 1296;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = v35 + 16;
                v39 = (uint16_t)v37;
                for (;;) {
                    v40 = ctz32(v39);
                    if (*(uint32_u *)(v38 + v40 * 80) == (uint32_t)a2) {
                        v41 = (v34 << 4) | v40;
                        v42 = (v40 & 0xf) * 80 + ((uint64_t)v31 + (uint64_t)(v41 >> 4) * 1296);
                        v43 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v44 = v43;
                        v45 = v41 != -1 ? v42 + 16 : 0;
                        if (v41 == -1) goto L_b9;
                        sub_140466a20((void *)a1 + 4);
                        if (v43 == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            a1->f0x30_32 = 0;
                        }
                        a1->f0x0_32 = 0;
                        a1->f0x34_8 = 1;
                        v46 = *(uint16_u *)(v42 + 88);
                        if (v46 == 0) {
                            v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            goto L_b9;
                        }
                        v47 = *(ptr_u *)(v42 + 80);
                        v48 = (uint64_t)((uint32_t)v46 << 2) * 3;
                        v49 = 0;
                        v50 = 0;
                        for (;;) {
                            v51 = v47 + v49;
                            v52 = v51 + 4;
                            v53 = (struct s_14528ff20_37 *)sub_140466ff0(*(uint32_u *)(v45 + 52), *(uint32_u *)v52, *(uint32_u *)v51, local_44);
                            if (v53 != NULL) {
                                v54 = v53->f0x0_32;
                                if (v54 != -1297274647) {
                                    if (v54 > 6244038) {
                                        if (v54 == 6244039) {
                                            v55 = 5;
                                        } else if (v54 != 1775496816) {
                                            v55 = 0;
                                        } else {
                                            v55 = 2;
                                        }
                                    } else if (v54 == -1669844200) {
                                        v55 = 1;
                                    } else if (v54 != -707594926) {
                                        v55 = 0;
                                    } else {
                                        v55 = 4;
                                    }
                                } else {
                                    v55 = 3;
                                }
                                v56 = *(uint32_u *)v51;
                                v57 = a1->f0x4_32;
                                if (v57 > -707594927) {
                                    if (v57 == 1775496816) {
                                        v58 = 2;
                                    } else if (v57 == 6244039) {
                                        v58 = 5;
                                    } else if (v57 == -707594926) {
                                        v58 = 4;
                                    } else {
                                        v58 = 0;
                                    }
                                } else if (v57 == -1669844200) {
                                    v58 = 1;
                                } else if (v57 != -1297274647) {
                                    v58 = 0;
                                } else {
                                    v58 = 3;
                                }
                                a1->f0x4_32 = v55 > v58 ? v54 : v57;
                                v59 = a1->f0xc_f32;
                                a1->f0x8_f32 = f32_min_x86(a1->f0x8_f32, v53->f0x4_f32);
                                a1->f0xc_f32 = f32_min_x86(v59, v53->f0x8_f32);
                                a1->f0x11_8 = a1->f0x11_8 == 0 ? 0 : (uint32_t)v53->f0xd_8;
                                a1->f0x12_8 = a1->f0x12_8 == 0 ? 0 : (uint32_t)v53->f0xe_8;
                                a1->f0x13_8 = a1->f0x13_8 != 0 ? 1 : (uint32_t)v53->f0xf_8;
                                if (a1->f0x14_8 == 0) {
                                    v60 = 0;
                                } else {
                                    v60 = v53->f0x10_32;
                                }
                                a1->f0x14_8 = v60;
                                a1->f0x1c_f32 = f32_min_x86(a1->f0x1c_f32, v53->f0x18_f32);
                                a1->f0x18_32 = *(uint32_u *)(v56 <= v50 ? (uint64_t)&a1->f0x18_32 : (uint64_t)v53 + 20);
                                if (a1->f0x20_8 != 0) {
                                    v61 = 1;
                                } else {
                                    v61 = v53->f0x1c_32;
                                }
                                a1->f0x20_8 = v61;
                                a1->f0x21_8 = a1->f0x21_8 == 0 ? 0 : (uint32_t)v53->f0x1d_8;
                                a1->f0x22_8 = a1->f0x22_8 == 0 ? 0 : (uint32_t)v53->f0x1e_8;
                                a1->f0x23_8 = a1->f0x23_8 == 0 ? 0 : (uint32_t)v53->f0x1f_8;
                                if (a1->f0x24_8 == 0) {
                                    v62 = 0;
                                } else {
                                    v62 = v53->f0x20_32;
                                }
                                a1->f0x24_8 = v62;
                                a1->f0x25_8 = a1->f0x25_8 == 0 ? 0 : (uint32_t)v53->f0x21_8;
                                a1->f0x26_8 = a1->f0x26_8 == 0 ? 0 : (uint32_t)v53->f0x22_8;
                                a1->f0x27_8 = a1->f0x27_8 == 0 ? 0 : (uint32_t)v53->f0x23_8;
                                if (a1->f0x28_8 == 0) {
                                    v63 = 0;
                                } else {
                                    v63 = v53->f0x24_32;
                                }
                                a1->f0x28_8 = v63;
                                v64 = (v53->f0x25_8 | a1->f0x29_8) & 1;
                                a1->f0x29_8 = v64;
                                if (v64 != 0) {
                                    v65 = 0;
                                } else if (a1->f0x2a_8 != 0) {
                                    v65 = 1;
                                } else {
                                    v65 = v53->f0x26_8;
                                }
                                a1->f0x2a_8 = v65;
                                v66 = a1->f0x2c_32;
                                v67 = v53->f0x28_32;
                                v68 = v56 > v50;
                                a1->f0x2c_32 = v66 > v67 ? v66 : v67;
                                v69 = *(uint32_u *)v52;
                                v70 = a1->f0x0_32;
                                v71 = v69 == v70;
                                if (v69 > v70 || (v68 & v71) != 0) {
                                    v50 = *(uint32_u *)v51;
                                    a1->f0x0_32 = v69;
                                }
                                a1->f0x30_32 = a1->f0x30_32 | *(uint32_u *)(v51 + 8);
                            }
                            v49 = v49 + 12;
                            if (v48 == v49) break;
                        }
                        if (v50 != 0) {
                            return;
                        }
                        v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        goto L_b9;
                    }
                    v72 = (v39 - 1) & v39;
                    if (v72 == 0) break;
                    v39 = v72;
                }
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
            v33 = v34 + 1;
        }
        v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
L_b9:
    sub_140466a20((void *)a1 + 4);
    if (v44 == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v23 = a1;
        v24 = 0;
    } else {
        a1->f0x30_32 = 0;
        v23 = a1;
        v24 = 0;
    }
L_b13:
    v23->f0x0_32 = 0;
    a1->f0x34_8 = v24;
    return;
}
