#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14389e0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1434f83d0.h"
#include "americas/src/sub_story/game/peds/peds_14389e7f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14389e0a0(struct s_14389e0a0_0 *a1, struct s_1402ca230_0 *a2)
{
    uint64_t rbp;
    uint8_t v1, v3, v12, v50, v63, v89, v90, v96, v97;
    struct s_14389e0a0_35 *v2;
    uint32_t v4, v9, v24, v25, v33, v34, v37, v39, v41, v52, v58, v68, v69, v70, v71, v73, v74, v82, v91,
        v92;
    uint16_t v5, v7, v10, v13, v26, v29, v93, v98, v101, v102;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v59, v62, v64, v65,
        v66, v67, v77, v81, v84, v95, v100, v103, v104, v105, v106, v107;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v72, v79, v83, v85, v88, v94, v99, v108;
    void *v32, *v75, *v80;
    int64_t v40, v42, v44, v45, v46, v76, v78, v86, v87;
    struct s_14389e0a0_36 *v49;
    struct s_14389e0a0_37 *v51;
    struct s_14389e0a0_38 *v53;
    struct s_144e40a00_0 *v54;
    uint128_t v55, v56, v57;
    float v60;
    struct s_14389e0a0_39 *v61;
    uint32_t local_73c;
    uint64_t local_738;
    uint8_t local_730[24];
    uint128_t local_718;
    uint8_t local_708[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_14389e0a0_35 *)sub_144db7a10(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x214_16;
        v6 = (uint64_t)v5 & 0xff;
        if (v6 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
                v4 = 0;
                goto L_b40;
            }
        }
        v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
        v8 = v5;
        v9 = v5;
        for (;;) {
            v10 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        local_73c = v4;
        local_738 = (uint64_t)a1;
        *(ptr_u *)&local_730[16] = a2;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x214_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_14389e1b3:
                v14 = *(uint64_u *)&g_14a9b3da8;
                v12 = v14 >> 32;
                if ((uint16_t)(v14 >> 32) == 64) continue;
                v15 = v14 >> 48;
                v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                v18 = v14 == v17;
                if (!v18) {
                    v19 = v18 ? v14 : v17;
                    for (;;) {
                        v12 = v19 >> 32;
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_14389e1b3;
                        v20 = v19 >> 48;
                        v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                        v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                        v23 = v19 == v22;
                        if (v19 != v22) {
                            v19 = v23 ? v19 : v22;
                        } else {
                            break;
                        }
                    }
                }
                if (v12 <= 63) break;
            }
            v24 = v12;
            v25 = v9 | 0x100;
            v26 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = (void *)g_14a9b3710 + v30;
        v33 = *(uint32_u *)v31;
        for (;;) {
            if ((v33 & 0x1ff0000) == 0) {
                v34 = atomic_cas32(v31, v33, v33 + 1);
                v35 = v33 == v34;
                if (v33 == v34) break;
                v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
            } else {
                v36 = v33;
                v37 = atomic_cas32(v31, v33, v33 + 256);
                v38 = v33 == v37;
                if (v33 != v37) {
                    v33 = v38 ? v36 : (uint64_t)v37;
                    continue;
                }
                v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                if (v39 != 0) {
                    v40 = *(uint64_u *)v32;
                    v41 = v39;
                    for (;;) {
                        if (v40 < 4294967296) {
                            pause();
                            v40 = *(uint64_u *)v32;
                        } else {
                            v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) goto L_b38;
                            v40 = v44;
                        }
                        if (v41 == 1) break;
                        v41 = v41 - 1;
                    }
                }
                v45 = *(uint64_u *)v32;
                do {
                    *(uint64_u *)local_708 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_708) {
                        if ((uint8_t)sub_140006180(v32, 1, local_708) != 0) goto L_b38;
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_708 != (uint64_t)v45);
            L_b38:
                v33 = v36;
            }
        }
        a1 = (struct s_14389e0a0_0 *)local_738;
        a2 = *(ptr_u *)&local_730[16];
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
        v4 = local_73c;
    }
    if (v2 == NULL) {
        return;
    }
L_b40:
    if (as_f32((uint32_t)sub_1402ca230(a2, 0)) > 0.0f) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452efd70)(a1->f0x9c_32, 0)   == 0) {
            sub_1451f54f0(local_708, a2, 0);
            *(ptr_u *)local_730 = local_708;
            *(uint64_u *)&local_730[8] = 0;
            sub_14033c5e0(local_730);
            v49 = *(ptr_u *)local_730;
            if (v49 == NULL) {
                sub_1451f5410(local_708);
            } else {
                local_738 = (uint64_t)a1;
                local_73c = v4;
                v50 = 0;
                do {
                    v51 = (struct s_14389e0a0_37 *)sub_1451f53e0(v49->f0x664_32);
                    if (v51 == NULL || !(((uint32_t)28 >> (v51->f0x30_32 & 0x1f)) & 1)) goto continue_b60;
                    v52 = v51->f0x9c_32;
                    v53 = (struct s_14389e0a0_38 *)sub_144db7a10(v52);
                    if (v53 != NULL) {
                        v50 = v50 | ((v53->f0x224_8 & 0x10) >> 4);
                    }
                    if ((v2->f0x224_8 & 4) != 0) {
                        if (v2->f0x370_f32 > 0.0f) goto continue_b60;
                    }
                    v54 = (struct s_144e40a00_0 *)sub_1450bb780(v52);
                    if (v54 == NULL) goto continue_b60;
                    sub_144e40a00(v54, &local_718);
                    v55 = local_718;
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)))) goto continue_b60;
                    v58 = v51->f0x9c_32;
                    if ((uint8_t)sub_1452efd70(v58) == 0) goto continue_b60;
                    v59 = sub_144e72cf0(v58);
                    if (v59 == local_738) goto continue_b60;
                    v60 = v49->f0x66c_f32;
                    if (v60 == 0.0f) goto continue_b60;
                    v61 = (struct s_14389e0a0_39 *)sub_140435e70(v58);
                    if (v61 != NULL) {
                        v50 = v50 | v61->f0x10_8;
                    }
                continue_b60:
                    sub_14033c5e0(local_730);
                    v49 = *(ptr_u *)local_730;
                } while (v49 != NULL);
                sub_1451f5410(local_708);
                v4 = local_73c;
                if ((v50 & 1) != 0) {
                    v62 = local_738;
                    *(ptr_u *)local_708 = local_730;
                    *(ptr_u *)&local_708[8] = (void *)sub_14389e7f0;
                    *(ptr_u *)&local_708[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_708[24] = (void *)sub_140004380;
                    *(uint64_u *)local_730 = v62;
                    *(uint8_t *)&local_730[8] = 0;
                    sub_1402e5b80(4, local_708);
                }
            }
            if ((((uint8_t)v4 ^ 1) | (v2 == NULL)) == 0) goto L_b65;
            return;
        }
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
L_b65:
    v63 = v2->f0x214_16;
    v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v63 >> 6) << 3) + 5016;
    *(uint64_u *)v64 = *(uint64_u *)v64 & rol64(0xfffffffffffffffe, v63 & 0x3f);
    v65 = (uint8_t)v2->f0x214_16;
    v66 = v65 * 24;
    v67 = v66 + (uint64_t)g_14a9b3708;
    v68 = atomic_add32(v67, 0xffffffff);
    v69 = v68 - 1;
    if ((uint8_t)v69 == 0) {
        if ((v69 & 0xff0000) == 0) {
            if ((v69 & 0xff00) != 0) {
                v70 = *(uint32_u *)v67;
                for (;;) {
                    v71 = atomic_cas32(v67, v70, v70 & 0xffff00ff);
                    v72 = v70 == v71;
                    v73 = v72 ? (uint64_t)v70 : (uint64_t)v71;
                    if (v70 != v71) {
                        v70 = v73;
                    } else {
                        break;
                    }
                }
                v74 = (v73 >> 8) & 0xff;
                if (v74 != 0) {
                    v75 = (void *)g_14a9b3710 + v66;
                    v76 = *(uint64_u *)v75;
                    v77 = (uint64_t)v74 << 32;
                    *(uint64_u *)local_708 = v76;
                    for (;;) {
                        if (v76 < 0) {
                            if ((uint8_t)sub_1400062d0(v75, v74, local_708) != 0) break;
                            v76 = *(uint64_u *)local_708;
                        } else {
                            v78 = atomic_cas64((uint64_t)v75, (uint64_t)v76, v76 + v77);
                            v79 = v76 == v78;
                            v76 = v79 ? v76 : v78;
                            if (*(uint64_u *)local_708 == (uint64_t)v76) break;
                            *(uint64_u *)local_708 = v76;
                        }
                    }
                }
            }
        } else {
            v80 = (void *)g_14a9b3718 + v66;
            v81 = v69;
            for (;;) {
                if (((uint32_t)v81 & 0xff0000) == 0) break;
                v82 = atomic_cas32(v67, (uint32_t)v81, (uint32_t)(v81 - 0x10000));
                v83 = (uint32_t)v81 == v82;
                v84 = v83 ? (uint64_t)(uint32_t)v81 : (uint64_t)v82;
                v85 = (uint32_t)v81 != v82;
                if (v85) {
                    v81 = v84;
                } else {
                    v86 = *(uint64_u *)v80;
                    for (;;) {
                        *(uint64_u *)local_708 = v86;
                        for (;;) {
                            if (v86 > -1) {
                                v87 = atomic_cas64((uint64_t)v80, (uint64_t)v86, (uint64_t)(v86 + 4294967296));
                                v88 = v86 == v87;
                                v86 = v88 ? v86 : v87;
                                if (*(uint64_u *)local_708 == (uint64_t)v86) goto break_b85;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v80, 1, local_708) != 0) goto break_b85;
                            v86 = *(uint64_u *)local_708;
                        }
                    }
                }
            break_b85:
                if (!v85) break;
            }
        }
    }
    v89 = v2->f0x215_8;
    v90 = v2->f0x214_8;
    v91 = (uint64_t)v89 - 1;
    v92 = ((uint32_t)v89 << 8) | v90;
    v93 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v92, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v91 == 0) | v90) | ((uint32_t)(uint8_t)v91 << 8)));
    v94 = (uint16_t)v92 == v93;
    v95 = v94 ? (uint64_t)v92 : ((uint64_t)v92 & 0xffffffffffff0000) | v93;
    if (v94) {
        v96 = v91;
    } else {
        for (;;) {
            v97 = (uint8_t)(v95 >> 8) - 1;
            v98 = atomic_cas16((uint64_t)&v2->f0x214_8, (uint16_t)v95, (uint16_t)(((uint8_t)(v95 >> 8) == 1 ? 255 : (uint32_t)v95 & 0xff) | ((uint32_t)v97 << 8)));
            v99 = (uint16_t)v95 == v98;
            if ((uint16_t)v95 != v98) {
                v95 = v99 ? v95 : (v95 & 0xffffffffffff0000) | v98;
            } else {
                v96 = v97;
                break;
            }
        }
    }
    if (v96 != 0) {
        return;
    }
    v100 = v65 << 32;
    v101 = *(uint16_u *)&g_14a9b3dac;
    v102 = *(uint16_u *)&g_14a9b3dae;
    v103 = *(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v104 = v101;
        *(uint16_u *)(g_14a9b3d20 + (v65 << 1)) = v101;
        v105 = (uint32_t)v103;
        v106 = (v104 << 32) | ((uint64_t)v102 << 48) | v105;
        v107 = atomic_cas64((uint64_t)&g_14a9b3da8, v106, (v104 << 48) | v100 | v105);
        v108 = v106 == v107;
        v103 = v108 ? v106 : v107;
        if (v106 == v107) {
            return;
        }
        v101 = v103 >> 32;
        v102 = v103 >> 48;
    }
}
