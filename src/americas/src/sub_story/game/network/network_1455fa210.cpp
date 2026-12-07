#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "__w/1/s/Source/Services/MultiplayerActivity/multiplayer_activity_service.h"
#include "__w/1/s/Source/Services/Presence/presence_api.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_manager.h"
#include "__w/1/s/Source/Services/Stats/title_managed_statistics_service.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "__w/1/s/Source/Shared/user.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea480.h"
#include "americas/src/sub_story/game/network/network_1455eb450.h"
#include "americas/src/sub_story/game/network/network_1455eb6f0.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456137c0.h"
#include "americas/src/sub_story/game/network/network_1456138c0.h"
#include "americas/src/sub_story/game/network/network_145613910.h"
#include "americas/src/sub_story/game/network/network_145613940.h"
#include "americas/src/sub_story/game/network/network_1456149b0.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
#include "americas/src/sub_story/game/network/network_145615060.h"
#include "americas/src/sub_story/game/network/network_145617740.h"
#include "americas/src/sub_story/game/network/network_14563d650.h"
#include "americas/src/sub_story/game/network/network_14563d790.h"
#include "americas/src/sub_story/game/task/ai_14563da70.h"
#include "americas/src/sub_story/game/task/ai_14563db80.h"
#include "americas/src/sub_story/game/network/network_14563dca0.h"

uint64_t sub_1455fa210(struct s_1455fa210_0 *a1)
{
    struct s_1455fa210_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v10, v11, v13, v14, v17;
    struct s_1455fa210_33 *v4;
    struct s_1455fa210_34 *v6;
    struct s_1455fa210_35 *v9;
    struct s_1455fa210_36 *v12;
    uint64_t v15;
    struct std__Ref_count_obj_alloc3_T949cc4aa *v16;

    _Mtx_destroy_in_situ(((char *)((void *)a1)) + 136);
    v1 = (struct s_1455fa210_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = (struct s_1455fa210_33 *)a1->f0x70_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
        }
    }
    v6 = (struct s_1455fa210_34 *)a1->f0x60_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 0)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v8 == 1), 0)) {
                VCALL(v6, 1)(v6);
            }
        }
    }
    v9 = (struct s_1455fa210_35 *)a1->f0x50_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 1)(v9);
            }
        }
    }
    v12 = (struct s_1455fa210_36 *)a1->f0x40_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 0)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 1)(v12);
            }
        }
    }
    v15 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)));
    v16 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)a1->f0x8_64;
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
        if (v17 == 1) {
            v15 = v16->vt->vf1(v16);
        }
    }
    return v15;
}

struct s_1455fa3a0_0 *sub_1455fa3a0(struct s_1455fa3a0_0 *a1, struct s_145614dd0_1 *a2)
{
    struct XblContext *v1, *v7;
    struct std__Ref_count_resource_alloc_T4f666289 *v2, *v3, *v5, *v8, *v10;
    uint32_t v4, v9, v11, v12, v13;
    bool v6;
    uint8_t local_28[32];

    v1 = (struct XblContext *)((void * (*)(FD_ANYARGS))sub_1456136d0)(360, 0);
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x8_32 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct XblContext_vtbl *)((void *)&vtable_XblContext));
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x70_64 = 0;
    v1->f0x78_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_64 = 0;
    v1->f0x90_64 = 0;
    v1->f0x98_64 = 0;
    v1->f0xa0_64 = 0;
    v1->f0xa8_64 = 0;
    v1->f0xb0_64 = 0;
    v1->f0xb8_64 = 0;
    v1->f0xc0_64 = 0;
    v1->f0xc8_64 = 0;
    v1->f0xd0_64 = 0;
    v1->f0xd8_64 = 0;
    v1->f0xe0_64 = 0;
    v1->f0xe8_64 = 0;
    v1->f0xf0_64 = 0;
    v1->f0xf8_64 = 0;
    v1->f0x100_64 = 0;
    v1->f0x108_64 = 0;
    v1->f0x110_64 = 0;
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->f0x128_64 = 0;
    v1->f0x130_64 = 0;
    v1->f0x138_64 = 0;
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)((void *)v1)) + 320)), a2);
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v2 = (struct std__Ref_count_resource_alloc_T4f666289 *)sub_1456136d0();
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2->f0x8_32 = 1;
    v2->f0xc_32 = 1;
    v2->vt = ((struct std__Ref_count_resource_alloc_T4f666289_vtbl *)((void *)&vtable_std__Ref_count_resource_alloc_T4f666289));
    v2->f0x10_64 = (uint64_t)v1;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v2;
    v3 = (struct std__Ref_count_resource_alloc_T4f666289 *)v1->f0x28_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v4 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    v5 = (struct std__Ref_count_resource_alloc_T4f666289 *)a1->f0x8_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v9 = atomic_add32((uint64_t)&v5->f0xc_32, 1);
        v7 = v1;
        v8 = v5;
    }
    v1->f0x20_64 = (uint64_t)v7;
    v10 = (struct std__Ref_count_resource_alloc_T4f666289 *)v1->f0x28_64;
    v1->f0x28_64 = (uint64_t)v8;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
        if (v11 == 1) {
            v10->vt->vf1(v10);
        }
    }
    if (!v6) {
        v12 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            v5->vt->vf0(v5);
            v13 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    return a1;
}

void XblContext::dtor()
{
    uint64_t v1;
    struct std__Ref_count_obj_alloc3_T9e75f03a *v2;
    uint32_t v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27, v28, v30,
        v31, v33, v34, v36, v37, v39, v40, v42, v43, v45, v46, v48, v49, v51, v52, v54;
    struct std__Ref_count_obj_alloc3_T3c17388a *v5;
    struct std__Ref_count_obj_alloc3_Tf3d774ce *v8;
    struct std__Ref_count_obj_alloc3_T89f15d5a *v11;
    struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *v14;
    struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *v17;
    struct std__Ref_count_obj_alloc3_Tc549269a *v20;
    struct std__Ref_count_obj_alloc3_T4eeca5be *v23;
    struct std__Ref_count_obj_alloc3_Te5e2267a *v26;
    struct std__Ref_count_obj_alloc3_Tbdd90d76 *v29;
    struct std__Ref_count_obj_alloc3_T3094252e *v32;
    struct std__Ref_count_obj_alloc3_Ta1fab43a *v35;
    struct std__Ref_count_obj_alloc3_Ta29862d2 *v38;
    struct std__Ref_count_obj_alloc3_T30d0646c *v41;
    struct std__Ref_count_obj_alloc3_T949cc4aa *v44;
    struct std__Ref_count_obj_alloc3_T4d916c0e *v47;
    struct s_1455fa5d0_32 *v50;
    struct std__Ref_count_resource_alloc_T4f666289 *v53;

    this->vt = ((struct XblContext_vtbl *)((void *)&vtable_XblContext));
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_145615ef0(v1);
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 320)));
    v2 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)this->f0x128_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf0(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf1(v2);
            }
        }
    }
    v5 = (struct std__Ref_count_obj_alloc3_T3c17388a *)this->f0x118_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf0(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    v8 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)this->f0x108_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v8->vt->vf0(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v8->vt->vf1(v8);
            }
        }
    }
    v11 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)this->f0xf8_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf0(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                v11->vt->vf1(v11);
            }
        }
    }
    v14 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)this->f0xe8_64;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            v14->vt->vf0(v14);
            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                v14->vt->vf1(v14);
            }
        }
    }
    v17 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)this->f0xd8_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            v17->vt->vf0(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                v17->vt->vf1(v17);
            }
        }
    }
    v20 = (struct std__Ref_count_obj_alloc3_Tc549269a *)this->f0xc8_64;
    if (v20 != NULL) {
        v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
        if (v21 == 1) {
            v20->vt->vf0(v20);
            v22 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
            if (v22 == 1) {
                v20->vt->vf1(v20);
            }
        }
    }
    v23 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)this->f0xb8_64;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
        if (v24 == 1) {
            v23->vt->vf0(v23);
            v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
            if (v25 == 1) {
                v23->vt->vf1(v23);
            }
        }
    }
    v26 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)this->f0xa8_64;
    if (v26 != NULL) {
        v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
        if (v27 == 1) {
            v26->vt->vf0(v26);
            v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
            if (v28 == 1) {
                v26->vt->vf1(v26);
            }
        }
    }
    v29 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)this->f0x98_64;
    if (v29 != NULL) {
        v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
        if (v30 == 1) {
            v29->vt->vf0(v29);
            v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
            if (v31 == 1) {
                v29->vt->vf1(v29);
            }
        }
    }
    v32 = (struct std__Ref_count_obj_alloc3_T3094252e *)this->f0x88_64;
    if (v32 != NULL) {
        v33 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
        if (v33 == 1) {
            v32->vt->vf0(v32);
            v34 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
            if (v34 == 1) {
                v32->vt->vf1(v32);
            }
        }
    }
    v35 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)this->f0x78_64;
    if (v35 != NULL) {
        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
        if (v36 == 1) {
            v35->vt->vf0(v35);
            v37 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
            if (v37 == 1) {
                v35->vt->vf1(v35);
            }
        }
    }
    v38 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)this->f0x68_64;
    if (v38 != NULL) {
        v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
        if (v39 == 1) {
            v38->vt->vf0(v38);
            v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
            if (v40 == 1) {
                v38->vt->vf1(v38);
            }
        }
    }
    v41 = (struct std__Ref_count_obj_alloc3_T30d0646c *)this->f0x58_64;
    if (v41 != NULL) {
        v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
        if (v42 == 1) {
            v41->vt->vf0(v41);
            v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
            if (v43 == 1) {
                v41->vt->vf1(v41);
            }
        }
    }
    v44 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)this->f0x48_64;
    if (v44 != NULL) {
        v45 = atomic_add32((uint64_t)&v44->f0x8_32, 0xffffffff);
        if (v45 == 1) {
            v44->vt->vf0(v44);
            v46 = atomic_add32((uint64_t)&v44->f0xc_32, 0xffffffff);
            if (v46 == 1) {
                v44->vt->vf1(v44);
            }
        }
    }
    v47 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)this->f0x38_64;
    if (v47 != NULL) {
        v48 = atomic_add32((uint64_t)&v47->f0x8_32, 0xffffffff);
        if (v48 == 1) {
            v47->vt->vf0(v47);
            v49 = atomic_add32((uint64_t)&v47->f0xc_32, 0xffffffff);
            if (v49 == 1) {
                v47->vt->vf1(v47);
            }
        }
    }
    v50 = (struct s_1455fa5d0_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v50 != NULL), 0)) {
        v51 = atomic_add32((uint64_t)&v50->f0x8_32, 0xffffffff);
        if (v51 == 1) {
            VCALL(v50, 0)(v50);
            v52 = atomic_add32((uint64_t)&v50->f0xc_32, 0xffffffff);
            if (v52 == 1) {
                VCALL(v50, 1)(v50);
            }
        }
    }
    v53 = (struct std__Ref_count_resource_alloc_T4f666289 *)this->f0x28_64;
    if (v53 != NULL) {
        v54 = atomic_add32((uint64_t)&v53->f0xc_32, 0xffffffff);
        if (v54 == 1) {
            v53->vt->vf1(v53);
        }
    }
    return;
}

struct s_1455faaa0_1 *sub_1455faaa0(struct s_1455faaa0_0 *a1, struct s_1455faaa0_1 *a2)
{
    struct s_1455faaa0_32 *v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    v1 = (struct s_1455faaa0_32 *)a1->f0x48_64;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct s_1455faaa0_32 *)a1->f0x48_64;
    }
    a2->f0x0_64 = a1->f0x40_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

struct s_1455faad0_1 *sub_1455faad0(struct s_1455faad0_0 *a1, struct s_1455faad0_1 *a2)
{
    struct s_1455faad0_32 *v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    v1 = (struct s_1455faad0_32 *)a1->f0xb8_64;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct s_1455faad0_32 *)a1->f0xb8_64;
    }
    a2->f0x0_64 = a1->f0xb0_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

struct s_1455fab10_1 *sub_1455fab10(struct s_1455fab10_0 *a1, struct s_1455fab10_1 *a2)
{
    struct s_1455fab10_32 *v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    v1 = (struct s_1455fab10_32 *)a1->f0x88_64;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct s_1455fab10_32 *)a1->f0x88_64;
    }
    a2->f0x0_64 = a1->f0x80_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

struct s_1455fab50_1 *sub_1455fab50(struct s_1455fab50_0 *a1, struct s_1455fab50_1 *a2)
{
    struct s_1455fab50_32 *v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    v1 = (struct s_1455fab50_32 *)a1->f0x118_64;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct s_1455fab50_32 *)a1->f0x118_64;
    }
    a2->f0x0_64 = a1->f0x110_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

struct s_1455fab90_1 *sub_1455fab90(struct s_1455fab90_0 *a1, struct s_1455fab90_1 *a2)
{
    struct s_1455fab90_32 *v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    v1 = (struct s_1455fab90_32 *)a1->f0x128_64;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct s_1455fab90_32 *)a1->f0x128_64;
    }
    a2->f0x0_64 = a1->f0x120_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

int32_t sub_1455fabd0(struct XblContext *a1, struct s_1455f7640_0 *a2)
{
    struct std__Ref_count_obj_alloc3_T4d916c0e *v1, *v2;
    uint32_t v3, v4, v6, v8, v13, v14, v15, v18, v19, v24, v25, v27, v28, v32, v33, v35, v36, v39, v40,
        v43, v44, v47, v48, v51, v52, v56, v57, v59, v60, v63, v64, v67, v68, v71, v72, v76, v77, v79,
        v80, v83, v84, v87, v88, v91, v92, v97, v98, v100, v101, v102, v104, v105, v110, v112, v113, v117,
        v119, v121;
    struct std__Ref_count_resource_alloc_T4f666289 *v5, *v11;
    uint64_t v7, v10, v16, v115, v118;
    bool v9, v12;
    struct std__Ref_count_resource_alloc_Tb9733200 *v17;
    void *v20, *v114;
    int32_t v21, v29, v37, v41, v45, v49, v53, v61, v65, v69, v73, v81, v85, v89, v93, v107, v108;
    struct s_1456149b0_0 *v22;
    struct std__Ref_count_obj_alloc3_T949cc4aa *v23;
    struct std__Ref_count_obj_alloc3_T429afa66 *v26;
    struct s_1456149b0_0 *v30;
    struct std__Ref_count_obj_alloc3_T30d0646c *v31;
    struct std__Ref_count_obj_alloc3_T429afa66 *v34;
    struct std__Ref_count_obj_alloc3_Ta29862d2 *v38;
    struct std__Ref_count_obj_alloc3_T3c17388a *v42;
    struct std__Ref_count_obj_alloc3_Ta1fab43a *v46;
    struct std__Ref_count_obj_alloc3_T3094252e *v50;
    struct s_1456149b0_0 *v54;
    struct std__Ref_count_obj_alloc3_Tbdd90d76 *v55;
    struct std__Ref_count_obj_alloc3_T429afa66 *v58;
    struct std__Ref_count_obj_alloc3_T4eeca5be *v62;
    struct std__Ref_count_obj_alloc3_Tc549269a *v66;
    struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *v70;
    struct s_1456149b0_0 *v74;
    struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *v75;
    struct std__Ref_count_obj_alloc3_T429afa66 *v78;
    struct std__Ref_count_obj_alloc3_Te5e2267a *v82;
    struct std__Ref_count_obj_alloc3_T89f15d5a *v86;
    struct std__Ref_count_obj_alloc3_Tf3d774ce *v90;
    struct std__Ref_count_obj_alloc3_T9e75f03a *v94, *v96, *v99, *v103;
    struct s_1455fabd0_32 *v95, *v106;
    struct std__Ref_count_resource_alloc_T4f666289 *v109;
    struct std__Ref_count_resource_alloc_T4f666289 *v111;
    struct std__Ref_count_resource_alloc_T4f666289 *v116;
    struct std__Ref_count_resource_alloc_T4f666289 *v120;
    struct std__Ref_count_resource_alloc_T4f666289 *v122;
    uint8_t local_4f8[8];
    uint8_t local_4f0[16];
    uint8_t local_4e0[1];
    uint8_t local_4df[1];
    uint8_t local_4de[1];
    uint8_t local_4dd[1];
    uint8_t local_4dc[1];
    uint8_t local_4db[1];
    uint8_t local_4da[1];
    uint8_t local_4d9[1];
    uint8_t local_4d8[1];
    uint8_t local_4d7[1];
    uint8_t local_4d6[1];
    uint8_t local_4d5[1];
    uint8_t local_4d4[1];
    uint8_t local_4d3[3];
    uint8_t local_4d0[24];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[16];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[16];
    uint8_t local_3d8[40];
    uint8_t local_3b0[16];
    uint8_t local_3a0[16];
    uint8_t local_390[16];
    uint8_t local_380[16];
    uint32_t local_370;
    uint8_t local_368[40];
    uint32_t local_340;
    uint8_t local_338[40];
    uint32_t local_310;
    uint8_t local_308[40];
    uint32_t local_2e0;
    uint8_t local_2d8[40];
    uint32_t local_2b0;
    uint8_t local_2a8[40];
    uint32_t local_280;
    uint8_t local_278[40];
    uint32_t local_250;
    uint8_t local_248[40];
    uint32_t local_220;
    uint8_t local_218[40];
    uint32_t local_1f0;
    uint8_t local_1e8[40];
    uint32_t local_1c0;
    uint8_t local_1b8[40];
    uint32_t local_190;
    uint8_t local_188[40];
    uint32_t local_160;
    uint8_t local_158[40];
    uint32_t local_130;
    uint8_t local_128[40];
    uint32_t local_100;
    uint8_t local_f8[40];
    uint32_t local_d0;
    uint8_t local_c8[40];
    uint8_t local_a0[24];
    uint8_t local_88[24];
    uint32_t local_70;
    uint8_t local_68[48];
    uint64_t shadow_1;
    uint8_t shadow_2[8];
    uint8_t shadow_3[8];

    shadow_1 = (uint64_t)a2;
    *(ptr_u *)&local_3d8[24] = shadow_2;
    *(uint64_u *)&local_3d8[32] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_a0))->ctor_4();
        _CxxThrowException(local_a0, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T4d916c0e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4d916c0e));
    v1->f0x14_64 = 0;
    v1->f0x1c_64 = 0;
    v1->f0x10_32 = 30;
    v1->f0x24_64 = 0;
    v1->f0x14_32 = 300;
    v1->f0x18_32 = 2;
    v1->f0x1c_32 = 20;
    v1->f0x20_64 = 60;
    v1->f0x28_8 = 0;
    a1->f0x30_64 = (uint64_t)&v1->f0x10_32;
    a1->f0x38_64 = (uint64_t)v1;
    v2 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)a1->f0x38_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf0(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf1(v2);
            }
        }
    }
    v5 = (struct std__Ref_count_resource_alloc_T4f666289 *)a1->f0x28_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        sub_1455eb7b0();
    }
    v6 = v5->f0x8_32;
    if (v6 == 0) {
        sub_1455eb7b0();
    }
    v7 = v6;
    for (;;) {
        v8 = atomic_cas32((uint64_t)&v5->f0x8_32, (uint32_t)v7, (uint32_t)(v7 + 1));
        v9 = (uint32_t)v7 == v8;
        v7 = v9 ? v7 : (uint64_t)v8;
        if (v9) break;
        if ((uint32_t)v7 == 0) {
            sub_1455eb7b0();
        }
    }
    v10 = a1->f0x20_64;
    v11 = (struct std__Ref_count_resource_alloc_T4f666289 *)a1->f0x28_64;
    *(uint128_u *)local_4f0 = 0;
    v12 = v11 == NULL;
    if (!v12) {
        *(uint64_u *)local_4f0 = v10;
        *(ptr_u *)&local_4f0[8] = v11;
        v13 = atomic_add32((uint64_t)&v11->f0xc_32, 1);
    }
    if (!v12) {
        v14 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            v11->vt->vf0(v11, v5);
            v15 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                v11->vt->vf1(v11);
            }
        }
    }
    sub_1456137c0(local_4f8);
    sub_1455f6830(((struct s_1455dcc30_32 *)(local_4b8)));
    v16 = *(uint64_u *)local_4b8;
    if (v16 != 0) {
        sub_145613910(local_4f8, sub_1456138c0(local_4d0, sub_1455f6860(((struct xbox__services__GlobalState *)(v16)))));
    }
    v17 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_4b8[8]));
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            v17->vt->vf0(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                v17->vt->vf1(v17);
            }
        }
    }
    v20 = ((char *)((void *)a1)) + 320;
    xbox__services__User__Copy(v20, &local_340);
    v21 = local_340;
    if (v21 > -1) {
        v22 = (struct s_1456149b0_0 *)sub_1456149b0(((struct s_1455ea480_33 *)(local_3b0)));
        sub_1455fbbc0(((struct s_1455fbbc0_0 *)(local_4a8)), ((uint64_t)(shadow_3)), ((struct s_145614dd0_0 *)(local_338)), ((struct s_1455fbbc0_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(v22)), ((uint64_t)(local_4f0)), ((uint64_t)(a2)));
        a1->f0x40_64 = *(uint64_u *)local_4a8;
        v23 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)a1->f0x48_64;
        a1->f0x48_64 = *(uint64_u *)&local_4a8[8];
        if (v23 != NULL) {
            v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
            if (v24 == 1) {
                v23->vt->vf0(v23);
                v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                if (__builtin_expect(!!(v25 == 1), 0)) {
                    v23->vt->vf1(v23);
                }
            }
        }
        v26 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_3b0[8]));
        if (v26 != NULL) {
            v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
            if (v27 == 1) {
                v26->vt->vf0(v26);
                v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                if (__builtin_expect(!!(v28 == 1), 0)) {
                    v26->vt->vf1(v26);
                }
            }
        }
        sub_145615060(((struct s_145614dd0_0 *)(local_338)));
        xbox__services__User__Copy(v20, &local_310);
        v29 = local_310;
        if (v29 > -1) {
            v30 = (struct s_1456149b0_0 *)sub_1456149b0(((struct s_1455ea480_33 *)(local_3a0)));
            sub_1455fbdc0(((struct s_1455fbdc0_0 *)(local_498)), ((uint64_t)(local_4da)), ((struct s_145614dd0_0 *)(local_308)), ((struct s_1455fbdc0_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(v30)));
            a1->f0x50_64 = *(uint64_u *)local_498;
            v31 = (struct std__Ref_count_obj_alloc3_T30d0646c *)a1->f0x58_64;
            a1->f0x58_64 = *(uint64_u *)&local_498[8];
            if (v31 != NULL) {
                v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
                if (v32 == 1) {
                    v31->vt->vf0(v31);
                    v33 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
                    if (__builtin_expect(!!(v33 == 1), 0)) {
                        v31->vt->vf1(v31);
                    }
                }
            }
            v34 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_3a0[8]));
            if (v34 != NULL) {
                v35 = atomic_add32((uint64_t)&v34->f0x8_32, 0xffffffff);
                if (v35 == 1) {
                    v34->vt->vf0(v34);
                    v36 = atomic_add32((uint64_t)&v34->f0xc_32, 0xffffffff);
                    if (__builtin_expect(!!(v36 == 1), 0)) {
                        v34->vt->vf1(v34);
                    }
                }
            }
            sub_145615060(((struct s_145614dd0_0 *)(local_308)));
            xbox__services__User__Copy(v20, &local_2e0);
            v37 = local_2e0;
            if (v37 > -1) {
                sub_1455fbf60(((struct s_1455fbf60_0 *)(local_488)), ((uint64_t)(local_4e0)), ((struct s_145614dd0_0 *)(local_2d8)), ((struct s_1455fbf60_3 *)(((char *)((void *)a1)) + 48)));
                a1->f0x60_64 = *(uint64_u *)local_488;
                v38 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)a1->f0x68_64;
                a1->f0x68_64 = *(uint64_u *)&local_488[8];
                if (v38 != NULL) {
                    v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
                    if (v39 == 1) {
                        v38->vt->vf0(v38);
                        v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                        if (__builtin_expect(!!(v40 == 1), 0)) {
                            v38->vt->vf1(v38);
                        }
                    }
                }
                sub_145615060(((struct s_145614dd0_0 *)(local_2d8)));
                xbox__services__User__Copy(v20, &local_2b0);
                v41 = local_2b0;
                if (v41 > -1) {
                    sub_1455fc0d0(((struct s_1455fc0d0_0 *)(local_478)), ((uint64_t)(local_4df)), ((struct s_145614dd0_0 *)(local_2a8)), local_4f8, ((uint64_t)(((char *)((void *)a1)) + 48)), ((uint64_t)(a2)));
                    a1->f0x110_64 = *(uint64_u *)local_478;
                    v42 = (struct std__Ref_count_obj_alloc3_T3c17388a *)a1->f0x118_64;
                    a1->f0x118_64 = *(uint64_u *)&local_478[8];
                    if (v42 != NULL) {
                        v43 = atomic_add32((uint64_t)&v42->f0x8_32, 0xffffffff);
                        if (v43 == 1) {
                            v42->vt->vf0(v42);
                            v44 = atomic_add32((uint64_t)&v42->f0xc_32, 0xffffffff);
                            if (__builtin_expect(!!(v44 == 1), 0)) {
                                v42->vt->vf1(v42);
                            }
                        }
                    }
                    sub_145615060(((struct s_145614dd0_0 *)(local_2a8)));
                    xbox__services__User__Copy(v20, &local_280);
                    v45 = local_280;
                    if (v45 > -1) {
                        sub_1455fc290(((struct s_1455fc290_0 *)(local_468)), ((uint64_t)(local_4de)), ((struct s_145614dd0_0 *)(local_278)), ((struct s_1455fc290_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(a2)));
                        a1->f0x70_64 = *(uint64_u *)local_468;
                        v46 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)a1->f0x78_64;
                        a1->f0x78_64 = *(uint64_u *)&local_468[8];
                        if (v46 != NULL) {
                            v47 = atomic_add32((uint64_t)&v46->f0x8_32, 0xffffffff);
                            if (v47 == 1) {
                                v46->vt->vf0(v46);
                                v48 = atomic_add32((uint64_t)&v46->f0xc_32, 0xffffffff);
                                if (__builtin_expect(!!(v48 == 1), 0)) {
                                    v46->vt->vf1(v46);
                                }
                            }
                        }
                        sub_145615060(((struct s_145614dd0_0 *)(local_278)));
                        xbox__services__User__Copy(v20, &local_250);
                        v49 = local_250;
                        if (v49 > -1) {
                            sub_1455fc430(((struct s_1455fc430_0 *)(local_458)), ((uint64_t)(local_4dd)), ((struct s_145614dd0_0 *)(local_248)), ((struct s_1455fc430_3 *)(((char *)((void *)a1)) + 48)));
                            a1->f0x80_64 = *(uint64_u *)local_458;
                            v50 = (struct std__Ref_count_obj_alloc3_T3094252e *)a1->f0x88_64;
                            a1->f0x88_64 = *(uint64_u *)&local_458[8];
                            if (v50 != NULL) {
                                v51 = atomic_add32((uint64_t)&v50->f0x8_32, 0xffffffff);
                                if (v51 == 1) {
                                    v50->vt->vf0(v50);
                                    v52 = atomic_add32((uint64_t)&v50->f0xc_32, 0xffffffff);
                                    if (__builtin_expect(!!(v52 == 1), 0)) {
                                        v50->vt->vf1(v50);
                                    }
                                }
                            }
                            sub_145615060(((struct s_145614dd0_0 *)(local_248)));
                            xbox__services__User__Copy(v20, &local_220);
                            v53 = local_220;
                            if (v53 > -1) {
                                v54 = (struct s_1456149b0_0 *)sub_1456149b0(((struct s_1455ea480_33 *)(local_390)));
                                sub_1455fc5b0(((struct s_1455fc5b0_0 *)(local_448)), ((uint64_t)(local_4dc)), ((struct s_145614dd0_0 *)(local_218)), ((struct s_1455fc5b0_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(v54)), ((uint64_t)(a2)));
                                a1->f0x90_64 = *(uint64_u *)local_448;
                                v55 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)a1->f0x98_64;
                                a1->f0x98_64 = *(uint64_u *)&local_448[8];
                                if (v55 != NULL) {
                                    v56 = atomic_add32((uint64_t)&v55->f0x8_32, 0xffffffff);
                                    if (v56 == 1) {
                                        v55->vt->vf0(v55);
                                        v57 = atomic_add32((uint64_t)&v55->f0xc_32, 0xffffffff);
                                        if (__builtin_expect(!!(v57 == 1), 0)) {
                                            v55->vt->vf1(v55);
                                        }
                                    }
                                }
                                v58 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_390[8]));
                                if (v58 != NULL) {
                                    v59 = atomic_add32((uint64_t)&v58->f0x8_32, 0xffffffff);
                                    if (v59 == 1) {
                                        v58->vt->vf0(v58);
                                        v60 = atomic_add32((uint64_t)&v58->f0xc_32, 0xffffffff);
                                        if (__builtin_expect(!!(v60 == 1), 0)) {
                                            v58->vt->vf1(v58);
                                        }
                                    }
                                }
                                sub_145615060(((struct s_145614dd0_0 *)(local_218)));
                                xbox__services__User__Copy(v20, &local_1f0);
                                v61 = local_1f0;
                                if (v61 > -1) {
                                    sub_1455fc780(((struct s_1455fc780_0 *)(local_438)), ((uint64_t)(local_4db)), ((struct s_145614dd0_0 *)(local_1e8)), ((struct s_1455fc780_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(a2)));
                                    a1->f0xb0_64 = *(uint64_u *)local_438;
                                    v62 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)a1->f0xb8_64;
                                    a1->f0xb8_64 = *(uint64_u *)&local_438[8];
                                    if (v62 != NULL) {
                                        v63 = atomic_add32((uint64_t)&v62->f0x8_32, 0xffffffff);
                                        if (v63 == 1) {
                                            v62->vt->vf0(v62);
                                            v64 = atomic_add32((uint64_t)&v62->f0xc_32, 0xffffffff);
                                            if (__builtin_expect(!!(v64 == 1), 0)) {
                                                v62->vt->vf1(v62);
                                            }
                                        }
                                    }
                                    sub_145615060(((struct s_145614dd0_0 *)(local_1e8)));
                                    xbox__services__User__Copy(v20, &local_1c0);
                                    v65 = local_1c0;
                                    if (v65 > -1) {
                                        sub_1455fc920(((struct s_1455fc920_0 *)(local_428)), ((uint64_t)(local_4d3)), ((struct s_145614dd0_0 *)(local_1b8)), ((struct s_1455fc920_3 *)(((char *)((void *)a1)) + 48)));
                                        a1->f0xc0_64 = *(uint64_u *)local_428;
                                        v66 = (struct std__Ref_count_obj_alloc3_Tc549269a *)a1->f0xc8_64;
                                        a1->f0xc8_64 = *(uint64_u *)&local_428[8];
                                        if (v66 != NULL) {
                                            v67 = atomic_add32((uint64_t)&v66->f0x8_32, 0xffffffff);
                                            if (v67 == 1) {
                                                v66->vt->vf0(v66);
                                                v68 = atomic_add32((uint64_t)&v66->f0xc_32, 0xffffffff);
                                                if (__builtin_expect(!!(v68 == 1), 0)) {
                                                    v66->vt->vf1(v66);
                                                }
                                            }
                                        }
                                        sub_145615060(((struct s_145614dd0_0 *)(local_1b8)));
                                        xbox__services__User__Copy(v20, &local_190);
                                        v69 = local_190;
                                        if (v69 > -1) {
                                            sub_1455fca90(((struct s_1455fca90_0 *)(local_418)), ((uint64_t)(local_4d9)), ((struct s_145614dd0_0 *)(local_188)), local_4f8, ((uint64_t)(((char *)((void *)a1)) + 48)), ((uint64_t)(a2)));
                                            a1->f0xd0_64 = *(uint64_u *)local_418;
                                            v70 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)a1->f0xd8_64;
                                            a1->f0xd8_64 = *(uint64_u *)&local_418[8];
                                            if (v70 != NULL) {
                                                v71 = atomic_add32((uint64_t)&v70->f0x8_32, 0xffffffff);
                                                if (v71 == 1) {
                                                    v70->vt->vf0(v70);
                                                    v72 = atomic_add32((uint64_t)&v70->f0xc_32, 0xffffffff);
                                                    if (__builtin_expect(!!(v72 == 1), 0)) {
                                                        v70->vt->vf1(v70);
                                                    }
                                                }
                                            }
                                            sub_145615060(((struct s_145614dd0_0 *)(local_188)));
                                            xbox__services__User__Copy(v20, &local_160);
                                            v73 = local_160;
                                            if (v73 > -1) {
                                                v74 = (struct s_1456149b0_0 *)sub_1456149b0(((struct s_1455ea480_33 *)(local_380)));
                                                sub_1455fcc50(((struct s_1455fcc50_0 *)(local_408)), ((uint64_t)(local_4d8)), ((struct s_145614dd0_0 *)(local_158)), ((struct s_1455fcc50_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(v74)));
                                                a1->f0xe0_64 = *(uint64_u *)local_408;
                                                v75 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)a1->f0xe8_64;
                                                a1->f0xe8_64 = *(uint64_u *)&local_408[8];
                                                if (v75 != NULL) {
                                                    v76 = atomic_add32((uint64_t)&v75->f0x8_32, 0xffffffff);
                                                    if (v76 == 1) {
                                                        v75->vt->vf0(v75);
                                                        v77 = atomic_add32((uint64_t)&v75->f0xc_32, 0xffffffff);
                                                        if (__builtin_expect(!!(v77 == 1), 0)) {
                                                            v75->vt->vf1(v75);
                                                        }
                                                    }
                                                }
                                                v78 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_380[8]));
                                                if (v78 != NULL) {
                                                    v79 = atomic_add32((uint64_t)&v78->f0x8_32, 0xffffffff);
                                                    if (v79 == 1) {
                                                        v78->vt->vf0(v78);
                                                        v80 = atomic_add32((uint64_t)&v78->f0xc_32, 0xffffffff);
                                                        if (__builtin_expect(!!(v80 == 1), 0)) {
                                                            v78->vt->vf1(v78);
                                                        }
                                                    }
                                                }
                                                sub_145615060(((struct s_145614dd0_0 *)(local_158)));
                                                xbox__services__User__Copy(v20, &local_130);
                                                v81 = local_130;
                                                if (v81 > -1) {
                                                    sub_1455fce00(((struct s_1455fce00_0 *)(local_3f8)), ((uint64_t)(local_4d7)), ((struct s_145614dd0_0 *)(local_128)), ((struct s_1455fce00_3 *)(((char *)((void *)a1)) + 48)));
                                                    a1->f0xa0_64 = *(uint64_u *)local_3f8;
                                                    v82 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)a1->f0xa8_64;
                                                    a1->f0xa8_64 = *(uint64_u *)&local_3f8[8];
                                                    if (v82 != NULL) {
                                                        v83 = atomic_add32((uint64_t)&v82->f0x8_32, 0xffffffff);
                                                        if (v83 == 1) {
                                                            v82->vt->vf0(v82);
                                                            v84 = atomic_add32((uint64_t)&v82->f0xc_32, 0xffffffff);
                                                            if (__builtin_expect(!!(v84 == 1), 0)) {
                                                                v82->vt->vf1(v82);
                                                            }
                                                        }
                                                    }
                                                    sub_145615060(((struct s_145614dd0_0 *)(local_128)));
                                                    xbox__services__User__Copy(v20, &local_100);
                                                    v85 = local_100;
                                                    if (v85 > -1) {
                                                        sub_1455fcf80(((struct s_1455fcf80_0 *)(local_3e8)), ((uint64_t)(local_4d6)), ((struct s_145614dd0_0 *)(local_f8)), ((struct s_1455fcf80_3 *)(((char *)((void *)a1)) + 48)));
                                                        a1->f0xf0_64 = *(uint64_u *)local_3e8;
                                                        v86 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)a1->f0xf8_64;
                                                        a1->f0xf8_64 = *(uint64_u *)&local_3e8[8];
                                                        if (v86 != NULL) {
                                                            v87 = atomic_add32((uint64_t)&v86->f0x8_32, 0xffffffff);
                                                            if (v87 == 1) {
                                                                v86->vt->vf0(v86);
                                                                v88 = atomic_add32((uint64_t)&v86->f0xc_32, 0xffffffff);
                                                                if (__builtin_expect(!!(v88 == 1), 0)) {
                                                                    v86->vt->vf1(v86);
                                                                }
                                                            }
                                                        }
                                                        sub_145615060(((struct s_145614dd0_0 *)(local_f8)));
                                                        xbox__services__User__Copy(v20, &local_d0);
                                                        v89 = local_d0;
                                                        if (v89 > -1) {
                                                            sub_1455fd100(((struct s_1455fd100_0 *)(local_3d8)), ((uint64_t)(local_4d5)), ((struct s_145614dd0_0 *)(local_c8)), local_4f8, ((uint64_t)(((char *)((void *)a1)) + 48)));
                                                            a1->f0x100_64 = *(uint64_u *)local_3d8;
                                                            v90 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)a1->f0x108_64;
                                                            a1->f0x108_64 = *(uint64_u *)&local_3d8[8];
                                                            if (v90 != NULL) {
                                                                v91 = atomic_add32((uint64_t)&v90->f0x8_32, 0xffffffff);
                                                                if (v91 == 1) {
                                                                    v90->vt->vf0(v90);
                                                                    v92 = atomic_add32((uint64_t)&v90->f0xc_32, 0xffffffff);
                                                                    if (__builtin_expect(!!(v92 == 1), 0)) {
                                                                        v90->vt->vf1(v90);
                                                                    }
                                                                }
                                                            }
                                                            sub_145615060(((struct s_145614dd0_0 *)(local_c8)));
                                                            xbox__services__User__Copy(v20, &local_370);
                                                            v93 = local_370;
                                                            if (v93 > -1) {
                                                                *(ptr_u *)&local_4d0[8] = local_4d4;
                                                                *(uint64_u *)&local_4d0[16] = 0;
                                                                v94 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(112);
                                                                if (__builtin_expect(!!(v94 == NULL), 0)) {
                                                                    ((struct class_146623640 *)((struct class_146623640 *)local_88))->ctor_4();
                                                                    _CxxThrowException(local_88, &g_1467e1988);
                                                                }
                                                                *(ptr_u *)&local_4d0[16] = v94;
                                                                v94->f0x8_32 = 1;
                                                                v94->f0xc_32 = 1;
                                                                v94->vt = ((struct std__Ref_count_obj_alloc3_T9e75f03a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T9e75f03a));
                                                                v95 = ((struct xbox__services__events__EventsService *)(((char *)((void *)v94)) + 16));
                                                                ((struct xbox__services__events__EventsService *)((struct xbox__services__events__EventsService *)v95))->ctor(((struct s_145614dd0_0 *)(local_368)));
                                                                if ((uint64_t)v94 != 0xfffffffffffffff0) {
                                                                    v96 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)v94->f0x20_64;
                                                                    if (v96 == NULL || v96->f0x8_32 == 0) {
                                                                        v97 = atomic_add32((uint64_t)&v94->f0x8_32, 1);
                                                                        v98 = atomic_add32((uint64_t)&v94->f0xc_32, 1);
                                                                        v94->f0x18_64 = (uint64_t)v95;
                                                                        v99 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)v94->f0x20_64;
                                                                        v94->f0x20_64 = (uint64_t)v94;
                                                                        if (v99 != NULL) {
                                                                            v100 = atomic_add32((uint64_t)&v99->f0xc_32, 0xffffffff);
                                                                            if (v100 == 1) {
                                                                                v99->vt->vf1(v99);
                                                                            }
                                                                        }
                                                                        v101 = atomic_add32((uint64_t)&v94->f0x8_32, 0xffffffff);
                                                                        if (v101 == 1) {
                                                                            v94->vt->vf0(v94);
                                                                            v102 = atomic_add32((uint64_t)&v94->f0xc_32, 0xffffffff);
                                                                            if (__builtin_expect(!!(v102 == 1), 0)) {
                                                                                v94->vt->vf1(v94);
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                a1->f0x120_64 = (uint64_t)v95;
                                                                v103 = (struct std__Ref_count_obj_alloc3_T9e75f03a *)a1->f0x128_64;
                                                                a1->f0x128_64 = (uint64_t)v94;
                                                                if (v103 != NULL) {
                                                                    v104 = atomic_add32((uint64_t)&v103->f0x8_32, 0xffffffff);
                                                                    if (v104 == 1) {
                                                                        v103->vt->vf0(v103);
                                                                        v105 = atomic_add32((uint64_t)&v103->f0xc_32, 0xffffffff);
                                                                        if (v105 == 1) {
                                                                            v103->vt->vf1(v103);
                                                                        }
                                                                    }
                                                                }
                                                                v106 = (struct s_1455fabd0_32 *)a1->f0x120_64;
                                                                v107 = ((uint32_t (*)(FD_ANYARGS))VCALL(v106, 1))(v106);
                                                                if (v107 > -1) {
                                                                    sub_145615060(((struct s_145614dd0_0 *)(local_368)));
                                                                    xbox__services__User__Copy(v20, &local_70);
                                                                    v108 = local_70;
                                                                    sub_145615060(((struct s_145614dd0_0 *)(local_68)));
                                                                    sub_145613940(local_4f8);
                                                                    v109 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
                                                                    if (v108 > -1) {
                                                                        if (v109 != NULL) {
                                                                            v110 = atomic_add32((uint64_t)&v109->f0xc_32, 0xffffffff);
                                                                            if (v110 == 1) {
                                                                                v111 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
                                                                                v111->vt->vf1(v111);
                                                                            }
                                                                        }
                                                                        sub_1455f7640(a2);
                                                                        return 0;
                                                                    }
                                                                    if (v109 == NULL) {
                                                                        v112 = v108;
                                                                        sub_1455f7640(a2);
                                                                        return v112;
                                                                    }
                                                                    v113 = atomic_add32((uint64_t)&v109->f0xc_32, 0xffffffff);
                                                                    if (v113 != 1) {
                                                                        v112 = v108;
                                                                        sub_1455f7640(a2);
                                                                        return v112;
                                                                    }
                                                                    v114 = *(ptr_u *)&local_4f0[8];
                                                                    v115 = *(uint64_u *)(*(uint64_u *)v114 + 8);
                                                                    v112 = v108;
                                                                } else {
                                                                    sub_145615060(((struct s_145614dd0_0 *)(local_368)));
                                                                    sub_145613940(local_4f8);
                                                                    v116 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
                                                                    if (v116 == NULL) {
                                                                        v112 = v107;
                                                                        sub_1455f7640(a2);
                                                                        return v112;
                                                                    }
                                                                    v117 = atomic_add32((uint64_t)&v116->f0xc_32, 0xffffffff);
                                                                    if (v117 != 1) {
                                                                        v112 = v107;
                                                                        sub_1455f7640(a2);
                                                                        return v112;
                                                                    }
                                                                    v114 = *(ptr_u *)&local_4f0[8];
                                                                    v115 = *(uint64_u *)(*(uint64_u *)v114 + 8);
                                                                    v112 = v107;
                                                                }
                                                                ((fn_t)v115)(v114);
                                                                sub_1455f7640(a2);
                                                                return v112;
                                                            }
                                                            v118 = (uint64_t)local_368;
                                                            v119 = v93;
                                                        } else {
                                                            v118 = (uint64_t)local_c8;
                                                            v119 = v89;
                                                        }
                                                    } else {
                                                        v118 = (uint64_t)local_f8;
                                                        v119 = v85;
                                                    }
                                                } else {
                                                    v118 = (uint64_t)local_128;
                                                    v119 = v81;
                                                }
                                            } else {
                                                v118 = (uint64_t)local_158;
                                                v119 = v73;
                                            }
                                        } else {
                                            v118 = (uint64_t)local_188;
                                            v119 = v69;
                                        }
                                    } else {
                                        v118 = (uint64_t)local_1b8;
                                        v119 = v65;
                                    }
                                } else {
                                    v118 = (uint64_t)local_1e8;
                                    v119 = v61;
                                }
                            } else {
                                v118 = (uint64_t)local_218;
                                v119 = v53;
                            }
                        } else {
                            v118 = (uint64_t)local_248;
                            v119 = v49;
                        }
                    } else {
                        v118 = (uint64_t)local_278;
                        v119 = v45;
                    }
                } else {
                    v118 = (uint64_t)local_2a8;
                    v119 = v41;
                }
            } else {
                v118 = (uint64_t)local_2d8;
                v119 = v37;
            }
        } else {
            v118 = (uint64_t)local_308;
            v119 = v29;
        }
    } else {
        v118 = (uint64_t)local_338;
        v119 = v21;
    }
    sub_145615060(((struct s_145614dd0_0 *)(v118)));
    sub_145613940(local_4f8);
    v120 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
    if (v120 != NULL) {
        v121 = atomic_add32((uint64_t)&v120->f0xc_32, 0xffffffff);
        if (v121 == 1) {
            v122 = ((struct std__Ref_count_resource_alloc_T4f666289 *)(*(ptr_u *)&local_4f0[8]));
            v122->vt->vf1(v122);
        }
    }
    sub_1455f7640(a2);
    return v119;
}

struct s_140007b80_0 *XblContext::vf1(struct s_140007b80_0 *a2)
{
    struct s_1455fbb30_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    v1 = (struct s_1455fbb30_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1455eb7b0();
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        sub_1455eb7b0();
    }
    v3 = v2;
    for (;;) {
        v4 = atomic_cas32((uint64_t)&v1->f0x8_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v3 = v5 ? v3 : (uint64_t)v4;
        if (v5) break;
        if ((uint32_t)v3 == 0) {
            sub_1455eb7b0();
        }
    }
    v6 = this->f0x28_64;
    a2->f0x0_64 = this->f0x20_64;
    a2->f0x8_64 = v6;
    return a2;
}

struct XblContext *XblContext::deleting_dtor(uint8_t a2)
{
    this->dtor();
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct s_1455fbbc0_0 *sub_1455fbbc0(struct s_1455fbbc0_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fbbc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct std__Ref_count_obj_alloc3_T949cc4aa *v1, *v11, *v13, *v16, *v18;
    struct s_1455fbbc0_32 *v2;
    struct s_1455fbbc0_33 *v3;
    uint32_t v4, v7, v10, v12, v17, v19, v20, v21;
    struct s_1455fbbc0_34 *v5;
    struct s_1455fbbc0_35 *v6;
    struct s_1455fbbc0_36 *v8;
    struct s_1455fbbc0_37 *v9;
    bool v14;
    struct s_145617740_0 *v15;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(ptr_u *)&local_58[16] = local_98;
    *(uint64_u *)&local_58[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)((void * (*)(FD_ANYARGS))sub_1456136d0)(232);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    *(ptr_u *)&local_58[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T949cc4aa_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T949cc4aa));
    *(uint128_u *)local_88 = 0;
    v2 = (struct s_1455fbbc0_32 *)a7;
    v3 = (struct s_1455fbbc0_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fbbc0_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_88 = v2->f0x0_64;
    *(ptr_u *)&local_88[8] = v3;
    *(uint128_u *)local_78 = 0;
    v5 = (struct s_1455fbbc0_34 *)a6;
    v6 = (struct s_1455fbbc0_35 *)v5->f0x8_64;
    if (v6 != NULL) {
        *(uint64_u *)local_78 = v5->f0x0_64;
        *(ptr_u *)&local_78[8] = v6;
        v7 = atomic_add32((uint64_t)&v6->f0xc_32, 1);
    }
    v8 = (struct s_1455fbbc0_36 *)a5;
    *(uint64_u *)&local_58[8] = v8->f0x8_64;
    v8->f0x0_64 = 0;
    *(uint64_u *)local_58 = v8->f0x0_64;
    *(uint128_u *)local_68 = 0;
    v8->f0x8_64 = 0;
    v9 = (struct s_1455fbbc0_37 *)a4->f0x8_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
        v9 = (struct s_1455fbbc0_37 *)a4->f0x8_64;
    }
    *(uint64_u *)local_68 = a4->f0x0_64;
    *(ptr_u *)&local_68[8] = v9;
    sub_145617740(((struct s_1455fa210_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_145617740_2 *)(local_68)), ((struct s_145617740_3 *)(local_58)), ((uint64_t)(local_78)), ((uint64_t)(local_88)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v11 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)v1->f0x18_64;
    if (v11 != NULL && v11->f0x8_32 != 0) {
        return a1;
    }
    v12 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v13 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)a1->f0x8_64;
    v14 = v13 == NULL;
    if (v14) {
        v15 = NULL;
        v16 = NULL;
    } else {
        v17 = atomic_add32((uint64_t)&v13->f0xc_32, 1);
        v15 = ((struct s_1455fa210_0 *)(((char *)((void *)v1)) + 16));
        v16 = v13;
    }
    v1->f0x10_64 = (uint64_t)v15;
    v18 = (struct std__Ref_count_obj_alloc3_T949cc4aa *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v16;
    if (v18 != NULL) {
        v19 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
        if (v19 == 1) {
            v18->vt->vf1(v18);
        }
    }
    if (!v14) {
        v20 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v20 == 1) {
            v13->vt->vf0(v13);
            v21 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
            if (v21 == 1) {
                v13->vt->vf1(v13);
            }
        }
    }
    return a1;
}

struct s_1455fbdc0_0 *sub_1455fbdc0(struct s_1455fbdc0_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fbdc0_3 *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_T30d0646c *v1, *v5, *v7, *v10, *v12;
    struct s_1455fbdc0_32 *v2;
    struct s_1455fbdc0_33 *v3;
    uint32_t v4, v6, v11, v13, v14, v15;
    bool v8;
    struct s_14563da70_0 *v9;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T30d0646c *)((void * (*)(FD_ANYARGS))sub_1456136d0)(104);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T30d0646c_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T30d0646c));
    v2 = (struct s_1455fbdc0_32 *)a5;
    *(uint64_u *)&local_60[8] = v2->f0x8_64;
    v2->f0x0_64 = 0;
    *(uint64_u *)local_60 = v2->f0x0_64;
    v3 = (struct s_1455fbdc0_33 *)a4->f0x8_64;
    v2->f0x8_64 = 0;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fbdc0_33 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v3;
    sub_14563da70(((struct s_14563d650_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563da70_2 *)(local_50)), ((struct s_14563da70_3 *)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v5 = (struct std__Ref_count_obj_alloc3_T30d0646c *)v1->f0x18_64;
    if (v5 != NULL && v5->f0x8_32 != 0) {
        return a1;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v7 = (struct std__Ref_count_obj_alloc3_T30d0646c *)a1->f0x8_64;
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v11 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
        v9 = ((struct s_14563d650_0 *)(((char *)((void *)v1)) + 16));
        v10 = v7;
    }
    v1->f0x10_64 = (uint64_t)v9;
    v12 = (struct std__Ref_count_obj_alloc3_T30d0646c *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v10;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
        if (v13 == 1) {
            v12->vt->vf1(v12);
        }
    }
    if (!v8) {
        v14 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            v7->vt->vf0(v7);
            v15 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                v7->vt->vf1(v7);
            }
        }
    }
    return a1;
}

struct s_1455fbf60_0 *sub_1455fbf60(struct s_1455fbf60_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fbf60_3 *a4)
{
    struct std__Ref_count_obj_alloc3_Ta29862d2 *v1, *v4, *v6, *v9, *v11;
    struct s_1455fbf60_32 *v2;
    uint32_t v3, v5, v10, v12, v13, v14;
    bool v7;
    struct s_1455f07f0_0 *v8;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(88);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Ta29862d2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta29862d2));
    v2 = (struct s_1455fbf60_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455fbf60_32 *)a4->f0x8_64;
    }
    *(ptr_u *)&local_50[8] = v2;
    *(uint64_u *)local_50 = a4->f0x0_64;
    sub_1455f07f0(((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_140007b80_0 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v4 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)v1->f0x18_64;
    if (v4 != NULL && v4->f0x8_32 != 0) {
        return a1;
    }
    v5 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v6 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)a1->f0x8_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = atomic_add32((uint64_t)&v6->f0xc_32, 1);
        v8 = ((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16));
        v9 = v6;
    }
    v1->f0x10_64 = (uint64_t)v8;
    v11 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v9;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf1(v11);
        }
    }
    if (!v7) {
        v13 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            v6->vt->vf0(v6);
            v14 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                v6->vt->vf1(v6);
            }
        }
    }
    return a1;
}

struct s_1455fc0d0_0 *sub_1455fc0d0(struct s_1455fc0d0_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct std__Ref_count_obj_alloc3_T3c17388a *v1, *v8, *v10, *v13, *v15;
    struct s_1455fc0d0_32 *v2;
    struct s_1455fc0d0_33 *v3;
    uint32_t v4, v7, v9, v14, v16, v17, v18;
    struct s_1455fc0d0_34 *v5;
    struct s_1455fc0d0_35 *v6;
    bool v11;
    struct s_145626550_0 *v12;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T3c17388a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(280);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T3c17388a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T3c17388a));
    v2 = (struct s_1455fc0d0_32 *)a6;
    v3 = (struct s_1455fc0d0_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fc0d0_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    *(ptr_u *)&local_60[8] = v3;
    v5 = (struct s_1455fc0d0_34 *)a5;
    v6 = (struct s_1455fc0d0_35 *)v5->f0x8_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        v6 = (struct s_1455fc0d0_35 *)v5->f0x8_64;
    }
    *(uint64_u *)local_50 = v5->f0x0_64;
    *(ptr_u *)&local_50[8] = v6;
    sub_145626550(((struct s_145626550_0 *)(((char *)((void *)v1)) + 16)), a3, a4, ((struct s_145626550_3 *)(local_50)), ((uint64_t)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v8 = (struct std__Ref_count_obj_alloc3_T3c17388a *)v1->f0x18_64;
    if (v8 != NULL && v8->f0x8_32 != 0) {
        return a1;
    }
    v9 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v10 = (struct std__Ref_count_obj_alloc3_T3c17388a *)a1->f0x8_64;
    v11 = v10 == NULL;
    if (v11) {
        v12 = NULL;
        v13 = NULL;
    } else {
        v14 = atomic_add32((uint64_t)&v10->f0xc_32, 1);
        v12 = ((struct s_145626550_0 *)(((char *)((void *)v1)) + 16));
        v13 = v10;
    }
    v1->f0x10_64 = (uint64_t)v12;
    v15 = (struct std__Ref_count_obj_alloc3_T3c17388a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v13;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
        if (v16 == 1) {
            v15->vt->vf1(v15);
        }
    }
    if (!v11) {
        v17 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            v10->vt->vf0(v10);
            v18 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                v10->vt->vf1(v10);
            }
        }
    }
    return a1;
}

struct s_1455fc290_0 *sub_1455fc290(struct s_1455fc290_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc290_3 *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_Ta1fab43a *v1, *v7, *v9, *v12, *v14;
    struct s_1455fc290_32 *v2;
    struct s_1455fc290_33 *v3;
    uint32_t v4, v6, v8, v13, v15, v16, v17;
    struct s_1455fc290_34 *v5;
    bool v10;
    struct s_14563db80_0 *v11;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(200);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Ta1fab43a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta1fab43a));
    v2 = (struct s_1455fc290_32 *)a5;
    v3 = (struct s_1455fc290_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fc290_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    v5 = (struct s_1455fc290_34 *)a4->f0x8_64;
    *(ptr_u *)&local_60[8] = v3;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        v5 = (struct s_1455fc290_34 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v5;
    sub_14563db80(((struct s_14563db80_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563db80_2 *)(local_50)), ((struct s_14563db80_3 *)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v7 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)v1->f0x18_64;
    if (v7 != NULL && v7->f0x8_32 != 0) {
        return a1;
    }
    v8 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v9 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)a1->f0x8_64;
    v10 = v9 == NULL;
    if (v10) {
        v11 = NULL;
        v12 = NULL;
    } else {
        v13 = atomic_add32((uint64_t)&v9->f0xc_32, 1);
        v11 = ((struct s_14563db80_0 *)(((char *)((void *)v1)) + 16));
        v12 = v9;
    }
    v1->f0x10_64 = (uint64_t)v11;
    v14 = (struct std__Ref_count_obj_alloc3_Ta1fab43a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v12;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
        if (v15 == 1) {
            v14->vt->vf1(v14);
        }
    }
    if (!v10) {
        v16 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            v9->vt->vf0(v9);
            v17 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                v9->vt->vf1(v9);
            }
        }
    }
    return a1;
}

struct s_1455fc430_0 *sub_1455fc430(struct s_1455fc430_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc430_3 *a4)
{
    struct std__Ref_count_obj_alloc3_T3094252e *v1, *v4, *v6, *v9, *v11;
    struct s_1455fc430_32 *v2;
    uint32_t v3, v5, v10, v12, v13, v14;
    bool v7;
    struct s_1455f07f0_0 *v8;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T3094252e *)((void * (*)(FD_ANYARGS))sub_1456136d0)(88);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    *(ptr_u *)&local_50[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T3094252e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T3094252e));
    *(uint128_u *)local_50 = 0;
    v2 = (struct s_1455fc430_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455fc430_32 *)a4->f0x8_64;
    }
    *(ptr_u *)&local_50[8] = v2;
    *(uint64_u *)local_50 = a4->f0x0_64;
    sub_1455f07f0(((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_140007b80_0 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v4 = (struct std__Ref_count_obj_alloc3_T3094252e *)v1->f0x18_64;
    if (v4 != NULL && v4->f0x8_32 != 0) {
        return a1;
    }
    v5 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v6 = (struct std__Ref_count_obj_alloc3_T3094252e *)a1->f0x8_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = atomic_add32((uint64_t)&v6->f0xc_32, 1);
        v8 = ((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16));
        v9 = v6;
    }
    v1->f0x10_64 = (uint64_t)v8;
    v11 = (struct std__Ref_count_obj_alloc3_T3094252e *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v9;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf1(v11);
        }
    }
    if (!v7) {
        v13 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            v6->vt->vf0(v6);
            v14 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                v6->vt->vf1(v6);
            }
        }
    }
    return a1;
}

struct s_1455fc5b0_0 *sub_1455fc5b0(struct s_1455fc5b0_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc5b0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct std__Ref_count_obj_alloc3_Tbdd90d76 *v1, *v8, *v10, *v13, *v15;
    struct s_1455fc5b0_32 *v2;
    struct s_1455fc5b0_33 *v3;
    uint32_t v4, v7, v9, v14, v16, v17, v18;
    struct s_1455fc5b0_34 *v5;
    struct s_1455fc5b0_35 *v6;
    bool v11;
    struct s_14563c330_0 *v12;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_78;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(280);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tbdd90d76_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tbdd90d76));
    v2 = (struct s_1455fc5b0_32 *)a6;
    v3 = (struct s_1455fc5b0_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fc5b0_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_70 = v2->f0x0_64;
    *(ptr_u *)&local_70[8] = v3;
    v5 = (struct s_1455fc5b0_34 *)a5;
    *(uint64_u *)&local_60[8] = v5->f0x8_64;
    v5->f0x0_64 = 0;
    *(uint64_u *)local_60 = v5->f0x0_64;
    v6 = (struct s_1455fc5b0_35 *)a4->f0x8_64;
    v5->f0x8_64 = 0;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        v6 = (struct s_1455fc5b0_35 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v6;
    sub_14563c330(((struct s_14563c330_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563c330_2 *)(local_50)), ((struct s_14563c330_3 *)(local_60)), ((uint64_t)(local_70)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v8 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)v1->f0x18_64;
    if (v8 != NULL && v8->f0x8_32 != 0) {
        return a1;
    }
    v9 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v10 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)a1->f0x8_64;
    v11 = v10 == NULL;
    if (v11) {
        v12 = NULL;
        v13 = NULL;
    } else {
        v14 = atomic_add32((uint64_t)&v10->f0xc_32, 1);
        v12 = ((struct s_14563c330_0 *)(((char *)((void *)v1)) + 16));
        v13 = v10;
    }
    v1->f0x10_64 = (uint64_t)v12;
    v15 = (struct std__Ref_count_obj_alloc3_Tbdd90d76 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v13;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
        if (v16 == 1) {
            v15->vt->vf1(v15);
        }
    }
    if (!v11) {
        v17 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            v10->vt->vf0(v10);
            v18 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                v10->vt->vf1(v10);
            }
        }
    }
    return a1;
}

struct s_1455fc780_0 *sub_1455fc780(struct s_1455fc780_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc780_3 *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_T4eeca5be *v1, *v7, *v9, *v12, *v14;
    struct s_1455fc780_32 *v2;
    struct s_1455fc780_33 *v3;
    uint32_t v4, v6, v8, v13, v15, v16, v17;
    struct s_1455fc780_34 *v5;
    bool v10;
    struct s_145622a30_0 *v11;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)((void * (*)(FD_ANYARGS))sub_1456136d0)(216);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T4eeca5be_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4eeca5be));
    v2 = (struct s_1455fc780_32 *)a5;
    v3 = (struct s_1455fc780_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fc780_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    v5 = (struct s_1455fc780_34 *)a4->f0x8_64;
    *(ptr_u *)&local_60[8] = v3;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        v5 = (struct s_1455fc780_34 *)a4->f0x8_64;
    }
    *(uint64_u *)local_50 = a4->f0x0_64;
    *(ptr_u *)&local_50[8] = v5;
    sub_145622a30(((struct s_145622a30_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_145622a30_2 *)(local_50)), ((struct s_145622a30_2 *)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v7 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)v1->f0x18_64;
    if (v7 != NULL && v7->f0x8_32 != 0) {
        return a1;
    }
    v8 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v9 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)a1->f0x8_64;
    v10 = v9 == NULL;
    if (v10) {
        v11 = NULL;
        v12 = NULL;
    } else {
        v13 = atomic_add32((uint64_t)&v9->f0xc_32, 1);
        v11 = ((struct s_145622a30_0 *)(((char *)((void *)v1)) + 16));
        v12 = v9;
    }
    v1->f0x10_64 = (uint64_t)v11;
    v14 = (struct std__Ref_count_obj_alloc3_T4eeca5be *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v12;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
        if (v15 == 1) {
            v14->vt->vf1(v14);
        }
    }
    if (!v10) {
        v16 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            v9->vt->vf0(v9);
            v17 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                v9->vt->vf1(v9);
            }
        }
    }
    return a1;
}

struct s_1455fc920_0 *sub_1455fc920(struct s_1455fc920_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fc920_3 *a4)
{
    struct std__Ref_count_obj_alloc3_Tc549269a *v1, *v4, *v6, *v9, *v11;
    struct s_1455fc920_32 *v2;
    uint32_t v3, v5, v10, v12, v13, v14;
    bool v7;
    struct s_14563d310_0 *v8;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tc549269a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(120);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tc549269a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tc549269a));
    v2 = (struct s_1455fc920_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455fc920_32 *)a4->f0x8_64;
    }
    *(ptr_u *)&local_50[8] = v2;
    *(uint64_u *)local_50 = a4->f0x0_64;
    xbox__services__user_statistics__TitleManagedStatisticsService__TitleManagedStatisticsService(((struct s_14563d310_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563d310_2 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v4 = (struct std__Ref_count_obj_alloc3_Tc549269a *)v1->f0x18_64;
    if (v4 != NULL && v4->f0x8_32 != 0) {
        return a1;
    }
    v5 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v6 = (struct std__Ref_count_obj_alloc3_Tc549269a *)a1->f0x8_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = atomic_add32((uint64_t)&v6->f0xc_32, 1);
        v8 = ((struct s_14563d310_0 *)(((char *)((void *)v1)) + 16));
        v9 = v6;
    }
    v1->f0x10_64 = (uint64_t)v8;
    v11 = (struct std__Ref_count_obj_alloc3_Tc549269a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v9;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf1(v11);
        }
    }
    if (!v7) {
        v13 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            v6->vt->vf0(v6);
            v14 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                v6->vt->vf1(v6);
            }
        }
    }
    return a1;
}

struct s_1455fca90_0 *sub_1455fca90(struct s_1455fca90_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *v1, *v8, *v10, *v13, *v15;
    struct s_1455fca90_32 *v2;
    struct s_1455fca90_33 *v3;
    uint32_t v4, v7, v9, v14, v16, v17, v18;
    struct s_1455fca90_34 *v5;
    struct s_1455fca90_35 *v6;
    bool v11;
    struct s_14563cbc0_0 *v12;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(256);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tb3e7d4b2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tb3e7d4b2));
    v2 = (struct s_1455fca90_32 *)a6;
    v3 = (struct s_1455fca90_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fca90_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    *(ptr_u *)&local_60[8] = v3;
    v5 = (struct s_1455fca90_34 *)a5;
    v6 = (struct s_1455fca90_35 *)v5->f0x8_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        v6 = (struct s_1455fca90_35 *)v5->f0x8_64;
    }
    *(uint64_u *)local_50 = v5->f0x0_64;
    *(ptr_u *)&local_50[8] = v6;
    sub_14563cbc0(((struct s_14563cbc0_0 *)(((char *)((void *)v1)) + 16)), a3, a4, ((struct s_14563cbc0_3 *)(local_50)), ((uint64_t)(local_60)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v8 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)v1->f0x18_64;
    if (v8 != NULL && v8->f0x8_32 != 0) {
        return a1;
    }
    v9 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v10 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)a1->f0x8_64;
    v11 = v10 == NULL;
    if (v11) {
        v12 = NULL;
        v13 = NULL;
    } else {
        v14 = atomic_add32((uint64_t)&v10->f0xc_32, 1);
        v12 = ((struct s_14563cbc0_0 *)(((char *)((void *)v1)) + 16));
        v13 = v10;
    }
    v1->f0x10_64 = (uint64_t)v12;
    v15 = (struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v13;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
        if (v16 == 1) {
            v15->vt->vf1(v15);
        }
    }
    if (!v11) {
        v17 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            v10->vt->vf0(v10);
            v18 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                v10->vt->vf1(v10);
            }
        }
    }
    return a1;
}

struct s_1455fcc50_0 *sub_1455fcc50(struct s_1455fcc50_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fcc50_3 *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *v1, *v5, *v7, *v10, *v12;
    struct s_1455fcc50_32 *v2;
    struct s_1455fcc50_33 *v3;
    uint32_t v4, v6, v11, v13, v14, v15;
    bool v8;
    struct s_14563d650_0 *v9;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_68;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(104);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    *(ptr_u *)&local_50[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tfbd2a1c2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tfbd2a1c2));
    v2 = (struct s_1455fcc50_32 *)a5;
    *(uint64_u *)local_50 = v2->f0x0_64;
    *(uint64_u *)&local_50[8] = v2->f0x8_64;
    v2->f0x0_64 = 0;
    *(uint128_u *)local_60 = 0;
    v2->f0x8_64 = 0;
    v3 = (struct s_1455fcc50_33 *)a4->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fcc50_33 *)a4->f0x8_64;
    }
    *(uint64_u *)local_60 = a4->f0x0_64;
    *(ptr_u *)&local_60[8] = v3;
    sub_14563d650(((struct s_14563d650_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563d650_2 *)(local_60)), ((struct s_14563d650_3 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v5 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)v1->f0x18_64;
    if (v5 != NULL && v5->f0x8_32 != 0) {
        return a1;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v7 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)a1->f0x8_64;
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v11 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
        v9 = ((struct s_14563d650_0 *)(((char *)((void *)v1)) + 16));
        v10 = v7;
    }
    v1->f0x10_64 = (uint64_t)v9;
    v12 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v10;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
        if (v13 == 1) {
            v12->vt->vf1(v12);
        }
    }
    if (!v8) {
        v14 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            v7->vt->vf0(v7);
            v15 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                v7->vt->vf1(v7);
            }
        }
    }
    return a1;
}

struct s_1455fce00_0 *sub_1455fce00(struct s_1455fce00_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fce00_3 *a4)
{
    struct std__Ref_count_obj_alloc3_Te5e2267a *v1, *v4, *v6, *v9, *v11;
    struct s_1455fce00_32 *v2;
    uint32_t v3, v5, v10, v12, v13, v14;
    bool v7;
    struct s_14563cb10_0 *v8;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(88);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    *(ptr_u *)&local_50[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Te5e2267a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Te5e2267a));
    *(uint128_u *)local_50 = 0;
    v2 = (struct s_1455fce00_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455fce00_32 *)a4->f0x8_64;
    }
    *(ptr_u *)&local_50[8] = v2;
    *(uint64_u *)local_50 = a4->f0x0_64;
    sub_14563cb10(((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_14563cb10_2 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v4 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)v1->f0x18_64;
    if (v4 != NULL && v4->f0x8_32 != 0) {
        return a1;
    }
    v5 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v6 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)a1->f0x8_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = atomic_add32((uint64_t)&v6->f0xc_32, 1);
        v8 = ((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16));
        v9 = v6;
    }
    v1->f0x10_64 = (uint64_t)v8;
    v11 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v9;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf1(v11);
        }
    }
    if (!v7) {
        v13 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            v6->vt->vf0(v6);
            v14 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                v6->vt->vf1(v6);
            }
        }
    }
    return a1;
}

struct s_1455fcf80_0 *sub_1455fcf80(struct s_1455fcf80_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, struct s_1455fcf80_3 *a4)
{
    struct std__Ref_count_obj_alloc3_T89f15d5a *v1, *v4, *v6, *v9, *v11;
    struct s_1455fcf80_32 *v2;
    uint32_t v3, v5, v10, v12, v13, v14;
    bool v7;
    struct s_1455f07f0_0 *v8;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(88);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    *(ptr_u *)&local_50[24] = v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T89f15d5a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T89f15d5a));
    *(uint128_u *)local_50 = 0;
    v2 = (struct s_1455fcf80_32 *)a4->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455fcf80_32 *)a4->f0x8_64;
    }
    *(ptr_u *)&local_50[8] = v2;
    *(uint64_u *)local_50 = a4->f0x0_64;
    sub_1455f07f0(((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16)), a3, ((struct s_140007b80_0 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v4 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)v1->f0x18_64;
    if (v4 != NULL && v4->f0x8_32 != 0) {
        return a1;
    }
    v5 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v6 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)a1->f0x8_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = NULL;
        v9 = NULL;
    } else {
        v10 = atomic_add32((uint64_t)&v6->f0xc_32, 1);
        v8 = ((struct s_1455f07f0_0 *)(((char *)((void *)v1)) + 16));
        v9 = v6;
    }
    v1->f0x10_64 = (uint64_t)v8;
    v11 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v9;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf1(v11);
        }
    }
    if (!v7) {
        v13 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            v6->vt->vf0(v6);
            v14 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                v6->vt->vf1(v6);
            }
        }
    }
    return a1;
}

struct s_1455fd100_0 *sub_1455fd100(struct s_1455fd100_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3, void *a4, uint64_t a5)
{
    struct std__Ref_count_obj_alloc3_Tf3d774ce *v1, *v5, *v7, *v10, *v12;
    struct s_1455fd100_32 *v2;
    struct s_1455fd100_33 *v3;
    uint32_t v4, v6, v11, v13, v14, v15;
    bool v8;
    struct s_14563df20_0 *v9;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint8_t local_30[24];

    *(ptr_u *)&local_50[16] = local_58;
    *(uint64_u *)&local_50[24] = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)((void * (*)(FD_ANYARGS))sub_1456136d0)(256);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tf3d774ce_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tf3d774ce));
    v2 = (struct s_1455fd100_32 *)a5;
    v3 = (struct s_1455fd100_33 *)v2->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_1455fd100_33 *)v2->f0x8_64;
    }
    *(uint64_u *)local_50 = v2->f0x0_64;
    *(ptr_u *)&local_50[8] = v3;
    sub_14563df20(((struct s_14563df20_0 *)(((char *)((void *)v1)) + 16)), a3, a4, ((struct s_14563df20_3 *)(local_50)));
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v5 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)v1->f0x18_64;
    if (v5 != NULL && v5->f0x8_32 != 0) {
        return a1;
    }
    v6 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v7 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)a1->f0x8_64;
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v11 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
        v9 = ((struct s_14563df20_0 *)(((char *)((void *)v1)) + 16));
        v10 = v7;
    }
    v1->f0x10_64 = (uint64_t)v9;
    v12 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v10;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
        if (v13 == 1) {
            v12->vt->vf1(v12);
        }
    }
    if (!v8) {
        v14 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            v7->vt->vf0(v7);
            v15 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                v7->vt->vf1(v7);
            }
        }
    }
    return a1;
}

void *std__Ref_count_resource_alloc_T4f666289::vf3(uint64_t a2)
{
    if ((uint32_t)__std_type_info_compare(a2 + 8, &g_146dff438)   != 0) {
        return NULL;
    }
    return ((char *)((void *)this)) + 16;
}

void sub_1455fd2b0(void)
{
    return;
}

struct std__Ref_count_obj_alloc3_T4d916c0e *std__Ref_count_obj_alloc3_T4d916c0e::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T4d916c0e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4d916c0e));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T949cc4aa::vf0()
{
    return sub_1455fa210(((struct s_1455fa210_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_T949cc4aa *std__Ref_count_obj_alloc3_T949cc4aa::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T949cc4aa_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T949cc4aa));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T30d0646c::vf0()
{
    struct s_1455fd330_32 *v1;
    uint32_t v2, v3, v5, v6, v9;
    struct s_1455fd330_33 *v4;
    uint64_t v7;
    struct std__Ref_count_obj_alloc3_T30d0646c *v8;

    v1 = (struct s_1455fd330_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = (struct s_1455fd330_33 *)this->f0x50_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    v7 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v8 = (struct std__Ref_count_obj_alloc3_T30d0646c *)this->f0x18_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
        if (v9 == 1) {
            v7 = v8->vt->vf1(v8);
        }
    }
    return v7;
}

struct std__Ref_count_obj_alloc3_T30d0646c *std__Ref_count_obj_alloc3_T30d0646c::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T30d0646c_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T30d0646c));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Ta29862d2::vf0()
{
    struct s_1455fd430_32 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    struct std__Ref_count_obj_alloc3_Ta29862d2 *v5;

    v1 = (struct s_1455fd430_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v5 = (struct std__Ref_count_obj_alloc3_Ta29862d2 *)this->f0x18_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
        if (v6 == 1) {
            v4 = v5->vt->vf1(v5);
        }
    }
    return v4;
}

struct std__Ref_count_obj_alloc3_Ta29862d2 *std__Ref_count_obj_alloc3_Ta29862d2::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Ta29862d2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta29862d2));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T3c17388a::vf0()
{
    return sub_145626930(((struct s_145626550_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_T3c17388a *std__Ref_count_obj_alloc3_T3c17388a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T3c17388a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T3c17388a));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Ta1fab43a::vf0()
{
    return sub_14563dca0(((struct s_14563db80_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_Ta1fab43a *std__Ref_count_obj_alloc3_Ta1fab43a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Ta1fab43a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta1fab43a));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T3094252e::vf0()
{
    struct s_1455fd570_32 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    struct std__Ref_count_obj_alloc3_T3094252e *v5;

    v1 = (struct s_1455fd570_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v5 = (struct std__Ref_count_obj_alloc3_T3094252e *)this->f0x18_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
        if (v6 == 1) {
            v4 = v5->vt->vf1(v5);
        }
    }
    return v4;
}

struct std__Ref_count_obj_alloc3_T3094252e *std__Ref_count_obj_alloc3_T3094252e::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T3094252e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T3094252e));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Tbdd90d76::vf0()
{
    return sub_14563c5d0(((struct s_14563c330_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_Tbdd90d76 *std__Ref_count_obj_alloc3_Tbdd90d76::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tbdd90d76_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tbdd90d76));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T4eeca5be::vf0()
{
    return sub_145622b60(((struct s_145622a30_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_T4eeca5be *std__Ref_count_obj_alloc3_T4eeca5be::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T4eeca5be_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4eeca5be));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Tc549269a::vf0()
{
    struct s_1455fd6b0_32 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    struct std__Ref_count_obj_alloc3_Tc549269a *v5;

    if (this->f0x70_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(this->f0x58_64, 0);
    }
    this->f0x68_64 = 0;
    this->f0x70_64 = 15;
    this->f0x58_8 = 0;
    v1 = (struct s_1455fd6b0_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v5 = (struct std__Ref_count_obj_alloc3_Tc549269a *)this->f0x18_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
        if (v6 == 1) {
            v4 = v5->vt->vf1(v5);
        }
    }
    return v4;
}

struct std__Ref_count_obj_alloc3_Tc549269a *std__Ref_count_obj_alloc3_Tc549269a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tc549269a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tc549269a));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Tb3e7d4b2::vf0()
{
    return sub_14563ce00(((struct s_14563cbc0_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_Tb3e7d4b2 *std__Ref_count_obj_alloc3_Tb3e7d4b2::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tb3e7d4b2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tb3e7d4b2));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Tfbd2a1c2::vf0()
{
    struct s_1455fd7e0_32 *v1;
    uint32_t v2, v3, v5, v6, v9;
    struct s_1455fd7e0_33 *v4;
    uint64_t v7;
    struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *v8;

    v1 = (struct s_1455fd7e0_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = (struct s_1455fd7e0_33 *)this->f0x50_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    v7 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v8 = (struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *)this->f0x18_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
        if (v9 == 1) {
            v7 = v8->vt->vf1(v8);
        }
    }
    return v7;
}

struct std__Ref_count_obj_alloc3_Tfbd2a1c2 *std__Ref_count_obj_alloc3_Tfbd2a1c2::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tfbd2a1c2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tfbd2a1c2));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Te5e2267a::vf0()
{
    struct std__Ref_count_obj_alloc3_T4d916c0e *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    struct std__Ref_count_obj_alloc3_Te5e2267a *v5;

    v1 = (struct std__Ref_count_obj_alloc3_T4d916c0e *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf1(v1);
            }
        }
    }
    v4 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v5 = (struct std__Ref_count_obj_alloc3_Te5e2267a *)this->f0x18_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
        if (v6 == 1) {
            v4 = v5->vt->vf1(v5);
        }
    }
    return v4;
}

struct std__Ref_count_obj_alloc3_Te5e2267a *std__Ref_count_obj_alloc3_Te5e2267a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Te5e2267a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Te5e2267a));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T89f15d5a::vf0()
{
    struct s_1455fd9a0_32 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    struct std__Ref_count_obj_alloc3_T89f15d5a *v5;

    v1 = (struct s_1455fd9a0_32 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    v4 = sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)this)) + 32)));
    v5 = (struct std__Ref_count_obj_alloc3_T89f15d5a *)this->f0x18_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
        if (v6 == 1) {
            v4 = v5->vt->vf1(v5);
        }
    }
    return v4;
}

struct std__Ref_count_obj_alloc3_T89f15d5a *std__Ref_count_obj_alloc3_T89f15d5a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T89f15d5a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T89f15d5a));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Tf3d774ce::vf0()
{
    return sub_14563e0e0(((struct s_14563df20_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_Tf3d774ce *std__Ref_count_obj_alloc3_Tf3d774ce::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tf3d774ce_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tf3d774ce));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T9e75f03a::vf0()
{
    struct std__Ref_count_obj_alloc3_T9e75f03a *self = this;
    return VCALL(&self->f0x10_64, 2)(((char *)((void *)self)) + 16, 0);
}

struct std__Ref_count_obj_alloc3_T9e75f03a *std__Ref_count_obj_alloc3_T9e75f03a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T9e75f03a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T9e75f03a));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
