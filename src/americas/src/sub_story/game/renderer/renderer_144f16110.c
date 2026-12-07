#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16c20.h"

int32_t sub_144f16110(uint32_t a1)
{
    uint32_t v1, v2, v10, v11, v14, v17, v18, v26, v27, v30, v33, v34, v41, v42, v44, v45, v48, v50, v51,
        v52, v53, v56, v61, v62, v64, v66, v72, v73, v75, v76, v81, v82, v84, v90, v91, v93, v94;
    uint64_t v3, v5, v6, v8, v13, v25, v29, v46, v49, v54, v57, v59, v65, v68, v78, v83, v86, v96;
    struct s_144f16110_33 *v4, *v7, *v58;
    void *v9, *v55;
    bool v12, v15, v20, v24, v28, v31, v36, v40, v63, v67, v71, v74, v80, v85, v89, v92, v98;
    int64_t v16, v19, v21, v22, v23, v32, v35, v37, v38, v39, v69, v70, v77, v79, v87, v88, v95, v97;
    uint128_t v43, v47;
    uint8_t v60;
    uint8_t local_48[8];

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_1474fc298;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
        } else {
            v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v5 == v3) {
            v6 = *(uint64_u *)&g_1474fc298;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v7->f0x1440_8 = 1;
                v8 = sub_1400063f0();
                v7->f0x1438_64 = v8;
                v9 = (void *)v7 + 5176;
            } else {
                v9 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v8 = *(uint64_u *)v9;
            }
            if (v8 == v6) {
                *(uint8_t *)&g_1474fc2a0 = *(uint8_t *)&g_1474fc2a0 + 1;
            } else {
                v10 = *(uint32_u *)g_1474fc280;
                for (;;) {
                continue_b15:
                    if ((v10 & 0x10000ff) == 0) {
                        v11 = atomic_cas32((uint64_t)g_1474fc280, v10, v10 | 0x1000000);
                        v12 = v10 == v11;
                        if (v12) break;
                        v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                    } else {
                        v13 = v10;
                        v14 = atomic_cas32((uint64_t)g_1474fc280, v10, v10 + 0x10000);
                        v15 = v10 == v14;
                        if (v10 != v14) {
                            v10 = v15 ? v13 : (uint64_t)v14;
                            continue;
                        }
                        v16 = *(uint64_u *)&g_1474fc290;
                        v17 = ((uint32_t)*(uint64_u *)&g_1474fc290 >> 7) & 0xffffff;
                        v18 = v17;
                        while (v18 != 0) {
                            if (v16 < 4294967296) {
                                pause();
                                v16 = *(uint64_u *)&g_1474fc290;
                            } else {
                                v19 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                                v20 = v16 == v19;
                                v21 = v20 ? v16 : v19;
                                if (v16 == v21) {
                                    v10 = v13;
                                    goto continue_b15;
                                }
                                v16 = v21;
                            }
                            v18 = v18 - 1;
                        }
                        v22 = *(uint64_u *)&g_1474fc290;
                        do {
                            *(uint64_u *)local_48 = v22;
                            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_48) {
                                if ((uint8_t)sub_140006180(&g_1474fc290, 1, local_48) != 0) {
                                    v10 = v13;
                                    goto continue_b15;
                                }
                            }
                            v23 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                            v24 = v22 == v23;
                            v22 = v24 ? v22 : v23;
                        } while (*(uint64_u *)local_48 != (uint64_t)v22);
                        v10 = v13;
                    }
                }
                *(uint8_t *)&g_1474fc2a0 = 1;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v25 = sub_1400063f0();
                    *(uint64_u *)v9 = v25;
                    *(uint64_u *)&g_1474fc298 = v25;
                } else {
                    *(uint64_u *)&g_1474fc298 = *(uint64_u *)v9;
                }
            }
        } else {
            if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
                v26 = *(uint32_u *)g_1474fc280;
                for (;;) {
                continue_b35:
                    if ((v26 & 0x1ff0000) == 0) {
                        v27 = atomic_cas32((uint64_t)g_1474fc280, v26, v26 + 1);
                        v28 = v26 == v27;
                        if (v28) break;
                        v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                    } else {
                        v29 = v26;
                        v30 = atomic_cas32((uint64_t)g_1474fc280, v26, v26 + 256);
                        v31 = v26 == v30;
                        if (v26 != v30) {
                            v26 = v31 ? v29 : (uint64_t)v30;
                            continue;
                        }
                        v32 = *(uint64_u *)&g_1474fc288;
                        v33 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                        v34 = v33;
                        while (v34 != 0) {
                            if (v32 < 4294967296) {
                                pause();
                                v32 = *(uint64_u *)&g_1474fc288;
                            } else {
                                v35 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                                v36 = v32 == v35;
                                v37 = v36 ? v32 : v35;
                                if (v32 == v37) {
                                    v26 = v29;
                                    goto continue_b35;
                                }
                                v32 = v37;
                            }
                            v34 = v34 - 1;
                        }
                        v38 = *(uint64_u *)&g_1474fc288;
                        do {
                            *(uint64_u *)local_48 = v38;
                            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_48) {
                                if ((uint8_t)sub_140006180(&g_1474fc288, 1, local_48) != 0) {
                                    v26 = v29;
                                    goto continue_b35;
                                }
                            }
                            v39 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                            v40 = v38 == v39;
                            v38 = v40 ? v38 : v39;
                        } while (*(uint64_u *)local_48 != (uint64_t)v38);
                        v26 = v29;
                    }
                }
                sub_144f16a90(g_1474fc280);
            }
            sub_144f16a00(g_1474fc280);
        }
        v41 = *(uint32_u *)&g_1474fc2b0;
        if (v41 == 0) {
            v2 = 0;
        } else {
            v42 = v41 - 1;
            v43 = (uint8_t)a1 & 0x7f;
            v44 = v1 >> 7;
            for (;;) {
                v45 = v44 & v42;
                v46 = (uint64_t)v45 * 272;
                v47 = *(uint128_t *)(g_1474fc2c0 + v46);
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = v46 + (uint64_t)&g_1474fc2d0;
                    v50 = (uint16_t)v48;
                    do {
                        v51 = ctz32(v50);
                        v52 = *(uint32_u *)(v49 + (v51 << 4)) & 0x3fffff;
                        if (v52 == 0x3fffff || v1 != v52) goto continue_144f16731;
                        v53 = (v45 << 4) | v51;
                        v54 = v53 != -1 ? ((v51 & 0xf) << 4) + ((uint64_t)(v53 >> 4) * 272 + (uint64_t)g_1474fc280) + 80 : 0;
                        if (v53 == -1) {
                            v2 = 0;
                            goto L_b61;
                        }
                        v55 = (void *)(v54 + 8);
                        ((uint64_t (*)(FD_ANYARGS))sub_144f16940)(*(uint64_u *)v55 + 20, local_48, 255);
                        if ((~*(uint32_u *)local_48 & 0xfffffff) == 0) {
                            v2 = 0;
                            goto L_b61;
                        }
                        v2 = (uint32_t)sub_144e7ac10(*(uint64_u *)v55 + 20);
                        goto L_b61;
                    continue_144f16731:
                        v56 = (v50 - 1) & v50;
                        v50 = v56;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                v44 = v45 + 1;
            }
            v2 = 0;
        }
    L_b61:
        v57 = *(uint64_u *)&g_1474fc298;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v58 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v58->f0x1440_8 = 1;
            v59 = sub_1400063f0();
            v58->f0x1438_64 = v59;
        } else {
            v59 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v59 == v57) {
            v60 = *(uint8_t *)&g_1474fc2a0;
            *(uint8_t *)&g_1474fc2a0 = v60 - 1;
            if (v60 != 1) {
                return v2;
            }
            *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
            v61 = *(uint32_u *)g_1474fc280;
            for (;;) {
                v62 = atomic_cas32((uint64_t)g_1474fc280, v61, v61 & 0xfeffffff);
                v63 = v61 == v62;
                v64 = v63 ? (uint64_t)v61 : (uint64_t)v62;
                if (v61 != v62) {
                    v61 = v64;
                } else {
                    break;
                }
            }
            if ((v64 & 0xff0000) != 0) {
                v65 = v64 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v65 & 0xff0000) == 0) {
                        return v2;
                    }
                    v66 = atomic_cas32((uint64_t)g_1474fc280, (uint32_t)v65, (uint32_t)(v65 - 0x10000));
                    v67 = (uint32_t)v65 == v66;
                    v68 = v67 ? (uint64_t)(uint32_t)v65 : (uint64_t)v66;
                    if ((uint32_t)v65 != v66) {
                        v65 = v68;
                    } else {
                        v69 = *(uint64_u *)&g_1474fc290;
                        for (;;) {
                            *(uint64_u *)local_48 = v69;
                            for (;;) {
                                if (v69 > -1) {
                                    v70 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v69, (uint64_t)(v69 + 4294967296));
                                    v71 = v69 == v70;
                                    v69 = v71 ? v69 : v70;
                                    if (*(uint64_u *)local_48 == (uint64_t)v69) goto break_b114;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, local_48) != 0) goto break_b114;
                                v69 = *(uint64_u *)local_48;
                            }
                        }
                    }
                break_b114:
                    if (v67) {
                        return v2;
                    }
                }
            }
            if ((v64 & 0xff00) == 0) {
                return v2;
            }
            v72 = *(uint32_u *)g_1474fc280;
            for (;;) {
                v73 = atomic_cas32((uint64_t)g_1474fc280, v72, v72 & 0xffff00ff);
                v74 = v72 == v73;
                v75 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                if (v72 != v73) {
                    v72 = v75;
                } else {
                    break;
                }
            }
            v76 = (v75 >> 8) & 0xff;
            if (v76 == 0) {
                return v2;
            }
            v77 = *(uint64_u *)&g_1474fc288;
            v78 = (uint64_t)v76 << 32;
            *(uint64_u *)local_48 = v77;
            for (;;) {
                if (v77 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v76, local_48) != 0) break;
                    v77 = *(uint64_u *)local_48;
                } else {
                    v79 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v77, v77 + v78);
                    v80 = v77 == v79;
                    v77 = v80 ? v77 : v79;
                    if (*(uint64_u *)local_48 == (uint64_t)v77) break;
                    *(uint64_u *)local_48 = v77;
                }
            }
        } else {
            if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
                return v2;
            }
            sub_144f16b00(g_1474fc280);
            if ((uint8_t)sub_144f16b90(g_1474fc280) != 0) {
                return v2;
            }
            v81 = atomic_add32((uint64_t)g_1474fc280, 0xffffffff);
            v82 = v81 - 1;
            if ((uint8_t)v82 != 0) {
                sub_144f16c20(g_1474fc280);
                return v2;
            }
            if ((v82 & 0xff0000) != 0) {
                v83 = v82;
                for (;;) {
                    if (((uint32_t)v83 & 0xff0000) == 0) {
                        sub_144f16c20(g_1474fc280);
                        return v2;
                    }
                    v84 = atomic_cas32((uint64_t)g_1474fc280, (uint32_t)v83, (uint32_t)(v83 - 0x10000));
                    v85 = (uint32_t)v83 == v84;
                    v86 = v85 ? (uint64_t)(uint32_t)v83 : (uint64_t)v84;
                    if ((uint32_t)v83 != v84) {
                        v83 = v86;
                    } else {
                        v87 = *(uint64_u *)&g_1474fc290;
                        for (;;) {
                            *(uint64_u *)local_48 = v87;
                            for (;;) {
                                if (v87 > -1) {
                                    v88 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v87, (uint64_t)(v87 + 4294967296));
                                    v89 = v87 == v88;
                                    v87 = v89 ? v87 : v88;
                                    if (*(uint64_u *)local_48 == (uint64_t)v87) goto break_b103;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, local_48) != 0) goto break_b103;
                                v87 = *(uint64_u *)local_48;
                            }
                        }
                    }
                break_b103:
                    if (v85) {
                        sub_144f16c20(g_1474fc280);
                        return v2;
                    }
                }
            }
            if ((v82 & 0xff00) == 0) {
                sub_144f16c20(g_1474fc280);
                return v2;
            }
            v90 = *(uint32_u *)g_1474fc280;
            for (;;) {
                v91 = atomic_cas32((uint64_t)g_1474fc280, v90, v90 & 0xffff00ff);
                v92 = v90 == v91;
                v93 = v92 ? (uint64_t)v90 : (uint64_t)v91;
                if (v90 != v91) {
                    v90 = v93;
                } else {
                    break;
                }
            }
            v94 = (v93 >> 8) & 0xff;
            if (v94 == 0) {
                sub_144f16c20(g_1474fc280);
                return v2;
            }
            v95 = *(uint64_u *)&g_1474fc288;
            v96 = (uint64_t)v94 << 32;
            *(uint64_u *)local_48 = v95;
            for (;;) {
                if (v95 < 0) {
                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v94, local_48) != 0) break;
                    v95 = *(uint64_u *)local_48;
                } else {
                    v97 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v95, v95 + v96);
                    v98 = v95 == v97;
                    v95 = v98 ? v95 : v97;
                    if (*(uint64_u *)local_48 == (uint64_t)v95) break;
                    *(uint64_u *)local_48 = v95;
                }
            }
            sub_144f16c20(g_1474fc280);
        }
    }
    return v2;
}
