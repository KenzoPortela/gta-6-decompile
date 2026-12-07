#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14540f790.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/system/system_1408ce580.h"
#include "americas/src/sub_story/game/audio/audio_1408ce590.h"
#include "americas/src/sub_story/game/audio/audio_1408ce720.h"
#include "americas/src/sub_story/game/system/system_1408ce920.h"
#include "americas/src/sub_story/game/system/system_1408cea00.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1438d4ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dec80.h"

void *sub_14540f790(struct s_14540f790_0 *a1, struct s_14540f790_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v21, v23, v24, v38, v40, v49, v52, v55, v62, v65, v67, v69, v82, v86, v90, v101,
        v106, v111;
    struct s_14540f790_33 *v2, *v39;
    uint32_t v4, v6, v8, v11, v12, v19, v22, v25, v28, v29, v32, v34, v35, v36, v37, v41, v42, v43, v44,
        v46, v47, v53, v60, v61, v64, v66, v70, v72, v75, v77, v78, v79, v80, v81, v83, v84, v85, v87,
        v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v107, v108,
        v109, v110, v112;
    bool v7, v9, v14, v18, v45, v51, v54, v56, v59;
    int64_t v10, v13, v15, v16, v17, v48, v50, v57, v58;
    struct s_1408ce580_0 *v20;
    void *v26, *v30, *v33, *v63, *v68, *v73, *v76;
    uint128_t v27, v31, v74;
    uint8_t v71;
    uint64_t local_48;

    if (!(a1->f0x48_f32 >= 0.0f)) {
        return NULL;
    }
    if (a2->f0x8_64 != 0) {
        v1 = *(uint64_u *)&g_149090168;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v2->f0x1440_8 = 1;
            v3 = sub_1400063f0();
            v2->f0x1438_64 = v3;
        } else {
            v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v3 != v1) {
            v4 = *(uint32_u *)&g_149090150;
            for (;;) {
            continue_b9:
                v5 = v4;
                if ((v4 & 0x1ff0000) == 0) {
                    v6 = atomic_cas32((uint64_t)&g_149090150, v4, v4 + 1);
                    v7 = v4 == v6;
                    if (v7) break;
                    v4 = v7 ? v5 : (uint64_t)v6;
                } else {
                    v8 = atomic_cas32((uint64_t)&g_149090150, v4, v4 + 256);
                    v9 = v4 == v8;
                    if (v4 != v8) {
                        v4 = v9 ? v5 : (uint64_t)v8;
                        continue;
                    }
                    v10 = *(uint64_u *)&g_149090158;
                    v11 = ((uint32_t)*(uint64_u *)&g_149090158 >> 7) & 0xffffff;
                    v12 = v11;
                    while (v12 != 0) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = *(uint64_u *)&g_149090158;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_149090158, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v14 = v10 == v13;
                            v15 = v14 ? v10 : v13;
                            if (v10 == v15) {
                                v4 = v5;
                                goto continue_b9;
                            }
                            v10 = v15;
                        }
                        v12 = v12 - 1;
                    }
                    v16 = *(uint64_u *)&g_149090158;
                    do {
                        local_48 = v16;
                        for (; v16 <= 4294967295; v16 = local_48) {
                            if ((uint8_t)sub_140006180(&g_149090158, 1, &local_48) != 0) {
                                v4 = v5;
                                goto continue_b9;
                            }
                        }
                        v17 = atomic_cas64((uint64_t)&g_149090158, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v18 = v16 == v17;
                        v16 = v18 ? v16 : v17;
                    } while (local_48 != (uint64_t)v16);
                    v4 = v5;
                }
            }
        }
        v19 = *(uint32_u *)&g_14999f048;
        if (v19 == 0) {
            v20 = NULL;
        } else {
            v21 = a2->f0x8_64;
            v22 = v19 - 1;
            v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
            v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
            v25 = (v24 >> 33) ^ v24;
            v26 = *(ptr_u *)&g_14999f050;
            v27 = (uint8_t)v25 & 0x7f;
            v28 = v25 >> 7;
            for (;;) {
                v29 = v28 & v22;
                v30 = v26 + (uint64_t)v29 * 272;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = v30 + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint64_u *)(v33 + (v35 << 4)) != v21) goto continue_14540fd53;
                        v36 = (v29 << 4) | v35;
                        if (v36 == -1) {
                            v20 = NULL;
                            goto L_b31;
                        }
                        v20 = *(ptr_u *)(v26 + (uint64_t)(v36 >> 4) * 272 + ((v35 & 0xf) << 4) + 24);
                        goto L_b31;
                    continue_14540fd53:
                        v37 = (v34 - 1) & v34;
                        v34 = v37;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                v28 = v29 + 1;
            }
            v20 = NULL;
        }
    L_b31:
        v38 = *(uint64_u *)&g_149090168;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v39->f0x1440_8 = 1;
            v40 = sub_1400063f0();
            v39->f0x1438_64 = v40;
        } else {
            v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v40 != v38) {
            v41 = atomic_add32((uint64_t)&g_149090150, 0xffffffff);
            v42 = v41 - 1;
            if ((uint8_t)v42 == 0) {
                if ((v42 & 0xff0000) == 0) {
                    if ((v42 & 0xff00) != 0) {
                        v43 = *(uint32_u *)&g_149090150;
                        for (;;) {
                            v44 = atomic_cas32((uint64_t)&g_149090150, v43, v43 & 0xffff00ff);
                            v45 = v43 == v44;
                            v46 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                            if (v43 != v44) {
                                v43 = v46;
                            } else {
                                break;
                            }
                        }
                        v47 = (v46 >> 8) & 0xff;
                        if (v47 != 0) {
                            v48 = *(uint64_u *)&g_149090158;
                            v49 = (uint64_t)v47 << 32;
                            local_48 = v48;
                            for (;;) {
                                if (v48 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_149090158, v47, &local_48) != 0) break;
                                    v48 = local_48;
                                } else {
                                    v50 = atomic_cas64((uint64_t)&g_149090158, (uint64_t)v48, v48 + v49);
                                    v51 = v48 == v50;
                                    v48 = v51 ? v48 : v50;
                                    if (local_48 == (uint64_t)v48) break;
                                    local_48 = v48;
                                }
                            }
                        }
                    }
                } else {
                    v52 = v42;
                    for (;;) {
                        if (((uint32_t)v52 & 0xff0000) == 0) break;
                        v53 = atomic_cas32((uint64_t)&g_149090150, (uint32_t)v52, (uint32_t)(v52 - 0x10000));
                        v54 = (uint32_t)v52 == v53;
                        v55 = v54 ? (uint64_t)(uint32_t)v52 : (uint64_t)v53;
                        v56 = (uint32_t)v52 != v53;
                        if (v56) {
                            v52 = v55;
                        } else {
                            v57 = *(uint64_u *)&g_149090160;
                            for (;;) {
                                local_48 = v57;
                                for (;;) {
                                    if (v57 > -1) {
                                        v58 = atomic_cas64((uint64_t)&g_149090160, (uint64_t)v57, (uint64_t)(v57 + 4294967296));
                                        v59 = v57 == v58;
                                        v57 = v59 ? v57 : v58;
                                        if (local_48 == (uint64_t)v57) goto break_b50;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_149090160, 1, &local_48) != 0) goto break_b50;
                                    v57 = local_48;
                                }
                            }
                        }
                    break_b50:
                        if (!v56) break;
                    }
                }
            }
        }
        if (v20 != NULL) {
            sub_1408ce580(v20);
            if (a3 != 0) {
                sub_1408ce920(v20, a1, a2);
            }
            return (void *)v20;
        }
    }
    v20 = (struct s_1408ce580_0 *)sub_144f97130(1200);
    if (v20 == NULL) {
        return NULL;
    }
    sub_1408ce720(v20);
    sub_1408ce590(v20, a1, a2);
    sub_1400fd6e0(&g_149090150);
    v60 = *(uint32_u *)&g_14999f03c;
    if (v60 == *(uint32_u *)&g_14999f038) {
        v61 = v60 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456dec80)((v60 > 1 ? v61 : 1) + v60, (uint8_t)v61);
        v62 = *(uint32_u *)&g_14999f03c;
    } else {
        v62 = v60;
    }
    v63 = *(ptr_u *)&g_14999f040;
    *(uint32_u *)&g_14999f03c = v62 + 1;
    *(ptr_u *)(v63 + ((uint64_t)(uint32_t)v62 << 3)) = v20;
    if (a2->f0x8_64 == 0) {
        sub_140522430(&g_149090150);
        return (void *)v20;
    }
    for (;;) {
        v64 = *(uint32_u *)&g_14999f048;
        if (v64 != 0) {
            v65 = a2->f0x8_64;
            v66 = v64 - 1;
            v67 = ((v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
            v68 = *(ptr_u *)&g_14999f050;
            v69 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
            v70 = (v69 >> 33) ^ v69;
            v71 = (uint8_t)v70 & 0x7f;
            v72 = (v70 >> 7) & v66;
            for (;;) {
                v73 = v68 + (uint64_t)v72 * 272;
                v74 = *(uint128_t *)v73;
                v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16((uint128_t)v71, (uint128_t)v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v75 != 0) {
                    v76 = v73 + 16;
                    v77 = (uint16_t)v75;
                    for (;;) {
                        v78 = ctz32(v77);
                        if (*(uint64_u *)(v76 + (v78 << 4)) == v65) {
                            v79 = v64 << 4;
                            v80 = v78 | (v72 << 4);
                            if (v80 == v79) {
                                v81 = v79;
                                v82 = v81 >> 4;
                                v83 = v81 & 0xf;
                                *(ptr_u *)(v68 + v82 * 272 + (v83 << 4) + 24) = v20;
                                sub_140522430(&g_149090150);
                                return (void *)v20;
                            }
                            v84 = v80;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v84 >> 4) * 272 + (v84 & 0xf)))) goto continue_14540fe76;
                                v85 = v84;
                                v86 = v85 >> 4;
                                v87 = v85 & 0xf;
                                *(ptr_u *)(v68 + v86 * 272 + (v87 << 4) + 24) = v20;
                                sub_140522430(&g_149090150);
                                return (void *)v20;
                            continue_14540fe76:
                                v88 = v84 + 1;
                                v84 = v88;
                            } while (v79 != v84);
                            v89 = v79;
                            v90 = v89 >> 4;
                            v91 = v89 & 0xf;
                            *(ptr_u *)(v68 + v90 * 272 + (v91 << 4) + 24) = v20;
                            sub_140522430(&g_149090150);
                            return (void *)v20;
                        }
                        v92 = (v77 - 1) & v77;
                        if (v92 == 0) break;
                        v77 = v92;
                    }
                }
                v93 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                if (v93 != 0) break;
                v72 = (v72 + 1) & v66;
            }
            v94 = *(uint32_u *)&g_14999f04c;
            if (v94 == v64 * 1392 / 100) {
                v95 = v94;
                goto continue_b90;
            }
            v96 = ctz32(v93);
            v97 = v64 << 4;
            v98 = (v72 << 4) | v96;
            *(uint8_t *)(v73 + v96) = v71;
            *(uint32_u *)&g_14999f04c = v94 + 1;
            if (v98 == v97) {
                v99 = v97;
                v100 = v99 & 0xf;
                v101 = v99 >> 4;
                *(uint64_u *)(v68 + v101 * 272 + (v100 << 4) + 16) = a2->f0x8_64;
                v102 = v100;
                *(ptr_u *)(v68 + v101 * 272 + (v102 << 4) + 24) = v20;
                break;
            }
            v103 = v98;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v68 + (uint64_t)(v103 >> 4) * 272 + (v103 & 0xf)))) goto continue_14540fe37;
                v104 = v103;
                v105 = v104 & 0xf;
                v106 = v104 >> 4;
                *(uint64_u *)(v68 + v106 * 272 + (v105 << 4) + 16) = a2->f0x8_64;
                v107 = v105;
                *(ptr_u *)(v68 + v106 * 272 + (v107 << 4) + 24) = v20;
                sub_140522430(&g_149090150);
                return (void *)v20;
            continue_14540fe37:
                v108 = v103 + 1;
                v103 = v108;
            } while (v97 != v103);
            v109 = v97;
            v110 = v109 & 0xf;
            v111 = v109 >> 4;
            *(uint64_u *)(v68 + v111 * 272 + (v110 << 4) + 16) = a2->f0x8_64;
            v112 = v110;
            *(ptr_u *)(v68 + v111 * 272 + (v112 << 4) + 24) = v20;
            break;
        }
        v95 = 0;
    continue_b90:
        sub_1408cea00(v95 << 1);
    }
    sub_140522430(&g_149090150);
    return (void *)v20;
}
