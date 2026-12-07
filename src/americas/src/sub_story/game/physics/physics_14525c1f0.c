#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525c1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14525c1f0(struct s_14525c1f0_0 *a1)
{
    struct s_14525c1f0_0 *rbx;
    uint64_t v1, v6, v10, v14, v20, v22, v26, v31, v34, v39, v41, v42, v43, v50, v51, v63, v75, v81, v82,
        v88, v90, v91, v92, v93;
    struct s_14525c1f0_35 *v2;
    uint8_t v3, v5, v13, v15, v17, v18, v19, v21, v23, v25, v27, v28, v30, v32, v35, v36, v37, v38, v40,
        v48, v49, v52, v54, v55, v57, v59, v65, v67, v73, v77, v78, v79, v84, v85, v86, v89;
    struct s_14525c1f0_43 *v4;
    struct s_14525c1f0_36 *v7, *v68;
    struct s_14525c1f0_44 *v8;
    struct s_14525c1f0_45 *v9;
    struct s_14525c1f0_37 *v11, *v71;
    struct s_14525c1f0_46 *v12;
    void *v16, *v45, *v47, *v74;
    struct s_14525c1f0_41 *v24;
    struct s_14525c1f0_54 *v29;
    struct s_14525c1f0_55 *v33;
    uint32_t v44, v53, v58, v60;
    struct s_14525c1f0_47 *v46;
    struct s_14525c1f0_61 *v56;
    struct s_14525c1f0_34 *v61, *v62;
    struct s_14525c1f0_42 *v64;
    struct s_14525c1f0_49 *v66;
    struct s_14525c1f0_50 *v69;
    struct s_14525c1f0_51 *v70;
    struct s_14525c1f0_52 *v72;
    struct s_14525c1f0_56 *v76;
    struct s_14525c1f0_57 *v80;
    struct s_14525c1f0_58 *v83;
    struct s_14525c1f0_59 *v87;
    uint64_t local_90;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 1)) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            rbx = a1;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (__builtin_expect(!!(v5 == 0), 0)) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
                rbx = a1;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
            rbx = a1;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (__builtin_expect(!!(v5 == 0), 0)) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
                rbx = a1;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v5 == 0), 0)) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v13 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            rbx = (struct s_14525c1f0_0 *)(*(uint64_u *)v16 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = *(uint8_t *)rbx;
                v18 = v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v19 = *(uint8_t *)v1;
                    v20 = ((uint64_t)(v17 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | 8;
                    v21 = v19;
                    v22 = ((uint64_t)(v21 + (uint32_t)v18) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v22 = *(uint8_t *)v22 | 8;
                    v23 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v18 + (uint32_t)v23) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v23;
                } else {
                    sub_1455db994();
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = *(uint8_t *)v1;
                    v26 = ((uint64_t)(v17 + (uint32_t)v25) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | 8;
                    if (v24->f0x8_8 == 0) {
                        sub_1455db994();
                        v27 = *(uint8_t *)rbx;
                        v28 = v27;
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (!(v29->f0x8_8 != 0)) {
                            sub_1455db994();
                            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v34 = ((uint64_t)(v27 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v34 = *(uint32_u *)v34 | 8;
                            if (v33->f0x8_8 == 0) {
                                sub_1455db994();
                                v35 = *(uint8_t *)rbx;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v35 = *(uint8_t *)rbx;
                            }
                            v36 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v35 + (uint32_t)v36) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v36;
                        } else {
                            v30 = *(uint8_t *)v1;
                            v31 = ((uint64_t)(v30 + (uint32_t)v28) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v31 = *(uint8_t *)v31 | 8;
                            v32 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v28 + (uint32_t)v32) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v32;
                        }
                    } else {
                        v37 = *(uint8_t *)rbx;
                        v38 = v25;
                        v39 = ((uint64_t)(v38 + (uint32_t)v37) << 2) + (uint64_t)g_148fcf898;
                        v40 = *(uint8_t *)v1;
                        *(uint8_t *)v39 = *(uint8_t *)v39 | 8;
                        v14 = ((uint64_t)(v37 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v40;
                    }
                }
            } else {
                v41 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)rbx) << 2;
                v42 = v41 + (uint64_t)g_148fcf880;
                *(uint32_u *)v42 = *(uint32_u *)v42 | 8;
                v43 = v41 + (uint64_t)g_148fcf898;
                *(uint8_t *)v43 = *(uint8_t *)v43 | 8;
                v14 = v41 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
        v44 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v45 = (void *)*(uint64_t __seg_gs *)0x58;
            v46 = *(ptr_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v47 = (void *)(*(uint64_u *)v45 + 4756);
            v48 = *(uint8_t *)v47;
            v49 = v48;
            if (v46->f0x8_8 == 0) {
                sub_1455db994();
                v50 = *(uint8_t *)v1;
                v51 = (v48 + v50) * 2044;
                v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcaf9c + v51) = v44;
                v53 = a1->f0x4_32;
                if (v52 == 0) {
                    sub_1455db994();
                    v54 = *(uint8_t *)v47;
                    v55 = v54;
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v56->f0x8_8 == 0) {
                        sub_1455db994();
                        v57 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)(g_148fcafa0 + (*(uint8_t *)v1 + (uint64_t)v54) * 2044) = v53;
                        v58 = a1->f0x8_32;
                        if (v57 != 0) {
                            rbx = a1;
                            v59 = *(uint8_t *)v47;
                            *(uint32_u *)(g_148fcafa4 + (*(uint8_t *)v1 + (uint64_t)v59) * 2044) = v58;
                            return;
                        }
                        sub_1455db994();
                        v59 = *(uint8_t *)v47;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint32_u *)(g_148fcafa4 + (*(uint8_t *)v1 + (uint64_t)v59) * 2044) = v58;
                            return;
                        }
                        sub_1455db994();
                        *(uint32_u *)(g_148fcafa4 + (*(uint8_t *)v1 + (uint64_t)v59) * 2044) = v58;
                        return;
                    }
                    v50 = ((uint64_t)v56 & 0xffffffffffffff00) | *(uint8_t *)v1;
                } else {
                    v55 = *(uint8_t *)v47;
                }
                rbx = a1;
                *(uint32_u *)(g_148fcafa0 + ((uint8_t)v50 + (uint64_t)v55) * 2044) = v53;
                v58 = a1->f0x8_32;
                v59 = *(uint8_t *)v47;
                *(uint32_u *)(g_148fcafa4 + (*(uint8_t *)v1 + (uint64_t)v59) * 2044) = v58;
                return;
            }
            v15 = *(uint8_t *)v1;
            rbx = a1;
            *(uint32_u *)(g_148fcaf9c + (v15 + (uint64_t)v49) * 2044) = v44;
            v60 = a1->f0x4_32;
        } else {
            v61 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v49 = v61->f0x1294_8;
            v47 = (void *)v61 + 4756;
            *(uint32_u *)(g_148fcaf9c + (v15 + (uint64_t)v49) * 2044) = v44;
            v60 = a1->f0x4_32;
        }
        *(uint32_u *)(g_148fcafa0 + (v15 + (uint64_t)v49) * 2044) = v60;
        v58 = a1->f0x8_32;
        v59 = *(uint8_t *)v47;
        *(uint32_u *)(g_148fcafa4 + (*(uint8_t *)v1 + (uint64_t)v59) * 2044) = v58;
        return;
    }
    v62 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v63 = 228;
    do {
        v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v65 = v64->f0x8_8;
        if (v65 == 0) {
            sub_1455db994();
            v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v67 = v66->f0x8_8;
        } else {
            v67 = v65;
        }
        v68 = (struct s_14525c1f0_36 *)v62->f0x12a8_64;
        if (v68 != NULL) {
            if (v67 == 0) {
                sub_1455db994();
                v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v68 = (struct s_14525c1f0_36 *)v62->f0x12a8_64;
                v67 = v69->f0x8_8;
            }
            v68->f0x20_64 = v68->f0x20_64 | 0x10000000000;
        }
        if (v67 == 0) {
            sub_1455db994();
            v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v67 = v70->f0x8_8;
        }
        v71 = (struct s_14525c1f0_37 *)v62->f0x1108_64;
        if (v71 != NULL) {
            if (v67 == 0) {
                sub_1455db994();
                v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v71 = (struct s_14525c1f0_37 *)v62->f0x1108_64;
                v67 = v72->f0x8_8;
            }
            v71->f0x20_64 = v71->f0x20_64 | 0x10000000000;
        }
        if (v67 == 0) {
            sub_1455db994();
        }
        v73 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v73 == 1), 1)) {
            v74 = (void *)*(uint64_t __seg_gs *)0x58;
            v75 = *(uint64_u *)v74 + 4756;
            local_90 = v75;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v77 = v76->f0x8_8;
                v78 = *(uint8_t *)v75;
                if (v77 != 0) {
                    v79 = v77;
                } else {
                    sub_1455db994();
                    v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v79 = v80->f0x8_8;
                }
                v81 = v78 + (uint32_t)*(uint8_t *)v1;
                v82 = (v81 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v82 = *(uint32_u *)v82 | 8;
                if (v79 == 0) {
                    sub_1455db994();
                    v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v84 = v83->f0x8_8;
                    v85 = *(uint8_t *)v75;
                    if (__builtin_expect(!!(v84 != 0), 0)) {
                        v86 = v84;
                    } else {
                        sub_1455db994();
                        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v86 = v87->f0x8_8;
                    }
                } else {
                    v85 = *(uint8_t *)v75;
                    v86 = 1;
                }
                v88 = ((uint64_t)(v85 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v88 = *(uint32_u *)v88 | 8;
                if (v86 == 0) {
                    sub_1455db994();
                    v89 = *(uint8_t *)v75;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v89 = *(uint8_t *)v75;
                }
                v90 = ((uint64_t)(v89 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v91 = (uint64_t)(v73 + (uint32_t)*(uint8_t *)v75) << 2;
                v92 = v91 + (uint64_t)g_148fcf880;
                *(uint32_u *)v92 = *(uint32_u *)v92 | 8;
                v93 = v91 + (uint64_t)g_148fcf898;
                *(uint8_t *)v93 = *(uint8_t *)v93 | 8;
                v90 = v91 + (uint64_t)&g_148fcf8b0;
            }
        } else {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v90 = (uint64_t)&g_148fcf8c4;
        }
        *(uint8_t *)v90 = *(uint8_t *)v90 | 8;
        *(uint32_u *)(g_148fcaeb8 + v63) = a1->f0x0_32;
        *(uint32_u *)(g_148fcaebc + v63) = a1->f0x4_32;
        *(uint32_u *)(g_148fcaec0 + v63) = a1->f0x8_32;
        v63 = v63 + 2044;
    } while (v63 != 0x30cc);
    return;
}
