#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e92a30.h"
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

int32_t sub_144e92a30(uint32_t a1)
{
    uint32_t v1, v2, v10, v11, v14, v17, v18, v26, v27, v30, v33, v34, v41, v42, v44, v45, v48, v50, v51,
        v52, v53, v56, v61, v62, v64, v65, v66, v68, v69, v75, v82, v83, v84, v85, v87, v88, v94;
    uint64_t v3, v5, v6, v8, v13, v25, v29, v46, v49, v54, v55, v57, v59, v71, v74, v77, v90, v93, v96;
    struct s_144e92a30_33 *v4, *v7, *v58;
    void *v9;
    bool v12, v15, v20, v24, v28, v31, v36, v40, v63, v67, v73, v76, v78, v81, v86, v92, v95, v97, v100;
    int64_t v16, v19, v21, v22, v23, v32, v35, v37, v38, v39, v70, v72, v79, v80, v89, v91, v98, v99;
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
                } else {
                    v25 = *(uint64_u *)v9;
                }
                *(uint64_u *)&g_1474fc298 = v25;
            }
        } else {
            if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
                v26 = *(uint32_u *)g_1474fc280;
                for (;;) {
                continue_b36:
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
                                    goto continue_b36;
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
                                    goto continue_b36;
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
                        if (v52 == 0x3fffff || v1 != v52) goto continue_144e930c8;
                        v53 = (v45 << 4) | v51;
                        if (v53 == -1) {
                            v2 = 0;
                            goto L_b61;
                        }
                        v54 = ((v51 & 0xf) << 4) + ((uint64_t)(v53 >> 4) * 272 + (uint64_t)g_1474fc280) + 88;
                        sub_144f16940(*(uint64_u *)v54 + 20, local_48);
                        if ((~*(uint32_u *)local_48 & 0xfffffff) == 0) {
                            v2 = 0;
                            goto L_b61;
                        }
                        v55 = sub_144e7ac10(*(uint64_u *)v54 + 20);
                        v2 = ((uint64_t)(uint32_t)v55 & 0xffffffffffffff00) | ((uint8_t)v55 ^ 1);
                        goto L_b61;
                    continue_144e930c8:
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
            if ((v64 & 0xff0000) == 0) {
                if ((v64 & 0xff00) == 0) {
                    return v2;
                }
                v65 = *(uint32_u *)g_1474fc280;
                for (;;) {
                    v66 = atomic_cas32((uint64_t)g_1474fc280, v65, v65 & 0xffff00ff);
                    v67 = v65 == v66;
                    v68 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                    if (v65 != v66) {
                        v65 = v68;
                    } else {
                        break;
                    }
                }
                v69 = (v68 >> 8) & 0xff;
                if (v69 == 0) {
                    return v2;
                }
                v70 = *(uint64_u *)&g_1474fc288;
                v71 = (uint64_t)v69 << 32;
                *(uint64_u *)local_48 = v70;
                for (;;) {
                    if (v70 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_1474fc288, v69, local_48) != 0) break;
                        v70 = *(uint64_u *)local_48;
                    } else {
                        v72 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v70, v70 + v71);
                        v73 = v70 == v72;
                        v70 = v73 ? v70 : v72;
                        if (*(uint64_u *)local_48 == (uint64_t)v70) break;
                        *(uint64_u *)local_48 = v70;
                    }
                }
            } else {
                v74 = v64 & 0xfeffffff;
                do {
                    if (((uint32_t)v74 & 0xff0000) == 0) {
                        return v2;
                    }
                    v75 = atomic_cas32((uint64_t)g_1474fc280, (uint32_t)v74, (uint32_t)(v74 - 0x10000));
                    v76 = (uint32_t)v74 == v75;
                    v77 = v76 ? (uint64_t)(uint32_t)v74 : (uint64_t)v75;
                    v78 = (uint32_t)v74 != v75;
                    if (v78) {
                        v74 = v77;
                    } else {
                        v79 = *(uint64_u *)&g_1474fc290;
                        for (;;) {
                            *(uint64_u *)local_48 = v79;
                            for (;;) {
                                if (v79 > -1) {
                                    v80 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v79, (uint64_t)(v79 + 4294967296));
                                    v81 = v79 == v80;
                                    v79 = v81 ? v79 : v80;
                                    if (*(uint64_u *)local_48 == (uint64_t)v79) goto break_b84;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, local_48) != 0) goto break_b84;
                                v79 = *(uint64_u *)local_48;
                            }
                        }
                    }
                break_b84:;
                } while (v78);
            }
        } else {
            if ((uint8_t)sub_144f16960(g_1474fc280) == 0) {
                return v2;
            }
            sub_144f16b00(g_1474fc280);
            if ((uint8_t)sub_144f16b90(g_1474fc280) != 0) {
                return v2;
            }
            v82 = atomic_add32((uint64_t)g_1474fc280, 0xffffffff);
            v83 = v82 - 1;
            if ((uint8_t)v83 != 0) {
                sub_144f16c20(g_1474fc280);
                return v2;
            }
            if ((v83 & 0xff0000) == 0) {
                if ((v83 & 0xff00) == 0) {
                    sub_144f16c20(g_1474fc280);
                    return v2;
                }
                v84 = *(uint32_u *)g_1474fc280;
                for (;;) {
                    v85 = atomic_cas32((uint64_t)g_1474fc280, v84, v84 & 0xffff00ff);
                    v86 = v84 == v85;
                    v87 = v86 ? (uint64_t)v84 : (uint64_t)v85;
                    if (v84 != v85) {
                        v84 = v87;
                    } else {
                        break;
                    }
                }
                v88 = (v87 >> 8) & 0xff;
                if (v88 == 0) {
                    sub_144f16c20(g_1474fc280);
                    return v2;
                }
                v89 = *(uint64_u *)&g_1474fc288;
                v90 = (uint64_t)v88 << 32;
                *(uint64_u *)local_48 = v89;
                for (;;) {
                    if (v89 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_1474fc288, v88, local_48) != 0) break;
                        v89 = *(uint64_u *)local_48;
                    } else {
                        v91 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v89, v89 + v90);
                        v92 = v89 == v91;
                        v89 = v92 ? v89 : v91;
                        if (*(uint64_u *)local_48 == (uint64_t)v89) break;
                        *(uint64_u *)local_48 = v89;
                    }
                }
            } else {
                v93 = v83;
                do {
                    if (((uint32_t)v93 & 0xff0000) == 0) {
                        sub_144f16c20(g_1474fc280);
                        return v2;
                    }
                    v94 = atomic_cas32((uint64_t)g_1474fc280, (uint32_t)v93, (uint32_t)(v93 - 0x10000));
                    v95 = (uint32_t)v93 == v94;
                    v96 = v95 ? (uint64_t)(uint32_t)v93 : (uint64_t)v94;
                    v97 = (uint32_t)v93 != v94;
                    if (v97) {
                        v93 = v96;
                    } else {
                        v98 = *(uint64_u *)&g_1474fc290;
                        for (;;) {
                            *(uint64_u *)local_48 = v98;
                            for (;;) {
                                if (v98 > -1) {
                                    v99 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v98, (uint64_t)(v98 + 4294967296));
                                    v100 = v98 == v99;
                                    v98 = v100 ? v98 : v99;
                                    if (*(uint64_u *)local_48 == (uint64_t)v98) goto break_b108;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, local_48) != 0) goto break_b108;
                                v98 = *(uint64_u *)local_48;
                            }
                        }
                    }
                break_b108:;
                } while (v97);
            }
            sub_144f16c20(g_1474fc280);
        }
    }
    return v2;
}
