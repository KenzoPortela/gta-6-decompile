#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14370e0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_142044000.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464fda90::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1464fda90 *self = this;
    uint64_t rbp;
    struct s_14370e0f0_33 *v1;
    uint64_t v2, v8, v10, v16, v17, v18, v19, v21, v22, v23, v24, v30, v32, v33, v38, v50, v52, v57, v58,
        v64, v65, v66, v67, v77, v81, v84, v95, v100, v103, v104, v105, v106, v107;
    uint8_t v3, v5, v14, v63, v89, v90, v96, v97;
    struct s_14370e0f0_36 *v4;
    uint32_t v6, v11, v26, v27, v35, v36, v39, v41, v43, v51, v53, v68, v69, v70, v71, v73, v74, v82,
        v91, v92;
    uint16_t v7, v9, v12, v15, v28, v31, v93, v98, v101, v102;
    bool v13, v20, v25, v29, v37, v40, v45, v49, v72, v79, v83, v85, v88, v94, v99, v108;
    void *v34, *v75, *v80;
    int64_t v42, v44, v46, v47, v48, v76, v78, v86, v87;
    struct s_14370e0f0_37 *v54;
    uint128_t v55, v61, v62;
    int32_t v56;
    float v59, v60;
    uint8_t local_58[24];

    v1 = (struct s_14370e0f0_33 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = (struct s_14370e0f0_36 *)sub_144f68b80(v1->f0x9c_32);
    v5 = (v4 != NULL) & v3;
    v6 = (rbp & 0xffffffffffffff00) | v5;
    if (v5 == 1) {
        v7 = v4->f0xccd0_16;
        v8 = (uint64_t)v7 & 0xff;
        if (v8 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v6 = 0;
                goto L_b41;
            }
        }
        v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
        v10 = v7;
        v11 = v7;
        for (;;) {
            v12 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v10, v9);
            v13 = (uint16_t)v10 == v12;
            v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
            if (v13) break;
            v9 = (uint32_t)v10 + 256;
            v11 = v10;
        }
        *(ptr_u *)&local_58[16] = self;
        *(uint32_u *)&local_58[12] = v6;
        if ((uint16_t)v11 > 255) {
            if ((uint8_t)v11 != 255) {
                v14 = v11;
            } else {
                do {
                    v15 = v4->f0xccd0_16;
                } while ((uint8_t)v15 == 255);
                v14 = v15;
            }
        } else {
            for (;;) {
            continue_14370e1f9:
                v16 = *(uint64_u *)&g_14a9b3da8;
                v14 = v16 >> 32;
                if ((uint16_t)(v16 >> 32) == 64) continue;
                v17 = v16 >> 48;
                v18 = (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48));
                v19 = atomic_cas64((uint64_t)&g_14a9b3da8, v16, v18);
                v20 = v16 == v19;
                if (!v20) {
                    v21 = v20 ? v16 : v19;
                    for (;;) {
                        v14 = v21 >> 32;
                        if ((uint16_t)(v21 >> 32) == 64) goto continue_14370e1f9;
                        v22 = v21 >> 48;
                        v23 = (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48));
                        v24 = atomic_cas64((uint64_t)&g_14a9b3da8, v21, v23);
                        v25 = v21 == v24;
                        if (v21 != v24) {
                            v21 = v25 ? v21 : v24;
                        } else {
                            break;
                        }
                    }
                }
                if (v14 <= 63) break;
            }
            v26 = v14;
            v27 = v11 | 0x100;
            v28 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v27, (uint16_t)(v26 | 0x100));
            v29 = (uint16_t)v27 == v28;
            v30 = v29 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v28;
            while (!v29) {
                v31 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v30, (uint16_t)(((uint32_t)v30 & 0xffffff00) | v26));
                v29 = (uint16_t)v30 == v31;
                v30 = v29 ? v30 : (v30 & 0xffffffffffff0000) | v31;
            }
        }
        v32 = (uint64_t)v14 * 24;
        v33 = v32 + (uint64_t)g_14a9b3708;
        v34 = ((char *)((void *)g_14a9b3710)) + v32;
        v35 = *(uint32_u *)v33;
        for (;;) {
        continue_b23:
            if ((v35 & 0x1ff0000) == 0) {
                v36 = atomic_cas32(v33, v35, v35 + 1);
                v37 = v35 == v36;
                if (v35 == v36) break;
                v35 = v37 ? (uint64_t)v35 : (uint64_t)v36;
            } else {
                v38 = v35;
                v39 = atomic_cas32(v33, v35, v35 + 256);
                v40 = v35 == v39;
                if (v35 != v39) {
                    v35 = v40 ? v38 : (uint64_t)v39;
                    continue;
                }
                v41 = ((uint32_t)*(uint64_u *)v34 >> 7) & 0xffffff;
                v42 = *(uint64_u *)v34;
                v43 = v41;
                while (v43 != 0) {
                    if (v42 < 4294967296) {
                        pause();
                        v42 = *(uint64_u *)v34;
                    } else {
                        v44 = atomic_cas64((uint64_t)v34, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                        v45 = v42 == v44;
                        v46 = v45 ? v42 : v44;
                        if (v42 == v46) {
                            v35 = v38;
                            goto continue_b23;
                        }
                        v42 = v46;
                    }
                    v43 = v43 - 1;
                }
                v47 = *(uint64_u *)v34;
                do {
                    *(uint64_u *)local_58 = v47;
                    for (; v47 <= 4294967295; v47 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v34, 1, local_58) != 0) {
                            v35 = v38;
                            goto continue_b23;
                        }
                    }
                    v48 = atomic_cas64((uint64_t)v34, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                    v49 = v47 == v48;
                    v47 = v49 ? v47 : v48;
                } while (*(uint64_u *)local_58 != (uint64_t)v47);
                v35 = v38;
            }
        }
        self = ((struct class_1464fda90 *)(*(ptr_u *)&local_58[16]));
        v6 = *(uint32_u *)&local_58[12];
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v14 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 | ((uint64_t)1 << (v14 & 0x3f));
    }
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
L_b41:
    v51 = self->f0x14_32;
    if (v51 != 0) {
        v52 = v51;
    } else {
        sub_140019da0(v4->f0xcc00_32, local_58);
        v52 = *(uint32_u *)local_58;
    }
    v53 = *(uint32_u *)sub_140081740(v4, v52);
    v54 = (struct s_14370e0f0_37 *)((void * (*)(FD_ANYARGS))sub_1452fb8a0)(v53, self->f0x28_8,   &v55);
    if (v54 == NULL) {
        v2 = 0;
    } else {
        v56 = v54->f0xb224_32;
        if (v56 < (int32_t)self->f0x18_32 || v56 > (int32_t)self->f0x1c_32) {
            v2 = 0;
        } else {
            v57 = sub_144fd53c0();
            v58 = sub_144dc06d0(v54->f0xb228_32, (uint32_t)v57);
            v59 = self->f0x20_f32;
            v60 = (float)(int64_t)(uint64_t)(uint32_t)v58 * 0.001f;
            v61 = insert128(v55, as_u32(v60), 0, 32);
            if (!(v59 > 0.0f) || !(v59 > v60)) {
                v62 = self->f0x24_32;
                v2 = (uint32_t)(v_fcmp_uge32x4(0, v62) | v_fcmp_uge32x4(v62, v61));
            } else {
                v2 = 0;
            }
        }
    }
    if ((uint8_t)v6 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v63 = v4->f0xccd0_16;
    v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v63 >> 6) << 3) + 5016;
    *(uint64_u *)v64 = *(uint64_u *)v64 & rol64(0xfffffffffffffffe, v63 & 0x3f);
    v65 = (uint8_t)v4->f0xccd0_16;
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
                    v75 = ((char *)((void *)g_14a9b3710)) + v66;
                    v76 = *(uint64_u *)v75;
                    v77 = (uint64_t)v74 << 32;
                    *(uint64_u *)local_58 = v76;
                    for (;;) {
                        if (v76 < 0) {
                            if ((uint8_t)sub_1400062d0(v75, v74, local_58) != 0) break;
                            v76 = *(uint64_u *)local_58;
                        } else {
                            v78 = atomic_cas64((uint64_t)v75, (uint64_t)v76, v76 + v77);
                            v79 = v76 == v78;
                            v76 = v79 ? v76 : v78;
                            if (*(uint64_u *)local_58 == (uint64_t)v76) break;
                            *(uint64_u *)local_58 = v76;
                        }
                    }
                }
            }
        } else {
            v80 = ((char *)((void *)g_14a9b3718)) + v66;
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
                        *(uint64_u *)local_58 = v86;
                        for (;;) {
                            if (v86 > -1) {
                                v87 = atomic_cas64((uint64_t)v80, (uint64_t)v86, (uint64_t)(v86 + 4294967296));
                                v88 = v86 == v87;
                                v86 = v88 ? v86 : v87;
                                if (*(uint64_u *)local_58 == (uint64_t)v86) goto break_b72;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v80, 1, local_58) != 0) goto break_b72;
                            v86 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b72:
                if (!v85) break;
            }
        }
    }
    v89 = v4->f0xccd1_8;
    v90 = v4->f0xccd0_8;
    v91 = (uint64_t)v89 - 1;
    v92 = ((uint32_t)v89 << 8) | v90;
    v93 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v92, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v91 == 0) | v90) | ((uint32_t)(uint8_t)v91 << 8)));
    v94 = (uint16_t)v92 == v93;
    v95 = v94 ? (uint64_t)v92 : ((uint64_t)v92 & 0xffffffffffff0000) | v93;
    if (v94) {
        v96 = v91;
    } else {
        for (;;) {
            v97 = (uint8_t)(v95 >> 8) - 1;
            v98 = atomic_cas16((uint64_t)&v4->f0xccd0_8, (uint16_t)v95, (uint16_t)(((uint8_t)(v95 >> 8) == 1 ? 255 : (uint32_t)v95 & 0xff) | ((uint32_t)v97 << 8)));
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
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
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
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v101 = v103 >> 32;
        v102 = v103 >> 48;
    }
}
