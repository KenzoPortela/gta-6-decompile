#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438dc410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140877700.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_146535930::vf65(struct s_14002cd70_0 *a2)
{
    struct class_146535930 *self = this;
    uint64_t v1, v8, v13, v15, v21, v22, v23, v24, v26, v27, v28, v29, v35, v37, v38, v39, v45, v47, v49,
        v50, v51, v52, v62, v66, v69, v86, v89, v90, v94;
    uint8_t v2, v3, v4, v5, v6, v9, v19, v48, v74, v75, v81, v82;
    struct s_1438dc410_33 *v7;
    struct s_1438dc410_36 *v10, *v80, *v85, *v91, *v92;
    bool v11, v18, v25, v30, v34, v43, v57, v64, v68, v70, v73, v79, v84, v93, v96, v101, v105;
    uint16_t v12, v14, v17, v20, v33, v36, v78, v83, v87, v88;
    uint32_t v16, v31, v32, v41, v42, v44, v53, v54, v55, v56, v58, v59, v67, v76, v77, v95, v97, v99;
    void *v40, *v60, *v65;
    struct s_1438dc410_35 *v46;
    int64_t v61, v63, v71, v72, v98, v100, v102, v103, v104;
    uint8_t local_58[24];

    v1 = ((struct class_146208640 *)((struct class_146208640 *)self))->vf65(a2);
    if ((uint8_t)v1 == 0) {
        return 0 & 1;
    }
    v2 = self->f0x154_8;
    if ((v2 & 4) != 0) {
        return 0 & 1;
    }
    if (self->f0x156_8 == 1) {
        v3 = self->f0x1a_8;
        v4 = (v3 & 0x20) == 0;
        if ((v3 & 0x10) == 0) {
            if ((v4 | ((self->f0x1c_8 & 8) >> 3)) != 0 && self->f0x28_64 == 0) goto L_b12;
        }
    }
    if (a2->f0x156_8 == 1) {
        v5 = a2->f0x1a_8;
        v6 = (v5 & 0x20) == 0;
        if ((v5 & 0x10) == 0) {
            if ((v6 | ((a2->f0x1c_8 & 8) >> 3)) != 0 && a2->f0x28_64 == 0) goto L_b12;
        }
    }
    if ((self->f0xfa_8 & 8) != 0 && (a2->f0xfa_8 & 8) != 0) {
        return 0 & 1;
    }
L_b12:
    v7 = (struct s_1438dc410_33 *)self->f0x48_64;
    if (((v7 == NULL) | ((v2 & 1) == 0)) != 0) {
        return 1 & 1;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        v8 = 0;
    } else {
        v8 = a2->f0x48_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v10 = (struct s_1438dc410_36 *)sub_1450bb780(v7->f0x9c_32);
    v11 = v10 == NULL;
    if (v11 || v9 == 0) {
        if (v11) {
            return (v11 | (uint8_t)(uint64_t)self) & 1;
        }
    } else {
        v12 = v10->f0x214_16;
        v13 = (uint64_t)v12 & 0xff;
        if (v13 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016) >> ((uint64_t)v12 & 0x3f)) & 1) {
            v10 = (struct s_1438dc410_36 *)VCALL(v10, 23)(v10, self, a2, v8);
            self = (struct class_146535930 *)(uint64_t)(uint32_t)(uint64_t)v10;
            return (v11 | (uint8_t)(uint64_t)self) & 1;
        }
        v14 = ((uint32_t)v12 & 0xffffff00) + v13 + 256;
        v15 = v12;
        v16 = v12;
        for (;;) {
            v17 = atomic_cas16((uint64_t)&v10->f0x214_8, (uint16_t)v15, v14);
            v18 = (uint16_t)v15 == v17;
            v15 = v18 ? v15 : (v15 & 0xffffffffffff0000) | v17;
            if (v18) break;
            v14 = (uint32_t)v15 + 256;
            v16 = v15;
        }
        *(uint64_u *)&local_58[16] = v8;
        if ((uint16_t)v16 > 255) {
            if ((uint8_t)v16 != 255) {
                v19 = v16;
            } else {
                do {
                    v20 = v10->f0x214_16;
                } while ((uint8_t)v20 == 255);
                v19 = v20;
            }
        } else {
            for (;;) {
            continue_1438dc5cf:
                v21 = *(uint64_u *)&g_14a9b3da8;
                v19 = v21 >> 32;
                if ((uint16_t)(v21 >> 32) == 64) continue;
                v22 = v21 >> 48;
                v23 = (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48));
                v24 = atomic_cas64((uint64_t)&g_14a9b3da8, v21, v23);
                v25 = v21 == v24;
                if (!v25) {
                    v26 = v25 ? v21 : v24;
                    for (;;) {
                        v19 = v26 >> 32;
                        if ((uint16_t)(v26 >> 32) == 64) goto continue_1438dc5cf;
                        v27 = v26 >> 48;
                        v28 = (uint32_t)(v26 + 1) | ((v27 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v27 << 1)) << 48));
                        v29 = atomic_cas64((uint64_t)&g_14a9b3da8, v26, v28);
                        v30 = v26 == v29;
                        if (v26 != v29) {
                            v26 = v30 ? v26 : v29;
                        } else {
                            break;
                        }
                    }
                }
                if (v19 <= 63) break;
            }
            v31 = v19;
            v32 = v16 | 0x100;
            v33 = atomic_cas16((uint64_t)&v10->f0x214_8, (uint16_t)v32, (uint16_t)(v31 | 0x100));
            v34 = (uint16_t)v32 == v33;
            v35 = v34 ? (uint64_t)v32 : ((uint64_t)v32 & 0xffffffffffff0000) | v33;
            while (!v34) {
                v36 = atomic_cas16((uint64_t)&v10->f0x214_8, (uint16_t)v35, (uint16_t)(((uint32_t)v35 & 0xffffff00) | v31));
                v34 = (uint16_t)v35 == v36;
                v35 = v34 ? v35 : (v35 & 0xffffffffffff0000) | v36;
            }
        }
        v37 = v19;
        *(uint64_u *)&local_58[8] = v37;
        v38 = v37 * 24;
        v39 = v38 + (uint64_t)g_14a9b3708;
        v40 = ((char *)((void *)g_14a9b3710)) + v38;
        v41 = *(uint32_u *)v39;
        for (;;) {
            if ((v41 & 0x1ff0000) == 0) {
                v42 = atomic_cas32(v39, v41, v41 + 1);
                v43 = v41 == v42;
                if (v41 != v42) {
                    v41 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                    continue;
                }
                v44 = *(uint64_u *)&local_58[8];
                v45 = *(uint64_u *)&local_58[16];
                v46 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v47 = (uint64_t)v46 + ((uint64_t)(v44 >> 6) << 3) + 5016;
                *(uint64_u *)v47 = *(uint64_u *)v47 | ((uint64_t)1 << ((uint8_t)v44 & 0x3f));
                self = (struct class_146535930 *)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v10, 23))(v10, self, a2, v45);
                v48 = v10->f0x214_16;
                v49 = (uint64_t)v46 + ((uint64_t)((uint32_t)v48 >> 6) << 3) + 5016;
                *(uint64_u *)v49 = *(uint64_u *)v49 & rol64(0xfffffffffffffffe, v48 & 0x3f);
                v50 = (uint8_t)v10->f0x214_16;
                v51 = v50 * 24;
                v52 = v51 + (uint64_t)g_14a9b3708;
                v53 = atomic_add32(v52, 0xffffffff);
                v54 = v53 - 1;
                if ((uint8_t)v54 == 0) {
                    if ((v54 & 0xff0000) == 0) {
                        if ((v54 & 0xff00) != 0) {
                            v55 = *(uint32_u *)v52;
                            for (;;) {
                                v56 = atomic_cas32(v52, v55, v55 & 0xffff00ff);
                                v57 = v55 == v56;
                                v58 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                                if (v55 != v56) {
                                    v55 = v58;
                                } else {
                                    break;
                                }
                            }
                            v59 = (v58 >> 8) & 0xff;
                            if (v59 != 0) {
                                v60 = ((char *)((void *)g_14a9b3710)) + v51;
                                v61 = *(uint64_u *)v60;
                                v62 = (uint64_t)v59 << 32;
                                *(uint64_u *)local_58 = v61;
                                for (;;) {
                                    if (v61 < 0) {
                                        if ((uint8_t)sub_1400062d0(v60, v59, local_58) != 0) break;
                                        v61 = *(uint64_u *)local_58;
                                    } else {
                                        v63 = atomic_cas64((uint64_t)v60, (uint64_t)v61, v61 + v62);
                                        v64 = v61 == v63;
                                        v61 = v64 ? v61 : v63;
                                        if (*(uint64_u *)local_58 == (uint64_t)v61) break;
                                        *(uint64_u *)local_58 = v61;
                                    }
                                }
                            }
                        }
                    } else {
                        v65 = ((char *)((void *)g_14a9b3718)) + v51;
                        v66 = v54;
                        for (;;) {
                            if (((uint32_t)v66 & 0xff0000) == 0) break;
                            v67 = atomic_cas32(v52, (uint32_t)v66, (uint32_t)(v66 - 0x10000));
                            v68 = (uint32_t)v66 == v67;
                            v69 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                            v70 = (uint32_t)v66 != v67;
                            if (v70) {
                                v66 = v69;
                            } else {
                                v71 = *(uint64_u *)v65;
                                for (;;) {
                                    *(uint64_u *)local_58 = v71;
                                    for (;;) {
                                        if (v71 > -1) {
                                            v72 = atomic_cas64((uint64_t)v65, (uint64_t)v71, (uint64_t)(v71 + 4294967296));
                                            v73 = v71 == v72;
                                            v71 = v73 ? v71 : v72;
                                            if (*(uint64_u *)local_58 == (uint64_t)v71) goto break_b78;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v65, 1, local_58) != 0) goto break_b78;
                                        v71 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b78:
                            if (!v70) break;
                        }
                    }
                }
                v74 = v10->f0x215_8;
                v75 = v10->f0x214_8;
                v76 = (uint64_t)v74 - 1;
                v77 = ((uint32_t)v74 << 8) | v75;
                v78 = atomic_cas16((uint64_t)&v10->f0x214_8, (uint16_t)v77, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v76 == 0) | v75) | ((uint32_t)(uint8_t)v76 << 8)));
                v79 = (uint16_t)v77 == v78;
                v80 = (struct s_1438dc410_36 *)(v79 ? (uint64_t)v77 : ((uint64_t)v77 & 0xffffffffffff0000) | v78);
                if (v79) {
                    v81 = v76;
                } else {
                    for (;;) {
                        v82 = (uint8_t)((uint64_t)v80 >> 8) - 1;
                        v83 = atomic_cas16((uint64_t)&v10->f0x214_8, (uint16_t)(uint64_t)v80, (uint16_t)(((uint8_t)((uint64_t)v80 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v80 & 0xff) | ((uint32_t)v82 << 8)));
                        v84 = (uint16_t)(uint64_t)v80 == v83;
                        v85 = (struct s_1438dc410_36 *)(v84 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v83);
                        if ((uint16_t)(uint64_t)v80 != v83) {
                            v80 = v85;
                        } else {
                            v81 = v82;
                            v80 = v85;
                            break;
                        }
                    }
                }
                if (v81 != 0) {
                    v10 = v80;
                    return (v11 | (uint8_t)(uint64_t)self) & 1;
                }
                v86 = v50 << 32;
                v87 = *(uint16_u *)&g_14a9b3dac;
                v88 = *(uint16_u *)&g_14a9b3dae;
                v10 = (struct s_1438dc410_36 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
                for (;;) {
                    v89 = v87;
                    *(uint16_u *)(g_14a9b3d20 + (v50 << 1)) = v87;
                    v90 = (uint32_t)(uint64_t)v10;
                    v91 = (struct s_1438dc410_36 *)((v89 << 32) | ((uint64_t)v88 << 48) | v90);
                    v92 = (struct s_1438dc410_36 *)atomic_cas64((uint64_t)&g_14a9b3da8, (uint64_t)v91, (v89 << 48) | v86 | v90);
                    v93 = v91 == v92;
                    v10 = v93 ? v91 : v92;
                    if (v91 == v92) {
                        return (v11 | (uint8_t)(uint64_t)self) & 1;
                    }
                    v87 = (uint64_t)v10 >> 32;
                    v88 = (uint64_t)v10 >> 48;
                }
            } else {
                v94 = v41;
                v95 = atomic_cas32(v39, v41, v41 + 256);
                v96 = v41 == v95;
                if (v41 != v95) {
                    v41 = v96 ? v94 : (uint64_t)v95;
                    continue;
                }
                v97 = ((uint32_t)*(uint64_u *)v40 >> 7) & 0xffffff;
                v98 = *(uint64_u *)v40;
                v99 = v97;
                while (v99 != 0) {
                    if (v98 < 4294967296) {
                        pause();
                        v98 = *(uint64_u *)v40;
                    } else {
                        v100 = atomic_cas64((uint64_t)v40, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                        v101 = v98 == v100;
                        v102 = v101 ? v98 : v100;
                        if (v98 == v102) goto L_b58;
                        v98 = v102;
                    }
                    v99 = v99 - 1;
                }
                v103 = *(uint64_u *)v40;
                do {
                    *(uint64_u *)local_58 = v103;
                    for (; v103 <= 4294967295; v103 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v40, 1, local_58) != 0) goto L_b58;
                    }
                    v104 = atomic_cas64((uint64_t)v40, (uint64_t)v103, (uint64_t)(v103 + -4294967296));
                    v105 = v103 == v104;
                    v103 = v105 ? v103 : v104;
                } while (*(uint64_u *)local_58 != (uint64_t)v103);
            L_b58:
                v41 = v94;
            }
        }
    }
    v10 = (struct s_1438dc410_36 *)VCALL(v10, 23)(v10, self, a2, v8);
    self = (struct class_146535930 *)(uint64_t)(uint32_t)(uint64_t)v10;
    return (v11 | (uint8_t)(uint64_t)self) & 1;
}
