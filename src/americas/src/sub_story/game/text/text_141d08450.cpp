#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141d08450.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141726900.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c3220.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/network/network_14552d240.h"
#include "americas/src/sub_story/game/network/network_145938750.h"
#include "americas/src/sub_story/game/scene/scene_145bbcfd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e57830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e57880.h"

struct class_146635a68 *class_146635a68::ctor(struct s_141d08450_1 *a2)
{
    struct class_14663bde0 *v1;
    struct s_141d08450_32 *v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4, *v12, *v27, *v32;
    struct s_141d08450_33 *v5, *v9, *v11, *v19, *v22, *v29, *v34, *v36, *v40, *v42, *v45;
    struct s_141d08450_1 *v6;
    struct class_14663bde0 *v7;
    struct class_146638318 *v8, *v10;
    struct class_14663fa40 *v13, *v16;
    uint64_t v14, v15, v20, v25, v30, v39, v43;
    struct class_14663bde0 *v17;
    struct class_1466383a8 *v18, *v21;
    struct class_14663bde0 *v23;
    struct class_146636e20 *v24, *v26, *v37, *v38;
    struct class_146635ac0 *v28, *v31, *v33, *v35;
    struct s_141d08450_35 *v41, *v44;
    struct s_14503e5b0_0 *v46;
    struct s_14503e5c0_0 *v47, *v48;
    uint8_t local_50[40];

    this->f0x8_32 = 1;
    this->vt = ((struct class_146635a68_vtbl *)((void *)&g_146635a68));
    this->f0x10_64 = (uint64_t)&g_146635a70;
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_141d08450_32 *)v1->vt->vf15__purecall(v1, this);
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)local_50 = v2->f0x38_32 & 0x1000;
    *(uint64_u *)&local_50[8] = 16;
    *(uint128_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[32] = 0;
    v4 = (struct class_14663bde0 *)v3->vt->vf4__purecall(v3, "DrawText Manager", local_50);
    this->f0x20_64 = (uint64_t)v4;
    v5 = (struct s_141d08450_33 *)v4->vt->vf10__purecall(v4, 464, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)&v5->f0x18_64 = v256(0, 0, 0, 0);
    sub_145e57830(((struct s_145e57830_0 *)(((char *)((void *)v5)) + 56)));
    v5->f0x70_64 = 0;
    v5->f0x78_8 = 0;
    sub_141726900(((struct s_140180f00_0 *)(((char *)((void *)v5)) + 128)), *(uint64_u *)&g_14abcc310);
    v5->f0x1c8_64 = 0;
    this->f0x18_64 = (uint64_t)v5;
    sub_1407d50f0(((struct class_146568df0 *)(a2)));
    v6 = (struct s_141d08450_1 *)v5->f0x10_64;
    if (v6 != NULL) {
        sub_140d07710(((struct class_146568df0 *)(v6)));
    }
    v5->f0x10_64 = (uint64_t)a2;
    VCALL(a2, 13)(a2, 0);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = (struct class_146638318 *)v7->vt->vf10__purecall(v7, 88, 0);
    ((struct class_146638358 *)((struct class_146638358 *)v8))->ctor(((struct class_146568df0 *)(a2->f0x20_64)));
    v8->vt = ((struct class_146638318_vtbl *)((void *)&g_146638318));
    v8->f0x10_64 = (uint64_t)&g_146638320;
    v8->f0x18_64 = (uint64_t)&g_146638348;
    v9 = (struct s_141d08450_33 *)this->f0x18_64;
    v10 = (struct class_146638318 *)v9->f0x8_64;
    if (v10 == NULL) {
        v11 = v9;
    } else {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v10, 32);
        v11 = (struct s_141d08450_33 *)this->f0x18_64;
    }
    v9->f0x8_64 = (uint64_t)v8;
    if (v11->f0x8_64 != 0) {
        v12 = (struct class_14663bde0 *)this->f0x20_64;
        v13 = (struct class_14663fa40 *)v12->vt->vf10__purecall(v12, 144, 0);
        v14 = this->f0x20_64;
        v13->f0x8_32 = 1;
        v13->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
        *(uint128_u *)(((char *)((void *)v13)) + 16) = 0;
        v13->f0x20_64 = 0x6400000064;
        v13->f0x28_32 = 1;
        v13->f0x30_64 = v14;
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(((char *)((void *)v13)) + 56)), ((void *)(v14)));
        v13->f0x88_8 = 0;
        v15 = this->f0x18_64 + 24;
        v16 = ((struct class_14663fa40 *)(*(ptr_u *)v15));
        if (v16 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v16)));
        }
        *(ptr_u *)v15 = v13;
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v18 = (struct class_1466383a8 *)v17->vt->vf10__purecall(v17, 64, 0);
        v19 = (struct s_141d08450_33 *)this->f0x18_64;
        v20 = v19->f0x8_64;
        v18->f0x8_32 = 1;
        v18->vt = ((struct class_1466383a8_vtbl *)((void *)&g_1466383a8));
        v18->f0x10_64 = (uint64_t)&g_1466383b0;
        *(v256_u *)(((char *)((void *)v18)) + 24) = v256(0, 0, 0, 0);
        v18->f0x38_64 = v20 == 0 ? v20 : v20 + 16;
        v21 = (struct class_1466383a8 *)v19->f0x28_64;
        if (v21 == NULL) {
            v22 = v19;
        } else {
            ((void (*)(FD_ANYARGS))sub_14503e5c0)(v21, 176, &g_1466383a8);
            v22 = (struct s_141d08450_33 *)this->f0x18_64;
        }
        v19->f0x28_64 = (uint64_t)v18;
        if (v22->f0x10_64 == 0) {
            v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v24 = (struct class_146636e20 *)v23->vt->vf10__purecall(v23, 72, 0);
            ((struct class_146636e20 *)(v24))->ctor(0);
            v25 = this->f0x18_64 + 48;
            v26 = ((struct class_146636e20 *)(*(ptr_u *)v25));
            if (v26 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v26)));
            }
            *(ptr_u *)v25 = v24;
            v27 = (struct class_14663bde0 *)this->f0x20_64;
            v28 = (struct class_146635ac0 *)v27->vt->vf10__purecall(v27, 128, 0);
            v29 = (struct s_141d08450_33 *)this->f0x18_64;
            ((struct class_146635ac0 *)(v28))->ctor_2(v29->f0x30_64, v29->f0x28_64);
            v30 = this->f0x18_64 + 32;
            v31 = ((struct class_146635ac0 *)(*(ptr_u *)v30));
            if (v31 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v31)));
            }
            *(ptr_u *)v30 = v28;
        } else {
            v32 = (struct class_14663bde0 *)this->f0x20_64;
            v33 = (struct class_146635ac0 *)v32->vt->vf10__purecall(v32, 128, 0);
            ((struct class_146635ac0 *)(v33))->ctor(0, a2, *(uint64_u *)(this->f0x18_64 + 40));
            v34 = (struct s_141d08450_33 *)this->f0x18_64;
            v35 = (struct class_146635ac0 *)v34->f0x20_64;
            if (v35 == NULL) {
                v36 = v34;
            } else {
                sub_14503e5c0(((struct class_146568df0 *)(v35)));
                v36 = (struct s_141d08450_33 *)this->f0x18_64;
            }
            v34->f0x20_64 = (uint64_t)v33;
            v37 = ((struct class_146636e20 *)(*(ptr_u *)(a2->f0x28_64 + 40)));
            if (v37 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v37)));
            }
            v38 = (struct class_146636e20 *)v36->f0x30_64;
            if (v38 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v38)));
            }
            v36->f0x30_64 = (uint64_t)v37;
        }
    }
    v39 = sub_145e57880(((struct s_140180f00_0 *)(this->f0x18_64 + 128)));
    v40 = (struct s_141d08450_33 *)this->f0x18_64;
    v41 = (struct s_141d08450_35 *)v40->f0x0_64;
    if (v41 == NULL) {
        v42 = v40;
    } else {
        v43 = v41->f0x18_64;
        v41->f0x18_64 = v43 - 1;
        if (v43 != 1) {
            v42 = v40;
        } else {
            sub_1402bd1e0(v41);
            v42 = (struct s_141d08450_33 *)this->f0x18_64;
        }
    }
    v40->f0x0_64 = v39;
    v44 = (struct s_141d08450_35 *)v42->f0x0_64;
    if (*(uint32_u *)(((char *)(sub_145159620(v44))) + 204) != 0) {
        *(uint32_u *)(((char *)(sub_14515ba70(v44, 4096))) + 204) = 0;
    }
    sub_1417267e0(local_50, ((struct s_14025e3c0_34 *)(*(uint64_u *)this->f0x18_64)));
    v45 = (struct s_141d08450_33 *)this->f0x18_64;
    v46 = ((struct class_146568df0 *)(*(ptr_u *)local_50));
    if (v46 != NULL) {
        sub_14503e5b0(v46);
    }
    v47 = (struct s_14503e5c0_0 *)v45->f0x1c8_64;
    if (v47 != NULL) {
        sub_14503e5c0(v47);
    }
    v48 = ((struct class_146568df0 *)(*(ptr_u *)local_50));
    v45->f0x1c8_64 = (uint64_t)v48;
    sub_14552d240(v48);
    return this;
}
