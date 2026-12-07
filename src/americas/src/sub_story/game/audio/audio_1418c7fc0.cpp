#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c7fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_1407ec3a0.h"

struct class_1467236a0 *class_1467236a0::vf0(uint32_t a2)
{
    struct s_1418c7fc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf340));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1467236a0::ctor_2()
{
    struct s_1418c80a0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78, v80, v82, v84;
    struct s_1418c80a0_33 *v3;
    struct s_1418c80a0_34 *v5;
    struct s_1418c80a0_35 *v7;
    struct s_1418c80a0_36 *v9;
    struct s_1418c80a0_37 *v11;
    struct s_1418c80a0_38 *v13;
    struct s_1418c80a0_39 *v15;
    struct s_1418c80a0_40 *v17;
    struct s_1418c80a0_41 *v19;
    struct s_1418c80a0_42 *v21;
    struct s_1418c80a0_43 *v23;
    struct s_1418c80a0_44 *v25;
    struct s_1418c80a0_45 *v27;
    struct s_1418c80a0_46 *v29;
    struct s_1418c80a0_47 *v31;
    struct s_1418c80a0_48 *v33;
    struct s_1418c80a0_49 *v35;
    struct s_1418c80a0_50 *v37;
    struct s_1418c80a0_51 *v39;
    struct s_1418c80a0_52 *v41;
    struct s_1418c80a0_53 *v43;
    struct s_1418c80a0_54 *v45;
    struct s_1418c80a0_55 *v47;
    struct s_1418c80a0_56 *v49;
    struct s_1418c80a0_57 *v51;
    struct s_1418c80a0_58 *v53;
    struct s_1418c80a0_59 *v55;
    struct s_1418c80a0_60 *v57;
    struct s_1418c80a0_61 *v59;
    struct s_1418c80a0_62 *v61;
    struct s_1418c80a0_63 *v63;
    struct s_1418c80a0_64 *v65;
    struct s_1418c80a0_65 *v67;
    struct s_1418c80a0_66 *v69;
    struct s_1418c80a0_67 *v71;
    struct s_1418c80a0_68 *v73;
    struct s_1418c80a0_69 *v75;
    struct s_1418c80a0_70 *v77;
    struct s_1418c80a0_71 *v79;
    struct s_1418c80a0_72 *v81;
    struct s_1418c80a0_73 *v83;

    this->vt = ((struct class_1467236a0_vtbl *)((void *)&g_1467236a0));
    v1 = (struct s_1418c80a0_32 *)this->f0x570_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1418c80a0_33 *)this->f0x568_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1418c80a0_34 *)this->f0x560_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1418c80a0_35 *)this->f0x558_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1418c80a0_36 *)this->f0x550_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_1418c80a0_37 *)this->f0x548_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = (struct s_1418c80a0_38 *)this->f0x540_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v15 = (struct s_1418c80a0_39 *)this->f0x538_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = (struct s_1418c80a0_40 *)this->f0x530_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    v19 = (struct s_1418c80a0_41 *)this->f0x528_64;
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_1418c80a0_42 *)this->f0x520_64;
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (struct s_1418c80a0_43 *)this->f0x518_64;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    v25 = (struct s_1418c80a0_44 *)this->f0x510_64;
    if (v25 != NULL) {
        v26 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
        if (v26 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v27 = (struct s_1418c80a0_45 *)this->f0x508_64;
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v29 = (struct s_1418c80a0_46 *)this->f0x500_64;
    if (v29 != NULL) {
        v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
        if (v30 == 1) {
            VCALL(v29, 0)(v29, 1);
        }
    }
    v31 = (struct s_1418c80a0_47 *)this->f0x4f8_64;
    if (v31 != NULL) {
        v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    v33 = (struct s_1418c80a0_48 *)this->f0x4f0_64;
    if (v33 != NULL) {
        v34 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
        if (v34 == 1) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    v35 = (struct s_1418c80a0_49 *)this->f0x4e8_64;
    if (v35 != NULL) {
        v36 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
        if (v36 == 1) {
            VCALL(v35, 0)(v35, 1);
        }
    }
    v37 = (struct s_1418c80a0_50 *)this->f0x4e0_64;
    if (v37 != NULL) {
        v38 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
        if (v38 == 1) {
            VCALL(v37, 0)(v37, 1);
        }
    }
    v39 = (struct s_1418c80a0_51 *)this->f0x4d8_64;
    if (v39 != NULL) {
        v40 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
        if (v40 == 1) {
            VCALL(v39, 0)(v39, 1);
        }
    }
    v41 = (struct s_1418c80a0_52 *)this->f0x4d0_64;
    if (v41 != NULL) {
        v42 = atomic_add32((uint64_t)&v41->f0x10_32, 0xffffffff);
        if (v42 == 1) {
            VCALL(v41, 0)(v41, 1);
        }
    }
    v43 = (struct s_1418c80a0_53 *)this->f0x4c8_64;
    if (v43 != NULL) {
        v44 = atomic_add32((uint64_t)&v43->f0x10_32, 0xffffffff);
        if (v44 == 1) {
            VCALL(v43, 0)(v43, 1);
        }
    }
    v45 = (struct s_1418c80a0_54 *)this->f0x4c0_64;
    if (v45 != NULL) {
        v46 = atomic_add32((uint64_t)&v45->f0x10_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v45, 0)(v45, 1);
        }
    }
    v47 = (struct s_1418c80a0_55 *)this->f0x4b8_64;
    if (v47 != NULL) {
        v48 = atomic_add32((uint64_t)&v47->f0x10_32, 0xffffffff);
        if (v48 == 1) {
            VCALL(v47, 0)(v47, 1);
        }
    }
    v49 = (struct s_1418c80a0_56 *)this->f0x4b0_64;
    if (v49 != NULL) {
        v50 = atomic_add32((uint64_t)&v49->f0x10_32, 0xffffffff);
        if (v50 == 1) {
            VCALL(v49, 0)(v49, 1);
        }
    }
    v51 = (struct s_1418c80a0_57 *)this->f0x4a8_64;
    if (v51 != NULL) {
        v52 = atomic_add32((uint64_t)&v51->f0x10_32, 0xffffffff);
        if (v52 == 1) {
            VCALL(v51, 0)(v51, 1);
        }
    }
    v53 = (struct s_1418c80a0_58 *)this->f0x4a0_64;
    if (v53 != NULL) {
        v54 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
        if (v54 == 1) {
            VCALL(v53, 0)(v53, 1);
        }
    }
    v55 = (struct s_1418c80a0_59 *)this->f0x498_64;
    if (v55 != NULL) {
        v56 = atomic_add32((uint64_t)&v55->f0x10_32, 0xffffffff);
        if (v56 == 1) {
            VCALL(v55, 0)(v55, 1);
        }
    }
    v57 = (struct s_1418c80a0_60 *)this->f0x490_64;
    if (v57 != NULL) {
        v58 = atomic_add32((uint64_t)&v57->f0x10_32, 0xffffffff);
        if (v58 == 1) {
            VCALL(v57, 0)(v57, 1);
        }
    }
    v59 = (struct s_1418c80a0_61 *)this->f0x488_64;
    if (v59 != NULL) {
        v60 = atomic_add32((uint64_t)&v59->f0x10_32, 0xffffffff);
        if (v60 == 1) {
            VCALL(v59, 0)(v59, 1);
        }
    }
    v61 = (struct s_1418c80a0_62 *)this->f0x480_64;
    if (v61 != NULL) {
        v62 = atomic_add32((uint64_t)&v61->f0x10_32, 0xffffffff);
        if (v62 == 1) {
            VCALL(v61, 0)(v61, 1);
        }
    }
    v63 = (struct s_1418c80a0_63 *)this->f0x478_64;
    if (v63 != NULL) {
        v64 = atomic_add32((uint64_t)&v63->f0x10_32, 0xffffffff);
        if (v64 == 1) {
            VCALL(v63, 0)(v63, 1);
        }
    }
    v65 = (struct s_1418c80a0_64 *)this->f0x470_64;
    if (v65 != NULL) {
        v66 = atomic_add32((uint64_t)&v65->f0x10_32, 0xffffffff);
        if (v66 == 1) {
            VCALL(v65, 0)(v65, 1);
        }
    }
    v67 = (struct s_1418c80a0_65 *)this->f0x468_64;
    if (v67 != NULL) {
        v68 = atomic_add32((uint64_t)&v67->f0x10_32, 0xffffffff);
        if (v68 == 1) {
            VCALL(v67, 0)(v67, 1);
        }
    }
    v69 = (struct s_1418c80a0_66 *)this->f0x460_64;
    if (v69 != NULL) {
        v70 = atomic_add32((uint64_t)&v69->f0x10_32, 0xffffffff);
        if (v70 == 1) {
            VCALL(v69, 0)(v69, 1);
        }
    }
    v71 = (struct s_1418c80a0_67 *)this->f0x458_64;
    if (v71 != NULL) {
        v72 = atomic_add32((uint64_t)&v71->f0x10_32, 0xffffffff);
        if (v72 == 1) {
            VCALL(v71, 0)(v71, 1);
        }
    }
    v73 = (struct s_1418c80a0_68 *)this->f0x450_64;
    if (v73 != NULL) {
        v74 = atomic_add32((uint64_t)&v73->f0x10_32, 0xffffffff);
        if (v74 == 1) {
            VCALL(v73, 0)(v73, 1);
        }
    }
    v75 = (struct s_1418c80a0_69 *)this->f0x448_64;
    if (v75 != NULL) {
        v76 = atomic_add32((uint64_t)&v75->f0x10_32, 0xffffffff);
        if (v76 == 1) {
            VCALL(v75, 0)(v75, 1);
        }
    }
    v77 = (struct s_1418c80a0_70 *)this->f0x440_64;
    if (v77 != NULL) {
        v78 = atomic_add32((uint64_t)&v77->f0x10_32, 0xffffffff);
        if (v78 == 1) {
            VCALL(v77, 0)(v77, 1);
        }
    }
    v79 = (struct s_1418c80a0_71 *)this->f0x438_64;
    if (v79 != NULL) {
        v80 = atomic_add32((uint64_t)&v79->f0x10_32, 0xffffffff);
        if (v80 == 1) {
            VCALL(v79, 0)(v79, 1);
        }
    }
    v81 = (struct s_1418c80a0_72 *)this->f0x430_64;
    if (v81 != NULL) {
        v82 = atomic_add32((uint64_t)&v81->f0x10_32, 0xffffffff);
        if (v82 == 1) {
            VCALL(v81, 0)(v81, 1);
        }
    }
    v83 = (struct s_1418c80a0_73 *)this->f0x428_64;
    if (v83 != NULL) {
        v84 = atomic_add32((uint64_t)&v83->f0x10_32, 0xffffffff);
        if (v84 == 1) {
            VCALL(v83, 0)(v83, 1); return;
        }
    }
    return;
}
