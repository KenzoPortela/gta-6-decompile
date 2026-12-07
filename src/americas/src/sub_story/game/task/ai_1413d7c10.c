#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1413d7c10_0 *sub_1413d7c10(struct s_1413d7c10_0 *a1, struct s_1413d7c10_1 *a2, struct s_1413d7c10_2 *a3, struct s_1413d7c10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1, v8;
    struct s_1413d7c10_35 *v2;
    uint32_t v3, v6, v7, v10;
    struct s_1413d7c10_34 *v4;
    struct s_1413d7c10_32 *v5;
    struct s_1413d7c10_33 *v9;
    uint64_t v11, v12;

    v1 = a8;
    v2 = (struct s_1413d7c10_35 *)a5;
    v3 = a7;
    v4 = (struct s_1413d7c10_34 *)a6;
    a1->f0x0_32 = 0x1ffff;
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    a1->f0x4_32 = 0x1ffff;
    if (a3 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a3->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x4_32 = v7;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v11 = 0;
    } else {
        v11 = sub_1413d7da0(v4->f0xf0_32);
    }
    a1->f0x8_64 = v11;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)a4;
    a1->f0x20_64 = a4->f0x10_64;
    a1->f0x28_64 = v2->f0x48_64;
    a1->f0x30_f32 = v2->f0x14_f32 + v2->f0x10_f32;
    a1->f0x34_8 = (v2->f0x8_8 >> 2) & 1;
    a1->f0x35_8 = v2->f0xc_8 >> 7;
    a1->f0x36_8 = ((uint8_t)v3 >> 1) & 1;
    a1->f0x37_8 = (uint8_t)(v3 >> 28) & 1;
    a1->f0x38_8 = v1;
    a1->f0x39_8 = (uint8_t)sub_1413d7e30(v4, a2);
    a1->f0x3a_8 = (v2->f0x8_8 >> 5) & 1;
    v12 = sub_144ef6280(a2->f0x9c_32);
    if (__builtin_expect(!!(v12 != 0), 0)) {
        if ((*(uint8_t *)(v12 + 67) & 0x40) != 0 || (*(uint8_t *)(v12 + 207) & 0x40) != 0) {
            a1->f0x30_f32 = a1->f0x30_f32 + v2->f0x20_f32;
        }
    }
    return a1;
}

uint64_t sub_1413d7da0(uint32_t a1)
{
    return sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), a1);
}

void *sub_1413d7dc0(struct s_1413d7dc0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1413d7dc0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = a1->f0xa8_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_1413d7dc0_32 *)a1->f0xa0_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_1413d7dc0_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a2) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_1413d7e30(void *a1, void *a2)
{
    uint64_t rbp;
    struct s_1413d7e30_34 *v1;
    int8_t v2, v10, v48, v49, v75, v76, v81, v82, v100;
    uint16_t v3, v5, v8, v11, v24, v27, v79, v83, v87, v88;
    uint64_t v4, v6, v12, v13, v14, v15, v17, v18, v19, v20, v26, v28, v29, v32, v46, v50, v51, v52, v53,
        v63, v67, v70, v86, v89, v90, v96, v98, v99;
    uint32_t v7, v22, v23, v31, v33, v35, v37, v39, v54, v55, v56, v57, v59, v60, v68, v77, v78, v95;
    bool v9, v16, v21, v25, v34, v36, v41, v45, v58, v65, v69, v71, v74, v80, v84, v93, v101;
    void *v30, *v61, *v66, *v97;
    int64_t v38, v40, v42, v43, v44, v62, v64, v72, v73;
    struct s_1413d7e30_36 *v47, *v85, *v91, *v92;
    struct s_1413d7e30_37 *v94;
    uint8_t local_58[24];

    *(ptr_u *)&local_58[16] = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14ab56d88;
    if (__builtin_expect(!!(v1 == NULL || *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x22_16;
        v4 = (uint64_t)v3 & 0xff;
        if (v4 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 5016) >> ((uint64_t)v3 & 0x3f)) & 1)) {
            v5 = ((uint32_t)v3 & 0xffffff00) + v4 + 256;
            v6 = v3;
            v7 = v3;
            for (;;) {
                v8 = atomic_cas16((uint64_t)&v1->f0x22_8, (uint16_t)v6, v5);
                v9 = (uint16_t)v6 == v8;
                v6 = v9 ? v6 : (v6 & 0xffffffffffff0000) | v8;
                if (v9) break;
                v5 = (uint32_t)v6 + 256;
                v7 = v6;
            }
            *(ptr_u *)&local_58[8] = a2;
            if ((uint16_t)v7 > 255) {
                if ((uint8_t)v7 != 255) {
                    v10 = v7;
                } else {
                    do {
                        v11 = v1->f0x22_16;
                    } while ((uint8_t)v11 == 255);
                    v10 = v11;
                }
            } else {
                for (;;) {
                continue_1413d7f12:
                    v12 = *(uint64_u *)&g_14a9b3da8;
                    v10 = v12 >> 32;
                    if ((uint16_t)(v12 >> 32) == 64) continue;
                    v13 = v12 >> 48;
                    v14 = (uint32_t)(v12 + 1) | ((v13 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v13 << 1)) << 48));
                    v15 = atomic_cas64((uint64_t)&g_14a9b3da8, v12, v14);
                    v16 = v12 == v15;
                    if (!v16) {
                        v17 = v16 ? v12 : v15;
                        for (;;) {
                            v10 = v17 >> 32;
                            if ((uint16_t)(v17 >> 32) == 64) goto continue_1413d7f12;
                            v18 = v17 >> 48;
                            v19 = (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48));
                            v20 = atomic_cas64((uint64_t)&g_14a9b3da8, v17, v19);
                            v21 = v17 == v20;
                            if (v17 != v20) {
                                v17 = v21 ? v17 : v20;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v10 <= 63) break;
                }
                v22 = v10;
                v23 = v7 | 0x100;
                v24 = atomic_cas16((uint64_t)&v1->f0x22_8, (uint16_t)v23, (uint16_t)(v22 | 0x100));
                v25 = (uint16_t)v23 == v24;
                v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
                while (!v25) {
                    v27 = atomic_cas16((uint64_t)&v1->f0x22_8, (uint16_t)v26, (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22));
                    v25 = (uint16_t)v26 == v27;
                    v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
                }
            }
            v28 = (uint64_t)v10 * 24;
            v29 = v28 + (uint64_t)g_14a9b3708;
            v30 = (void *)g_14a9b3710 + v28;
            v31 = *(uint32_u *)v29;
            for (;;) {
                v32 = v31;
                if ((v31 & 0x1ff0000) == 0) {
                    v33 = atomic_cas32(v29, v31, v31 + 1);
                    v34 = v31 == v33;
                    if (v31 == v33) break;
                    v31 = v34 ? v32 : (uint64_t)v33;
                } else {
                    v35 = atomic_cas32(v29, v31, v31 + 256);
                    v36 = v31 == v35;
                    if (v31 != v35) {
                        v31 = v36 ? v32 : (uint64_t)v35;
                        continue;
                    }
                    v37 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
                    v38 = *(uint64_u *)v30;
                    v39 = v37;
                    while (v39 != 0) {
                        if (__builtin_expect(!!(v38 < 4294967296), 0)) {
                            pause();
                            v38 = *(uint64_u *)v30;
                        } else {
                            v40 = atomic_cas64((uint64_t)v30, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                            v41 = v38 == v40;
                            v42 = v41 ? v38 : v40;
                            if (v38 == v42) goto L_b38;
                            v38 = v42;
                        }
                        v39 = v39 - 1;
                    }
                    v43 = *(uint64_u *)v30;
                    do {
                        *(uint64_u *)local_58 = v43;
                        for (; v43 <= 4294967295; v43 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v30, 1, local_58) != 0) goto L_b38;
                        }
                        v44 = atomic_cas64((uint64_t)v30, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                        v45 = v43 == v44;
                        v43 = v45 ? v43 : v44;
                    } while (*(uint64_u *)local_58 != (uint64_t)v43);
                L_b38:
                    v31 = v32;
                }
            }
            a2 = *(ptr_u *)&local_58[8];
            v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016;
            *(uint64_u *)v46 = *(uint64_u *)v46 | ((uint64_t)1 << (v10 & 0x3f));
            rbp = 0xffffffff00000000;
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    v47 = (struct s_1413d7e30_36 *)sub_140456de0(v1->f0x10_64, v1->f0x18_16, a2);
    if (__builtin_expect(!!(v47 == NULL || (v47->f0x28_8 & 3) == 0), 0)) {
        v48 = 1;
    } else {
        v48 = 0;
    }
    if (v2 != 0) {
        v49 = v1->f0x22_16;
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v49 >> 6) << 3) + 5016;
        *(uint64_u *)v50 = *(uint64_u *)v50 & rol64(0xfffffffffffffffe, v49 & 0x3f);
        v51 = (uint8_t)v1->f0x22_16;
        v52 = v51 * 24;
        v53 = v52 + (uint64_t)g_14a9b3708;
        v54 = atomic_add32(v53, 0xffffffff);
        v55 = v54 - 1;
        if ((uint8_t)v55 == 0) {
            if ((v55 & 0xff0000) == 0) {
                if ((v55 & 0xff00) != 0) {
                    v56 = *(uint32_u *)v53;
                    for (;;) {
                        v57 = atomic_cas32(v53, v56, v56 & 0xffff00ff);
                        v58 = v56 == v57;
                        v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                        if (v56 != v57) {
                            v56 = v59;
                        } else {
                            break;
                        }
                    }
                    v60 = (v59 >> 8) & 0xff;
                    if (v60 != 0) {
                        v61 = (void *)g_14a9b3710 + v52;
                        v62 = *(uint64_u *)v61;
                        v63 = (uint64_t)v60 << 32;
                        *(uint64_u *)local_58 = v62;
                        for (;;) {
                            if (v62 < 0) {
                                if ((uint8_t)sub_1400062d0(v61, v60, local_58) != 0) break;
                                v62 = *(uint64_u *)local_58;
                            } else {
                                v64 = atomic_cas64((uint64_t)v61, (uint64_t)v62, v62 + v63);
                                v65 = v62 == v64;
                                v62 = v65 ? v62 : v64;
                                if (*(uint64_u *)local_58 == (uint64_t)v62) break;
                                *(uint64_u *)local_58 = v62;
                            }
                        }
                    }
                }
            } else {
                v66 = (void *)g_14a9b3718 + v52;
                v67 = v55;
                for (;;) {
                    if (((uint32_t)v67 & 0xff0000) == 0) break;
                    v68 = atomic_cas32(v53, (uint32_t)v67, (uint32_t)(v67 - 0x10000));
                    v69 = (uint32_t)v67 == v68;
                    v70 = v69 ? (uint64_t)(uint32_t)v67 : (uint64_t)v68;
                    v71 = (uint32_t)v67 != v68;
                    if (v71) {
                        v67 = v70;
                    } else {
                        v72 = *(uint64_u *)v66;
                        for (;;) {
                            *(uint64_u *)local_58 = v72;
                            for (;;) {
                                if (v72 > -1) {
                                    v73 = atomic_cas64((uint64_t)v66, (uint64_t)v72, (uint64_t)(v72 + 4294967296));
                                    v74 = v72 == v73;
                                    v72 = v74 ? v72 : v73;
                                    if (*(uint64_u *)local_58 == (uint64_t)v72) goto break_b68;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v66, 1, local_58) != 0) goto break_b68;
                                v72 = *(uint64_u *)local_58;
                            }
                        }
                    }
                break_b68:
                    if (!v71) break;
                }
            }
        }
        v75 = v1->f0x23_8;
        v76 = v1->f0x22_8;
        v77 = (uint64_t)v75 - 1;
        v78 = ((uint32_t)v75 << 8) | v76;
        v79 = atomic_cas16((uint64_t)&v1->f0x22_8, (uint16_t)v78, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v77 == 0) | v76) | ((uint32_t)(uint8_t)v77 << 8)));
        v80 = (uint16_t)v78 == v79;
        v47 = (struct s_1413d7e30_36 *)(v80 ? (uint64_t)v78 : ((uint64_t)v78 & 0xffffffffffff0000) | v79);
        if (v80) {
            v81 = v77;
        } else {
            for (;;) {
                v82 = (uint8_t)((uint64_t)v47 >> 8) - 1;
                v83 = atomic_cas16((uint64_t)&v1->f0x22_8, (uint16_t)(uint64_t)v47, (uint16_t)(((uint8_t)((uint64_t)v47 >> 8) == 1 ? 255 : (uint32_t)(uint64_t)v47 & 0xff) | ((uint32_t)v82 << 8)));
                v84 = (uint16_t)(uint64_t)v47 == v83;
                v85 = (struct s_1413d7e30_36 *)(v84 ? (uint64_t)v47 : ((uint64_t)v47 & 0xffffffffffff0000) | v83);
                if ((uint16_t)(uint64_t)v47 != v83) {
                    v47 = v85;
                } else {
                    v81 = v82;
                    v47 = v85;
                    break;
                }
            }
        }
        if (v81 == 0) {
            v86 = v51 << 32;
            v87 = *(uint16_u *)&g_14a9b3dac;
            v88 = *(uint16_u *)&g_14a9b3dae;
            v47 = (struct s_1413d7e30_36 *)(uint64_t)*(uint32_u *)&g_14a9b3da8;
            do {
                v89 = v87;
                *(uint16_u *)(g_14a9b3d20 + (v51 << 1)) = v87;
                v90 = (uint32_t)(uint64_t)v47;
                v91 = (struct s_1413d7e30_36 *)((v89 << 32) | ((uint64_t)v88 << 48) | v90);
                v92 = (struct s_1413d7e30_36 *)atomic_cas64((uint64_t)&g_14a9b3da8, (uint64_t)v91, (v89 << 48) | v86 | v90);
                v93 = v91 == v92;
                v47 = v93 ? v91 : v92;
                v87 = (uint64_t)v47 >> 32;
                v88 = (uint64_t)v47 >> 48;
            } while (v91 != v92);
        }
    }
    if (v48 == 0) {
        return 1;
    }
    v94 = *(ptr_u *)&local_58[16];
    if (v94 == NULL || (int8_t)v94->f0x160_8 >= 0) {
        return 0;
    }
    v95 = v94->f0x204_32;
    if (v95 == 0) {
        return 0;
    }
    v96 = v94->f0x228_64;
    v97 = (void *)v94->f0x208_64;
    v98 = ((uint64_t)v95 << 3) - 8;
    v99 = 0;
    v100 = v95;
    for (;;) {
        v101 = *(uint64_u *)(v97 + v99) == v96;
        v100 = v101;
        if (__builtin_expect(!!(v101), 1)) {
            return v100;
        }
        if (v98 != v99) {
            v99 = v99 + 8;
        } else {
            break;
        }
    }
    return v100;
}
