#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/system/system_141e1cc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14541f000.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"

void *sub_144da8040(uint32_t a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v7, *v13, *v16, *v26, *v30, *v49, *v56, *v59, *v76, *v80;
    uint64_t v2, v3, v23, v24, v25, v27, v29, v34, v46, v47, v66, v67, v77, v87, v89;
    uint32_t v6, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v31, v32, v35, v38, v39, v48, v50,
        v51, v52, v54, v55, v58, v60, v61, v62, v63, v64, v65, v70, v71, v72, v73, v75, v82, v88;
    uint128_t v10, v14, v53, v57;
    struct s_144da8040_33 *v28, *v68;
    bool v33, v36, v41, v45, v74, v79, v83, v85;
    int64_t v37, v40, v42, v43, v44, v69, v78, v81, v84;
    uint8_t v86;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint64_t local_48;

    local_6c = a2;
    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4280;
        v4 = *(ptr_u *)v3;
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
                v11 = a2 >> 7;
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
                            if (*(uint32_u *)(v16 + (v18 << 4)) != a2) goto continue_144da81f8;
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
                        continue_144da81f8:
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
        v24 = v2 * 88;
        v25 = *(uint64_u *)&g_1499fed18 + v24;
        v26 = (void *)(v25 + 24);
        v27 = *(uint64_u *)v26;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v28->f0x1440_8 = 1;
            v29 = sub_1400063f0();
            v28->f0x1438_64 = v29;
        } else {
            v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        *(uint64_u *)&local_68[24] = v24;
        if (v29 != v27) {
            v30 = (void *)(v25 + 8);
            v31 = *(uint32_u *)v25;
            for (;;) {
            continue_b28:
                if ((v31 & 0x1ff0000) == 0) {
                    v32 = atomic_cas32(v25, v31, v31 + 1);
                    v33 = v31 == v32;
                    if (v33) break;
                    v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                } else {
                    v34 = v31;
                    v35 = atomic_cas32(v25, v31, v31 + 256);
                    v36 = v31 == v35;
                    if (v31 != v35) {
                        v31 = v36 ? v34 : (uint64_t)v35;
                        continue;
                    }
                    v37 = *(uint64_u *)v30;
                    v38 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                    v39 = v38;
                    while (v39 != 0) {
                        if (v37 < 4294967296) {
                            pause();
                            v37 = *(uint64_u *)v30;
                        } else {
                            v40 = atomic_cas64((uint64_t)v30, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                            v41 = v37 == v40;
                            v42 = v41 ? v37 : v40;
                            if (v37 == v42) {
                                v31 = v34;
                                goto continue_b28;
                            }
                            v37 = v42;
                        }
                        v39 = v39 - 1;
                    }
                    v43 = *(uint64_u *)v30;
                    do {
                        *(uint64_u *)local_68 = v43;
                        for (; v43 <= 4294967295; v43 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v30, 1, local_68) != 0) {
                                v31 = v34;
                                goto continue_b28;
                            }
                        }
                        v44 = atomic_cas64((uint64_t)v30, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                        v45 = v43 == v44;
                        v43 = v45 ? v43 : v44;
                    } while (*(uint64_u *)local_68 != (uint64_t)v43);
                    v31 = v34;
                }
            }
        }
        v46 = v2 << 4;
        v47 = *(uint64_u *)&g_1499fed10 + v46;
        v48 = *(uint32_u *)v47;
        if (v48 == 0) {
            v49 = *(ptr_u *)(v47 + 8);
            v50 = v48 << 4;
        } else {
            v51 = local_6c;
            v49 = *(ptr_u *)(v47 + 8);
            v52 = v48 - 1;
            v53 = (uint8_t)v51 & 0x7f;
            v54 = v51 >> 7;
            for (;;) {
                v55 = v54 & v52;
                v56 = v49 + (uint64_t)v55 * 272;
                v57 = *(uint128_t *)v56;
                v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v58 != 0) {
                    v59 = v56 + 16;
                    v60 = (uint16_t)v58;
                    do {
                        v61 = ctz32(v60);
                        if (*(uint32_u *)(v59 + (v61 << 4)) != v51) goto continue_144da8592;
                        v62 = v61 | (v55 << 4);
                        if (v62 == -1) {
                            v50 = v48 << 4;
                            goto L_b52;
                        }
                        v63 = v48 << 4;
                        if (v62 == v63) {
                            v50 = v62;
                            goto L_b52;
                        }
                        v50 = v62;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v49 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) goto L_b52;
                            v64 = v50 + 1;
                            if (v63 == v64) {
                                v50 = v63;
                                goto L_b52;
                            }
                            v50 = v64;
                        }
                    continue_144da8592:
                        v65 = (v60 - 1) & v60;
                        v60 = v65;
                    } while (v60 != 0);
                }
                if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                v54 = v55 + 1;
            }
            v50 = v48 << 4;
        }
    L_b52:
        v66 = (uint64_t)(v50 >> 4) * 272 + (uint8_t)(v50 << 4);
        if (v66 == (uint64_t)(v48 & 0xfffffff) * 272) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)(v49 + (v66 + 16) + 8);
        }
        v67 = *(uint64_u *)v26;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v68 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v68->f0x1440_8 = 1;
            v69 = sub_1400063f0();
            v68->f0x1438_64 = v69;
        } else {
            v69 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if ((uint64_t)v69 != v67) {
            v70 = atomic_add32(v25, 0xffffffff);
            v71 = v70 - 1;
            if ((uint8_t)v71 == 0) {
                if ((v71 & 0xff0000) == 0) {
                    if ((v71 & 0xff00) != 0) {
                        v72 = *(uint32_u *)v25;
                        for (;;) {
                            v73 = atomic_cas32(v25, v72, v72 & 0xffff00ff);
                            v74 = v72 == v73;
                            v69 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                            if (v72 != v73) {
                                v72 = v69;
                            } else {
                                break;
                            }
                        }
                        v75 = ((uint32_t)v69 >> 8) & 0xff;
                        if (v75 != 0) {
                            v76 = (void *)(v25 + 8);
                            v69 = *(uint64_u *)v76;
                            v77 = (uint64_t)v75 << 32;
                            *(uint64_u *)local_68 = v69;
                            for (;;) {
                                if (v69 < 0) {
                                    v69 = sub_1400062d0(v76, v75, local_68);
                                    if ((uint8_t)v69 != 0) break;
                                    v69 = *(uint64_u *)local_68;
                                } else {
                                    v78 = atomic_cas64((uint64_t)v76, (uint64_t)v69, v69 + v77);
                                    v79 = v69 == v78;
                                    v69 = v79 ? v69 : v78;
                                    if (*(uint64_u *)local_68 == (uint64_t)v69) break;
                                    *(uint64_u *)local_68 = v69;
                                }
                            }
                        }
                    }
                } else {
                    v80 = (void *)(v25 + 16);
                    v81 = v71;
                    do {
                        if (((uint32_t)v81 & 0xff0000) == 0) break;
                        v82 = atomic_cas32(v25, (uint32_t)v81, (uint32_t)(v81 - 0x10000));
                        v83 = (uint32_t)v81 == v82;
                        v69 = v83 ? (uint64_t)(uint32_t)v81 : (uint64_t)v82;
                        if ((uint32_t)v81 != v82) {
                            v81 = v69;
                        } else {
                            v69 = *(uint64_u *)v80;
                            for (;;) {
                                *(uint64_u *)local_68 = v69;
                                for (;;) {
                                    if (v69 > -1) {
                                        v84 = atomic_cas64((uint64_t)v80, (uint64_t)v69, (uint64_t)(v69 + 4294967296));
                                        v85 = v69 == v84;
                                        v69 = v85 ? v69 : v84;
                                        if (*(uint64_u *)local_68 == (uint64_t)v69) goto break_b89;
                                        break;
                                    }
                                    v69 = sub_1400062d0(v80, 1, local_68);
                                    if ((uint8_t)v69 != 0) goto break_b89;
                                    v69 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b89:;
                    } while (!v83);
                }
            }
        }
        if (v1 == NULL) {
            v86 = 0;
        } else {
            v86 = *(uint64_u *)v3 != 0;
        }
        if (v86 == 0) {
            return v1;
        }
        v87 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + *(uint64_u *)&local_68[24] + 56);
        if (v87 == 0) {
            v87 = sub_14551d260();
        }
        sub_144fd9dd0(&local_48, v87);
        sub_14541f310(v46 + *(uint64_u *)v3, local_68, &local_6c);
        if (*(uint8_t *)&local_68[16] == 1) {
            v88 = *(uint32_u *)&local_68[12];
            v89 = ((v88 & 0xf) << 4) + ((uint64_t)(v88 >> 4) * 272 + *(uint64_u *)local_68);
            *(uint32_u *)(v89 + 16) = local_6c;
            *(ptr_u *)(v89 + 24) = v1;
        }
        sub_144fd9d80(local_48);
    }
    return v1;
}
