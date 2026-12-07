#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555c110.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16c20.h"

int32_t sub_14555c110(uint32_t a1)
{
    uint64_t v1, v3, v7, v26, v29, v44, v47, v53, v55, v67, v70, v73, v86, v89, v92;
    struct s_14555c110_33 *v2, *v54;
    uint32_t v4, v5, v8, v11, v12, v19, v20, v22, v24, v25, v28, v30, v31, v32, v33, v34, v35, v36, v37,
        v39, v40, v42, v43, v46, v48, v49, v50, v51, v52, v57, v58, v60, v61, v62, v64, v65, v71, v78,
        v79, v80, v81, v83, v84, v90;
    bool v6, v9, v14, v18, v21, v38, v59, v63, v69, v72, v74, v77, v82, v88, v91, v93, v96;
    int64_t v10, v13, v15, v16, v17, v66, v68, v75, v76, v85, v87, v94, v95;
    uint128_t v23, v27, v41, v45;
    uint8_t v56;
    uint64_t local_40;

    v1 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_1400fd6e0(g_1474fc280);
    } else {
        if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
            v4 = *(uint32_u *)g_1474fc280;
            for (;;) {
            continue_b8:
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = atomic_cas32((uint64_t)g_1474fc280, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (v6) break;
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = atomic_cas32((uint64_t)g_1474fc280, v4, v4 + 256);
                    v9 = v4 == v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = *(uint64_u *)&g_1474fc288;
                    v11 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                    v12 = v11;
                    while (v12 != 0) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = *(uint64_u *)&g_1474fc288;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v14 = v10 == v13;
                            v15 = v14 ? v10 : v13;
                            if (v10 == v15) {
                                v4 = v7;
                                goto continue_b8;
                            }
                            v10 = v15;
                        }
                        v12 = v12 - 1;
                    }
                    v16 = *(uint64_u *)&g_1474fc288;
                    do {
                        local_40 = v16;
                        for (; v16 <= 4294967295; v16 = local_40) {
                            if ((uint8_t)sub_140006180(&g_1474fc288, 1, &local_40) != 0) {
                                v4 = v7;
                                goto continue_b8;
                            }
                        }
                        v17 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v18 = v16 == v17;
                        v16 = v18 ? v16 : v17;
                    } while (local_40 != (uint64_t)v16);
                    v4 = v7;
                }
            }
            sub_144f16a90(g_1474fc280);
        }
        sub_144f16a00(g_1474fc280);
    }
    v19 = *(uint32_u *)&g_1474fc2b0;
    v20 = a1 & 0x3fffff;
    v21 = v19 == 0;
    if (!v21 && v20 != 0x3fffff) {
        v22 = v19 - 1;
        v23 = (uint8_t)a1 & 0x7f;
        v24 = v20 >> 7;
        for (;;) {
            v25 = v24 & v22;
            v26 = (uint64_t)v25 * 272;
            v27 = *(uint128_t *)(g_1474fc2c0 + v26);
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = v26 + (uint64_t)&g_1474fc2d0;
                v30 = (uint16_t)v28;
                do {
                    v31 = ctz32(v30);
                    v32 = *(uint32_u *)(v29 + (v31 << 4)) & 0x3fffff;
                    if (v32 == 0x3fffff || v20 != v32) goto continue_14555c5f8;
                    v33 = (v25 << 4) | v31;
                    if (v33 != -1) {
                        v34 = v33;
                        v35 = v31;
                        goto L_b33;
                    }
                    v36 = 0;
                    goto L_b34;
                continue_14555c5f8:
                    v37 = (v30 - 1) & v30;
                    v30 = v37;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
        v36 = 0;
        goto L_b34;
    }
    if (v21) {
        v36 = 0;
    } else {
        v38 = v20 != 0x3fffff;
        v39 = v38 ? v20 : 0xffffffff;
        v40 = v19 - 1;
        v41 = (uint8_t)v39 & 0x7f;
        v42 = v39 >> 7;
        for (;;) {
            v43 = v42 & v40;
            v44 = (uint64_t)v43 * 272;
            v45 = *(uint128_t *)(g_1474fc2c0 + v44);
            v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v46 != 0) {
                v47 = v44 + (uint64_t)&g_1474fc2d0;
                v48 = (uint16_t)v46;
                do {
                    v49 = ctz32(v48);
                    v50 = *(uint32_u *)(v47 + (v49 << 4)) & 0x3fffff;
                    if ((uint8_t)(v50 != 0x3fffff ? (uint32_t)((v20 == v50) & v38) : (uint32_t)(v20 == 0x3fffff)) != 1) goto continue_14555c7ba;
                    v51 = (v43 << 4) | v49;
                    if (v51 != -1) {
                        v34 = v51;
                        v35 = v49;
                        goto L_b33;
                    }
                    v36 = 0;
                    goto L_b34;
                continue_14555c7ba:
                    v52 = (v48 - 1) & v48;
                    v48 = v52;
                } while (v48 != 0);
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                v36 = 0;
                goto L_b34;
            }
            v42 = v43 + 1;
        }
    L_b33:
        v36 = *(uint16_u *)(*(uint64_u *)(g_1474fc280 + (uint64_t)(v34 >> 4) * 272 + ((v35 & 0xf) << 4) + 88) + 24);
    }
L_b34:
    v53 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v54 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v54->f0x1440_8 = 1;
        v55 = sub_1400063f0();
        v54->f0x1438_64 = v55;
    } else {
        v55 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v55 == v53) {
        v56 = *(uint8_t *)&g_1474fc2a0;
        *(uint8_t *)&g_1474fc2a0 = v56 - 1;
        if (v56 != 1) {
            return v36;
        }
        *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
        v57 = *(uint32_u *)g_1474fc280;
        for (;;) {
            v58 = atomic_cas32((uint64_t)g_1474fc280, v57, v57 & 0xfeffffff);
            v59 = v57 == v58;
            v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
            if (v57 != v58) {
                v57 = v60;
            } else {
                break;
            }
        }
        if ((v60 & 0xff0000) == 0) {
            if ((v60 & 0xff00) == 0) {
                return v36;
            }
            v61 = *(uint32_u *)g_1474fc280;
            for (;;) {
                v62 = atomic_cas32((uint64_t)g_1474fc280, v61, v61 & 0xffff00ff);
                v63 = v61 == v62;
                v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                if (v61 != v62) {
                    v61 = v64;
                } else {
                    break;
                }
            }
            v65 = (v64 >> 8) & 0xff;
            if (v65 == 0) {
                return v36;
            }
            v66 = *(uint64_u *)&g_1474fc288;
            v67 = (uint64_t)v65 << 32;
            local_40 = v66;
            for (;;) {
                if (v66 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v65, &local_40) != 0) break;
                    v66 = local_40;
                } else {
                    v68 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v66, v66 + v67);
                    v69 = v66 == v68;
                    v66 = v69 ? v66 : v68;
                    if (local_40 == (uint64_t)v66) break;
                    local_40 = v66;
                }
            }
        } else {
            v70 = v60 & 0xfeffffff;
            do {
                if (((uint32_t)v70 & 0xff0000) == 0) {
                    return v36;
                }
                v71 = atomic_cas32((uint64_t)g_1474fc280, (uint32_t)v70, (uint32_t)(v70 - 0x10000));
                v72 = (uint32_t)v70 == v71;
                v73 = v72 ? (uint64_t)(uint32_t)v70 : (uint64_t)v71;
                v74 = (uint32_t)v70 != v71;
                if (v74) {
                    v70 = v73;
                } else {
                    v75 = *(uint64_u *)&g_1474fc290;
                    for (;;) {
                        local_40 = v75;
                        for (;;) {
                            if (v75 > -1) {
                                v76 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v75, (uint64_t)(v75 + 4294967296));
                                v77 = v75 == v76;
                                v75 = v77 ? v75 : v76;
                                if (local_40 == (uint64_t)v75) goto break_b57;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_40) != 0) goto break_b57;
                            v75 = local_40;
                        }
                    }
                }
            break_b57:;
            } while (v74);
        }
    } else {
        if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
            return v36;
        }
        sub_144f16b00(g_1474fc280);
        if ((uint8_t)sub_144f16b90(g_1474fc280) != 0) {
            return v36;
        }
        v78 = atomic_add32((uint64_t)g_1474fc280, 0xffffffff);
        v79 = v78 - 1;
        if ((uint8_t)v79 != 0) {
            sub_144f16c20(g_1474fc280);
            return v36;
        }
        if ((v79 & 0xff0000) == 0) {
            if ((v79 & 0xff00) == 0) {
                sub_144f16c20(g_1474fc280);
                return v36;
            }
            v80 = *(uint32_u *)g_1474fc280;
            for (;;) {
                v81 = atomic_cas32((uint64_t)g_1474fc280, v80, v80 & 0xffff00ff);
                v82 = v80 == v81;
                v83 = v82 ? (uint64_t)v80 : (uint64_t)v81;
                if (v80 != v81) {
                    v80 = v83;
                } else {
                    break;
                }
            }
            v84 = (v83 >> 8) & 0xff;
            if (v84 == 0) {
                sub_144f16c20(g_1474fc280);
                return v36;
            }
            v85 = *(uint64_u *)&g_1474fc288;
            v86 = (uint64_t)v84 << 32;
            local_40 = v85;
            for (;;) {
                if (v85 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v84, &local_40) != 0) break;
                    v85 = local_40;
                } else {
                    v87 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v85, v85 + v86);
                    v88 = v85 == v87;
                    v85 = v88 ? v85 : v87;
                    if (local_40 == (uint64_t)v85) break;
                    local_40 = v85;
                }
            }
        } else {
            v89 = v79;
            do {
                if (((uint32_t)v89 & 0xff0000) == 0) {
                    sub_144f16c20(g_1474fc280);
                    return v36;
                }
                v90 = atomic_cas32((uint64_t)g_1474fc280, (uint32_t)v89, (uint32_t)(v89 - 0x10000));
                v91 = (uint32_t)v89 == v90;
                v92 = v91 ? (uint64_t)(uint32_t)v89 : (uint64_t)v90;
                v93 = (uint32_t)v89 != v90;
                if (v93) {
                    v89 = v92;
                } else {
                    v94 = *(uint64_u *)&g_1474fc290;
                    for (;;) {
                        local_40 = v94;
                        for (;;) {
                            if (v94 > -1) {
                                v95 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v94, (uint64_t)(v94 + 4294967296));
                                v96 = v94 == v95;
                                v94 = v96 ? v94 : v95;
                                if (local_40 == (uint64_t)v94) goto break_b81;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_40) != 0) goto break_b81;
                            v94 = local_40;
                        }
                    }
                }
            break_b81:;
            } while (v93);
        }
        sub_144f16c20(g_1474fc280);
    }
    return v36;
}
