#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553d070.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/system/system_141e1cce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145338110.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"
#include "americas/src/sub_story/game/frontend/frontend_1458078c0.h"

void *sub_14553d070(uint32_t a1, uint64_t a2)
{
    void *v1, *v4, *v5, *v7, *v13, *v16, *v24, *v26, *v27, *v31, *v50, *v57, *v60, *v78, *v83;
    uint64_t v2, v23, v25, v28, v30, v35, v47, v48, v52, v67, v68, v70, v80, v84, v87, v91, v92, v94;
    struct s_14553d070_33 *v3, *v29, *v69;
    uint32_t v6, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v32, v33, v36, v39, v40, v49, v51,
        v53, v55, v56, v59, v61, v62, v63, v64, v65, v66, v71, v72, v73, v74, v76, v77, v85, v93;
    uint128_t v10, v14, v54, v58;
    bool v34, v37, v42, v46, v75, v82, v86, v90;
    int64_t v38, v41, v43, v44, v45, v79, v81, v88, v89;
    uint8_t local_70[17];
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)local_58 = a2;
    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = (void *)v3->f0x10b0_64;
        if (v4 != NULL) {
            v5 = v4 + (v2 << 4);
            v6 = *(uint32_u *)v5;
            if (v6 == 0) {
                v7 = *(ptr_u *)(v5 + 8);
                v8 = v6 << 4;
            } else {
                v7 = *(ptr_u *)(v5 + 8);
                v9 = v6 - 1;
                v10 = (uint8_t)a2 & 0x7f;
                v11 = (uint32_t)a2 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = v7 + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = v13 + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint64_u *)(v16 + (v18 << 4)) != a2) goto continue_14553d229;
                            v19 = v18 | (v12 << 4);
                            if (v19 == -1) {
                                v8 = v6 << 4;
                                goto L_b17;
                            }
                            v20 = v6 << 4;
                            if (v19 == v20) {
                                v8 = v19;
                                goto L_b17;
                            }
                            v8 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto L_b17;
                                v21 = v8 + 1;
                                if (v20 == v21) {
                                    v8 = v20;
                                    goto L_b17;
                                }
                                v8 = v21;
                            }
                        continue_14553d229:
                            v22 = (v17 - 1) & v17;
                            v17 = v22;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
                v8 = v6 << 4;
            }
        L_b17:
            v23 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
            if (v23 != (uint64_t)(v6 & 0xfffffff) * 272) {
                return *(ptr_u *)(v7 + (v23 + 16) + 8);
            }
        }
        v24 = *(ptr_u *)&g_1499fed30;
        v25 = v2 * 88;
        *(ptr_u *)&local_58[8] = v3;
        v26 = v24 + v25;
        v27 = v26 + 24;
        v28 = *(uint64_u *)v27;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v29->f0x1440_8 = 1;
            v30 = sub_1400063f0();
            v29->f0x1438_64 = v30;
        } else {
            v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v30 != v28) {
            v31 = v26 + 8;
            v32 = *(uint32_u *)v26;
            for (;;) {
            continue_b28:
                if ((v32 & 0x1ff0000) == 0) {
                    v33 = atomic_cas32((uint64_t)v26, v32, v32 + 1);
                    v34 = v32 == v33;
                    if (v34) break;
                    v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                } else {
                    v35 = v32;
                    v36 = atomic_cas32((uint64_t)v26, v32, v32 + 256);
                    v37 = v32 == v36;
                    if (v32 != v36) {
                        v32 = v37 ? v35 : (uint64_t)v36;
                        continue;
                    }
                    v38 = *(uint64_u *)v31;
                    v39 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                    v40 = v39;
                    while (v40 != 0) {
                        if (v38 < 4294967296) {
                            pause();
                            v38 = *(uint64_u *)v31;
                        } else {
                            v41 = atomic_cas64((uint64_t)v31, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                            v42 = v38 == v41;
                            v43 = v42 ? v38 : v41;
                            if (v38 == v43) {
                                v32 = v35;
                                goto continue_b28;
                            }
                            v38 = v43;
                        }
                        v40 = v40 - 1;
                    }
                    v44 = *(uint64_u *)v31;
                    do {
                        *(uint64_u *)local_70 = v44;
                        for (; v44 <= 4294967295; v44 = *(uint64_u *)local_70) {
                            if ((uint8_t)sub_140006180(v31, 1, local_70) != 0) {
                                v32 = v35;
                                goto continue_b28;
                            }
                        }
                        v45 = atomic_cas64((uint64_t)v31, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                        v46 = v44 == v45;
                        v44 = v46 ? v44 : v45;
                    } while (*(uint64_u *)local_70 != (uint64_t)v44);
                    v32 = v35;
                }
            }
        }
        v47 = v2 << 4;
        v48 = *(uint64_u *)&g_1499fed28 + v47;
        v49 = *(uint32_u *)v48;
        if (v49 == 0) {
            v50 = *(ptr_u *)(v48 + 8);
            v51 = v49 << 4;
        } else {
            v52 = *(uint64_u *)local_58;
            v50 = *(ptr_u *)(v48 + 8);
            v53 = v49 - 1;
            v54 = (uint8_t)v52 & 0x7f;
            v55 = (uint32_t)v52 >> 7;
            for (;;) {
                v56 = v55 & v53;
                v57 = v50 + (uint64_t)v56 * 272;
                v58 = *(uint128_t *)v57;
                v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v59 != 0) {
                    v60 = v57 + 16;
                    v61 = (uint16_t)v59;
                    do {
                        v62 = ctz32(v61);
                        if (*(uint64_u *)(v60 + (v62 << 4)) != v52) goto continue_14553d5c9;
                        v63 = v62 | (v56 << 4);
                        if (v63 == -1) {
                            v51 = v49 << 4;
                            goto L_b52;
                        }
                        v64 = v49 << 4;
                        if (v63 == v64) {
                            v51 = v63;
                            goto L_b52;
                        }
                        v51 = v63;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) goto L_b52;
                            v65 = v51 + 1;
                            if (v64 == v65) {
                                v51 = v64;
                                goto L_b52;
                            }
                            v51 = v65;
                        }
                    continue_14553d5c9:
                        v66 = (v61 - 1) & v61;
                        v61 = v66;
                    } while (v61 != 0);
                }
                if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                v55 = v56 + 1;
            }
            v51 = v49 << 4;
        }
    L_b52:
        v67 = (uint64_t)(v51 >> 4) * 272 + (uint8_t)(v51 << 4);
        if (v67 == (uint64_t)(v49 & 0xfffffff) * 272) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)(v50 + (v67 + 16) + 8);
        }
        v68 = *(uint64_u *)v27;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v69->f0x1440_8 = 1;
            v70 = sub_1400063f0();
            v69->f0x1438_64 = v70;
        } else {
            v70 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v70 != v68) {
            v71 = atomic_add32((uint64_t)v26, 0xffffffff);
            v72 = v71 - 1;
            if ((uint8_t)v72 == 0) {
                if ((v72 & 0xff0000) == 0) {
                    if ((v72 & 0xff00) != 0) {
                        v73 = *(uint32_u *)v26;
                        for (;;) {
                            v74 = atomic_cas32((uint64_t)v26, v73, v73 & 0xffff00ff);
                            v75 = v73 == v74;
                            v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                            if (v73 != v74) {
                                v73 = v76;
                            } else {
                                break;
                            }
                        }
                        v77 = (v76 >> 8) & 0xff;
                        if (v77 != 0) {
                            v78 = v26 + 8;
                            v79 = *(uint64_u *)v78;
                            v80 = (uint64_t)v77 << 32;
                            *(uint64_u *)local_70 = v79;
                            for (;;) {
                                if (v79 < 0) {
                                    if ((uint8_t)sub_1400062d0(v78, v77, local_70) != 0) break;
                                    v79 = *(uint64_u *)local_70;
                                } else {
                                    v81 = atomic_cas64((uint64_t)v78, (uint64_t)v79, v79 + v80);
                                    v82 = v79 == v81;
                                    v79 = v82 ? v79 : v81;
                                    if (*(uint64_u *)local_70 == (uint64_t)v79) break;
                                    *(uint64_u *)local_70 = v79;
                                }
                            }
                        }
                    }
                } else {
                    v83 = v26 + 16;
                    v84 = v72;
                    do {
                        if (((uint32_t)v84 & 0xff0000) == 0) break;
                        v85 = atomic_cas32((uint64_t)v26, (uint32_t)v84, (uint32_t)(v84 - 0x10000));
                        v86 = (uint32_t)v84 == v85;
                        v87 = v86 ? (uint64_t)(uint32_t)v84 : (uint64_t)v85;
                        if ((uint32_t)v84 != v85) {
                            v84 = v87;
                        } else {
                            v88 = *(uint64_u *)v83;
                            for (;;) {
                                *(uint64_u *)local_70 = v88;
                                for (;;) {
                                    if (v88 > -1) {
                                        v89 = atomic_cas64((uint64_t)v83, (uint64_t)v88, (uint64_t)(v88 + 4294967296));
                                        v90 = v88 == v89;
                                        v88 = v90 ? v88 : v89;
                                        if (*(uint64_u *)local_70 == (uint64_t)v88) goto break_b88;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v83, 1, local_70) != 0) goto break_b88;
                                    v88 = *(uint64_u *)local_70;
                                }
                            }
                        }
                    break_b88:;
                    } while (!v86);
                }
            }
        }
        if (v1 == NULL) {
            return v1;
        }
        v91 = *(uint64_u *)&local_58[8] + 4272;
        if (*(uint64_u *)v91 == 0) {
            return v1;
        }
        v92 = *(uint64_u *)(*(uint64_u *)&g_1499fed30 + v25 + 56);
        if (v92 == 0) {
            v92 = sub_14551d260();
        }
        sub_144fd9dd0(&local_48, v92);
        sub_1458078c0(v47 + *(uint64_u *)v91, local_70, local_58);
        if (*(uint8_t *)&local_70[16] == 1) {
            v93 = *(uint32_u *)&local_70[12];
            v94 = ((v93 & 0xf) << 4) + ((uint64_t)(v93 >> 4) * 272 + *(uint64_u *)local_70);
            *(uint64_u *)(v94 + 16) = *(uint64_u *)local_58;
            *(ptr_u *)(v94 + 24) = v1;
        }
        sub_144fd9d80(local_48);
    }
    return v1;
}
