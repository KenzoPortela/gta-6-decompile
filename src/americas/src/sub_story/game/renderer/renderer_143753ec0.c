#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143753ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143753ec0(float a1, float a2, float a3)
{
    uint64_t rbp;
    uint64_t rbx;
    uint8_t v1, v2, v5, v7, v21, v22, v26, v27, v32, v34, v46, v48, v49, v52, v54, v55, v60, v62, v72,
        v73, v76, v77, v80, v83;
    struct s_143753ec0_33 *v3;
    struct s_143753ec0_34 *v4;
    struct s_143753ec0_40 *v6;
    uint64_t v8, v12, v15, v17, v19, v24, v29, v35, v39, v42, v44, v51, v57, v63, v67, v71, v75, v81,
        v82, v86, v87, v88, v89;
    struct s_143753ec0_36 *v9, *v36, *v64;
    struct s_143753ec0_41 *v10;
    struct s_143753ec0_42 *v11;
    struct s_143753ec0_37 *v13, *v40, *v68;
    struct s_143753ec0_43 *v14;
    void *v16, *v30, *v43, *v58, *v70, *v74, *v90;
    struct s_143753ec0_44 *v18;
    struct s_143753ec0_55 *v20;
    struct s_143753ec0_56 *v23;
    struct s_143753ec0_57 *v25;
    struct s_143753ec0_58 *v28;
    struct s_143753ec0_38 *v31;
    struct s_143753ec0_45 *v33;
    struct s_143753ec0_46 *v37;
    struct s_143753ec0_47 *v38;
    struct s_143753ec0_48 *v41;
    struct s_143753ec0_49 *v45;
    struct s_143753ec0_60 *v47;
    struct s_143753ec0_61 *v50;
    struct s_143753ec0_62 *v53;
    struct s_143753ec0_63 *v56;
    struct s_143753ec0_39 *v59;
    struct s_143753ec0_50 *v61;
    struct s_143753ec0_51 *v65;
    struct s_143753ec0_52 *v66;
    struct s_143753ec0_53 *v69;
    struct s_143753ec0_65 *v78;
    struct s_143753ec0_66 *v79;
    struct s_143753ec0_67 *v84;
    struct s_143753ec0_68 *v85;

    v1 = *(uint8_t *)&g_148fcf840;
    v2 = v1;
    v3 = *(ptr_u *)&g_148fcf7f8;
    if (v1 == 1) {
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = *(ptr_u *)v8;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v7 == 0), 0)) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = *(ptr_u *)v12;
                    v7 = v14->f0x8_8;
                }
                v13->f0x20_64 = v13->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v13 = (struct s_143753ec0_37 *)__clobbered_rcx;
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (__builtin_expect(!!(*(uint8_t *)v15 == 1), 0)) {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                v18 = *(ptr_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v18->f0x8_8 == 0) {
                    sub_1455db994();
                    v19 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v20->f0x8_8;
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        v22 = v21;
                    } else {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v23->f0x8_8;
                    }
                } else {
                    v19 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v22 = 1;
                }
                v24 = ((uint64_t)((uint8_t)v19 + (uint32_t)*(uint8_t *)v15) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 0x10;
                if (v22 == 0) {
                    sub_1455db994();
                    rbp = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = v25->f0x8_8;
                    if (__builtin_expect(!!(v26 != 0), 0)) {
                        v27 = v26;
                    } else {
                        sub_1455db994();
                        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v28->f0x8_8;
                    }
                } else {
                    rbp = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v27 = 1;
                }
                v29 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v15) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v29 = *(uint32_u *)v29 | 0x10;
                if (v27 == 0) {
                    sub_1455db994();
                    rbx = (v17 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (v17 & 0xffffffffffffff00) | *(uint8_t *)v17;
                }
                v13 = (struct s_143753ec0_37 *)(uint64_t)((uint8_t)rbx + (uint32_t)*(uint8_t *)v15);
                v30 = (void *)&g_148fcf8b0 + ((uint64_t)v13 << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v30 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v30 = *(uint8_t *)v30 | 0x10;
            v3 = *(ptr_u *)&g_148fcf7f8;
            v2 = *(uint8_t *)&g_148fcf840;
        }
    }
    v3->f0x408_32 = as_u32(a1);
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v31->f0x8_8;
            if (v32 == 0) {
                sub_1455db994();
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = v33->f0x8_8;
            } else {
                v34 = v32;
            }
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v36 = *(ptr_u *)v35;
            if (v36 != NULL) {
                if (v34 == 0) {
                    sub_1455db994();
                    v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v36 = *(ptr_u *)v35;
                    v34 = v37->f0x8_8;
                }
                v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v34 == 0), 1)) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = v38->f0x8_8;
            }
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
            v40 = *(ptr_u *)v39;
            if (v40 != NULL) {
                if (v34 == 0) {
                    sub_1455db994();
                    v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v40 = *(ptr_u *)v39;
                    v34 = v41->f0x8_8;
                }
                v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
            }
            if (v34 == 0) {
                sub_1455db994();
                v40 = (struct s_143753ec0_37 *)__clobbered_rcx;
            }
            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
            if (*(uint8_t *)v42 == 1) {
                v43 = (void *)*(uint64_t __seg_gs *)0x58;
                v44 = *(uint64_u *)v43 + 4756;
                v45 = *(ptr_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v45->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v46 = *(uint8_t *)v44;
                    v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = v47->f0x8_8;
                    if (__builtin_expect(!!(v48 != 0), 0)) {
                        v49 = v48;
                    } else {
                        sub_1455db994();
                        v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v49 = v50->f0x8_8;
                    }
                } else {
                    v46 = *(uint8_t *)v44;
                    v49 = 1;
                }
                v51 = ((uint64_t)(v46 + (uint32_t)*(uint8_t *)v42) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v51 = *(uint32_u *)v51 | 0x10;
                if (__builtin_expect(!!(v49 == 0), 0)) {
                    sub_1455db994();
                    v52 = *(uint8_t *)v44;
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v54 = v53->f0x8_8;
                    if (__builtin_expect(!!(v54 != 0), 0)) {
                        v55 = v54;
                    } else {
                        sub_1455db994();
                        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v55 = v56->f0x8_8;
                    }
                } else {
                    v52 = *(uint8_t *)v44;
                    v55 = 1;
                }
                v57 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v42) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x10;
                if (__builtin_expect(!!(v55 == 0), 0)) {
                    sub_1455db994();
                    rbx = (v44 & 0xffffffffffffff00) | *(uint8_t *)v44;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (v44 & 0xffffffffffffff00) | *(uint8_t *)v44;
                }
                v40 = (struct s_143753ec0_37 *)(uint64_t)((uint8_t)rbx + (uint32_t)*(uint8_t *)v42);
                v58 = (void *)&g_148fcf8b0 + ((uint64_t)v40 << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
                v58 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v58 = *(uint8_t *)v58 | 0x10;
            v3 = *(ptr_u *)&g_148fcf7f8;
            v2 = *(uint8_t *)&g_148fcf840;
        }
    }
    v3->f0x400_f32 = a2;
    if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
        v3->f0x404_f32 = 1.0f / (a3 - a2);
        return;
    }
    if (v3 == NULL) {
        v3->f0x404_f32 = 1.0f / (a3 - a2);
        return;
    }
    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v60 = v59->f0x8_8;
    if (__builtin_expect(!!(v60 == 0), 0)) {
        sub_1455db994();
        v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v62 = v61->f0x8_8;
    } else {
        v62 = v60;
    }
    v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v64 = *(ptr_u *)v63;
    if (v64 != NULL) {
        if (v62 == 0) {
            sub_1455db994();
            v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v64 = *(ptr_u *)v63;
            v62 = v65->f0x8_8;
        }
        v64->f0x20_64 = v64->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v62 == 0), 1)) {
        sub_1455db994();
        v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v62 = v66->f0x8_8;
    }
    v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v68 = *(ptr_u *)v67;
    if (v68 != NULL) {
        if (v62 == 0) {
            sub_1455db994();
            v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v68 = *(ptr_u *)v67;
            v62 = v69->f0x8_8;
        }
        v68->f0x20_64 = v68->f0x20_64 | 0x10000000000;
    }
    if (v62 == 0) {
        sub_1455db994();
    }
    v70 = (void *)*(uint64_t __seg_gs *)0x58;
    v71 = *(uint64_u *)v70 + 4368;
    v72 = *(uint8_t *)v71;
    v73 = v72;
    if (v72 == 1) {
        v74 = (void *)*(uint64_t __seg_gs *)0x58;
        v75 = *(uint64_u *)v74 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v76 = *(uint8_t *)v75;
            v77 = v76;
            v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v78->f0x8_8 == 0) {
                sub_1455db994();
                v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v80 = *(uint8_t *)v71;
                v81 = v76 + (uint32_t)v80;
                v82 = (v81 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v82 = *(uint32_u *)v82 | 0x10;
                if (v79->f0x8_8 != 0) {
                    v77 = *(uint8_t *)v75;
                    v73 = v80;
                    goto L_b75;
                }
                sub_1455db994();
                v83 = *(uint8_t *)v75;
                v77 = v83;
                v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v84->f0x8_8 != 0) {
                    v73 = *(uint8_t *)v71;
                    goto L_b75;
                }
                sub_1455db994();
                v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = v83 + (uint32_t)*(uint8_t *)v71;
                v87 = (v86 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v87 = *(uint32_u *)v87 | 0x10;
                if (v85->f0x8_8 != 0) {
                    v77 = *(uint8_t *)v75;
                    goto L_b76;
                }
                sub_1455db994();
                v77 = *(uint8_t *)v75;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b76;
                sub_1455db994();
                goto L_b76;
            }
            v73 = *(uint8_t *)v71;
        } else {
            v77 = *(uint8_t *)v75;
        }
        v88 = ((uint64_t)(v73 + (uint32_t)v77) << 2) + (uint64_t)g_148fcf880;
        *(uint8_t *)v88 = *(uint8_t *)v88 | 0x10;
    L_b75:
        v89 = ((uint64_t)(v73 + (uint32_t)v77) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v89 = *(uint8_t *)v89 | 0x10;
    L_b76:
        v90 = (void *)&g_148fcf8b0 + ((uint64_t)(v77 + (uint32_t)*(uint8_t *)v71) << 2);
    } else {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v90 = (void *)&g_148fcf8c4;
    }
    *(uint8_t *)v90 = *(uint8_t *)v90 | 0x10;
    v3 = *(ptr_u *)&g_148fcf7f8;
    v3->f0x404_f32 = 1.0f / (a3 - a2);
    return;
}
