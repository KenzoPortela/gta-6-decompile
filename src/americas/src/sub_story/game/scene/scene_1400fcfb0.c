#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"

int32_t sub_1400fcfb0(struct s_1400fcfb0_0 *a1, struct s_1400fcfb0_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v3, *v6, *v64, *v66;
    uint128_t v2, v4, v53, v56, v57;
    uint32_t v5, v8, v10, v12, v14, v15, v16, v17, v22, v23, v25, v28, v30, v32, v36, v38, v41, v44, v46,
        v48, v58, v61, v62, v63, v68, v69;
    uint8_t v7, v19, v45;
    uint64_t v9, v11, v21, v24, v27, v29, v31, v33, v37, v39, v43, v47, v50, v51, v52, v65, v67;
    bool v13, v70, v71;
    uint16_t v18, v26, v34, v35, v40, v42, v49;
    int32_t v20, v54, v55, v59;
    struct s_1400fcfb0_32 *v60;
    uint8_t local_a8[48];
    uint8_t local_78[56];

    v1 = (void *)a1 + 8;
    v2 = *(uint128_u *)v1;
    v3 = (void *)a1 + 20;
    v4 = *(uint128_u *)v3;
    *(uint8_t *)&local_a8[47] = a4;
    v5 = a2->f0x6_16;
    v6 = *(ptr_u *)&g_149c3e108;
    *(uint8_t *)&local_a8[46] = a3;
    v7 = *(uint8_t *)(v6 + (v5 << 4) + 13);
    *(uint128_u *)&local_78[12] = v4;
    *(uint128_t *)local_78 = v2;
    v8 = a2->f0x0_32;
    *(uint32_u *)&local_78[44] = v7;
    v9 = (uint64_t)(v8 & 0xfff) * 56;
    v10 = *(uint32_u *)(g_149c3e1d4 + v9);
    v11 = v9 + (uint64_t)g_149c3e1d0;
    v12 = (v10 >> 24) & 7;
    v13 = *(uint32_u *)v11 < 0x10000000;
    v14 = a3;
    *(uint64_u *)&local_78[48] = a3;
    *(uint32_u *)&local_78[40] = v12;
    v15 = (v10 & 7) + 1 - v13;
    v16 = v15 - v7;
    v17 = v15 - v14;
    if (v7 < a3) {
        if (v12 >= v14) {
            v18 = *(uint16_u *)(v11 + ((uint64_t)v17 << 1) + 32);
            if (v18 < 2) {
                v19 = 0;
                v20 = 1;
            } else if (v18 == 2) {
                v19 = 1;
                v20 = 1;
            } else if (v18 < 5) {
                v19 = 2;
                v20 = 1;
            } else if (v18 < 9) {
                v19 = 3;
                v20 = 1;
            } else if (v18 < 13) {
                v19 = 4;
                v20 = 1;
            } else if (v18 < 17) {
                v19 = 6;
                v20 = 1;
            } else if (v18 < 25) {
                v19 = 5;
                v20 = 1;
            } else {
                v19 = 6;
                v20 = (((uint32_t)v18 << 12) + 0xffff) >> 16;
            }
            if (v7 != 0) {
                v21 = sub_144fd2840((uint32_t)*(uint16_u *)(v11 + ((uint64_t)v16 << 1) + 32) << 12);
                v22 = 2;
            } else {
                v21 = 0;
                v22 = 1;
            }
        } else {
            if (v12 == 0 || v12 < v7) {
                if (v7 == 0) {
                    v23 = v16;
                    v21 = 0;
                    v24 = v11 + ((uint64_t)v17 << 1);
                    v25 = v23;
                    v26 = *(uint16_u *)(v24 + 32) + *(uint16_u *)(v24 + 24);
                } else {
                    v27 = v11 + ((uint64_t)v17 << 1);
                    v25 = v16;
                    v26 = *(uint16_u *)(v27 + 32) + *(uint16_u *)(v27 + 24) - *(uint16_u *)(v11 + ((uint64_t)(v16 - 1) << 1) + 24);
                    v21 = 0;
                }
            } else if (v7 == 0) {
                v28 = v15;
                v21 = 0;
                v29 = v11 + ((uint64_t)v17 << 1);
                v25 = v28;
                v26 = *(uint16_u *)(v29 + 32) + *(uint16_u *)(v29 + 24);
            } else {
                v21 = sub_144fd2840((uint32_t)*(uint16_u *)(v11 + ((uint64_t)v16 << 1) + 32) << 12);
                v30 = v15;
                v31 = v11 + ((uint64_t)v17 << 1);
                v25 = v30;
                v26 = *(uint16_u *)(v31 + 32) + *(uint16_u *)(v31 + 24);
            }
            v32 = *(uint16_u *)(g_149c3e1f8 + v9);
            v19 = 6;
            v20 = (((uint32_t)v26 + 15) >> 4) * v32;
            v22 = (v25 - v17) * v32 + 1 - ((uint32_t)v21 == 0);
        }
    } else {
        if (*(uint8_t *)&local_a8[46] == 0 || v12 < v14) {
            if (*(uint8_t *)&local_a8[46] != 0 || v12 < v7) {
                v33 = v11 + ((uint64_t)v16 << 1);
                v34 = *(uint16_u *)(v33 + 32) + *(uint16_u *)(v33 + 24);
                if (*(uint8_t *)&local_a8[46] == 0) {
                    v35 = v34;
                    v36 = *(uint16_u *)(g_149c3e1f8 + v9);
                    v37 = (uint64_t)&local_78[24];
                    v38 = (((uint32_t)v35 + 15) >> 4) * v36;
                    v39 = 6;
                    v22 = (v17 - v16) * v36;
                } else {
                    v40 = v34 - *(uint16_u *)(v11 + ((uint64_t)(v17 - 1) << 1) + 24);
                    v41 = *(uint16_u *)(g_149c3e1f8 + v9);
                    v37 = (uint64_t)&local_78[24];
                    v38 = (((uint32_t)v40 + 15) >> 4) * v41;
                    v39 = 6;
                    v22 = (v17 - v16) * v41;
                }
            } else {
                v42 = *(uint16_u *)(v11 + ((uint64_t)v16 << 1) + 32);
                if (v42 <= 1) {
                    v43 = (uint64_t)local_78;
                    v39 = 0;
                    v44 = 1;
                    v22 = 1;
                    *(uint32_u *)v43 = *(uint32_u *)v43 - v44;
                    v21 = 0;
                    v20 = -v44;
                    v45 = 0;
                    v46 = 0;
                    goto L_b61;
                }
                if (v42 != 2) {
                    if (v42 > 4) {
                        if (v42 > 8) {
                            if (v42 > 12) {
                                if (v42 < 17) {
                                    v37 = (uint64_t)&local_78[24];
                                    v39 = 6;
                                    v38 = 1;
                                    v22 = 1;
                                } else {
                                    if (v42 > 24) {
                                        v47 = (uint64_t)&local_78[24];
                                        v48 = (((uint32_t)v42 << 12) + 0xffff) >> 16;
                                        v39 = 6;
                                        v22 = 1;
                                        *(uint32_u *)v47 = *(uint32_u *)v47 - v48;
                                        v21 = 0;
                                        v20 = -v48;
                                        v45 = 0;
                                        v46 = 0;
                                        goto L_b61;
                                    }
                                    v37 = (uint64_t)&local_78[20];
                                    v39 = 5;
                                    v38 = 1;
                                    v22 = 1;
                                }
                            } else {
                                v37 = (uint64_t)&local_78[16];
                                v39 = 4;
                                v38 = 1;
                                v22 = 1;
                            }
                        } else {
                            v37 = (uint64_t)&local_78[12];
                            v39 = 3;
                            v38 = 1;
                            v22 = 1;
                        }
                    } else {
                        v37 = (uint64_t)&local_78[8];
                        v39 = 2;
                        v38 = 1;
                        v22 = 1;
                    }
                } else {
                    v37 = (uint64_t)&local_78[4];
                    v39 = 1;
                    v38 = 1;
                    v22 = 1;
                }
            }
            *(uint32_u *)v37 = *(uint32_u *)v37 - v38;
            v21 = 0;
            v20 = -v38;
            v45 = 0;
            v46 = 0;
            goto L_b61;
        }
        v49 = *(uint16_u *)(v11 + ((uint64_t)v17 << 1) + 32);
        if (v49 > 1) {
            if (v49 == 2) {
                v19 = 1;
                v20 = 1;
            } else if (v49 < 5) {
                v19 = 2;
                v20 = 1;
            } else if (v49 < 9) {
                v19 = 3;
                v20 = 1;
            } else if (v49 < 13) {
                v19 = 4;
                v20 = 1;
            } else {
                v19 = 6;
                if (v49 < 17) {
                    v20 = 1;
                } else if (v49 < 25) {
                    v19 = 5;
                    v20 = 1;
                } else {
                    v20 = (((uint32_t)v49 << 12) + 0xffff) >> 16;
                }
            }
        } else {
            v19 = 0;
            v20 = 1;
        }
        if (v12 >= v7) {
            v21 = sub_144fd2840((uint32_t)*(uint16_u *)(v11 + ((uint64_t)v16 << 1) + 32) << 12);
        } else {
            v50 = v11 + ((uint64_t)v16 << 1);
            v21 = (((*(uint16_u *)(v50 + 32) + (uint32_t)*(uint16_u *)(v50 + 24)) << 12) + 0xffff) & 0x3fff0000;
        }
        v22 = 2;
    }
    v39 = v19;
    v51 = v39 << 2;
    v52 = (uint64_t)local_a8 + v51 + 48;
    *(uint32_u *)v52 = *(uint32_u *)v52 + v20;
    if (v20 == 0) {
        v45 = 0;
        v46 = 0;
    } else {
        v46 = *(uint32_u *)(g_1465f6d60 + v51) * v20;
        v45 = 1;
    }
L_b61:
    v53 = *(uint128_t *)local_78;
    v54 = *(uint32_u *)&local_78[16];
    v55 = *(uint32_u *)&local_78[20];
    v56 = v_sgt32x4(v53, 0) & v_lshrv32x4(v_add32x4(v53, u128(0x100000003, 0x70000000f)), u128(0x100000002, 0x300000004));
    v57 = v_add32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = (v55 < 1 ? 0 : ((uint32_t)(v55 + 1) >> 1) * 3) + (v54 < 1 ? 0 : ((uint32_t)(v54 + 3) >> 2) * 3) + (uint32_t)v_add32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = *(uint32_u *)&local_78[24] + v58;
    if (v59 > (int32_t)a1->f0x24_32) {
        return 1;
    }
    v60 = (struct s_1400fcfb0_32 *)a1->f0x60_64;
    v61 = v60->f0xc_32;
    v62 = v61 + 1;
    v63 = v62 != v60->f0x10_32 ? v62 : 0;
    if (v63 == v60->f0x8_32) {
        return 2;
    }
    v64 = (void *)v60->f0x0_64;
    v60->f0xc_32 = v63;
    if (v64 == NULL) {
        return 2;
    }
    v65 = *(uint64_u *)&local_78[48];
    v66 = v64 + ((uint64_t)v61 << 4);
    *(uint64_u *)(v66 + 8) = 0;
    *(uint64_u *)v66 = (v65 << 61) | ((uint64_t)a2 & 0x1ffffffffffffff8);
    *(uint128_u *)v3 = *(uint128_u *)&local_78[12];
    *(uint128_u *)v1 = *(uint128_t *)local_78;
    v67 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)&local_a8[47] << 2) + 40;
    *(uint32_u *)v67 = *(uint32_u *)v67 + (uint32_t)((uint64_t)(v20 * (int64_t)*(int32_u *)(g_1465f6d60 + (v39 << 2)) - (int32_t)v21) >> 12);
    if (v58 != 0) {
        a1->f0x78_32 = v58;
    }
    a1->f0x7c_32 = v59;
    a1->f0x8c_32 = a1->f0x8c_32 + v22;
    v68 = *(uint32_u *)&local_78[40];
    a1->f0x80_64 = a1->f0x80_64 + (v46 > 0x10000 ? v46 : 0x10000);
    if (v45 != 0) {
        a1->f0x74_32 = a1->f0x74_32 + v20;
    }
    v69 = *(uint32_u *)&local_78[44];
    v70 = (uint8_t)v69 >= *(uint8_t *)&local_a8[46];
    v71 = v68 < (uint32_t)v65;
    if (v69 == 0 || (v70 | v71) == 0) {
        a1->f0x90_32 = a1->f0x90_32 + 1;
    }
    a1->f0x70_32 = a1->f0x70_32 + 1;
    return 0;
}
