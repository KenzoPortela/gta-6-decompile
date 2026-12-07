#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_14552d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be510.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be590.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be610.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be660.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be700.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be820.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be880.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1456beb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed80.h"

void class_146636ac0::dtor()
{
    struct s_14041f4b0_32 *v1, *v11, *v60;
    struct s_14041f4b0_33 *v2;
    uint64_t v3, v4, v7, v10, v12, v14, v34, v44, v48, v55, v59, v61, v62, v65, v66, v87, v89;
    uint32_t v5, v8, v20, v21, v23, v51, v68, v73, v76, v79;
    void *v6, *v29, *v36, *v49, *v50, *v53, *v54, *v63, *v64, *v67, *v71, *v72, *v75, *v78;
    struct s_14041f4b0_34 *v9;
    struct s_14041f4b0_35 *v13, *v88;
    struct class_1466383a8 *v15, *v81;
    struct class_14663e450 *v16, *v31, *v32;
    struct s_1445bbba0_0 *v17;
    struct class_14663bde0 *v18;
    struct s_14041f4b0_36 *v19, *v22, *v25;
    struct s_14041f4b0_37 *v24;
    struct class_14663f450 *v26, *v30;
    struct s_14041f4b0_38 *v27, *v28;
    struct s_14041f4b0_39 *v33, *v86;
    struct s_14503e5c0_0 *v35, *v41;
    struct s_14503e5c0_0 *v37;
    struct class_14663bde0 *v38;
    struct s_145189ef0_0 *v39;
    struct s_14503e5c0_0 *v40;
    struct class_14663e450 *v42;
    struct class_14663bde0 *v43;
    struct s_14041f4b0_40 *v45;
    int32_t v46;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v52;
    struct s_145189ef0_0 *v56;
    struct class_14663bde0 *v57;
    struct s_14041f4b0_41 *v58;
    struct class_14663bde0 *v69;
    struct class_14663bde0 *v70;
    struct class_14663bde0 *v74;
    struct class_14663bde0 *v77;
    struct class_14663bde0 *v80;
    struct s_14503e5c0_0 *v82;
    struct s_14503e5c0_0 *v83;
    struct s_14503e5c0_0 *v84;
    struct s_14503e5c0_0 *v85;
    struct class_146638ca8 *v90;
    struct s_140d07710_0 *v91;
    struct s_14503e5c0_0 *v92;

    this->vt = ((struct class_146636ac0_vtbl *)((void *)&g_146636ac0));
    this->f0x10_64 = (uint64_t)&g_146636cf0;
    v1 = (struct s_14041f4b0_32 *)this->f0x4c98_64;
    if (v1 != NULL) {
        v2 = (struct s_14041f4b0_33 *)((void * (*)(FD_ANYARGS))sub_145159620)(v1, 240);
        v3 = v2->f0x90_64;
        if (v3 != 0) {
            if (((uint8_t)v3 & 1) != 0) {
                v4 = *(uint64_u *)((v3 & 0xfffffffffffffffe) + 8);
            } else {
                v4 = 2 - (uint64_t)(v2->f0x98_64 == 0);
            }
        } else {
            v4 = 0;
        }
        sub_140d466f0(v1, 0, v4);
        v5 = this->f0x52a0_32;
        if (v5 != 0) {
            v6 = ((char *)((void *)this)) + 0x4ca0;
            v7 = 0;
            v8 = v5;
            do {
                v9 = ((struct s_14025e3c0_34 *)(*(ptr_u *)v6));
                if (v9 == NULL) goto continue_b6;
                v10 = v9->f0x18_64;
                v9->f0x18_64 = v10 - 1;
                if (v10 == 1) {
                    sub_1402bd1e0(v9);
                    v8 = this->f0x52a0_32;
                }
            continue_b6:
                *(uint64_u *)v6 = 0;
                v7 = v7 + 1;
                v6 = ((char *)(v6)) + 96;
            } while (v7 < v8);
        }
        v11 = (struct s_14041f4b0_32 *)this->f0x4c98_64;
        if (v11 != NULL) {
            v12 = v11->f0x18_64;
            v11->f0x18_64 = v12 - 1;
            if (v12 == 1) {
                sub_1402bd1e0(v11);
            }
        }
        this->f0x4c98_64 = 0;
    }
    sub_1456be590(this);
    sub_1402bc2a0(this);
    v13 = (struct s_14041f4b0_35 *)this->f0x90_64;
    if (v13 != NULL) {
        v14 = v13->f0x18_64;
        v13->f0x18_64 = v14 - 1;
        if (v14 == 1) {
            sub_1402bd1e0(v13);
        }
    }
    this->f0x90_64 = 0;
    v15 = (struct class_1466383a8 *)this->f0x240_64;
    if (v15 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v15)));
    }
    this->f0x240_64 = 0;
    sub_1456be6b0(this);
    this->f0x52d2_8 = this->f0x52d2_8 | 8;
    v16 = (struct class_14663e450 *)this->f0x18_64;
    v16->vt->vf5(v16);
    sub_1456be7c0(this);
    sub_1456beb30(this);
    v17 = (struct s_1445bbba0_0 *)this->f0x4b18_64;
    if (v17 != NULL) {
        sub_1445bbba0(v17);
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v18->vt->vf12__purecall(v18, v17);
    }
    v19 = (struct s_14041f4b0_36 *)this->f0x52e0_64;
    if (v19 != NULL) {
        v20 = 0;
        for (;;) {
            v21 = v20 + 1;
            sub_1445bbc10(((struct s_14006c4f0_35 *)(v19->f0x20_64)));
            v19 = (struct s_14041f4b0_36 *)v19->f0x8_64;
            if (v19 != NULL) {
                v20 = v21;
            } else {
                break;
            }
        }
        if (v20 != -1) {
            for (;;) {
                v22 = (struct s_14041f4b0_36 *)this->f0x52e0_64;
                for (v23 = 0; v22 != NULL; v23 = v23 + ((uint8_t (*)(FD_ANYARGS))VCALL(v22, 1))(v22), v22 = ((struct s_14041f4b0_36 *)(v22->f0x8_64))) {
                }
                if (v21 <= v23) break;
            }
        }
    }
    for (;;) {
        v24 = (struct s_14041f4b0_37 *)this->f0x28_64;
        if (v24 == NULL) break;
        this->f0x28_64 = v24->f0x8_64;
        VCALL(v24, 0)(v24, 1);
    }
    for (;;) {
        v25 = (struct s_14041f4b0_36 *)this->f0x52e0_64;
        if (v25 == NULL) break;
        this->f0x52e0_64 = v25->f0x8_64;
        VCALL(v25, 0)(v25, 1);
    }
    v26 = (struct class_14663f450 *)this->f0x40_64;
    if (v26 != NULL) {
        v27 = (struct s_14041f4b0_38 *)v26->f0x18_64;
        while ((uint64_t)v27 != (uint64_t)v26 + 16) {
            v28 = (struct s_14041f4b0_38 *)v27->f0x8_64;
            if ((v27->f0x18_8 & 0x40) != 0) {
                sub_140eaec00(v27, ((struct s_140595c10_1 *)(v27->f0x20_64)));
                v27->f0x10_64 = 0;
                v26 = (struct class_14663f450 *)this->f0x40_64;
            }
            v27->f0x18_32 = 32;
            v27 = v28;
        }
    }
    v29 = ((char *)((void *)this)) + 0x4c50;
    sub_1456bea10(((struct s_1401ca7b0_38 *)(v29)), ((uint64_t)(v29)), 0);
    v30 = (struct class_14663f450 *)this->f0x40_64;
    if (v30 != NULL) {
        v30->vt->vf0(v30, 1);
    }
    v31 = (struct class_14663e450 *)this->f0x18_64;
    v31->vt->vf43(v31);
    v32 = (struct class_14663e450 *)this->f0x18_64;
    if (v32 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v32)));
    }
    this->f0x18_64 = 0;
    v33 = (struct s_14041f4b0_39 *)this->f0xa0_64;
    if (v33 != NULL) {
        v34 = v33->f0x18_64;
        v33->f0x18_64 = v34 - 1;
        if (v34 == 1) {
            sub_1402bd1e0(v33);
        }
    }
    this->f0xa0_64 = 0;
    v35 = (struct s_14503e5c0_0 *)this->f0x5480_64;
    if (v35 != NULL) {
        sub_14503e5c0(v35);
    }
    v36 = ((char *)((void *)this)) + 0x5330;
    this->f0x5480_64 = 0;
    sub_1456bed80(((struct s_140180f00_0 *)(v36)), 1);
    v37 = (struct s_14503e5c0_0 *)this->f0x98_64;
    if (v37 != NULL) {
        sub_14503e5c0(v37);
    }
    this->f0x98_64 = 0;
    sub_1456be820(((void *)(this->f0x54b0_64)), this->f0x54b8_64);
    v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v38->vt->vf12__purecall(v38, this->f0x54b0_64);
    v39 = (struct s_145189ef0_0 *)this->f0x54a0_64;
    if (v39 != NULL) {
        sub_145189ef0(v39);
    }
    v40 = (struct s_14503e5c0_0 *)this->f0x5490_64;
    if (v40 != NULL) {
        sub_14503e5c0(v40);
    }
    v41 = (struct s_14503e5c0_0 *)this->f0x5480_64;
    if (v41 != NULL) {
        sub_14503e5c0(v41);
    }
    sub_1456bebf0(((struct s_140180f00_0 *)(v36)));
    v42 = (struct class_14663e450 *)this->f0x5328_64;
    if (v42 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v42)));
    }
    sub_1456be880(((struct s_140045f20_0 *)(((char *)((void *)this)) + 0x5310)));
    sub_1456be610(((void *)(this->f0x52e8_64)), this->f0x52f0_64);
    v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v43->vt->vf12__purecall(v43, this->f0x52e8_64);
    v44 = 0x52a0;
    for (;;) {
        v45 = ((struct s_14041f4b0_40 *)(*(ptr_u *)(((char *)((void *)this)) + v44 - 48)));
        if (v45 != NULL) {
            v46 = v45->f0x0_32;
            v45->f0x0_32 = v46 - 1;
            if (v46 <= 1) {
                sub_1402bd670(((struct s_1402bd670_0 *)(v45)));
                v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v47->vt->vf12__purecall(v47, v45);
            }
        }
        v48 = v44 - 96;
        v49 = ((char *)((void *)this)) + v48;
        v50 = *(ptr_u *)(((char *)(v49)) + 40);
        if (v50 != NULL) {
            v51 = *(uint32_u *)v50;
            *(uint32_u *)v50 = v51 - 1;
            if (v51 == 1) {
                v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v52->vt->vf12__purecall(v52, v50);
            }
        }
        v53 = ((char *)(v49)) + 8;
        v54 = *(ptr_u *)v53;
        v55 = *(uint64_u *)(((char *)(v49)) + 16);
        if (v55 != 0) {
            do {
                v56 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v54)) + (v55 << 3) - 8)));
                if (v56 != NULL) {
                    sub_145189ef0(v56);
                }
                v55 = v55 - 1;
            } while (v55 != 0);
            v54 = *(ptr_u *)v53;
        }
        v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v57->vt->vf12__purecall(v57, v54);
        v58 = ((struct s_14025e3c0_34 *)(*(ptr_u *)v49));
        if (v58 == NULL) goto continue_b41;
        v59 = v58->f0x18_64;
        v58->f0x18_64 = v59 - 1;
        if (v59 == 1) {
            sub_1402bd1e0(v58);
        }
    continue_b41:
        if (v44 != 0x4d00) {
            v44 = v48;
        } else {
            break;
        }
    }
    v60 = (struct s_14041f4b0_32 *)this->f0x4c98_64;
    if (v60 != NULL) {
        v61 = v60->f0x18_64;
        v60->f0x18_64 = v61 - 1;
        if (v61 == 1) {
            sub_1402bd1e0(v60);
        }
    }
    sub_1456bed30(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 0x4c78)));
    sub_1456be660(((struct s_1401ca7b0_38 *)(v29)));
    sub_1456be510(((char *)((void *)this)) + 0x4c48);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 0x4490)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 0x3e08)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 0x3780)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 0x30f8)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 0x2a70)))->dtor();
    ((struct class_146639ac0 *)((struct class_146639ac0 *)((uint64_t)this + 9192)))->dtor();
    v62 = 9176;
    for (;;) {
        v63 = ((char *)((void *)this)) + v62;
        v64 = *(ptr_u *)(((char *)(v63)) - 56);
        v65 = *(uint64_u *)(((char *)(v63)) - 48);
        v66 = v62 - 80;
        if (v65 != 0) {
            do {
                v67 = *(ptr_u *)(((char *)(v64)) + (v65 << 3) - 8);
                if (v67 == NULL) goto continue_b83;
                v68 = *(uint32_u *)v67;
                *(uint32_u *)v67 = v68 - 1;
                if (v68 == 1) {
                    v69 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v69->vt->vf12__purecall(v69, v67);
                }
            continue_b83:
                v65 = v65 - 1;
            } while (v65 != 0);
            v64 = *(ptr_u *)(((char *)((void *)this)) + v66 + 24);
        }
        v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v70->vt->vf12__purecall(v70, v64);
        v71 = ((char *)((void *)this)) + v66;
        v72 = *(ptr_u *)(((char *)(v71)) + 16);
        if (v72 != NULL) {
            v73 = *(uint32_u *)v72;
            *(uint32_u *)v72 = v73 - 1;
            if (v73 == 1) {
                v74 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v74->vt->vf12__purecall(v74, v72);
            }
        }
        v75 = *(ptr_u *)(((char *)(v71)) + 8);
        if (v75 != NULL) {
            v76 = *(uint32_u *)v75;
            *(uint32_u *)v75 = v76 - 1;
            if (v76 == 1) {
                v77 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v77->vt->vf12__purecall(v77, v75);
            }
        }
        v78 = *(ptr_u *)v71;
        if (v78 == NULL) goto continue_b48;
        v79 = *(uint32_u *)v78;
        *(uint32_u *)v78 = v79 - 1;
        if (v79 == 1) {
            v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v80->vt->vf12__purecall(v80, v78);
        }
    continue_b48:
        if (v62 != 8776) {
            v62 = v66;
        } else {
            break;
        }
    }
    v81 = (struct class_1466383a8 *)this->f0x240_64;
    if (v81 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v81)));
    }
    v82 = (struct s_14503e5c0_0 *)this->f0x238_64;
    if (v82 != NULL) {
        sub_14503e5c0(v82);
    }
    v83 = (struct s_14503e5c0_0 *)this->f0x230_64;
    if (v83 != NULL) {
        sub_14503e5c0(v83);
    }
    v84 = (struct s_14503e5c0_0 *)this->f0x228_64;
    if (v84 != NULL) {
        sub_14503e5c0(v84);
    }
    v85 = (struct s_14503e5c0_0 *)this->f0x220_64;
    if (v85 != NULL) {
        sub_14503e5c0(v85);
    }
    v86 = (struct s_14041f4b0_39 *)this->f0xa0_64;
    if (v86 != NULL) {
        v87 = v86->f0x18_64;
        v86->f0x18_64 = v87 - 1;
        if (v87 == 1) {
            sub_1402bd1e0(v86);
        }
    }
    sub_14552d240(((struct class_146568df0 *)(this->f0x98_64)));
    v88 = (struct s_14041f4b0_35 *)this->f0x90_64;
    if (v88 != NULL) {
        v89 = v88->f0x18_64;
        v88->f0x18_64 = v89 - 1;
        if (v89 == 1) {
            sub_1402bd1e0(v88);
        }
    }
    v90 = (struct class_146638ca8 *)this->f0x88_64;
    if (v90 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v90)));
    }
    sub_1456be700(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 96)));
    v91 = (struct s_140d07710_0 *)this->f0x50_64;
    if (v91 != NULL) {
        sub_140d07710(v91);
    }
    v92 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v92 != NULL) {
        sub_14503e5c0(v92);
    }
    ((struct class_146636870 *)((struct class_146636870 *)this))->ctor_2(); return;
}
