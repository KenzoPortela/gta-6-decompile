#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/network/network_141df6f20.h"
#include "americas/src/sub_story/game/system/system_144dee510.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9340.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144fa7ab0(struct s_144fa8620_0 *a1)
{
    return sub_144fa7ad0(a1);
}

uint64_t sub_144fa7ac0(struct s_144fa9380_0 *a1)
{
    return sub_144fa8840(a1);
}

uint64_t sub_144fa7ad0(struct s_144fa8620_0 *a1)
{
    uint64_t rbp;
    uint8_t v1, v3, v18, v19, v24, v25, v28, v30, v42, v43, v48, v49, v52, v54, v64, v66, v67, v70, v72,
        v73, v76, v77, v79, v85, v89, v90, v93, v97, v101;
    struct s_144fa7ad0_46 *v2;
    uint64_t v4, v8, v11, v14, v16, v21, v22, v27, v38, v40, v45, v46, v51, v62, v69, v75, v88, v94, v95,
        v99, v100, v102, v103;
    struct s_144fa7ad0_35 *v5, *v31, *v55, *v80;
    struct s_144fa7ad0_54 *v6;
    struct s_144fa7ad0_47 *v7;
    struct s_144fa7ad0_36 *v9, *v34, *v58, *v83;
    struct s_144fa7ad0_58 *v10;
    void *v12, *v13, *v36, *v37, *v61, *v87;
    struct s_144fa7ad0_37 *v15;
    struct s_144fa7ad0_59 *v17;
    struct s_144fa7ad0_60 *v20;
    struct s_144fa7ad0_61 *v23;
    struct s_144fa7ad0_62 *v26;
    struct s_144fa7ad0_48 *v29;
    struct s_144fa7ad0_57 *v32;
    struct s_144fa7ad0_49 *v33;
    struct s_144fa7ad0_78 *v35;
    struct s_144fa7ad0_39 *v39;
    struct s_144fa7ad0_64 *v41;
    struct s_144fa7ad0_65 *v44;
    struct s_144fa7ad0_66 *v47;
    struct s_144fa7ad0_67 *v50;
    struct s_144fa7ad0_50 *v53;
    struct s_144fa7ad0_56 *v56;
    struct s_144fa7ad0_51 *v57;
    struct s_144fa7ad0_76 *v59;
    struct s_144fa7ad0_42 *v60;
    struct s_144fa7ad0_41 *v63;
    struct s_144fa7ad0_69 *v65;
    struct s_144fa7ad0_70 *v68;
    struct s_144fa7ad0_71 *v71;
    struct s_144fa7ad0_72 *v74;
    struct s_144fa7ad0_52 *v78;
    struct s_144fa7ad0_55 *v81;
    struct s_144fa7ad0_53 *v82;
    struct s_144fa7ad0_77 *v84;
    struct s_144fa7ad0_45 *v86;
    struct s_144fa7ad0_74 *v91;
    struct s_144fa7ad0_75 *v92;
    uint32_t v96;
    struct s_144fa7ad0_80 *v98;

    sub_144fa8620(a1, 0, 0);
    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
    } else {
        v3 = v1;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = *(ptr_u *)v4;
            v3 = v6->f0x8_8;
        }
        v5->f0x20_64 = v5->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v7->f0x8_8;
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = *(ptr_u *)v8;
            v3 = v10->f0x8_8;
        }
        v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v11 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v12 = (void *)&g_148fcf8c4;
    } else {
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v14 = *(uint64_u *)v13 + 4756;
        v15 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (__builtin_expect(!!(v15->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v16 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v14;
            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v18 = v17->f0x8_8;
            if (v18 != 0) {
                v19 = v18;
            } else {
                sub_1455db994();
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v19 = v20->f0x8_8;
            }
        } else {
            v16 = *(uint8_t *)v14;
            v19 = 1;
        }
        v21 = ((uint64_t)((uint8_t)v16 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v21 = *(uint32_u *)v21 | 8;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            sub_1455db994();
            v22 = (v16 & 0xffffffffffffff00) | *(uint8_t *)v14;
            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v24 = v23->f0x8_8;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                v25 = v24;
            } else {
                sub_1455db994();
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v25 = v26->f0x8_8;
            }
        } else {
            v22 = *(uint8_t *)v14;
            v25 = 1;
        }
        v27 = ((uint64_t)((uint8_t)v22 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v27 = *(uint32_u *)v27 | 8;
        if (__builtin_expect(!!(v25 == 0), 0)) {
            sub_1455db994();
            rbp = (v22 & 0xffffffffffffff00) | *(uint8_t *)v14;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = *(uint8_t *)v14;
        }
        v12 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v11) << 2);
    }
    *(uint8_t *)v12 = *(uint8_t *)v12 | 8;
    v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v28 == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v29->f0x8_8;
    } else {
        v30 = v28;
    }
    v31 = *(ptr_u *)v4;
    if (v31 != NULL) {
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
            v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = *(ptr_u *)v4;
            v30 = v32->f0x8_8;
        }
        v31->f0x20_64 = v31->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v30 == 0), 0)) {
        sub_1455db994();
        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v33->f0x8_8;
    }
    v34 = *(ptr_u *)v8;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        if (v30 == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = *(ptr_u *)v8;
            v30 = v35->f0x8_8;
        }
        v34->f0x20_64 = v34->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v30 == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint8_t *)v11 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v36 = (void *)&g_148fcf8c4;
    } else {
        v37 = (void *)*(uint64_t __seg_gs *)0x58;
        v38 = *(uint64_u *)v37 + 4756;
        v39 = *(ptr_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (__builtin_expect(!!(v39->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v40 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v38;
            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v41->f0x8_8;
            if (v42 != 0) {
                v43 = v42;
            } else {
                sub_1455db994();
                v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v43 = v44->f0x8_8;
            }
        } else {
            v40 = *(uint8_t *)v38;
            v43 = 1;
        }
        v45 = ((uint64_t)((uint8_t)v40 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v45 = *(uint32_u *)v45 | 0x10;
        if (__builtin_expect(!!(v43 == 0), 0)) {
            sub_1455db994();
            v46 = (v40 & 0xffffffffffffff00) | *(uint8_t *)v38;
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
            v46 = *(uint8_t *)v38;
            v49 = 1;
        }
        v51 = ((uint64_t)((uint8_t)v46 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v51 = *(uint32_u *)v51 | 0x10;
        if (__builtin_expect(!!(v49 == 0), 0)) {
            sub_1455db994();
            rbp = (v46 & 0xffffffffffffff00) | *(uint8_t *)v38;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = *(uint8_t *)v38;
        }
        v36 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v11) << 2);
    }
    *(uint8_t *)v36 = *(uint8_t *)v36 | 0x10;
    v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v52 == 0), 0)) {
        sub_1455db994();
        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v54 = v53->f0x8_8;
    } else {
        v54 = v52;
    }
    v55 = *(ptr_u *)v4;
    if (v55 != NULL) {
        if (__builtin_expect(!!(v54 == 0), 0)) {
            sub_1455db994();
            v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v55 = *(ptr_u *)v4;
            v54 = v56->f0x8_8;
        }
        v55->f0x20_64 = v55->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v54 == 0), 0)) {
        sub_1455db994();
        v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v54 = v57->f0x8_8;
    }
    v58 = *(ptr_u *)v8;
    if (v58 != NULL) {
        if (__builtin_expect(!!(v54 == 0), 0)) {
            sub_1455db994();
            v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v58 = *(ptr_u *)v8;
            v54 = v59->f0x8_8;
        }
        v58->f0x20_64 = v58->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v54 == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint8_t *)v11 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x20000000200, 0x20000000200, 0x20000000200, 0x20000000200));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x20000000200, 0x20000000200, 0x20000000200, 0x20000000200));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 2;
        v60 = (struct s_144fa7ad0_42 *)&g_148fcf8c4;
    } else {
        v61 = (void *)*(uint64_t __seg_gs *)0x58;
        v62 = *(uint64_u *)v61 + 4756;
        v63 = *(ptr_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (__builtin_expect(!!(v63->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v64 = *(uint8_t *)v62;
            v65 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v66 = v65->f0x8_8;
            if (__builtin_expect(!!(v66 != 0), 0)) {
                v67 = v66;
            } else {
                sub_1455db994();
                v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = v68->f0x8_8;
            }
        } else {
            v64 = *(uint8_t *)v62;
            v67 = 1;
        }
        v69 = ((uint64_t)(v64 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v69 = *(uint32_u *)v69 | 0x200;
        if (__builtin_expect(!!(v67 == 0), 0)) {
            sub_1455db994();
            v70 = *(uint8_t *)v62;
            v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v72 = v71->f0x8_8;
            if (v72 != 0) {
                v73 = v72;
            } else {
                sub_1455db994();
                v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v73 = v74->f0x8_8;
            }
        } else {
            v70 = *(uint8_t *)v62;
            v73 = 1;
        }
        v75 = ((uint64_t)(v70 + (uint32_t)*(uint8_t *)v11) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v75 = *(uint32_u *)v75 | 0x200;
        if (__builtin_expect(!!(v73 == 0), 0)) {
            sub_1455db994();
            v76 = *(uint8_t *)v62;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v76 = *(uint8_t *)v62;
        }
        v60 = (void *)&g_148fcf8b0 + ((uint64_t)(v76 + (uint32_t)*(uint8_t *)v11) << 2);
    }
    v60->f0x1_8 = v60->f0x1_8 | 2;
    v77 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v77 == 0), 0)) {
        sub_1455db994();
        v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v79 = v78->f0x8_8;
    } else {
        v79 = v77;
    }
    v80 = *(ptr_u *)v4;
    if (v80 != NULL) {
        if (__builtin_expect(!!(v79 == 0), 0)) {
            sub_1455db994();
            v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v80 = *(ptr_u *)v4;
            v79 = v81->f0x8_8;
        }
        v80->f0x20_64 = v80->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v79 == 0), 0)) {
        sub_1455db994();
        v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v79 = v82->f0x8_8;
    }
    v83 = *(ptr_u *)v8;
    if (v83 != NULL) {
        if (__builtin_expect(!!(v79 == 0), 0)) {
            sub_1455db994();
            v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v83 = *(ptr_u *)v8;
            v79 = v84->f0x8_8;
        }
        v83->f0x20_64 = v83->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v79 == 0), 0)) {
        sub_1455db994();
    }
    v85 = *(uint8_t *)v11;
    if (v85 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 4;
        v86 = (struct s_144fa7ad0_45 *)&g_148fcf8c4;
    } else {
        v87 = (void *)*(uint64_t __seg_gs *)0x58;
        v88 = *(uint64_u *)v87 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v87 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v89 = *(uint8_t *)v88;
            v90 = v89;
            v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v91->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v93 = *(uint8_t *)v11;
                v94 = v89 + (uint32_t)v93;
                v95 = (v94 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v95 = *(uint32_u *)v95 | 0x400;
                if (v92->f0x8_8 != 0) {
                    v90 = *(uint8_t *)v88;
                    v96 = v93;
                    goto L_b64;
                }
                sub_1455db994();
                v97 = *(uint8_t *)v88;
                v90 = v97;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v96 = *(uint8_t *)v11;
                    goto L_b64;
                }
                sub_1455db994();
                v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v99 = v97 + (uint32_t)*(uint8_t *)v11;
                v100 = (v99 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v100 = *(uint32_u *)v100 | 0x400;
                if (v98->f0x8_8 != 0) {
                    v90 = *(uint8_t *)v88;
                    goto L_b65;
                }
                sub_1455db994();
                v90 = *(uint8_t *)v88;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b65;
                sub_1455db994();
                goto L_b65;
            }
            v101 = *(uint8_t *)v11;
        } else {
            v101 = v85;
            v90 = *(uint8_t *)v88;
        }
        v102 = ((uint64_t)(v90 + (uint32_t)v101) << 2) + (uint64_t)g_148fcf881;
        *(uint8_t *)v102 = *(uint8_t *)v102 | 4;
        v96 = v101;
    L_b64:
        v103 = ((uint64_t)(v96 + v90) << 2) + (uint64_t)g_148fcf899;
        *(uint8_t *)v103 = *(uint8_t *)v103 | 4;
    L_b65:
        v86 = (void *)&g_148fcf8b0 + ((uint64_t)(v90 + (uint32_t)*(uint8_t *)v11) << 2);
    }
    v86->f0x1_8 = v86->f0x1_8 | 4;
    sub_144fa8650(0xffffffff);
    return sub_144fa85e0();
}

uint64_t sub_144fa85e0(void)
{
    return sub_144fa85f0();
}

void *sub_144fa85f0(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (void *)(*(uint8_t *)(v1 + 4368) + (uint64_t)*(uint8_t *)(v1 + 4756));
    *(uint8_t *)(g_1477aebe8 + (uint64_t)v2) = 1;
    return v2;
}

uint64_t sub_144fa8620(struct s_144fa8620_0 *a1, uint8_t a2, struct s_144fa8620_2 *a3)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_1475e73b0 + a3->f0x10_64;
    }
    *(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 0x32160) = v1;
    v2 = (uint64_t)4113 << (a2 & 0x3f);
    a1->f0x20_64 = a1->f0x20_64 | v2;
    return v2;
}

void sub_144fa8650(uint32_t a1)
{
    uint8_t v1;
    struct s_144fa8650_34 *v2;
    struct s_144fa8650_35 *v3;

    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    if (__builtin_expect(!!(v1 != 1), 0)) {
        sub_144fa87d0(a1);
    } else {
        sub_144fa86e0(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) + (uint32_t)v1, a1);
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2 != NULL) {
        v2->f0x20_64 = v2->f0x20_64 | 0x10000000000;
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    if (v3 != NULL) {
        v3->f0x20_64 = v3->f0x20_64 | 0x10000000000;
    }
    return;
}

void sub_144fa86e0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    if (*(int32_u *)&g_1475eac54 >= 1) {
        v1 = 0;
        do {
            sub_144fa8720(v1, a1, 1, a2);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < *(int32_u *)&g_1475eac54);
    }
    return;
}

void sub_144fa8720(uint32_t a1, uint32_t a2, uint8_t a3, int32_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a3 == 0) {
        if (__builtin_expect(!!(a4 > 0), 0)) {
            v1 = a1;
            v2 = v1 + (uint64_t)&g_1475eac00 + (v1 * 9 + v1 * 18) + ((uint64_t)a2 << 2);
            *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a4 & 0x1f);
            return;
        }
        v3 = a1;
        *(uint32_u *)((void *)&g_1475eac00 + v3 + (v3 * 9 + v3 * 18) + ((uint64_t)a2 << 2)) = 0;
        return;
    }
    if (a4 > 0) {
        v4 = a1;
        v5 = v4 + (uint64_t)&g_1475eac00 + (v4 * 9 + v4 * 18) + ((uint64_t)a2 << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)a4 & 0x1f));
        return;
    }
    v6 = a1;
    *(uint32_u *)((void *)&g_1475eac00 + v6 + (v6 * 9 + v6 * 18) + ((uint64_t)a2 << 2)) = 0xffffffff;
    return;
}

void sub_144fa87d0(uint32_t a1)
{
    int32_t v1, v3, v6;
    int64_t v2;
    uint64_t v4;
    uint32_t v5;

    v1 = *(uint32_u *)&g_1475eac54;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 * 9 + v2 * 18 + v2 + (uint64_t)g_1475eac18;
        if (*(int32_u *)v4 < 1) goto continue_b6;
        v5 = 0;
        do {
            sub_144fa8720((uint32_t)v2, v5, 1, a1);
            v6 = v5 + 1;
            v5 = v6;
        } while ((int32_t)v5 < *(int32_u *)v4);
        v3 = *(uint32_u *)&g_1475eac54;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

uint64_t sub_144fa8840(struct s_144fa9380_0 *a1)
{
    uint64_t rbp;
    struct s_144fa8840_33 *v1;
    uint8_t v2, v4, v19, v20, v25, v26, v30, v32, v44, v45, v50, v51, v55, v57, v67, v69, v70, v73, v75,
        v76, v79, v81, v89, v90, v94, v95, v98, v101;
    struct s_144fa8840_46 *v3;
    uint64_t v5, v9, v12, v15, v17, v22, v23, v28, v40, v42, v47, v48, v53, v65, v72, v78, v83, v93, v99,
        v100, v104, v105, v106, v107;
    struct s_144fa8840_35 *v6, *v33, *v58, *v84;
    struct s_144fa8840_54 *v7;
    struct s_144fa8840_47 *v8;
    struct s_144fa8840_36 *v10, *v36, *v61, *v87;
    struct s_144fa8840_58 *v11;
    void *v13, *v14, *v38, *v39, *v64, *v92;
    struct s_144fa8840_37 *v16;
    struct s_144fa8840_59 *v18;
    struct s_144fa8840_60 *v21;
    struct s_144fa8840_61 *v24;
    struct s_144fa8840_62 *v27;
    struct s_144fa8840_38 *v29;
    struct s_144fa8840_48 *v31;
    struct s_144fa8840_57 *v34;
    struct s_144fa8840_49 *v35;
    struct s_144fa8840_78 *v37;
    struct s_144fa8840_39 *v41;
    struct s_144fa8840_64 *v43;
    struct s_144fa8840_65 *v46;
    struct s_144fa8840_66 *v49;
    struct s_144fa8840_67 *v52;
    struct s_144fa8840_40 *v54;
    struct s_144fa8840_50 *v56;
    struct s_144fa8840_56 *v59;
    struct s_144fa8840_51 *v60;
    struct s_144fa8840_76 *v62;
    struct s_144fa8840_42 *v63;
    struct s_144fa8840_41 *v66;
    struct s_144fa8840_69 *v68;
    struct s_144fa8840_70 *v71;
    struct s_144fa8840_71 *v74;
    struct s_144fa8840_72 *v77;
    struct s_144fa8840_43 *v80;
    struct s_144fa8840_52 *v82;
    struct s_144fa8840_55 *v85;
    struct s_144fa8840_53 *v86;
    struct s_144fa8840_77 *v88;
    struct s_144fa8840_45 *v91;
    struct s_144fa8840_74 *v96;
    struct s_144fa8840_75 *v97;
    struct s_144fa8840_79 *v102;
    struct s_144fa8840_80 *v103;

    sub_144fa9380(a1, 0, 0);
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = *(ptr_u *)v5;
            v4 = v7->f0x8_8;
        }
        v6->f0x20_64 = v6->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v8->f0x8_8;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = *(ptr_u *)v9;
            v4 = v11->f0x8_8;
        }
        v10->f0x20_64 = v10->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v12 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v13 = (void *)&g_148fcf8c4;
    } else {
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v15 = *(uint64_u *)v14 + 4756;
        v16 = *(ptr_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (__builtin_expect(!!(v16->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v15;
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v19 = v18->f0x8_8;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                v20 = v19;
            } else {
                sub_1455db994();
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v20 = v21->f0x8_8;
            }
        } else {
            v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v15;
            v20 = 1;
        }
        v22 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v12) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v22 = *(uint32_u *)v22 | 8;
        if (__builtin_expect(!!(v20 == 0), 0)) {
            sub_1455db994();
            v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v15;
            v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v25 = v24->f0x8_8;
            if (__builtin_expect(!!(v25 != 0), 0)) {
                v26 = v25;
            } else {
                sub_1455db994();
                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v26 = v27->f0x8_8;
            }
        } else {
            v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v15;
            v26 = 1;
        }
        v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v12) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v28 = *(uint32_u *)v28 | 8;
        if (__builtin_expect(!!(v26 == 0), 0)) {
            sub_1455db994();
            rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v15;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v15;
        }
        v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v12) << 2);
    }
    *(uint8_t *)v13 = *(uint8_t *)v13 | 8;
    v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v30 = v29->f0x8_8;
    if (__builtin_expect(!!(v30 == 0), 0)) {
        sub_1455db994();
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
    } else {
        v32 = v30;
    }
    v33 = *(ptr_u *)v5;
    if (v33 != NULL) {
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = *(ptr_u *)v5;
            v32 = v34->f0x8_8;
        }
        v33->f0x20_64 = v33->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v32 == 0), 0)) {
        sub_1455db994();
        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v35->f0x8_8;
    }
    v36 = *(ptr_u *)v9;
    if (v36 != NULL) {
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = *(ptr_u *)v9;
            v32 = v37->f0x8_8;
        }
        v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
    }
    if (v32 == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)v12 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x10;
        v38 = (void *)&g_148fcf8c4;
    } else {
        v39 = (void *)*(uint64_t __seg_gs *)0x58;
        v40 = *(uint64_u *)v39 + 4756;
        v41 = *(ptr_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (__builtin_expect(!!(v41->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v42 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v40;
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v44 = v43->f0x8_8;
            if (__builtin_expect(!!(v44 != 0), 0)) {
                v45 = v44;
            } else {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v45 = v46->f0x8_8;
            }
        } else {
            v42 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v40;
            v45 = 1;
        }
        v47 = ((uint64_t)((uint8_t)v42 + (uint32_t)*(uint8_t *)v12) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v47 = *(uint32_u *)v47 | 0x10;
        if (__builtin_expect(!!(v45 == 0), 0)) {
            sub_1455db994();
            v48 = (v42 & 0xffffffffffffff00) | *(uint8_t *)v40;
            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v50 = v49->f0x8_8;
            if (__builtin_expect(!!(v50 != 0), 0)) {
                v51 = v50;
            } else {
                sub_1455db994();
                v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v51 = v52->f0x8_8;
            }
        } else {
            v48 = (v42 & 0xffffffffffffff00) | *(uint8_t *)v40;
            v51 = 1;
        }
        v53 = ((uint64_t)((uint8_t)v48 + (uint32_t)*(uint8_t *)v12) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v53 = *(uint32_u *)v53 | 0x10;
        if (__builtin_expect(!!(v51 == 0), 0)) {
            sub_1455db994();
            rbp = (v48 & 0xffffffffffffff00) | *(uint8_t *)v40;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            rbp = (v48 & 0xffffffffffffff00) | *(uint8_t *)v40;
        }
        v38 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v12) << 2);
    }
    *(uint8_t *)v38 = *(uint8_t *)v38 | 0x10;
    v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v55 = v54->f0x8_8;
    if (__builtin_expect(!!(v55 == 0), 0)) {
        sub_1455db994();
        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v57 = v56->f0x8_8;
    } else {
        v57 = v55;
    }
    v58 = *(ptr_u *)v5;
    if (v58 != NULL) {
        if (__builtin_expect(!!(v57 == 0), 0)) {
            sub_1455db994();
            v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v58 = *(ptr_u *)v5;
            v57 = v59->f0x8_8;
        }
        v58->f0x20_64 = v58->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v57 == 0), 0)) {
        sub_1455db994();
        v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v57 = v60->f0x8_8;
    }
    v61 = *(ptr_u *)v9;
    if (v61 != NULL) {
        if (__builtin_expect(!!(v57 == 0), 0)) {
            sub_1455db994();
            v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v61 = *(ptr_u *)v9;
            v57 = v62->f0x8_8;
        }
        v61->f0x20_64 = v61->f0x20_64 | 0x10000000000;
    }
    if (v57 == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)v12 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x20000000200, 0x20000000200, 0x20000000200, 0x20000000200));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x20000000200, 0x20000000200, 0x20000000200, 0x20000000200));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 2;
        v63 = (struct s_144fa8840_42 *)&g_148fcf8c4;
    } else {
        v64 = (void *)*(uint64_t __seg_gs *)0x58;
        v65 = *(uint64_u *)v64 + 4756;
        v66 = *(ptr_u *)(v64 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (__builtin_expect(!!(v66->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v67 = *(uint8_t *)v65;
            v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v69 = v68->f0x8_8;
            if (__builtin_expect(!!(v69 != 0), 0)) {
                v70 = v69;
            } else {
                sub_1455db994();
                v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v70 = v71->f0x8_8;
            }
        } else {
            v67 = *(uint8_t *)v65;
            v70 = 1;
        }
        v72 = ((uint64_t)(v67 + (uint32_t)*(uint8_t *)v12) << 2) + (uint64_t)g_148fcf880;
        *(uint32_u *)v72 = *(uint32_u *)v72 | 0x200;
        if (__builtin_expect(!!(v70 == 0), 0)) {
            sub_1455db994();
            v73 = *(uint8_t *)v65;
            v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v75 = v74->f0x8_8;
            if (__builtin_expect(!!(v75 != 0), 0)) {
                v76 = v75;
            } else {
                sub_1455db994();
                v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v76 = v77->f0x8_8;
            }
        } else {
            v73 = *(uint8_t *)v65;
            v76 = 1;
        }
        v78 = ((uint64_t)(v73 + (uint32_t)*(uint8_t *)v12) << 2) + (uint64_t)g_148fcf898;
        *(uint32_u *)v78 = *(uint32_u *)v78 | 0x200;
        if (__builtin_expect(!!(v76 == 0), 0)) {
            sub_1455db994();
            v79 = *(uint8_t *)v65;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v79 = *(uint8_t *)v65;
        }
        v63 = (void *)&g_148fcf8b0 + ((uint64_t)(v79 + (uint32_t)*(uint8_t *)v12) << 2);
    }
    v63->f0x1_8 = v63->f0x1_8 | 2;
    v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v81 = v80->f0x8_8;
    if (v81 == 0) {
        sub_1455db994();
        v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v83 = ((uint64_t)v82 & 0xffffffffffffff00) | v82->f0x8_8;
    } else {
        v83 = ((uint64_t)v80 & 0xffffffffffffff00) | v81;
    }
    v84 = *(ptr_u *)v5;
    if (v84 != NULL) {
        if (__builtin_expect(!!((uint8_t)v83 == 0), 0)) {
            sub_1455db994();
            v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v84 = *(ptr_u *)v5;
            v83 = ((uint64_t)v85 & 0xffffffffffffff00) | v85->f0x8_8;
        }
        v84->f0x20_64 = v84->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!((uint8_t)v83 == 0), 0)) {
        sub_1455db994();
        v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v83 = ((uint64_t)v86 & 0xffffffffffffff00) | v86->f0x8_8;
    }
    v87 = *(ptr_u *)v9;
    if (v87 != NULL) {
        if (__builtin_expect(!!((uint8_t)v83 == 0), 0)) {
            sub_1455db994();
            v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v87 = *(ptr_u *)v9;
            v83 = ((uint64_t)v88 & 0xffffffffffffff00) | v88->f0x8_8;
        }
        v87->f0x20_64 = v87->f0x20_64 | 0x10000000000;
    }
    if ((uint8_t)v83 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v83);
    }
    v89 = *(uint8_t *)v12;
    v90 = v89;
    if (v89 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x40000000400, 0x40000000400, 0x40000000400, 0x40000000400));
        *(uint8_t *)&g_148fcf8c1 = *(uint8_t *)&g_148fcf8c1 | 4;
        v91 = (struct s_144fa8840_45 *)&g_148fcf8c4;
    } else {
        v92 = (void *)*(uint64_t __seg_gs *)0x58;
        v93 = *(uint64_u *)v92 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v92 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v94 = *(uint8_t *)v93;
            v95 = v94;
            v96 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v96->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v98 = *(uint8_t *)v12;
                v99 = v94 + (uint32_t)v98;
                v100 = (v99 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v100 = *(uint32_u *)v100 | 0x400;
                if (v97->f0x8_8 != 0) {
                    v95 = *(uint8_t *)v93;
                    v90 = v98;
                    goto L_b64;
                }
                sub_1455db994();
                v101 = *(uint8_t *)v93;
                v95 = v101;
                v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v102->f0x8_8 != 0) {
                    v90 = *(uint8_t *)v12;
                    goto L_b64;
                }
                sub_1455db994();
                v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v104 = v101 + (uint32_t)*(uint8_t *)v12;
                v105 = (v104 << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v105 = *(uint32_u *)v105 | 0x400;
                if (v103->f0x8_8 != 0) {
                    v95 = *(uint8_t *)v93;
                    goto L_b65;
                }
                sub_1455db994();
                v95 = *(uint8_t *)v93;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b65;
                sub_1455db994();
                goto L_b65;
            }
            v90 = *(uint8_t *)v12;
        } else {
            v95 = *(uint8_t *)v93;
        }
        v106 = ((uint64_t)(v90 + (uint32_t)v95) << 2) + (uint64_t)g_148fcf881;
        *(uint8_t *)v106 = *(uint8_t *)v106 | 4;
    L_b64:
        v107 = ((uint64_t)(v90 + (uint32_t)v95) << 2) + (uint64_t)g_148fcf899;
        *(uint8_t *)v107 = *(uint8_t *)v107 | 4;
    L_b65:
        v91 = (void *)&g_148fcf8b0 + ((uint64_t)(v95 + (uint32_t)*(uint8_t *)v12) << 2);
    }
    v91->f0x1_8 = v91->f0x1_8 | 4;
    sub_144fa8650(0xffffffff);
    return sub_144fa9340();
}
