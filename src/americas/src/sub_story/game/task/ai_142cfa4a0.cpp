#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfa4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/task/ai_1419ef4f0.h"
#include "americas/src/sub_story/game/script/script_1419fd580.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142cfa4a0(struct s_142cfa4a0_0 *a1, struct s_142cfa4a0_1 *a2)
{
    uint64_t r13;
    uint8_t v1, v3, v12, v59, v85, v86, v92, v93;
    struct s_142cfa4a0_35 *v2;
    uint32_t v4, v9, v24, v25, v33, v34, v37, v39, v41, v50, v52, v64, v65, v66, v67, v69, v70, v78, v87,
        v88;
    uint16_t v5, v7, v10, v13, v26, v29, v57, v89, v94, v97, v98;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v48, v53, v54, v55, v56,
        v60, v61, v62, v63, v73, v77, v80, v91, v96, v99, v100, v101, v102, v103;
    bool v11, v18, v23, v27, v35, v38, v43, v47, v68, v75, v79, v81, v84, v90, v95, v104;
    void *v32, *v58, *v71, *v76;
    int64_t v40, v42, v44, v45, v46, v72, v74, v82, v83;
    struct s_142cfa4a0_36 *v49;
    struct s_142cfa4a0_37 *v51;
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_142cfa4a0_35 *)sub_144da6540(a2->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (r13 & 0xffffffffffffff00) | v3;
    if (v3 == 1) {
        v5 = v2->f0x33ba_16;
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
            v10 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v8, v7);
            v11 = (uint16_t)v8 == v10;
            v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
            if (v11) break;
            v7 = (uint32_t)v8 + 256;
            v9 = v8;
        }
        *(ptr_u *)&local_60[24] = a1;
        *(ptr_u *)&local_60[16] = a2;
        *(uint32_u *)&local_60[12] = v4;
        if ((uint16_t)v9 > 255) {
            if ((uint8_t)v9 != 255) {
                v12 = v9;
            } else {
                do {
                    v13 = v2->f0x33ba_16;
                } while ((uint8_t)v13 == 255);
                v12 = v13;
            }
        } else {
            for (;;) {
            continue_142cfa598:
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
                        if ((uint16_t)(v19 >> 32) == 64) goto continue_142cfa598;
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
            v26 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
            v27 = (uint16_t)v25 == v26;
            v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
            while (!v27) {
                v29 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                v27 = (uint16_t)v28 == v29;
                v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
            }
        }
        v30 = (uint64_t)v12 * 24;
        v31 = v30 + (uint64_t)g_14a9b3708;
        v32 = ((char *)((void *)g_14a9b3710)) + v30;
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
                    *(uint64_u *)local_60 = v45;
                    for (; v45 <= 4294967295; v45 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v32, 1, local_60) != 0) goto L_b38;
                    }
                    v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v47 = v45 == v46;
                    v45 = v47 ? v45 : v46;
                } while (*(uint64_u *)local_60 != (uint64_t)v45);
            L_b38:
                v33 = v36;
            }
        }
        a1 = ((struct s_1402112f0_0 *)(*(ptr_u *)&local_60[24]));
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[16]));
        v4 = *(uint32_u *)&local_60[12];
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
        *(uint64_u *)v48 = *(uint64_u *)v48 | ((uint64_t)1 << (v12 & 0x3f));
    }
    if (v2 == NULL) {
        return;
    }
L_b40:
    v49 = (struct s_142cfa4a0_36 *)a1->f0x58_64;
    v50 = v49->f0x9c_32;
    v51 = (struct s_142cfa4a0_37 *)sub_1450f21c0(v50);
    if ((uint8_t)sub_144ead4e0(v51->f0x8_64, ((void *)(v51->f0x28_64))) == 0) {
        if ((uint8_t)sub_144efb010(v50) != 0) {
            v52 = *(uint32_u *)&g_14abbef40;
            v53 = sub_140082c90(v49, 11, a2);
            v54 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x58_64)), 1, a2);
            if ((uint32_t)v53 != 0) {
                v55 = sub_144dc06d0((uint32_t)v53, v52);
                if ((uint32_t)v55 < *(uint32_u *)&g_14a9ae12c) goto L_b49;
            }
            if ((uint32_t)v54 != 0) {
                v56 = sub_144dc06d0((uint32_t)v54, v52);
                if ((uint32_t)v56 < *(uint32_u *)&g_14a9ae12c) goto L_b49;
            }
            v57 = a1->f0x5a0_16;
            v58 = ((char *)((void *)v2)) + 160;
            if (((uint8_t)v57 & 4) == 0) {
                a1->f0x5a0_16 = v57 | 4;
            }
            *(uint128_u *)(((char *)((void *)a1)) + 648) = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)v58))->vf6();
            sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x58_64)), 11, a2);
            sub_141544ce0(a1);
        }
    }
L_b49:
    if ((uint8_t)v4 == 0) {
        return;
    }
    v59 = v2->f0x33ba_16;
    v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v59 >> 6) << 3) + 5016;
    *(uint64_u *)v60 = *(uint64_u *)v60 & rol64(0xfffffffffffffffe, v59 & 0x3f);
    v61 = (uint8_t)v2->f0x33ba_16;
    v62 = v61 * 24;
    v63 = v62 + (uint64_t)g_14a9b3708;
    v64 = atomic_add32(v63, 0xffffffff);
    v65 = v64 - 1;
    if ((uint8_t)v65 == 0) {
        if ((v65 & 0xff0000) == 0) {
            if ((v65 & 0xff00) != 0) {
                v66 = *(uint32_u *)v63;
                for (;;) {
                    v67 = atomic_cas32(v63, v66, v66 & 0xffff00ff);
                    v68 = v66 == v67;
                    v69 = v68 ? (uint64_t)v66 : (uint64_t)v67;
                    if (v66 != v67) {
                        v66 = v69;
                    } else {
                        break;
                    }
                }
                v70 = (v69 >> 8) & 0xff;
                if (v70 != 0) {
                    v71 = ((char *)((void *)g_14a9b3710)) + v62;
                    v72 = *(uint64_u *)v71;
                    v73 = (uint64_t)v70 << 32;
                    *(uint64_u *)local_60 = v72;
                    for (;;) {
                        if (v72 < 0) {
                            if ((uint8_t)sub_1400062d0(v71, v70, local_60) != 0) break;
                            v72 = *(uint64_u *)local_60;
                        } else {
                            v74 = atomic_cas64((uint64_t)v71, (uint64_t)v72, v72 + v73);
                            v75 = v72 == v74;
                            v72 = v75 ? v72 : v74;
                            if (*(uint64_u *)local_60 == (uint64_t)v72) break;
                            *(uint64_u *)local_60 = v72;
                        }
                    }
                }
            }
        } else {
            v76 = ((char *)((void *)g_14a9b3718)) + v62;
            v77 = v65;
            for (;;) {
                if (((uint32_t)v77 & 0xff0000) == 0) break;
                v78 = atomic_cas32(v63, (uint32_t)v77, (uint32_t)(v77 - 0x10000));
                v79 = (uint32_t)v77 == v78;
                v80 = v79 ? (uint64_t)(uint32_t)v77 : (uint64_t)v78;
                v81 = (uint32_t)v77 != v78;
                if (v81) {
                    v77 = v80;
                } else {
                    v82 = *(uint64_u *)v76;
                    for (;;) {
                        *(uint64_u *)local_60 = v82;
                        for (;;) {
                            if (v82 > -1) {
                                v83 = atomic_cas64((uint64_t)v76, (uint64_t)v82, (uint64_t)(v82 + 4294967296));
                                v84 = v82 == v83;
                                v82 = v84 ? v82 : v83;
                                if (*(uint64_u *)local_60 == (uint64_t)v82) goto break_b70;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v76, 1, local_60) != 0) goto break_b70;
                            v82 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b70:
                if (!v81) break;
            }
        }
    }
    v85 = v2->f0x33bb_8;
    v86 = v2->f0x33ba_8;
    v87 = (uint64_t)v85 - 1;
    v88 = ((uint32_t)v85 << 8) | v86;
    v89 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v88, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v87 == 0) | v86) | ((uint32_t)(uint8_t)v87 << 8)));
    v90 = (uint16_t)v88 == v89;
    v91 = v90 ? (uint64_t)v88 : ((uint64_t)v88 & 0xffffffffffff0000) | v89;
    if (v90) {
        v92 = v87;
    } else {
        for (;;) {
            v93 = (uint8_t)(v91 >> 8) - 1;
            v94 = atomic_cas16((uint64_t)&v2->f0x33ba_8, (uint16_t)v91, (uint16_t)(((uint8_t)(v91 >> 8) == 1 ? 255 : (uint32_t)v91 & 0xff) | ((uint32_t)v93 << 8)));
            v95 = (uint16_t)v91 == v94;
            if ((uint16_t)v91 != v94) {
                v91 = v95 ? v91 : (v91 & 0xffffffffffff0000) | v94;
            } else {
                v92 = v93;
                break;
            }
        }
    }
    if (v92 != 0) {
        return;
    }
    v96 = v61 << 32;
    v97 = *(uint16_u *)&g_14a9b3dac;
    v98 = *(uint16_u *)&g_14a9b3dae;
    v99 = *(uint32_u *)&g_14a9b3da8;
    for (;;) {
        v100 = v97;
        *(uint16_u *)(g_14a9b3d20 + (v61 << 1)) = v97;
        v101 = (uint32_t)v99;
        v102 = (v100 << 32) | ((uint64_t)v98 << 48) | v101;
        v103 = atomic_cas64((uint64_t)&g_14a9b3da8, v102, (v100 << 48) | v96 | v101);
        v104 = v102 == v103;
        v99 = v104 ? v102 : v103;
        if (v102 == v103) {
            return;
        }
        v97 = v99 >> 32;
        v98 = v99 >> 48;
    }
}
