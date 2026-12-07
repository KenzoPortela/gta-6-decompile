#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10d60.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140575a70.h"
#include "americas/src/sub_story/game/frontend/frontend_141b223d0.h"
#include "americas/src/sub_story/game/script/script_142146900.h"

int32_t sub_144c10d60(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v23, v29, v30, v31, v37,
        v43, v44, v48, v51, v52, v53, v55, v56, v57, v59, v60, v66, v74, v76, v78;
    bool v3, v54, v58, v64, v67, v69, v72, v75, v80, v84;
    void *v5, *v13, *v16, *v27, *v32, *v46, *v47;
    uint64_t v6, v7, v24, v25, v26, v33, v34, v35, v36, v38, v39, v40, v41, v45, v49, v50, v62, v65, v68,
        v73;
    uint128_t v10, v14, v28, v42;
    int64_t v61, v63, v70, v71, v77, v79, v81, v82, v83;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14aad3d68;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14aad3d68, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14aad3d80;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14aad3d88;
                v6 = (a1 ^ 0x7ffffff8) * 0xff51afd7ed558ccd;
                v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
                v8 = (v7 >> 33) ^ v7;
                v9 = v4 - 1;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = v5 + (uint64_t)v12 * 784;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = v13 + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint64_u *)(v16 + v18 * 48) != a1) goto continue_144c10eff;
                            v19 = (v12 << 4) | v18;
                            if (v19 == -1) {
                                v20 = 0;
                                goto L_b40;
                            }
                            v21 = v19 >> 4;
                            v22 = v21;
                            v23 = v18 & 0xf;
                            v24 = v4;
                            for (;;) {
                                v25 = v21;
                                v26 = v25 * 784;
                                v27 = v5 + v26;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                v30 = v29 == 0 ? 16 : ctz32(v29);
                                if (v21 != v22) {
                                    if (v30 == 0) break;
                                    *(ptr_u *)&local_50[8] = v5;
                                    v31 = v24 - 1;
                                    v32 = v27 + 16;
                                    v33 = 0;
                                    while ((v34 = *(uint64_u *)v32, v35 = ((v34 >> 33) ^ v34) * 0xff51afd7ed558ccd, v36 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53, v37 = (((uint32_t)(v36 >> 33) ^ (uint32_t)v36) >> 7) & v31, (v22 < v37 ? (uint32_t)v24 : 0) + (v22 - v37) > (v21 < v37 ? (uint32_t)v24 : 0) + (v21 - v37))) {
                                        v33 = v33 + 1;
                                        if (v30 == v33) {
                                            v38 = v30;
                                            v5 = *(ptr_u *)&local_50[8];
                                            goto L_b37;
                                        }
                                        v32 = v32 + 48;
                                    }
                                    v39 = v23;
                                    v40 = *(uint64_u *)&local_50[8] + (uint64_t)v22 * 784;
                                    *(uint8_t *)(v39 + v40) = *(uint8_t *)(v27 + v33);
                                    v41 = v39 * 48 + v40;
                                    *(uint64_u *)(v41 + 16) = *(uint64_u *)v32;
                                    sub_142146900(v41 + 24, v32 + 8);
                                    v5 = *(ptr_u *)&g_14aad3d88;
                                    v27 = v5 + v26;
                                    v42 = *(uint128_t *)v27;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    v38 = v43 == 0 ? 16 : ctz32(v43);
                                } else {
                                    v38 = v30;
                                    v33 = v23;
                                }
                                v44 = v38 - 1;
                                if (v44 != (uint32_t)v33) {
                                    v45 = (uint32_t)v33;
                                    *(uint8_t *)(v27 + v45) = *(uint8_t *)(v27 + v44);
                                    v46 = v27 + (uint64_t)v44 * 48;
                                    v47 = v27 + v45 * 48;
                                    *(uint64_u *)(v47 + 16) = *(uint64_u *)(v46 + 16);
                                    sub_142146900(v47 + 24, v46 + 24);
                                    v5 = *(ptr_u *)&g_14aad3d88;
                                    v22 = v25;
                                    v23 = v44;
                                } else {
                                    v22 = v25;
                                    v23 = v33;
                                }
                            L_b37:
                                if ((uint32_t)v38 != 16) break;
                                v48 = *(uint32_u *)&g_14aad3d80;
                                v21 = (v21 + 1) & (v48 - 1);
                                v24 = v48;
                            }
                            v49 = v23;
                            v50 = (uint64_t)v22 * 784 + (uint64_t)v5;
                            *(uint8_t *)(v49 + v50) = 128;
                            sub_141b223d0(v49 * 48 + v50 + 24);
                            *(uint32_u *)&g_14aad3d84 = *(uint32_u *)&g_14aad3d84 - 1;
                            v20 = (v26 & 0xffffffffffffff00) | 1;
                            goto L_b40;
                        continue_144c10eff:
                            v51 = (v17 - 1) & v17;
                            v17 = v51;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
            v20 = 0;
        L_b40:
            v52 = *(uint32_u *)&g_14aad3d68;
            for (;;) {
                v53 = atomic_cas32((uint64_t)&g_14aad3d68, v52, v52 & 0xfeffffff);
                v54 = v52 == v53;
                v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
                if (v52 != v53) {
                    v52 = v55;
                } else {
                    break;
                }
            }
            if ((v55 & 0xff0000) == 0) {
                if ((v55 & 0xff00) == 0) {
                    return v20;
                }
                v56 = *(uint32_u *)&g_14aad3d68;
                for (;;) {
                    v57 = atomic_cas32((uint64_t)&g_14aad3d68, v56, v56 & 0xffff00ff);
                    v58 = v56 == v57;
                    v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                    if (v56 != v57) {
                        v56 = v59;
                    } else {
                        break;
                    }
                }
                v60 = (v59 >> 8) & 0xff;
                if (v60 == 0) {
                    return v20;
                }
                v61 = *(uint64_u *)&g_14aad3d70;
                v62 = (uint64_t)v60 << 32;
                *(uint64_u *)local_50 = v61;
                for (;;) {
                    if (v61 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_14aad3d70, v60, local_50) != 0) break;
                        v61 = *(uint64_u *)local_50;
                    } else {
                        v63 = atomic_cas64((uint64_t)&g_14aad3d70, (uint64_t)v61, v61 + v62);
                        v64 = v61 == v63;
                        v61 = v64 ? v61 : v63;
                        if (*(uint64_u *)local_50 == (uint64_t)v61) break;
                        *(uint64_u *)local_50 = v61;
                    }
                }
            } else {
                v65 = v55 & 0xfeffffff;
                do {
                    if (((uint32_t)v65 & 0xff0000) == 0) {
                        return v20;
                    }
                    v66 = atomic_cas32((uint64_t)&g_14aad3d68, (uint32_t)v65, (uint32_t)(v65 - 0x10000));
                    v67 = (uint32_t)v65 == v66;
                    v68 = v67 ? (uint64_t)(uint32_t)v65 : (uint64_t)v66;
                    v69 = (uint32_t)v65 != v66;
                    if (v69) {
                        v65 = v68;
                    } else {
                        v70 = *(uint64_u *)&g_14aad3d78;
                        for (;;) {
                            *(uint64_u *)local_50 = v70;
                            for (;;) {
                                if (v70 > -1) {
                                    v71 = atomic_cas64((uint64_t)&g_14aad3d78, (uint64_t)v70, (uint64_t)(v70 + 4294967296));
                                    v72 = v70 == v71;
                                    v70 = v72 ? v70 : v71;
                                    if (*(uint64_u *)local_50 == (uint64_t)v70) goto break_b54;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_14aad3d78, 1, local_50) != 0) goto break_b54;
                                v70 = *(uint64_u *)local_50;
                            }
                        }
                    }
                break_b54:;
                } while (v69);
            }
            return v20;
        }
        v73 = v1;
        v74 = atomic_cas32((uint64_t)&g_14aad3d68, v1, v1 + 0x10000);
        v75 = v1 == v74;
        if (v1 != v74) {
            v1 = v75 ? v73 : (uint64_t)v74;
            continue;
        }
        v76 = ((uint32_t)*(uint64_u *)&g_14aad3d78 >> 7) & 0xffffff;
        v77 = *(uint64_u *)&g_14aad3d78;
        v78 = v76;
        while (v78 != 0) {
            if (v77 < 4294967296) {
                pause();
                v77 = *(uint64_u *)&g_14aad3d78;
            } else {
                v79 = atomic_cas64((uint64_t)&g_14aad3d78, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
                v80 = v77 == v79;
                v81 = v80 ? v77 : v79;
                if (v77 == v81) goto L_b16;
                v77 = v81;
            }
            v78 = v78 - 1;
        }
        v82 = *(uint64_u *)&g_14aad3d78;
        do {
            *(uint64_u *)local_50 = v82;
            for (; v82 <= 4294967295; v82 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_14aad3d78, 1, local_50) != 0) goto L_b16;
            }
            v83 = atomic_cas64((uint64_t)&g_14aad3d78, (uint64_t)v82, (uint64_t)(v82 + -4294967296));
            v84 = v82 == v83;
            v82 = v84 ? v82 : v83;
        } while (*(uint64_u *)local_50 != (uint64_t)v82);
    L_b16:
        v1 = v73;
    }
}
