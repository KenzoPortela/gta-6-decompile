#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/physics/physics_1411c8e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/physics/physics_14206b0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1416d4220(struct s_1416d4220_0 *a1)
{
    void *v1;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1 + 16;
    local_38 = 0;
    sub_1411c9200(v1, &local_48, 1, &local_38);
    *(uint128_t *)((void *)a1 + 208) = v_shuffle32x4(v_fadd32x4(local_38, *(uint128_u *)v1), local_48, 0, 1, 2, 7);
    sub_1411c9200(v1, local_68, 0, 0);
    a1->f0x108_32 = *(uint32_u *)local_68;
    sub_1406f5e70(v1, local_68, 1);
    *(uint128_t *)((void *)a1 + 224) = *(uint128_t *)local_68;
    *(uint128_t *)((void *)a1 + 240) = *(uint128_t *)&local_68[16];
    return sub_1416d42d0(a1);
}

uint64_t sub_1416d42d0(void *a1)
{
    uint128_t v1, v5, v10, v74, v94;
    uint64_t v2, v6, v12, v13, v15, v34, v35, v44, v47, v50, v55, v56, v58, v72, v84, v86, v92, v97, v110,
        v113, v116;
    int32_t v3, v4, v7, v8, v11, v31, v33, v75, v77, v121, v122, v123;
    float v9;
    uint32_t v14, v16, v18, v20, v22, v29, v36, v37, v38, v39, v41, v42, v48, v57, v59, v61, v63, v65,
        v73, v79, v80, v81, v83, v90, v95, v96, v98, v100, v101, v103, v104, v105, v107, v108, v114;
    bool v17, v19, v24, v28, v40, v46, v49, v51, v54, v60, v62, v67, v71, v102, v106, v112, v115, v117,
        v120;
    int64_t v21, v23, v25, v26, v27, v43, v45, v52, v53, v64, v66, v68, v69, v70, v109, v111, v118, v119;
    struct s_140a88e20_0 *v30;
    struct s_1416d42d0_34 *v32;
    struct s_1416d42d0_35 *v76;
    struct s_140a88df0_0 *v78;
    void *v82, *v85, *v89, *v91;
    struct s_1416d42d0_37 *v87, *v88;
    struct s_1416d42d0_36 *v93;
    uint8_t v99;
    uint8_t local_d8[16];
    uint8_t local_c4[8];
    uint8_t local_bc[20];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)(a1 + 224);
    local_98 = *(uint128_t *)(a1 + 240);
    local_88 = v1;
    v2 = sub_143a04330(&local_88, &local_98, local_a8, local_bc, local_c4);
    v3 = *(uint32_u *)local_bc;
    if (v3 < 1) {
        return v2;
    }
    v4 = *(uint32_u *)local_c4;
    if (v4 < 1) {
        return (uint32_t)v4;
    }
    v5 = *(uint128_t *)local_a8;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_bc[12] = a1;
    *(uint64_u *)&local_d8[8] = v6 + 5176;
    v2 = (uint32_t)v4;
    v7 = 0;
    v8 = v3;
    do {
        v9 = *(float_u *)&local_a8[4];
        v10 = v_shuffle32x4(v5, (uint128_t)as_u32(v9), 0, 4, 2, 3);
        if ((int32_t)v2 < 1) goto continue_b149;
        *(uint32_u *)&local_c4[4] = v7;
        v11 = 0;
        do {
            v12 = *(uint64_u *)&g_14ab509a8;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v13 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_d8[8] = v13;
            } else {
                v13 = *(uint64_u *)*(uint64_u *)&local_d8[8];
            }
            if (v13 != v12) {
                v14 = *(uint32_u *)&g_14ab50990;
                for (;;) {
                continue_b9:
                    v15 = v14;
                    if ((v14 & 0x1ff0000) == 0) {
                        v16 = atomic_cas32((uint64_t)&g_14ab50990, v14, v14 + 1);
                        v17 = v14 == v16;
                        if (v14 == v16) break;
                        v14 = v17 ? v15 : (uint64_t)v16;
                    } else {
                        v18 = atomic_cas32((uint64_t)&g_14ab50990, v14, v14 + 256);
                        v19 = v14 == v18;
                        if (v14 != v18) {
                            v14 = v19 ? v15 : (uint64_t)v18;
                            continue;
                        }
                        v20 = ((uint32_t)*(uint64_u *)&g_14ab50998 >> 7) & 0xffffff;
                        v21 = *(uint64_u *)&g_14ab50998;
                        v22 = v20;
                        while (v22 != 0) {
                            if (v21 < 4294967296) {
                                pause();
                                v21 = *(uint64_u *)&g_14ab50998;
                            } else {
                                v23 = atomic_cas64((uint64_t)&g_14ab50998, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                                v24 = v21 == v23;
                                v25 = v24 ? v21 : v23;
                                if (v21 == v25) {
                                    v14 = v15;
                                    goto continue_b9;
                                }
                                v21 = v25;
                            }
                            v22 = v22 - 1;
                        }
                        v26 = *(uint64_u *)&g_14ab50998;
                        do {
                            *(uint64_u *)local_d8 = v26;
                            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_d8) {
                                if ((uint8_t)sub_140006180(&g_14ab50998, 1, local_d8) != 0) {
                                    v14 = v15;
                                    goto continue_b9;
                                }
                            }
                            v27 = atomic_cas64((uint64_t)&g_14ab50998, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                            v28 = v26 == v27;
                            v26 = v28 ? v26 : v27;
                        } while (*(uint64_u *)local_d8 != (uint64_t)v26);
                        v14 = v15;
                    }
                }
            }
            v29 = *(uint32_u *)&g_14ab509c0;
            if (v29 == 0) {
                v30 = NULL;
            } else {
                v31 = f32_to_i32_trunc(as_f32((uint32_t)v10));
                v32 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v31 >> 4) % v29) << 3));
                if (v32 == NULL) {
                    v30 = NULL;
                } else {
                    v33 = f32_to_i32_trunc(v9);
                    for (;;) {
                        if ((f32_to_i32_trunc(v32->f0x0_f32) ^ v31) <= 15) {
                            if ((f32_to_i32_trunc(v32->f0x4_f32) ^ v33) < 16) {
                                v30 = (struct s_140a88e20_0 *)v32->f0x10_64;
                                break;
                            }
                        }
                        v32 = (struct s_1416d42d0_34 *)v32->f0x18_64;
                        if (v32 == NULL) {
                            v30 = NULL;
                            break;
                        }
                    }
                }
            }
            v34 = *(uint64_u *)&g_14ab509a8;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v35 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_d8[8] = v35;
            } else {
                v35 = *(uint64_u *)*(uint64_u *)&local_d8[8];
            }
            if (v35 != v34) {
                v36 = atomic_add32((uint64_t)&g_14ab50990, 0xffffffff);
                v37 = v36 - 1;
                if ((uint8_t)v37 == 0) {
                    if ((v37 & 0xff0000) == 0) {
                        if ((v37 & 0xff00) != 0) {
                            v38 = *(uint32_u *)&g_14ab50990;
                            for (;;) {
                                v39 = atomic_cas32((uint64_t)&g_14ab50990, v38, v38 & 0xffff00ff);
                                v40 = v38 == v39;
                                v41 = v40 ? (uint64_t)v38 : (uint64_t)v39;
                                if (v38 != v39) {
                                    v38 = v41;
                                } else {
                                    break;
                                }
                            }
                            v42 = (v41 >> 8) & 0xff;
                            if (v42 != 0) {
                                v43 = *(uint64_u *)&g_14ab50998;
                                v44 = (uint64_t)v42 << 32;
                                *(uint64_u *)local_d8 = v43;
                                for (;;) {
                                    if (v43 < 0) {
                                        if ((uint8_t)sub_1400062d0(&g_14ab50998, v42, local_d8) != 0) break;
                                        v43 = *(uint64_u *)local_d8;
                                    } else {
                                        v45 = atomic_cas64((uint64_t)&g_14ab50998, (uint64_t)v43, v43 + v44);
                                        v46 = v43 == v45;
                                        v43 = v46 ? v43 : v45;
                                        if (*(uint64_u *)local_d8 == (uint64_t)v43) break;
                                        *(uint64_u *)local_d8 = v43;
                                    }
                                }
                            }
                        }
                    } else {
                        v47 = v37;
                        for (;;) {
                            if (((uint32_t)v47 & 0xff0000) == 0) break;
                            v48 = atomic_cas32((uint64_t)&g_14ab50990, (uint32_t)v47, (uint32_t)(v47 - 0x10000));
                            v49 = (uint32_t)v47 == v48;
                            v50 = v49 ? (uint64_t)(uint32_t)v47 : (uint64_t)v48;
                            v51 = (uint32_t)v47 != v48;
                            if (v51) {
                                v47 = v50;
                            } else {
                                v52 = *(uint64_u *)&g_14ab509a0;
                                for (;;) {
                                    *(uint64_u *)local_d8 = v52;
                                    for (;;) {
                                        if (v52 > -1) {
                                            v53 = atomic_cas64((uint64_t)&g_14ab509a0, (uint64_t)v52, (uint64_t)(v52 + 4294967296));
                                            v54 = v52 == v53;
                                            v52 = v54 ? v52 : v53;
                                            if (*(uint64_u *)local_d8 == (uint64_t)v52) goto break_b73;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14ab509a0, 1, local_d8) != 0) goto break_b73;
                                        v52 = *(uint64_u *)local_d8;
                                    }
                                }
                            }
                        break_b73:
                            if (!v51) break;
                        }
                    }
                }
            }
            if (v30 == NULL) {
                v55 = *(uint64_u *)&g_14ab509a8;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v56 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_d8[8] = v56;
                } else {
                    v56 = *(uint64_u *)*(uint64_u *)&local_d8[8];
                }
                if (v56 == v55) {
                    *(uint8_t *)&g_14ab509b0 = *(uint8_t *)&g_14ab509b0 + 1;
                } else {
                    v57 = *(uint32_u *)&g_14ab50990;
                    for (;;) {
                    continue_b45:
                        v58 = v57;
                        if ((v57 & 0x10000ff) == 0) {
                            v59 = atomic_cas32((uint64_t)&g_14ab50990, v57, v57 | 0x1000000);
                            v60 = v57 == v59;
                            if (v57 == v59) break;
                            v57 = v60 ? v58 : (uint64_t)v59;
                        } else {
                            v61 = atomic_cas32((uint64_t)&g_14ab50990, v57, v57 + 0x10000);
                            v62 = v57 == v61;
                            if (v57 != v61) {
                                v57 = v62 ? v58 : (uint64_t)v61;
                                continue;
                            }
                            v63 = ((uint32_t)*(uint64_u *)&g_14ab509a0 >> 7) & 0xffffff;
                            v64 = *(uint64_u *)&g_14ab509a0;
                            v65 = v63;
                            while (v65 != 0) {
                                if (v64 < 4294967296) {
                                    pause();
                                    v64 = *(uint64_u *)&g_14ab509a0;
                                } else {
                                    v66 = atomic_cas64((uint64_t)&g_14ab509a0, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                                    v67 = v64 == v66;
                                    v68 = v67 ? v64 : v66;
                                    if (v64 == v68) {
                                        v57 = v58;
                                        goto continue_b45;
                                    }
                                    v64 = v68;
                                }
                                v65 = v65 - 1;
                            }
                            v69 = *(uint64_u *)&g_14ab509a0;
                            do {
                                *(uint64_u *)local_d8 = v69;
                                for (; v69 <= 4294967295; v69 = *(uint64_u *)local_d8) {
                                    if ((uint8_t)sub_140006180(&g_14ab509a0, 1, local_d8) != 0) {
                                        v57 = v58;
                                        goto continue_b45;
                                    }
                                }
                                v70 = atomic_cas64((uint64_t)&g_14ab509a0, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                                v71 = v69 == v70;
                                v69 = v71 ? v69 : v70;
                            } while (*(uint64_u *)local_d8 != (uint64_t)v69);
                            v57 = v58;
                        }
                    }
                    *(uint8_t *)&g_14ab509b0 = 1;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v72 = sub_1400063f0();
                        *(uint64_u *)*(uint64_u *)&local_d8[8] = v72;
                    } else {
                        v72 = *(uint64_u *)*(uint64_u *)&local_d8[8];
                    }
                    *(uint64_u *)&g_14ab509a8 = v72;
                }
                v73 = *(uint32_u *)&g_14ab509c0;
                v74 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
                if (v73 != 0) {
                    v75 = f32_to_i32_trunc(as_f32((uint32_t)v10));
                    v76 = *(ptr_u *)(*(uint64_u *)&g_14ab509b8 + ((uint64_t)((v75 >> 4) % v73) << 3));
                    v77 = f32_to_i32_trunc(as_f32((uint32_t)v74));
                    while (v76 != NULL) {
                        if ((f32_to_i32_trunc(v76->f0x0_f32) ^ v75) > 15) goto continue_b83;
                        if ((f32_to_i32_trunc(v76->f0x4_f32) ^ v77) >= 16) goto continue_b83;
                        v30 = (struct s_140a88e20_0 *)v76->f0x10_64;
                        if (v30 != NULL) goto L_b92;
                        break;
                    continue_b83:
                        v76 = (struct s_1416d42d0_35 *)v76->f0x18_64;
                    }
                }
                v78 = (struct s_140a88df0_0 *)sub_140d6a590(&g_14ab4e850);
                if (v78 == NULL) {
                    v30 = NULL;
                } else {
                    sub_143a043d0(v78);
                    sub_140a88df0(v78, a1);
                    *(uint128_t *)((void *)v78 + 16) = v10;
                    v79 = *(uint32_u *)&g_14ab509c0;
                    if (v79 == 0) {
                        sub_14206b0c0(10, 1);
                        v80 = *(uint32_u *)&g_14ab509c0;
                    } else {
                        v80 = v79;
                    }
                    v81 = *(uint32_u *)&g_14ab509c8 + 1;
                    *(uint32_u *)&g_14ab509c8 = v81;
                    if (v81 != v80 || *(uint8_t *)&g_14ab509cf == 0) {
                        v82 = *(ptr_u *)&g_14ab509b8;
                    } else {
                        v83 = (uint32_t)sub_1400f6200(v80);
                        v84 = (uint64_t)v83 << 3;
                        *(uint64_u *)&local_bc[4] = v84;
                        v82 = (void *)sub_144f97130((int32_t)v83 < 0 ? 0xffffffffffffffff : v84);
                        memset(v82, 0, *(uint64_u *)&local_bc[4]);
                        v85 = *(ptr_u *)&g_14ab509b8;
                        if (v80 != 0) {
                            v86 = 0;
                            do {
                                v87 = *(ptr_u *)(v85 + (v86 << 3));
                                while (v87 != NULL) {
                                    v88 = (struct s_1416d42d0_37 *)v87->f0x18_64;
                                    v89 = v82 + ((uint64_t)(((int32_t)f32_to_i32_trunc(v87->f0x0_f32) >> 4) % v83) << 3);
                                    v87->f0x18_64 = *(uint64_u *)v89;
                                    *(ptr_u *)v89 = v87;
                                    v87 = v88;
                                }
                                v86 = v86 + 1;
                            } while (v86 != v80);
                        }
                        *(uint32_u *)&g_14ab509c0 = v83;
                        if (v85 == NULL) {
                            v90 = v83;
                        } else {
                            sub_144d9c130(v85);
                            v90 = *(uint32_u *)&g_14ab509c0;
                        }
                        *(ptr_u *)&g_14ab509b8 = v82;
                        v80 = v90;
                    }
                    v91 = v82 + ((uint64_t)(((int32_t)f32_to_i32_trunc(as_f32((uint32_t)v10)) >> 4) % v80) << 3);
                    v92 = *(uint64_u *)v91;
                    v93 = (struct s_1416d42d0_36 *)sub_144f97130(32);
                    if (v93 != NULL) {
                        v94 = v_shuffle32x4(v10, v10, 1, 2, 7, 7);
                        v93->f0x0_32 = v10;
                        v93->f0xc_32 = (uint32_t)(v94 >> 64);
                        v93->f0x4_64 = v94;
                        v93->f0x10_64 = (uint64_t)v78;
                        v93->f0x18_64 = v92;
                    }
                    *(ptr_u *)v91 = v93;
                    v95 = (uint32_t)(((uint64_t)v78 - *(uint64_u *)&g_14ab4e860) >> 4) * 0xb6db6db7;
                    v96 = *(uint32_u *)&g_14ab4e880 <= v95 ? 0xffffffff : v95;
                    v97 = *(uint64_u *)&g_14ab4e868 + ((uint64_t)(v96 >> 5) << 2);
                    v98 = atomic_or32(v97, (uint32_t)1 << ((uint8_t)v96 & 0x1f));
                    v30 = NULL;
                    a1 = *(ptr_u *)&local_bc[12];
                }
            L_b92:
                v99 = *(uint8_t *)&g_14ab509b0;
                *(uint8_t *)&g_14ab509b0 = v99 - 1;
                if (v99 == 1) {
                    *(uint64_u *)&g_14ab509a8 = 0xffffffffffffffff;
                    v100 = *(uint32_u *)&g_14ab50990;
                    for (;;) {
                        v101 = atomic_cas32((uint64_t)&g_14ab50990, v100, v100 & 0xfeffffff);
                        v102 = v100 == v101;
                        v103 = v102 ? (uint64_t)v100 : (uint64_t)v101;
                        if (v100 != v101) {
                            v100 = v103;
                        } else {
                            break;
                        }
                    }
                    if ((v103 & 0xff0000) == 0) {
                        if ((v103 & 0xff00) != 0) {
                            v104 = *(uint32_u *)&g_14ab50990;
                            for (;;) {
                                v105 = atomic_cas32((uint64_t)&g_14ab50990, v104, v104 & 0xffff00ff);
                                v106 = v104 == v105;
                                v107 = v106 ? (uint64_t)v104 : (uint64_t)v105;
                                if (v104 != v105) {
                                    v104 = v107;
                                } else {
                                    break;
                                }
                            }
                            v108 = (v107 >> 8) & 0xff;
                            if (v108 != 0) {
                                v109 = *(uint64_u *)&g_14ab50998;
                                v110 = (uint64_t)v108 << 32;
                                *(uint64_u *)local_d8 = v109;
                                for (;;) {
                                    if (v109 < 0) {
                                        if ((uint8_t)sub_1400062d0(&g_14ab50998, v108, local_d8) != 0) break;
                                        v109 = *(uint64_u *)local_d8;
                                    } else {
                                        v111 = atomic_cas64((uint64_t)&g_14ab50998, (uint64_t)v109, v109 + v110);
                                        v112 = v109 == v111;
                                        v109 = v112 ? v109 : v111;
                                        if (*(uint64_u *)local_d8 == (uint64_t)v109) break;
                                        *(uint64_u *)local_d8 = v109;
                                    }
                                }
                            }
                        }
                    } else {
                        v113 = v103 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v113 & 0xff0000) == 0) break;
                            v114 = atomic_cas32((uint64_t)&g_14ab50990, (uint32_t)v113, (uint32_t)(v113 - 0x10000));
                            v115 = (uint32_t)v113 == v114;
                            v116 = v115 ? (uint64_t)(uint32_t)v113 : (uint64_t)v114;
                            v117 = (uint32_t)v113 != v114;
                            if (v117) {
                                v113 = v116;
                            } else {
                                v118 = *(uint64_u *)&g_14ab509a0;
                                for (;;) {
                                    *(uint64_u *)local_d8 = v118;
                                    for (;;) {
                                        if (v118 > -1) {
                                            v119 = atomic_cas64((uint64_t)&g_14ab509a0, (uint64_t)v118, (uint64_t)(v118 + 4294967296));
                                            v120 = v118 == v119;
                                            v118 = v120 ? v118 : v119;
                                            if (*(uint64_u *)local_d8 == (uint64_t)v118) goto break_b111;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(&g_14ab509a0, 1, local_d8) != 0) goto break_b111;
                                        v118 = *(uint64_u *)local_d8;
                                    }
                                }
                            }
                        break_b111:
                            if (!v117) break;
                        }
                    }
                }
                if (v30 == NULL) goto continue_b95;
            } else {
                v74 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
            }
            sub_140a88e20(v30, a1);
        continue_b95:
            v9 = as_f32((uint32_t)v74) + 16.0f;
            v121 = *(uint32_u *)local_c4;
            v122 = v11 + 1;
            v10 = v_shuffle32x4(v10, insert128(v74, as_u32(v9), 0, 32), 0, 4, 2, 3);
            v11 = v122;
        } while (v11 < v121);
        v7 = *(uint32_u *)&local_c4[4];
        v8 = *(uint32_u *)local_bc;
        v2 = (uint32_t)v121;
    continue_b149:
        v123 = v7 + 1;
        v5 = insert128(v10, as_u32(as_f32((uint32_t)v10) + 16.0f), 0, 32);
        v7 = v123;
    } while (v7 < v8);
    return v2;
}
