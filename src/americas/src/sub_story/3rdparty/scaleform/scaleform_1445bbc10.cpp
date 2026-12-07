#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc7d0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/peds/peds_140a597a0.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/stats/stats_1413cc740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/game/system/system_141d67db0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b77a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb150.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456beaa0.h"

void sub_1445bbc10(struct s_1445bbc10_0 *a1)
{
    a1->f0x25_8 = 1;
    return;
}

void sub_1445bbc20(struct s_1445bbc20_0 *a1)
{
    struct s_1445bbc20_32 *v1;
    uint64_t v2;
    struct s_145189ef0_0 *v3;
    struct s_145189ef0_0 *v4;

    v1 = (struct s_1445bbc20_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_64;
        v1->f0x18_64 = v2 - 1;
        if (v2 == 1) {
            sub_1402bd1e0(v1);
        }
    }
    a1->f0x0_64 = 0;
    v3 = (struct s_145189ef0_0 *)a1->f0x8_64;
    if (v3 != NULL) {
        sub_145189ef0(v3);
    }
    a1->f0x8_64 = 0;
    v4 = (struct s_145189ef0_0 *)a1->f0x10_64;
    if (v4 != NULL) {
        sub_145189ef0(v4);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

uint64_t class_146636ac0::vf2()
{
    struct class_14663da30 *v1;

    v1 = (struct class_14663da30 *)this->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf109(v1);
}

uint64_t class_146636ac0::vf3()
{
    struct class_14663da30 *v1;

    v1 = (struct class_14663da30 *)this->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf115(v1);
}

void class_146636ac0::vf4()
{
    struct class_14663da30 *v1;

    v1 = (struct class_14663da30 *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf112(v1); return;
}

int32_t class_146636ac0::vf5(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14503e5c0_0 *v4;
    uint32_t local_24;
    uint64_t local_20;

    if (this->f0x58_64 == 0) {
        v1 = 0;
    } else {
        local_24 = 0xffffffff;
        v2 = *(ptr_u *)(*(uint64_u *)(this->f0x50_64 + 96) + 24);
        v3 = VCALL(v2, 13)(v2, a2, &local_24, 0);
        v1 = v3;
        if ((uint8_t)v3 == 0) {
            sub_140433170(&local_20);
            v4 = (struct s_14503e5c0_0 *)local_20;
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
        } else {
            this->vt->vf4__purecall(this, a3 + local_24);
        }
    }
    return v1;
}

void class_146636ac0::vf6()
{
    struct class_14663da30 *v1;

    v1 = (struct class_14663da30 *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf116(v1); return;
}

uint64_t class_146636ac0::vf7()
{
    struct class_14663da30 *v1;

    v1 = (struct class_14663da30 *)this->f0x58_64;
    if (v1 == NULL) {
        return 1;
    }
    return v1->vt->vf117(v1);
}

void class_146636ac0::vf9()
{
    struct class_14663da30 *v1;

    v1 = (struct class_14663da30 *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf59(v1); return;
}

uint64_t class_146636ac0::vf10()
{
    struct class_14663da30 *v1;

    v1 = (struct class_14663da30 *)this->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf60(v1);
}

uint64_t class_146636ac0::vf11()
{
    struct class_146636ac0 *self = this;
    struct s_1445bbde0_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;
    uint8_t local_78[48];

    v1 = (struct s_1445bbde0_32 *)VCALL(&self->f0x10_64, 3)(((char *)((void *)self)) + 16, 35);
    if (v1 == NULL) {
        v2 = sub_141726310();
        v3 = mulhi_u64(v2, 0x4189374bc6a7f0) - self->f0x4c68_64;
    } else {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
        if (v1->f0x18_32 == 0) {
            v4 = sub_141726310();
            v3 = mulhi_u64(v4, 0x4189374bc6a7f0) - self->f0x4c68_64;
            ((struct class_146639910 *)((struct class_146639910 *)local_78))->ctor_5(((void *)(v3)));
            ((struct class_146639910 *)((struct class_146639910 *)local_78))->vf3();
            VCALL(v1, 2)(v1, "timer", *(uint64_u *)&local_78[40]);
        } else {
            sub_140ebb920(local_78);
            VCALL(v1, 1)(v1, "timer", local_78);
            v3 = strtoull(((void *)((*(uint64_u *)local_78 & 0xfffffffffffffffc) + 12)), 0, 10);
            v5 = (void *)(*(uint64_u *)local_78 & 0xfffffffffffffffc);
            v6 = ((char *)(v5)) + 8;
            v7 = atomic_add32((uint64_t)v6, 0xffffffff);
            if (v7 == 1) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v5);
            }
        }
    }
    return v3;
}

uint128_t class_146636ac0::vf13(void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)((void *)this)) + 168);
    *(v256_u *)(((char *)(a2)) + 20) = *(v256_u *)(((char *)((void *)this)) + 188);
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}

void *class_146636ac0::vf18(void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)(((char *)((void *)this)) + 256));
    return a2;
}

uint64_t class_146636ac0::vf19(uint32_t a2)
{
    return sub_14458a1e0(((struct s_14025e3c0_34 *)(this->f0x90_64)), a2);
}

int32_t class_146636ac0::vf20()
{
    uint32_t v1;

    v1 = (uint32_t)*(uint16_u *)(((char *)(sub_145159620(((void *)(this->f0x90_64))))) + 10) & 0xc;
    return v1;
}

void class_146636ac0::vf21(uint8_t a2)
{
    struct class_14663da30 *v1;
    struct s_1407d50f0_0 *v2;
    bool v3;
    uint64_t v4, v5, v9, v20, v25;
    uint32_t v6, v12, v13, v15, v23, v27, v32, v35;
    void *v7, *v24, *v33, *v34;
    struct s_145189ef0_0 *v8;
    struct class_14663bde0 *v10;
    struct s_1445bbf60_32 *v11, *v14, *v17;
    struct s_1445bbf60_33 *v16;
    struct class_14663e450 *v18, *v30, *v31, *v36;
    struct s_1445bbf60_34 *v19;
    struct class_14663bde0 *v21;
    struct s_1445bbf60_35 *v22;
    struct s_1445bbf60_36 *v26;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v29;
    uint8_t local_40[16];

    if (__builtin_expect(!!(this->f0x58_64 == 0), 1)) {
        return;
    }
    this->f0x52d4_8 = this->f0x52d4_8 | 4;
    sub_1402bc2a0(this);
    v1 = (struct class_14663da30 *)this->f0x58_64;
    v2 = (struct s_1407d50f0_0 *)v1->vt->vf68(v1);
    v3 = v2 == NULL;
    if (!v3) {
        sub_1407d50f0(v2);
    }
    v4 = this->f0x68_64;
    if ((int32_t)v4 >= 1) {
        v5 = (uint32_t)v4 + 1;
        do {
            sub_1445c15d0(this, (uint32_t)(v5 - 2));
            v6 = (uint32_t)v5 - 1;
            v5 = v6;
        } while (v6 > 1);
        v4 = this->f0x68_64;
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v7 = (void *)((v4 << 4) + this->f0x60_64 - 8);
        do {
            v8 = ((struct class_14663d2d0 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_145189ef0(v8);
            }
            v7 = ((char *)(v7)) - 16;
            v4 = v4 - 1;
        } while (v4 != 0);
        if (this->f0x70_64 >= 2) {
            v9 = this->f0x60_64;
            if (v9 != 0) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v9);
                this->f0x60_64 = 0;
            }
            this->f0x70_64 = 0;
        }
    }
    this->f0x68_64 = 0;
    v11 = (struct s_1445bbf60_32 *)this->f0x52e0_64;
    if (v11 != NULL) {
        v12 = 0;
        for (;;) {
            v13 = v12 + 1;
            sub_1445bbc10(((struct s_14006c4f0_35 *)(v11->f0x20_64)));
            v11 = (struct s_1445bbf60_32 *)v11->f0x8_64;
            if (v11 != NULL) {
                v12 = v13;
            } else {
                break;
            }
        }
        if (v12 != -1) {
            do {
                v14 = (struct s_1445bbf60_32 *)this->f0x52e0_64;
                for (v15 = 0; v14 != NULL; v15 = v15 + ((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14), v14 = ((struct s_1445bbf60_32 *)(v14->f0x8_64))) {
                }
            } while (v13 > v15);
        }
    }
    for (;;) {
        v16 = (struct s_1445bbf60_33 *)this->f0x28_64;
        if (v16 == NULL) break;
        this->f0x28_64 = v16->f0x8_64;
        VCALL(v16, 0)(v16, 1);
    }
    for (;;) {
        v17 = (struct s_1445bbf60_32 *)this->f0x52e0_64;
        if (v17 == NULL) break;
        this->f0x52e0_64 = v17->f0x8_64;
        VCALL(v17, 0)(v17, 1);
    }
    this->f0x28_64 = 0;
    this->f0x52e0_64 = 0;
    this->f0x52d2_8 = this->f0x52d2_8 | 8;
    *(uint128_u *)(((char *)((void *)this)) + 0x52b8) = 0;
    v18 = (struct class_14663e450 *)this->f0x18_64;
    v18->vt->vf43(v18);
    sub_1456be7c0(this);
    v19 = (struct s_1445bbf60_34 *)this->f0x4b18_64;
    if (v19 != NULL) {
        v20 = v19->f0x0_64;
        if (v20 != 0) {
            v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v21->vt->vf12__purecall(v21, v20);
            v20 = __clobbered_rdx;
        }
        v22 = (struct s_1445bbf60_35 *)v19->f0x28_64;
        v23 = v22->f0x18_32;
        v22->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_140d0a190(v22, v20);
            v20 = __clobbered_rdx;
        }
        v24 = (void *)v19->f0x10_64;
        v25 = v19->f0x18_64;
        if (v25 != 0) {
            do {
                v26 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3) - 8)));
                v27 = v26->f0x18_32;
                v26->f0x18_32 = v27 - 1;
                if (v27 == 1) {
                    sub_140d0a190(v26, v20);
                    v20 = __clobbered_rdx;
                }
                v25 = v25 - 1;
            } while (v25 != 0);
            v24 = (void *)v19->f0x10_64;
        }
        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v28->vt->vf12__purecall(v28, v24);
        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v29->vt->vf12__purecall(v29, v19);
    }
    this->f0x4b18_64 = 0;
    sub_1445c1890(this);
    this->f0x52d0_32 = this->f0x52d0_32 & 0x3fffff;
    sub_1445bdfc0(this);
    v30 = (struct class_14663e450 *)this->f0x18_64;
    v30->vt->vf9(v30, 2);
    this->f0x52d4_8 = this->f0x52d4_8 & 0xfb;
    v31 = (struct class_14663e450 *)this->f0x18_64;
    v31->vt->vf17(v31, v2);
    if (this->f0x58_64 != 0) {
        if (this->f0x228_64 != 0) {
            if (this->f0x23d8_32 != 0) {
                v32 = 0;
                do {
                    v33 = (void *)this->f0x228_64;
                    *(uint8_t *)&local_40[4] = 0;
                    *(uint32_u *)local_40 = 21;
                    *(uint32_u *)&local_40[8] = 0;
                    *(uint32_u *)&local_40[12] = v32;
                    VCALL(v33, 1)(v33, this, local_40);
                    v34 = (void *)this->f0x228_64;
                    *(uint8_t *)&local_40[4] = 0;
                    *(uint32_u *)local_40 = 23;
                    *(uint32_u *)&local_40[8] = 0;
                    *(uint32_u *)&local_40[12] = v32;
                    VCALL(v34, 1)(v34, this, local_40);
                    v35 = v32 + 1;
                    v32 = v35;
                } while (v32 < this->f0x23d8_32);
            }
        }
        this->f0x52b4_8 = 1;
        sub_1445bdf60(this);
        if (a2 != 0) {
            this->vt->vf22__purecall(this, 0.0, 0, 1);
        }
        v36 = (struct class_14663e450 *)this->f0x18_64;
        v36->vt->vf9(v36, 2);
    }
    if (!v3) {
        sub_140d07710(v2);
    }
    return;
}

uint64_t class_146636ac0::vf26()
{
    return this->f0x5368_64;
}

uint64_t class_146636ac0::vf29(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1445bc2b0_32 *v3, *v4;

    v1 = this->f0x52d0_32;
    if ((uint8_t)((v1 >> 20) & 1) == (uint8_t)a2) {
        return v1;
    }
    this->f0x52d0_32 = ((uint32_t)(uint8_t)a2 << 20) | (v1 & 0xffefffff);
    v2 = mulhi_u64(((uint64_t (*)(FD_ANYARGS))sub_141726310)((uint8_t)v1), 0x4189374bc6a7f0);
    if ((uint8_t)a2 == 0) {
        v2 = v2 - this->f0x4c70_64;
        this->f0x4c68_64 = this->f0x4c68_64 + v2;
    } else {
        this->f0x4c70_64 = v2;
    }
    v3 = (struct s_1445bc2b0_32 *)this->f0x52b8_64;
    while (v3 != NULL) {
        v4 = (struct s_1445bc2b0_32 *)v3->f0x98_64;
        v2 = VCALL(v3, 97)(v3, a2);
        v3 = v4;
    }
    return v2;
}

int8_t class_146636ac0::vf30()
{
    return (this->f0x52d2_8 & 0x10) >> 4;
}

int32_t class_146636ac0::vf34(struct s_1445bc360_1 *a2)
{
    uint64_t v1, v2, v17, v25, v26, v27, v28, v30, v31, v32, v38, v39, v41, v42, v43, v48, v58, v59, v60,
        v63, v64, v65, v71, v82, v83, v86, v87, v89, v90, v91, v92;
    uint32_t v3, v16, v22, v23, v24, v29, v34, v37, v40, v47, v50, v52, v56, v61, v70, v73, v75, v78,
        v79, v80, v81, v84, v88;
    uint8_t v4, v6, v8, v10, v12, v14, v18, v19, v21, v33, v36, v44, v45, v46, v51, v53, v54, v55, v62,
        v66, v67, v68, v69, v74, v76, v77;
    void *v5, *v7, *v9, *v11, *v13, *v15, *v20, *v49, *v72;
    struct s_1445bdab0_0 *v35;
    struct s_1445bdb20_0 *v57;
    v256_t v85;
    uint8_t local_138[272];

    v1 = (uint64_t)local_138 & 0xffffffffffffffe0;
    v2 = this->vt->vf40__purecall(this);
    v3 = a2->f0x0_32;
    if (((v3 == 8) | (uint8_t)v2) != 1) {
        return 0;
    }
    if (v3 - 5 > 1) {
        if (v3 == 8) {
            v4 = a2->f0x8_8;
            if (v4 != 0) {
                v5 = ((char *)((void *)this)) + 9192;
                sub_1445bdb80(v5, 144, (v4 & 0x10) >> 4);
                sub_1445bdb80(v5, 20, (a2->f0x8_8 & 8) >> 3);
                sub_1445bdb80(v5, 145, (a2->f0x8_8 & 0x20) >> 5);
            }
            v6 = a2->f0x9_8;
            if (v6 != 0) {
                v7 = ((char *)((void *)this)) + 0x2a70;
                sub_1445bdb80(v7, 144, (v6 & 0x10) >> 4);
                sub_1445bdb80(v7, 20, (a2->f0x9_8 & 8) >> 3);
                sub_1445bdb80(v7, 145, (a2->f0x9_8 & 0x20) >> 5);
            }
            v8 = a2->f0xa_8;
            if (v8 != 0) {
                v9 = ((char *)((void *)this)) + 0x30f8;
                sub_1445bdb80(v9, 144, (v8 & 0x10) >> 4);
                sub_1445bdb80(v9, 20, (a2->f0xa_8 & 8) >> 3);
                sub_1445bdb80(v9, 145, (a2->f0xa_8 & 0x20) >> 5);
            }
            v10 = a2->f0xb_8;
            if (v10 != 0) {
                v11 = ((char *)((void *)this)) + 0x3780;
                sub_1445bdb80(v11, 144, (v10 & 0x10) >> 4);
                sub_1445bdb80(v11, 20, (a2->f0xb_8 & 8) >> 3);
                sub_1445bdb80(v11, 145, (a2->f0xb_8 & 0x20) >> 5);
            }
            v12 = a2->f0xc_8;
            if (v12 != 0) {
                v13 = ((char *)((void *)this)) + 0x3e08;
                sub_1445bdb80(v13, 144, (v12 & 0x10) >> 4);
                sub_1445bdb80(v13, 20, (a2->f0xc_8 & 8) >> 3);
                sub_1445bdb80(v13, 145, (a2->f0xc_8 & 0x20) >> 5);
            }
            v14 = a2->f0xd_8;
            if (v14 != 0) {
                v15 = ((char *)((void *)this)) + 0x4490;
                sub_1445bdb80(v15, 144, (v14 & 0x10) >> 4);
                sub_1445bdb80(v15, 20, (a2->f0xd_8 & 8) >> 3);
                sub_1445bdb80(v15, 145, (a2->f0xd_8 & 0x20) >> 5);
            }
            sub_1445bdbb0(this, 1);
            return 1;
        }
        v16 = v3;
        v17 = __clobbered_r8;
    } else {
        v18 = a2->f0x14_8;
        if (v18 > 5) {
            v16 = v3;
            v17 = __clobbered_r8;
        } else {
            v19 = a2->f0x4_8;
            if (v19 == 0) {
                v16 = v3;
                v17 = (__clobbered_r8 & 0xffffffffffffff00) | v19;
            } else {
                v20 = ((char *)((void *)this)) + (uint64_t)v18 * 1672 + 9192;
                sub_1445bdb80(v20, 144, (v19 & 0x10) >> 4);
                sub_1445bdb80(v20, 20, (a2->f0x4_8 & 8) >> 3);
                v21 = (a2->f0x4_8 & 0x20) >> 5;
                v17 = (__clobbered_r8 & 0xffffffffffffff00) | v21;
                sub_1445bdb80(v20, 145, v21);
                v16 = a2->f0x0_32;
            }
        }
    }
    v22 = v16 - 1;
    if (v22 > 28) {
        return 0;
    }
    switch ((uint64_t)v22) {
    case 0:
        v23 = a2->f0x18_32;
        if (v23 >= this->f0x23d8_32) {
            v24 = 0;
        } else {
            v25 = v1 + 96;
            v26 = v1 + 104;
            v27 = v1 + 128;
            *(uint64_u *)v25 = a2->f0x8_64;
            *(v256_t *)v27 = *(v256_u *)(((char *)((void *)this)) + 272);
            sub_1445b22f0(((void *)(v27)), ((struct s_140008a30_3 *)(v26)), ((struct s_140089a50_32 *)(v25)));
            v28 = v1 + 112;
            *(uint64_u *)v28 = *(uint64_u *)v26;
            *(uint64_u *)(((char *)((void *)v28)) + 8) = 0;
            sub_1445bda80(((struct s_141726340_0 *)(((char *)((void *)this)) + 616)), v23, ((void *)(v28)));
            v24 = 3;
        }
        break;
    case 1:
        v29 = a2->f0x18_32;
        if (v29 >= this->f0x23d8_32) {
            v24 = 0;
        } else {
            v30 = v1 + 96;
            v31 = v1 + 104;
            v32 = v1 + 192;
            *(uint64_u *)v30 = a2->f0x8_64;
            *(v256_t *)v32 = *(v256_u *)(((char *)((void *)this)) + 272);
            sub_1445b22f0(((void *)(v32)), ((struct s_140008a30_3 *)(v31)), ((struct s_140089a50_32 *)(v30)));
            v33 = a2->f0x14_8;
            *(uint32_u *)(v1 + 32) = 0;
            v34 = 1;
            v35 = ((struct s_141726340_0 *)(((char *)((void *)this)) + 616));
            v36 = v29;
            sub_1445bdab0(v35, v36, ((void *)(v31)), (uint16_t)(v34 << (v33 & 0x1f)), __unset(stack_28));
            v24 = 3;
        }
        break;
    case 2:
        v37 = a2->f0x18_32;
        if (__builtin_expect(!!(v37 >= this->f0x23d8_32), 1)) {
            v24 = 0;
        } else {
            v38 = v1 + 96;
            v31 = v1 + 104;
            v39 = v1 + 160;
            *(uint64_u *)v38 = a2->f0x8_64;
            *(v256_t *)v39 = *(v256_u *)(((char *)((void *)this)) + 272);
            sub_1445b22f0(((void *)(v39)), ((struct s_140008a30_3 *)(v31)), ((struct s_140089a50_32 *)(v38)));
            v33 = a2->f0x14_8;
            *(uint32_u *)(v1 + 32) = 128;
            v34 = 1;
            v35 = ((struct s_141726340_0 *)(((char *)((void *)this)) + 616));
            v36 = v37;
            sub_1445bdab0(v35, v36, ((void *)(v31)), (uint16_t)(v34 << (v33 & 0x1f)), __unset(stack_28));
            v24 = 3;
        }
        break;
    case 3:
        v40 = a2->f0x18_32;
        if (v40 >= this->f0x23d8_32) {
            v24 = 0;
        } else {
            v41 = v1 + 96;
            v42 = v1 + 104;
            v43 = v1 + 224;
            *(uint64_u *)v41 = a2->f0x8_64;
            *(v256_t *)v43 = *(v256_u *)(((char *)((void *)this)) + 272);
            sub_1445b22f0(((void *)(v43)), ((struct s_140008a30_3 *)(v42)), ((struct s_140089a50_32 *)(v41)));
            sub_1445bdc10(((struct s_141726340_0 *)(((char *)((void *)this)) + 616)), (uint8_t)v40, ((void *)(v42)), (uint8_t)f32_to_i32_trunc(as_f32(a2->f0x10_32)));
            v24 = 3;
        }
        break;
    case 4:
        v44 = a2->f0x14_8;
        if (v44 <= 5) {
            v45 = a2->f0x4_8;
            v46 = a2->f0xc_8;
            v47 = a2->f0x8_32;
            v48 = v1 + 32;
            *(uint8_t *)v48 = 1;
            v49 = ((char *)((void *)this)) + (uint64_t)v44 * 1672 + 9192;
            sub_1445bdc80(v49, v47, v46, v45, 1);
            v50 = a2->f0x8_32;
            if (v50 == 18) {
                v51 = a2->f0x4_8;
                v52 = 165;
            } else if (v50 == 17) {
                v51 = a2->f0x4_8;
                v52 = 163;
            } else {
                if (v50 != 16) goto L_b54;
                v51 = a2->f0x4_8;
                v52 = 161;
            }
            *(uint8_t *)v48 = 0;
            sub_1445bdc80(v49, v52 - ((v51 & 0x40) == 0), 0, 128, 0);
        }
    L_b54:
        v54 = a2->f0x14_8;
        v53 = a2->f0x4_8;
        v55 = a2->f0xc_8;
        v56 = a2->f0x8_32;
        v57 = ((struct s_141726340_0 *)(((char *)((void *)this)) + 616));
        v58 = v1 + 32;
        *(uint8_t *)v58 = 1;
        v59 = v1 + 40;
        *(uint8_t *)v59 = v53;
        v60 = v1 + 48;
        *(uint8_t *)v60 = v54;
        sub_1445bdcd0(v57, v56, v55, 0, 1, v53, v54);
        v61 = a2->f0x10_32;
        if (v61 == 13) {
            v62 = a2->f0x14_8;
            *(uint8_t *)v59 = 128;
            *(uint8_t *)v58 = 1;
            *(uint8_t *)v60 = v62;
            v63 = 0;
            v64 = 0;
            v65 = 13;
            sub_1445bdcd0(v57, v63, v64, v65, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            return 3;
        }
        if (__builtin_expect(!!(((v61 == 127) | (v61 < 32)) == 0), 1)) {
            v66 = a2->f0x14_8;
            v65 = v61;
            goto L_b32;
        }
        v24 = 3;
        break;
    case 5:
        v67 = a2->f0x14_8;
        if (v67 <= 5) {
            v68 = a2->f0x4_8;
            v69 = a2->f0xc_8;
            v17 = (v17 & 0xffffffffffffff00) | v69;
            v70 = a2->f0x8_32;
            v71 = v1 + 32;
            *(uint8_t *)v71 = 1;
            v72 = ((char *)((void *)this)) + (uint64_t)v67 * 1672 + 9192;
            sub_1445bdd30(v72, v70, v69, v68, 1);
            v73 = a2->f0x8_32;
            if (v73 == 18) {
                v74 = a2->f0x4_8;
                v75 = 165;
            } else if (v73 == 17) {
                v74 = a2->f0x4_8;
                v75 = 163;
            } else {
                if (v73 != 16) goto L_b50;
                v74 = a2->f0x4_8;
                v75 = 161;
            }
            *(uint8_t *)v71 = 0;
            sub_1445bdd30(v72, v75 - ((v74 & 0x40) == 0), 0, 128, 0);
            v17 = 0;
        }
    L_b50:
        v77 = a2->f0x4_8;
        v76 = a2->f0x14_8;
        v64 = (v17 & 0xffffffffffffff00) | a2->f0xc_8;
        v63 = a2->f0x8_32;
        *(uint8_t *)(v1 + 32) = 0;
        *(uint8_t *)(v1 + 40) = v77;
        *(uint8_t *)(v1 + 48) = v76;
        v57 = ((struct s_141726340_0 *)(((char *)((void *)this)) + 616));
        v65 = 0;
        sub_1445bdcd0(v57, v63, v64, v65, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        v24 = 3;
        break;
    case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        v24 = 0;
        break;
    case 8:
        sub_1445bdbb0(this, 0);
        v24 = 0;
        break;
    case 17:
        v78 = a2->f0x14_32;
        v79 = a2->f0x10_32;
        v80 = a2->f0xc_8;
        v81 = a2->f0x8_32;
        *(uint32_u *)(v1 + 32) = v80;
        sub_1445bdd90(((struct s_141726340_0 *)(((char *)((void *)this)) + 616)), v81, v79, v78, v80);
        v24 = 3;
        break;
    case 25:
        v82 = a2->f0x18_64;
        v83 = a2->f0x10_64;
        v84 = a2->f0x8_32;
        *(uint128_u *)(v1 + 32) = *(uint128_u *)&a2->f0x20_64;
        sub_1445bddf0(((struct s_141726340_0 *)(((char *)((void *)this)) + 616)), v84, v83, v82, __unset(stack_28), __unset(stack_30));
        v24 = 3;
        break;
    case 26:
        v85 = *(v256_u *)&a2->f0x20_64;
        v86 = a2->f0x18_64;
        v87 = a2->f0x10_64;
        v88 = a2->f0x8_32;
        *(uint128_u *)(v1 + 64) = *(uint128_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)(v1 + 32) = v85;
        sub_1445bde50(((struct s_141726340_0 *)(((char *)((void *)this)) + 616)), v88, v87, v86, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
        v24 = 3;
        break;
    case 27:
        v89 = a2->f0x20_64;
        v90 = a2->f0x18_64;
        v91 = a2->f0x8_64;
        v92 = a2->f0x10_64;
        *(uint64_u *)(v1 + 32) = v89;
        sub_1445bdec0(((struct s_141726340_0 *)(((char *)((void *)this)) + 616)), v91, v92, v90, v89);
        v24 = 3;
        break;
    case 28:
        v57 = ((struct s_141726340_0 *)(((char *)((void *)this)) + 616));
        v66 = a2->f0xc_8;
        v65 = a2->f0x8_32;
        goto L_b32;
    default:
        __unreachable();
    }
    return v24;
L_b32:
    *(uint8_t *)(v1 + 48) = v66;
    *(uint8_t *)(v1 + 40) = 128;
    *(uint8_t *)(v1 + 32) = 1;
    v63 = 0;
    v64 = 0;
    sub_1445bdcd0(v57, v63, v64, v65, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    return 3;
}

void class_146636ac0::vf35(uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    float v3;

    v1 = (void *)a5;
    if (this->f0x23d8_32 <= a2) {
        return;
    }
    v2 = ((char *)((void *)this)) + (uint64_t)a2 * 80;
    v3 = f32_fma(0.05f, *(float_u *)(((char *)(v2)) + 8756), -this->f0xec_f32) / this->f0xe4_f32;
    if (a3 != NULL) {
        *(float_u *)a3 = f32_fma(*(float_u *)(((char *)(v2)) + 8752), 0.05f, -this->f0xe8_f32) / this->f0xe0_f32;
    }
    if (a4 != NULL) {
        *(float_u *)a4 = v3;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)(((char *)(v2)) + 8744);
    }
    return;
}

void class_146636ac0::vf36(float a2, float a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v4, v5, v7, v15;
    int32_t v3, v8, v9, v10, v11, v13;
    void *v6;
    uint8_t v12, v14;
    uint8_t local_d8[152];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = v1 + 72;
    v3 = a5;
    v4 = v1 + 64;
    *(float_u *)v2 = a2;
    *(float_u *)(v1 + 76) = a3;
    v5 = v1 + 96;
    *(v256_t *)v5 = *(v256_u *)(((char *)((void *)this)) + 272);
    sub_1445b22f0(((void *)(v5)), ((struct s_140008a30_3 *)(v4)), ((struct s_140089a50_32 *)(v2)));
    if (this->f0x23d8_32 <= v3) {
        return;
    }
    v6 = ((char *)((void *)this)) + 616;
    v7 = v1 + 80;
    *(uint64_u *)v7 = *(uint64_u *)v4;
    *(uint64_u *)(((char *)((void *)v7)) + 8) = 0;
    sub_1445bda80(((struct s_141726340_0 *)(v6)), v3, ((void *)(v7)));
    v8 = *(uint32_u *)(((char *)((void *)this)) + (uint64_t)v3 * 80 + 8744);
    v9 = 1;
    v10 = 16;
    do {
        v11 = v9 & a4;
        v12 = v11 != 0;
        v13 = v9 & v8;
        v14 = v13 == 0;
        if ((v14 & v12) != 1) {
            if ((v12 | v14) != 0) goto continue_b7;
            *(uint32_u *)(v1 + 32) = 128;
            v15 = v13;
        } else {
            *(uint32_u *)(v1 + 32) = 0;
            v15 = v11;
        }
        sub_1445bdab0(((struct s_141726340_0 *)(v6)), (uint8_t)v3, ((void *)(v4)), v15, __unset(stack_28));
    continue_b7:
        v9 = v9 << 1;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}

__regs_t class_146636ac0::vf37(float a2, float a3, uint32_t a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v14, v15, v16, v18, v24, v25, v27, v29, v30;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v21;
    uint32_t v13, v28;
    struct s_1445bcc60_32 *v17;
    float v19, v20, v22, v23;
    void *v26, *v33, *v34;
    struct s_1445bcc60_34 *v31;
    uint8_t v32;
    uint8_t local_118[128];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (uint64_t)local_118 & 0xffffffffffffffe0;
    v2 = v1 + 80;
    v3 = v1 + 72;
    v4 = a4;
    *(float_u *)v2 = a2;
    *(float_u *)(v1 + 84) = a3;
    v5 = v1 + 128;
    *(v256_t *)v5 = *(v256_u *)(((char *)((void *)this)) + 272);
    sub_1445b22f0(((void *)(v5)), ((struct s_140008a30_3 *)(v3)), ((struct s_140089a50_32 *)(v2)));
    v6 = *(uint32_u *)v3;
    v7 = sub_145389d90(this->f0xe8_32);
    v8 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(v1 + 76), 0, 4, 2, 3);
    v9 = v_fsub32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 264), (uint128_t)this->f0x10c_32, 0, 4, 2, 3), *(uint128_u *)(((char *)((void *)this)) + 256));
    v10 = v_fsub32x4(v8, v_shuffle32x4(v7, sub_145389d90(this->f0xec_32), 0, 4, 2, 3));
    v11 = v_fdiv32x4(v_fadd32x4(v10, v10), v9);
    v12 = v_shuffle32x4(v_fadd32x4(v11, 0xbf800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11), 0, 5, 2, 3);
    this->f0x130_64 = v12;
    v13 = this->f0x68_32;
    if (v13 == 0) {
        return __regs(  0,   v12);
    }
    v14 = v1 + 40;
    v15 = v13;
    for (;;) {
        v16 = v15 - 1;
        v17 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0x60_64 + (v16 << 4) + 8)));
        sub_14538eaf0(((struct s_140185980_3 *)(v2)));
        v18 = v1 + 48;
        VCALL(v17, 63)(v17, v18, v2);
        sub_1445b2130(v17, ((struct s_140008a30_3 *)(v14)), ((struct s_140089a50_32 *)(v3)), 0);
        v19 = *(float_u *)v14;
        v20 = *(float_u *)(v1 + 56);
        if (__builtin_expect(!!(!(v20 >= v19) || !(v19 >= *(float_u *)v18)), 0)) {
            v21 = (uint128_t)as_u32(v20);
        } else {
            v22 = *(float_u *)(v1 + 44);
            v23 = *(float_u *)(v1 + 60);
            if (v23 >= v22 && v22 >= *(float_u *)(v1 + 52)) {
                v12 = (uint128_t)as_u32(v22);
                goto L_b7;
            }
            v21 = (uint128_t)as_u32(v23);
        }
        v24 = VCALL(v17, 15)(v17, v21,   &v12);
        if ((uint8_t)v24 == 0) goto continue_b16;
    L_b7:
        if (a4 > 3) goto continue_b16;
        v25 = *(int32_u *)(g_146769774 + (v4 << 2)) + (uint64_t)g_146769774;
        switch (v4) {
        case 0:
            v26 = (void *)v17->f0x0_64;
            v27 = 0;
            break;
        case 1:
            v26 = (void *)v17->f0x0_64;
            v27 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            break;
        case 2:
            v28 = a5;
            *(uint128_u *)(v1 + 96) = 0;
            *(uint64_u *)(v1 + 109) = 0;
            *(uint32_u *)(v1 + 112) = v28;
            if (__builtin_expect(!!((uint32_t)((int8_t (*)(FD_ANYARGS))sub_14083e670)(*(uint8_t *)(this->f0x18_64 + 32), (uint8_t)v28)   == 1), 1)) {
                v29 = VCALL(v17, 66)(v17, v14, v2,   &v12);
                if ((uint32_t)v29 != 1) goto continue_b16;
                return __regs(  (v29 & 0xffffffffffffff00) | 1,   v12);
            }
            *(uint8_t *)(v1 + 116) = 1;
            v30 = VCALL(v17, 66)(v17, v14, v2,   &v12);
            v31 = ((struct s_1445bcc60_34 *)(*(ptr_u *)v2));
            if (((v31 == NULL) | ((uint32_t)v30 != 1)) != 0) goto continue_b16;
            do {
                v32 = v31->f0x6d_8;
                if (v32 != 0) {
                    v33 = ((char *)((void *)v31)) + ((uint64_t)v32 << 2);
                    v34 = (void *)VCALL(v33, 1)(v33);
                    v29 = VCALL(v34, 12)(v34,   &v12);
                    if ((uint8_t)v29 != 0) {
                        return __regs(  (v29 & 0xffffffffffffff00) | 1,   v12);
                    }
                }
                v31 = (struct s_1445bcc60_34 *)v31->f0x38_64;
            } while (v31 != NULL);
            goto continue_b16;
        case 3:
            v26 = (void *)v17->f0x0_64;
            v27 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
            break;
        default:
            __indirect_jump(__undef64(),   v25,   g_146769774,   v2,   local_98,   v4,   this,   v4,   v17,   v16,   v14,   v1);
        }
        v29 = ((fn_t)*(uint64_u *)(((char *)(v26)) + 520))(v17, v14, v27,   &v12);
        if ((uint8_t)v29 != 0) break;
    continue_b16:
        if (v15 == 1) {
            return __regs(  0,   v12);
        }
        v15 = v16;
    }
    return __regs(  (v29 & 0xffffffffffffff00) | 1,   v12);
}

uint64_t class_146636ac0::vf38()
{
    return this->f0x23e0_64;
}

void class_146636ac0::vf39(uint64_t a2)
{
    this->f0x23e0_64 = a2;
    return;
}

int8_t class_146636ac0::vf40()
{
    return (this->f0x52d2_8 & 4) >> 2;
}

int8_t class_146636ac0::vf41(uint8_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if ((this->f0x52d1_8 & 4) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = sub_145159820(((struct s_140180f00_0 *)(((char *)((void *)this)) + 0x5330)));
    }
    if (a2 != 0) {
        this->f0x52d1_8 = this->f0x52d1_8 & 0xfb;
    }
    return v1;
}

uint32_t class_146636ac0::vf42(uint32_t a2)
{
    uint32_t v1;

    v1 = a2 < 6 ? a2 : 6;
    this->f0x23d8_32 = v1;
    return v1;
}

int32_t class_146636ac0::vf43()
{
    return this->f0x23d8_32;
}

uint32_t class_146636ac0::vf44(uint32_t a2)
{
    uint32_t v1;

    v1 = a2 < 6 ? a2 : 6;
    this->f0x23dc_32 = v1;
    return v1;
}

int32_t class_146636ac0::vf45()
{
    return this->f0x23dc_32;
}

void class_146636ac0::vf46()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1); return;
}

uint64_t class_146636ac0::vf48()
{
    struct class_14663e450 *v1;

    v1 = (struct class_14663e450 *)this->f0x18_64;
    return v1->vt->vf9(v1);
}

uint64_t class_146636ac0::vf49()
{
    struct class_14663e450 *v1;

    v1 = (struct class_14663e450 *)this->f0x18_64;
    return v1->vt->vf11(v1);
}

uint64_t class_146636ac0::vf50()
{
    struct class_14663e450 *v1;

    v1 = (struct class_14663e450 *)this->f0x18_64;
    return v1->vt->vf12(v1);
}

void class_146636ac0::vf51(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5;
    void *v2;
    struct class_14663e450 *v3, *v4;
    struct s_14503e5c0_0 *v6;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (struct class_14663e450 *)this->f0x18_64;
    v3->vt->vf33(v3);
    if (v2 != NULL) {
        v4 = (struct class_14663e450 *)this->f0x18_64;
        v5 = v4->vt->vf35(v4, v1);
        v6 = ((struct class_146568df0 *)(*(ptr_u *)v2));
        if (v6 != NULL) {
            sub_14503e5c0(v6);
        }
        *(uint64_u *)v2 = v5;
    }
    return;
}

void *class_146636ac0::vf52(void *a2, struct s_14007c4d0_32 *a3, struct s_14455fc50_35 *a4)
{
    struct class_14663da30 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = (struct class_14663da30 *)this->f0x58_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
    v1->vt->vf62(v1, local_88);
    *(v256_u *)local_d8 = *(v256_u *)(((char *)((void *)this)) + 272);
    if (a4 != NULL) {
        sub_14511e990(((struct s_140185980_3 *)(local_d8)), a4);
    }
    sub_14511e990(((struct s_140185980_3 *)(local_d8)), ((struct s_14455fc50_35 *)(local_88)));
    v2 = sub_145389d90(a3->f0xc_32);
    v3 = sub_145389d90(a3->f0x8_32);
    v4 = sub_145389d90(a3->f0x4_32);
    v5 = sub_145389d90(a3->f0x0_32);
    v6 = *(uint128_t *)local_d8;
    local_a8 = *(uint128_t *)&local_d8[16];
    local_98 = v6;
    local_b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, 2, 3), v3, 0, 1, 4, 3), v2, 0, 1, 2, 4);
    sub_145183200(&local_98, &local_a8, a2, &local_b8);
    return a2;
}

struct s_140008a30_3 *class_146636ac0::vf53(struct s_140008a30_3 *a2, void *a3, struct s_14455fc50_35 *a4)
{
    struct class_14663da30 *v1;
    uint8_t local_90[8];
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_58[40];

    v1 = (struct class_14663da30 *)this->f0x58_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    v1->vt->vf62(v1, local_58);
    *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)this)) + 272);
    if (a4 != NULL) {
        sub_14511e990(((struct s_140185980_3 *)(local_88)), a4);
    }
    sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(local_58)));
    local_68 = *(uint64_u *)a3;
    sub_1445bda60(local_90, &local_68);
    sub_14538ddc0(((struct s_140004b40_0 *)(local_88)), a2, ((struct s_140089a50_32 *)(local_90)));
    return a2;
}

int32_t class_146636ac0::vf54(uint64_t a2, struct s_140089a50_32 *a3, void *a4, uint64_t a5)
{
    uint128_t xmm0;
    uint32_t v1;
    uint64_t v2;
    struct s_14511e990_1 *v3;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[40];
    uint8_t local_48[32];

    *(uint128_t *)local_78 = v_eq32x4(xmm0, xmm0);
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0;
    if ((uint8_t)sub_14124a7a0(((void *)(this->f0x18_64))) == 0) {
        v1 = 0;
    } else {
        sub_14538eaf0(((struct s_140185980_3 *)(local_48)));
        v2 = sub_1445f34d0(((struct s_1445f34d0_0 *)(*(uint64_u *)&local_78[32])), ((struct s_1445f34d0_1 *)(local_48)));
        v1 = v2;
        if ((uint8_t)v2 != 0) {
            v3 = (struct s_14511e990_1 *)a5;
            *(v256_u *)local_98 = v_fmul32x8(v256(0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000, 0x41a0000041a00000), *(v256_u *)(((char *)((void *)this)) + 272));
            if (v3 != NULL) {
                sub_14511e990(((struct s_140185980_3 *)(local_98)), v3);
            }
            sub_14511e990(((struct s_140185980_3 *)(local_98)), ((struct s_14455fc50_35 *)(local_48)));
            sub_14538ddc0(((struct s_140004b40_0 *)(local_98)), ((struct s_140008a30_3 *)(&local_a0)), a3);
            *(uint64_u *)a4 = local_a0;
        }
    }
    if ((*(uint8_t *)&local_78[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_78)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_78[32])));
    }
    return v1;
}

int8_t class_146636ac0::vf55(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 | a2;
    if (v1 <= 15) {
        *(uint8_t *)(((char *)((void *)this)) + a2 + 0x52a4) = a3;
        if (this->f0x52a0_32 <= a3) {
            this->f0x52a0_32 = a3 + 1;
        }
    }
    return v1 < 16;
}

int32_t class_146636ac0::vf56(uint32_t a2)
{
    uint32_t v1;

    if (a2 > 15) {
        v1 = 0;
    } else {
        v1 = *(uint8_t *)(((char *)((void *)this)) + a2 + 0x52a4);
    }
    return v1;
}

int32_t class_146636ac0::vf57(uint32_t a2)
{
    return sub_1445b3ec0(this, 0, a2, 3);
}

int8_t class_146636ac0::vf58()
{
    return (this->f0x52d2_8 & 0x20) >> 5;
}

void *class_146636ac0::vf59(uint64_t a2)
{
    struct class_14663e450 *v1;
    void *v2;

    v1 = (struct class_14663e450 *)this->f0x18_64;
    v2 = (void *)v1->vt->vf16(v1, 0);
    if (v2 == NULL) {
        return v2;
    }
    return ((void *)(VCALL(v2, 10)(v2, a2, 0)));
}

void *class_146636ac0::vf60(uint64_t a2)
{
    struct class_14663e450 *v1;
    void *v2;

    v1 = (struct class_14663e450 *)this->f0x18_64;
    v2 = (void *)v1->vt->vf16(v1, 0);
    if (v2 == NULL) {
        return v2;
    }
    return ((void *)(VCALL(v2, 11)(v2, a2)));
}

void *class_146636ac0::vf61(uint64_t a2)
{
    struct class_14663e450 *v1;
    void *v2;

    v1 = (struct class_14663e450 *)this->f0x18_64;
    v2 = (void *)v1->vt->vf16(v1, 0);
    if (v2 == NULL) {
        return v2;
    }
    return ((void *)(VCALL(v2, 7)(v2, a2, 0)));
}

void *class_146636ac0::vf62(uint64_t a2)
{
    struct class_14663e450 *v1;
    void *v2;

    v1 = (struct class_14663e450 *)this->f0x18_64;
    v2 = (void *)v1->vt->vf16(v1, 0);
    if (v2 == NULL) {
        return v2;
    }
    return ((void *)(VCALL(v2, 8)(v2, a2)));
}

int32_t class_146636ac0::vf63(uint8_t a2)
{
    uint32_t v1;

    v1 = this->f0x52d0_32 & 0xffffbfff;
    this->f0x52d0_32 = ((uint32_t)a2 << 14) | v1;
    return v1;
}

void class_146636ac0::vf64()
{
    sub_144563930(((void *)(this->f0x5408_64)), this->f0x5410_64);
    this->f0x5478_8 = this->f0x5478_8 + 1;
    return;
}

void class_146636ac0::vf65(struct s_140303700_1 *a2, struct s_140303700_1 *a3, uint32_t a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v21, v22, v23, v26, v29, v30, v31, v35, v38;
    double v10, v11, v25, v27, v28, v33;
    float v12, v13, v14, v15, v16, v18, v24, v34, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49;
    bool v17, v19;
    uint64_t v20;
    uint8_t v32;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    if (a2->f0x8_f32 >= a3->f0x8_f32 && a2->f0xc_f32 >= a3->f0xc_f32 && a3->f0x0_f32 >= a2->f0x0_f32) {
        if (a3->f0x4_f32 >= a2->f0x4_f32) {
            return;
        }
    }
    sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
    sub_1413cc740(this);
    v1 = ((char *)((void *)this)) + 272;
    sub_140283d50(((struct s_140185980_3 *)(local_b8)), ((struct s_140283d50_1 *)(v1)));
    v2 = *(uint128_t *)&local_b8[16];
    *(uint128_t *)local_158 = 0;
    v3 = *(uint128_t *)local_b8;
    v4 = *(uint128_t *)a2;
    local_f8 = v2;
    local_e8 = v3;
    local_108 = v4;
    sub_145183200(&local_e8, &local_f8, local_158, &local_108);
    v5 = sub_145389d90(a3->f0xc_32);
    v6 = sub_145389d90(a3->f0x8_32);
    v7 = sub_145389d90(a3->f0x4_32);
    v8 = sub_145389d90(a3->f0x0_32);
    v9 = v_shuffle32x4(v8, v7, 0, 4, 2, 3);
    if (__builtin_expect(!!(((uint8_t)a4 & 1) != 0), 0)) {
        v10 = 1.0;
        v11 = 1.0;
    } else {
        v12 = *(float_u *)&local_158[12];
        v13 = as_f32((uint32_t)v6) - as_f32((uint32_t)v8);
        v14 = *(float_u *)&local_158[8] - *(float_u *)local_158;
        if (__builtin_expect(!!(v13 > v14), 0)) {
            v11 = (double)v14 / (double)v13;
        } else {
            v11 = 1.0;
        }
        v15 = v12 - *(float_u *)&local_158[4];
        v16 = as_f32((uint32_t)v5) - as_f32((uint32_t)v7);
        if (!(v16 > v15)) {
            v10 = 1.0;
        } else {
            v10 = (double)v15 / (double)v16;
        }
    }
    v17 = f64_unordered(v10, 1.0);
    if (f64_lessgreater(v10, 1.0)) {
        v18 = *(float_u *)&local_158[8];
    } else if (v17) {
        v18 = *(float_u *)&local_158[8];
    } else if ((a4 & 2) == 0) {
        v18 = *(float_u *)&local_158[8];
    } else {
        v19 = f64_unordered(v11, 1.0);
        if (f64_lessgreater(v11, 1.0)) {
            v18 = *(float_u *)&local_158[8];
        } else if (v19) {
            v18 = *(float_u *)&local_158[8];
        } else {
            v20 = *(uint64_u *)&local_158[8];
            v21 = v_fsub32x4(v_shuffle32x4(v6, v5, 0, 4, 2, 3), v9);
            v22 = v_fsub32x4((uint128_t)v20, (uint128_t)*(uint64_u *)local_158);
            v23 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
            v24 = as_f32((uint32_t)v23) * as_f32((uint32_t)v22);
            if (!(v24 > as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)) * (as_f32((uint32_t)v21) + as_f32((uint32_t)v21)))) {
                v11 = 1.0;
                v10 = 1.0;
                v18 = as_f32((uint32_t)v20);
            } else {
                v25 = (double)v24 * 0.5;
                v26 = v_fconvert32to64x2((uint64_t)v21);
                v27 = as_f64((uint64_t)v_shuffle64x2(v26, v26, 1, 2));
                v28 = f64_sqrt(v25 * as_f64((uint64_t)v26) / v27);
                v29 = v_fconvert32to64x2((uint64_t)v22);
                v30 = v_fdiv64x2(v29, v26);
                v31 = v_fdiv64x2(v_shuffle64x2(insert128(v23, as_u64(v28), 0, 64), insert128(v23, as_u64(v25), 0, 64), 0, 2), v_shuffle64x2(v26, insert128(v23, as_u64(v28 * v27), 0, 64), 0, 2));
                v32 = movemask64x2(v_fcmp_olt64x2(v29, v_fmul64x2(v31, v26)));
                if ((v32 & 1) != 0) {
                    v11 = as_f64((uint64_t)v30);
                } else {
                    v11 = as_f64((uint64_t)v31);
                }
                if ((v32 & 2) != 0) {
                    v10 = as_f64((uint64_t)v_shuffle64x2(v30, v30, 1, 2));
                    v18 = as_f32((uint32_t)v20);
                } else {
                    v10 = as_f64((uint64_t)v_shuffle64x2(v31, v31, 1, 2));
                    v18 = as_f32((uint32_t)v20);
                }
            }
        }
    }
    v33 = f64_min_x86(v11, v10);
    sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
    v34 = (float)v33;
    v35 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
    v36 = f32_fma(v34, *(float_u *)&local_d8[12] - as_f32((uint32_t)v8), as_f32((uint32_t)v8));
    v37 = f32_fma(v34, *(float_u *)&local_d8[28] - as_f32((uint32_t)v7), as_f32((uint32_t)v7));
    *(uint64_u *)local_d8 = v_fmul32x4((uint128_t)*(uint64_u *)local_d8, v35);
    *(float_u *)&local_d8[8] = v34 * *(float_u *)&local_d8[8];
    *(uint64_u *)&local_d8[16] = v_fmul32x4((uint128_t)*(uint64_u *)&local_d8[16], v35);
    *(float_u *)&local_d8[24] = v34 * *(float_u *)&local_d8[24];
    *(float_u *)&local_d8[12] = v36;
    *(float_u *)&local_d8[28] = v37;
    *(uint128_t *)local_148 = 0;
    v38 = *(uint128_t *)local_d8;
    v39 = *(float_u *)&local_d8[12];
    v40 = *(float_u *)&local_d8[28];
    local_128 = *(uint128_t *)&local_d8[16];
    local_118 = v38;
    local_138 = v_shuffle32x4(v_shuffle32x4(v9, v6, 0, 1, 4, 3), v5, 0, 1, 2, 4);
    sub_145183200(&local_118, &local_128, local_148, &local_138);
    v41 = *(float_u *)local_148;
    if (__builtin_expect(!!(!(v41 > v18)), 1)) {
        v42 = *(float_u *)local_158;
        if (!(v42 > v41)) {
            v43 = *(float_u *)&local_148[8];
            if (!(v43 > v18)) {
                if (!(v42 > v43)) {
                    v44 = 0.0f;
                    goto L_b31;
                }
            }
        }
    }
    if (((uint8_t)a4 & 4) != 0) {
        v44 = v41 - *(float_u *)local_158;
    } else {
        v44 = f32_fma(v18 - *(float_u *)local_158 + (*(float_u *)&local_148[8] - v41), 0.5f, v41 - v18);
    }
L_b31:
    v45 = *(float_u *)&local_148[4];
    v46 = *(float_u *)&local_158[12];
    if (__builtin_expect(!!(!(v45 > v46)), 1)) {
        v47 = *(float_u *)&local_158[4];
        if (!(v47 > v45)) {
            v48 = *(float_u *)&local_148[12];
            if (!(v48 > v46)) {
                if (!(v47 > v48)) {
                    v49 = 0.0f;
                    goto L_b38;
                }
            }
        }
    }
    if (((uint8_t)a4 & 4) != 0) {
        v49 = v45 - *(float_u *)&local_158[4];
    } else {
        v49 = f32_fma(v46 - *(float_u *)&local_158[4] + (*(float_u *)&local_148[12] - v45), 0.5f, v45 - v46);
    }
L_b38:
    *(float_u *)&local_d8[12] = v39 - v44;
    *(float_u *)&local_d8[28] = v40 - v49;
    sub_14511e990(((struct s_140185980_3 *)(v1)), ((struct s_14455fc50_35 *)(local_d8)));
    sub_145159860(((struct s_14025e3c0_34 *)(this->f0x90_64)), ((struct s_14012ea30_0 *)(v1)));
    return;
}

uint64_t class_146636ac0::vf66()
{
    sub_1413cc740(this);
    return ((uint64_t)(sub_145159860(((struct s_14025e3c0_34 *)(this->f0x90_64)), ((struct s_14012ea30_0 *)(((char *)((void *)this)) + 272)))));
}

int32_t class_146636ac0::vf67(uint8_t a2)
{
    uint32_t v1;

    v1 = (this->f0x52d0_32 & 0xfffffffb) + ((uint64_t)a2 << 2);
    this->f0x52d0_32 = v1;
    return v1;
}

int32_t class_146636ac0::vf68(uint8_t a2)
{
    uint32_t v1;

    v1 = this->f0x52d0_32 & 0xffffffbf;
    this->f0x52d0_32 = ((uint32_t)a2 << 6) | v1;
    return v1;
}

int8_t class_146636ac0::vf69()
{
    return this->f0x52d4_8 & 1;
}

void sub_1445bda60(void *a1, void *a2)
{
    *(uint64_u *)a1 = v_fmul32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), *(uint128_u *)a2);
    return;
}

void sub_1445bda80(struct s_1445bda80_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 <= 5) {
        a1->f0x1f80_32 = a1->f0x1f80_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        v1 = *(uint128_t *)a3;
        *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 8016) = v1;
    }
    return;
}

void sub_1445bdab0(struct s_1445bdab0_0 *a1, uint8_t a2, void *a3, uint16_t a4, uint32_t a5)
{
    uint8_t v1;
    float v2;
    struct s_1445bdab0_32 *v3;

    v1 = a5;
    v2 = *(float_u *)a3;
    if (v2 != 1.1754944e-38f) {
        a1->f0x1f80_32 = a1->f0x1f80_32 & rol32(0xfffffffe, a2 & 0x1f);
    }
    v3 = (struct s_1445bdab0_32 *)sub_1445bdb20(a1);
    v3->f0x0_32 = 0;
    v3->f0x14_8 = a2;
    v3->f0x8_64 = *(uint64_u *)a3;
    v3->f0x10_16 = a4;
    v3->f0x13_8 = v1;
    return;
}

void *sub_1445bdb20(struct s_1445bdb20_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x1f40_64;
    v2 = a1->f0x1f48_64;
    if (v2 == 100) {
        v1 = v1 == 99 ? 0 : v1 + 1;
        a1->f0x1f40_64 = v1;
        v2 = 99;
    }
    v3 = v2 + v1;
    a1->f0x1f48_64 = v2 + 1;
    return ((char *)((void *)a1)) + (v3 < 100 ? v3 : v3 - 100) * 80;
}

void sub_1445bdb80(void *a1, uint32_t a2, uint8_t a3)
{
    if (a2 == 20) {
        *(uint8_t *)(((char *)(a1)) + 1667) = a3;
        return;
    }
    if (__builtin_expect(!!(a2 == 145), 0)) {
        *(uint8_t *)(((char *)(a1)) + 1668) = a3;
    } else if (a2 == 144) {
        *(uint8_t *)(((char *)(a1)) + 1666) = a3;
        return;
    }
    return;
}

void sub_1445bdbb0(struct class_146636ac0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct class_14663e450 *v2;

    if (a2 != 0) {
        v1 = 0x40000;
    } else {
        sub_1445bdf60(a1);
        sub_1445bdfc0(a1);
        v1 = 0;
    }
    a1->f0x52d0_32 = (a1->f0x52d0_32 & 0xfffbffff) | v1;
    v2 = (struct class_14663e450 *)a1->f0x18_64;
    v2->vt->vf27(v2); return;
}

void sub_1445bdc10(struct s_1445bdc10_0 *a1, uint8_t a2, void *a3, uint8_t a4)
{
    float v1;
    struct s_1445bdc10_32 *v2;

    v1 = *(float_u *)a3;
    if (v1 != 1.1754944e-38f) {
        a1->f0x1f80_32 = a1->f0x1f80_32 & rol32(0xfffffffe, a2 & 0x1f);
    }
    v2 = (struct s_1445bdc10_32 *)sub_1445bdb20(a1);
    v2->f0x0_32 = 0;
    v2->f0x8_64 = *(uint64_u *)a3;
    v2->f0x14_8 = a2;
    v2->f0x12_8 = a4;
    v2->f0x10_16 = 0;
    v2->f0x13_8 = 32;
    return;
}

void sub_1445bdc80(void *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    if ((uint32_t)a2 <= 228) {
        v2 = (uint64_t)a1 + ((uint32_t)a2 >> 3) + 1637;
        *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)((uint32_t)1 << ((uint8_t)a2 & 7));
        if (v1 != 0) {
            sub_1445bdf00(((struct s_1445bdf00_0 *)(((char *)(a1)) + 24)), a2, a3, 5, a4);
        }
    }
    return;
}

void sub_1445bdcd0(struct s_1445bdb20_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    struct s_1445bdcd0_32 *v4;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = (struct s_1445bdcd0_32 *)sub_1445bdb20(a1);
    v4->f0x0_32 = 1;
    v4->f0xc_32 = a2;
    v4->f0x10_8 = a3;
    v4->f0x8_32 = a4;
    v4->f0x11_8 = v1;
    v4->f0x12_8 = v2;
    v4->f0x13_8 = v3;
    return;
}

void sub_1445bdd30(void *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    if ((uint32_t)a2 <= 228) {
        v2 = (uint64_t)a1 + ((uint32_t)a2 >> 3) + 1637;
        *(uint8_t *)v2 = *(uint8_t *)v2 & ~(uint8_t)((uint32_t)1 << ((uint8_t)a2 & 7));
        if (v1 != 0) {
            sub_1445bdf00(((struct s_1445bdf00_0 *)(((char *)(a1)) + 24)), a2, a3, 6, a4);
        }
    }
    return;
}

void sub_1445bdd90(struct s_1445bdb20_0 *a1, uint32_t a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1445bdd90_32 *v2;

    v1 = a5;
    v2 = (struct s_1445bdd90_32 *)sub_1445bdb20(a1);
    v2->f0x0_32 = 4;
    v2->f0x8_32 = a2;
    v2->f0x14_8 = v1;
    v2->f0xc_32 = as_u32(a3);
    v2->f0x10_32 = as_u32(a4);
    return;
}

void sub_1445bddf0(struct s_1445bdb20_0 *a1, uint32_t a2, double a3, double a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    struct s_1445bddf0_32 *v2;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = (struct s_1445bddf0_32 *)sub_1445bdb20(a1);
    v2->f0x0_32 = 5;
    v2->f0x8_32 = a2;
    v2->f0x10_64 = as_u64(a3);
    v2->f0x18_64 = as_u64(a4);
    *(uint128_u *)(((char *)((void *)v2)) + 32) = v1;
    return;
}

void sub_1445bde50(struct s_1445bdb20_0 *a1, uint32_t a2, double a3, double a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    v256_t v1;
    uint128_t v2;
    struct s_1445bde50_32 *v3;

    v1 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    v2 = ((uint128_t)a10 << 64) | a9;
    v3 = (struct s_1445bde50_32 *)sub_1445bdb20(a1);
    v3->f0x0_32 = 6;
    v3->f0x8_32 = a2;
    v3->f0x10_64 = as_u64(a3);
    v3->f0x18_64 = as_u64(a4);
    *(v256_u *)(((char *)((void *)v3)) + 32) = v1;
    *(uint128_u *)(((char *)((void *)v3)) + 64) = v2;
    return;
}

void sub_1445bdec0(struct s_1445bdb20_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1445bdec0_32 *v2;

    v1 = a5;
    v2 = (struct s_1445bdec0_32 *)sub_1445bdb20(a1);
    v2->f0x0_32 = 7;
    v2->f0x8_64 = a2;
    v2->f0x10_64 = a3;
    v2->f0x18_64 = a4;
    v2->f0x20_64 = v1;
    return;
}

void sub_1445bdf00(struct s_1445bdf00_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = a5;
    v2 = a1->f0x648_32;
    if (v2 <= 99) {
        v3 = a1->f0x640_32;
        v4 = v3 + 1;
        v5 = ((char *)((void *)a1)) + ((uint64_t)v3 << 4);
        *(uint16_u *)(((char *)(v5)) + 4) = a2;
        *(uint8_t *)(((char *)(v5)) + 12) = a3;
        *(uint32_u *)v5 = 0;
        *(uint32_u *)(((char *)(v5)) + 8) = a4;
        *(uint8_t *)(((char *)(v5)) + 13) = v1;
        a1->f0x640_32 = v4 > 99 ? 0 : v4;
        a1->f0x648_32 = v2 + 1;
    }
    return;
}

void sub_1445bdf60(struct class_146636ac0 *a1)
{
    sub_1445be020(((char *)((void *)a1)) + 9192);
    sub_1445be020(((char *)((void *)a1)) + 0x2a70);
    sub_1445be020(((char *)((void *)a1)) + 0x30f8);
    sub_1445be020(((char *)((void *)a1)) + 0x3780);
    sub_1445be020(((char *)((void *)a1)) + 0x3e08);
    sub_1445be020(((char *)((void *)a1)) + 0x4490); return;
}

void sub_1445bdfc0(struct class_146636ac0 *a1)
{
    sub_1417262a0(((struct s_1414d7550_0 *)(((char *)((void *)a1)) + 8696)));
    sub_1417262a0(((struct s_1414d7550_0 *)(((char *)((void *)a1)) + 8776)));
    sub_1417262a0(((struct s_1414d7550_0 *)(((char *)((void *)a1)) + 8856)));
    sub_1417262a0(((struct s_1414d7550_0 *)(((char *)((void *)a1)) + 8936)));
    sub_1417262a0(((struct s_1414d7550_0 *)(((char *)((void *)a1)) + 9016)));
    sub_1417262a0(((struct s_1414d7550_0 *)(((char *)((void *)a1)) + 9096))); return;
}

void sub_1445be020(void *a1)
{
    sub_1417267d0(((char *)(a1)) + 24);
    *(v256_u *)(((char *)(a1)) + 1637) = v256(0, 0, 0, 0);
    return;
}

void sub_1445be050(struct s_1445be050_0 *a1, struct s_1445be050_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44;
    bool v28;
    uint8_t local_d8[16];

    v2 = a1->f0x20_f32;
    v1 = a1->f0x2c_f32;
    v3 = a1->f0x24_f32;
    v4 = a1->f0x28_f32;
    v5 = a1->f0x18_f32;
    v6 = a1->f0x10_f32;
    v7 = a1->f0x1c_f32;
    v8 = a1->f0x14_f32;
    *(uint128_t *)local_d8 = (uint128_t)as_u32(v1);
    v9 = 0.0f * v1;
    v10 = v2 * 0.0f;
    v11 = v3 * 0.0f;
    v12 = v4 * 0.0f;
    v13 = v2 - v9;
    v15 = v10 - v12;
    v14 = v10 - v11;
    v16 = v4 - v9;
    v17 = v11 - v12;
    v18 = a1->f0x4_f32;
    v19 = a1->f0xc_f32;
    v20 = v3 - v9;
    v21 = -v16;
    v22 = f32_fma(v15, v7, -f32_fma(v21, v6, v13 * v5));
    v23 = f32_fma(v17, v7, -f32_fma(v21, v8, v20 * v5));
    v24 = a1->f0x8_f32;
    v25 = f32_fma(v14, v7, -f32_fma(-v20, v6, v13 * v8));
    v26 = a1->f0x0_f32;
    v27 = f32_fma(v23, v26, f32_fma(v25, v24, f32_fma(v19, f32_fma(v15, v8, -f32_fma(v17, v6, v14 * v5)), -(v22 * v18))));
    v28 = f32_unordered(v27, 0.0f);
    if (f32_lessgreater(v27, 0.0f) || v28) {
        v29 = v8 * 0.0f;
        v31 = 0.0f * v5;
        v30 = 0.0f * v6;
        v32 = 0.0f * v7;
        v33 = as_f32((uint32_t)*(uint128_t *)local_d8);
        v34 = f32_fma(v33, v5, -(v4 * v7));
        v35 = f32_fma(v33, v6, -(v2 * v7));
        v36 = f32_fma(v33, v8, -(v3 * v7));
        v37 = v5 - v32;
        v38 = v8 - v32;
        *(float_u *)local_d8 = v6 - v32;
        v39 = -v19;
        v40 = *(float_u *)local_d8;
        v41 = 1.0f / v27;
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(f32_fma(v20, v24, -f32_fma(v16, v18, v17 * v19))), 0, 4, 2, 3), (uint128_t)as_u32(f32_fma(-v38, v24, f32_fma(v37, v18, v19 * (v29 - v31)))), 0, 1, 4, 3), (uint128_t)as_u32(f32_fma(v36, v24, -f32_fma(v39, f32_fma(v3, v5, -(v8 * v4)), v34 * v18))), 0, 1, 2, 4));
        a2->f0x10_f32 = v41 * as_f32(as_u32(v22) ^ 0x80000000);
        a2->f0x14_f32 = v41 * f32_fma(-v13, v24, f32_fma(v26, v16, v15 * v19));
        a2->f0x18_f32 = f32_fma(v40, v24, -f32_fma(v39, v31 - v30, v26 * v37)) * v41;
        a2->f0x20_f32 = v41 * v25;
        a2->f0x24_f32 = v41 * f32_fma(v18, v13, -f32_fma(v26, v20, v19 * v14));
        v42 = f32_fma(-v18, v40, f32_fma(v26, v38, v19 * (v30 - v29))) * v41;
        v43 = f32_fma(-v35, v24, f32_fma(v26, v34, v19 * f32_fma(v4, v6, -(v2 * v5)))) * v41;
        v44 = f32_fma(v18, v35, -f32_fma(v39, f32_fma(v2, v8, -(v3 * v6)), v36 * v26)) * v41;
    } else {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x10_32 = v256(0, 0, 0, 0);
        a2->f0x0_32 = 0x3f800000;
        a2->f0x14_32 = 0x3f800000;
        a2->f0xc_32 = as_u32(v19) ^ 0x80000000;
        v42 = 1.0f;
        v43 = as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v44 = as_f32((uint32_t)*(uint128_u *)local_d8 ^ 0x80000000);
    }
    a2->f0x28_f32 = v42;
    a2->f0x1c_32 = as_u32(v43);
    a2->f0x2c_f32 = v44;
    return;
}

void sub_1445be440(struct s_1445be440_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v16, v17;
    void *v8;
    struct s_145189ef0_0 *v9;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v15;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b18;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        do {
            v9 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v8)) + (v1 << 3) - 8)));
            if (v9 != NULL) {
                sub_145189ef0(v9);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b18;
        }
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11 = v10->vt->vf11__purecall(v10, v4, v6);
    a1->f0x0_64 = v11;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b18:
    *(uint32_u *)v7 = 327;
    v12 = VCALL(a2, 10)(a2, v6, v7);
    a1->f0x0_64 = v12;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v13 = a1->f0x0_64;
    if (v13 == 0) {
        v14 = 0;
        a1->f0x10_64 = v14;
        a1->f0x8_64 = a3;
        return;
    }
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v13);
    v16 = 0;
    v17 = 0;
    a1->f0x10_64 = v17;
    a1->f0x0_64 = v16;
    a1->f0x8_64 = a3;
    return;
}

void *sub_1445be550(struct s_1445be550_0 *a1)
{
    uint64_t v1, v15;
    uint32_t v2, v5, v7, v9, v11, v13;
    uint8_t v3;
    struct s_1445be550_32 *v4;
    struct s_1445be550_33 *v6;
    struct s_1445be550_34 *v8;
    struct s_1445be550_35 *v10;
    struct s_1445be550_36 *v12;
    struct s_1445be550_37 *v14;

    v1 = a1->f0x1f48_64;
    if (v1 == 0) {
        v2 = a1->f0x1f80_32;
        if (((uint8_t)v2 & 1) == 0) {
            v3 = v2;
        } else {
            v4 = (struct s_1445be550_32 *)sub_1445bdb20(a1);
            v4->f0x0_32 = 0;
            v4->f0x14_8 = 0;
            v4->f0x8_64 = a1->f0x1f50_64;
            v4->f0x10_16 = 0;
            v4->f0x13_8 = 64;
            v5 = a1->f0x1f80_32 & 0xfffffffe;
            a1->f0x1f80_32 = v5;
            v3 = v5;
        }
        if ((v3 & 2) != 0) {
            v6 = (struct s_1445be550_33 *)sub_1445bdb20(a1);
            v6->f0x0_32 = 0;
            v6->f0x14_8 = 1;
            v6->f0x8_64 = a1->f0x1f58_64;
            v6->f0x10_16 = 0;
            v6->f0x13_8 = 64;
            v7 = a1->f0x1f80_32 & 0xfffffffd;
            a1->f0x1f80_32 = v7;
            v3 = v7;
        }
        if ((v3 & 4) != 0) {
            v8 = (struct s_1445be550_34 *)sub_1445bdb20(a1);
            v8->f0x0_32 = 0;
            v8->f0x14_8 = 2;
            v8->f0x8_64 = a1->f0x1f60_64;
            v8->f0x10_16 = 0;
            v8->f0x13_8 = 64;
            v9 = a1->f0x1f80_32 & 0xfffffffb;
            a1->f0x1f80_32 = v9;
            v3 = v9;
        }
        if ((v3 & 8) != 0) {
            v10 = (struct s_1445be550_35 *)sub_1445bdb20(a1);
            v10->f0x0_32 = 0;
            v10->f0x14_8 = 3;
            v10->f0x8_64 = a1->f0x1f68_64;
            v10->f0x10_16 = 0;
            v10->f0x13_8 = 64;
            v11 = a1->f0x1f80_32 & 0xfffffff7;
            a1->f0x1f80_32 = v11;
            v3 = v11;
        }
        if ((v3 & 0x10) != 0) {
            v12 = (struct s_1445be550_36 *)sub_1445bdb20(a1);
            v12->f0x0_32 = 0;
            v12->f0x14_8 = 4;
            v12->f0x8_64 = a1->f0x1f70_64;
            v12->f0x10_16 = 0;
            v12->f0x13_8 = 64;
            v13 = a1->f0x1f80_32 & 0xffffffef;
            a1->f0x1f80_32 = v13;
            v3 = v13;
        }
        if ((v3 & 0x20) != 0) {
            v14 = (struct s_1445be550_37 *)sub_1445bdb20(a1);
            v14->f0x0_32 = 0;
            v14->f0x14_8 = 5;
            v14->f0x8_64 = a1->f0x1f78_64;
            v14->f0x10_16 = 0;
            v14->f0x13_8 = 64;
            a1->f0x1f80_8 = a1->f0x1f80_8 & 0xdf;
        }
        v1 = a1->f0x1f48_64;
        if (v1 == 0) {
            return NULL;
        }
    }
    v15 = a1->f0x1f40_64;
    a1->f0x1f40_64 = v15 + 1;
    a1->f0x1f48_64 = v1 - 1;
    if (v15 == 99) {
        a1->f0x1f40_64 = 0;
    }
    return ((char *)((void *)a1)) + v15 * 80;
}

void sub_1445be720(struct class_146636ac0 *a1, struct s_1445be720_1 *a2, struct s_1445bf590_3 *a3)
{
    uint32_t v1, v2, v7, v9, v13, v16;
    uint64_t v3, v4, v18;
    struct s_1445be720_32 *v5;
    struct s_1445be720_33 *v6;
    struct class_14663bde0 *v8;
    uint8_t v10, v11, v12, v14, v15;
    struct s_1445bf590_2 *v17;
    void *v19;
    uint32_t local_60;
    uint8_t local_5c[28];

    local_60 = 0;
    v1 = a2->f0xc_32;
    if (v1 == 0) {
        v2 = a2->f0x8_32;
        if (v2 == 0) {
            return;
        }
        v3 = a2->f0x12_8;
        v4 = (uint64_t)a1 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v3 + 0x52a4) * 3) << 5) + 0x4cc8;
        v5 = ((struct s_1402bf040_32 *)(*(ptr_u *)v4));
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_1445be720_33 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v5);
            }
            *(uint64_u *)v4 = 0;
        } else {
            v9 = v6->f0x8_32;
            if (v9 != 0) {
                v6->f0x8_32 = v9 + 1;
                VCALL(v6, 99)(v6, v2, v3);
                sub_145189ef0(v6); return;
            }
        }
    } else {
        v10 = a2->f0x13_8;
        v11 = a2->f0x12_8;
        v12 = v11;
        v13 = a2->f0x8_32;
        v14 = a2->f0x10_8;
        *(uint32_u *)local_5c = ((uint32_t)(v10 ^ 1) << 6) + 64;
        *(uint32_u *)&local_5c[4] = v13;
        *(uint32_u *)&local_5c[8] = v1;
        *(uint8_t *)&local_5c[12] = v14;
        *(uint8_t *)&local_5c[16] = 0;
        *(uint8_t *)&local_5c[19] = 0;
        *(uint8_t *)&local_5c[17] = v11;
        v15 = a2->f0x11_8 | 0x80;
        *(uint8_t *)&local_5c[18] = v15;
        if (v14 == 0) {
            *(uint8_t *)&local_5c[12] = (uint8_t)sub_1445b8e40(v1, v15);
        }
        v16 = a1->f0x68_32;
        if (v16 == 0) {
            v17 = ((struct s_1445bf590_2 *)(((char *)((void *)a2)) + 8));
        } else {
            *(ptr_u *)&local_5c[20] = ((char *)((void *)a2)) + 8;
            v18 = (uint64_t)v16 << 4;
            do {
                v19 = *(ptr_u *)(a1->f0x60_64 + v18 - 8);
                VCALL(v19, 103)(v19, local_5c, &local_60);
                v18 = v18 - 16;
            } while (v18 != 0);
            v12 = a2->f0x12_8;
            v17 = ((struct s_1445bf590_2 *)(*(ptr_u *)&local_5c[20]));
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1445bf560)(*(uint64_u *)((v12 < 6 ? (uint64_t)a1 + (uint64_t)v12 * 1672 + 9192 : 0) + 16), a1->f0x58_64, local_5c, __noarg);
        if ((a1->f0x52d0_32 & 0xc0000000) != 0x40000000) {
            sub_1445bf590(a1, 6 - (uint32_t)v10, v17, a3);
        }
    }
    return;
}

void sub_1445be900(struct class_146636ac0 *a1, struct s_1445be900_1 *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v11, v15, v31;
    void *v2, *v3, *v5, *v6, *v7, *v10, *v20, *v23;
    struct s_1445be900_32 *v4;
    uint32_t v8, v12, v16, v18, v21, v24, v35, v37;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    struct s_1445b6280_0 *v14;
    bool v17, v28;
    uint64_t v19, v22, v25, v30, v32;
    struct s_1445be900_33 *v26;
    struct s_1445be900_34 *v27;
    struct class_14663e450 *v29, *v38;
    struct s_1445be900_35 *v33;
    struct s_1445be900_36 *v34;
    struct class_14663bde0 *v36;
    uint8_t local_70[48];

    v1 = a2->f0x14_8;
    *(uint32_u *)a3 = *(uint32_u *)a3 | ((uint32_t)1 << (v1 & 0x1f));
    v2 = ((char *)((void *)a1)) + ((uint32_t)((uint64_t)v1 * 5) << 4);
    v3 = ((char *)(v2)) + 8696;
    sub_1445bf410(((struct s_1445bf410_0 *)(v3)), a2);
    *(uint64_u *)local_70 = a2->f0x8_64;
    v4 = (struct s_1445be900_32 *)sub_1445bedd0(((struct s_1402bc7d0_0 *)(a1)), ((struct s_140089a50_32 *)(local_70)), v1, a4, 0);
    if (v4 == NULL) {
        v5 = *(ptr_u *)v3;
        if (v5 != NULL) {
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        }
        v6 = ((char *)(v2)) + 8704;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 - 1;
            if (v8 == 1) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v7,   &v7);
                v5 = *(ptr_u *)v3;
            }
        }
        *(ptr_u *)v6 = v5;
        v10 = ((char *)(v2)) + 8772;
        v11 = *(uint8_t *)v10;
        *(uint8_t *)v10 = (v11 & 0xfd) | ((uint8_t)((((uint64_t)v7 & 0xffffffffffffff00) | v11) << 1) & 2);
        if (v5 != NULL) {
            v12 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v12 - 1;
            if (v12 == 1) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13->vt->vf12__purecall(v13, v5);
            }
        }
        *(uint64_u *)v3 = 0;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
    } else {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        sub_1445bf210(((struct s_1445bf210_0 *)(v3)), ((struct class_14663d2d0 *)(v4)));
    }
    v14 = ((struct class_146634ce0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint32_t)((uint64_t)v1 * 3) << 4) + 0x4b28)));
    if (v14 != NULL) {
        sub_1445b6280(v14, v1);
    }
    v15 = a2->f0x10_8 & 1;
    *(ptr_u *)&local_70[32] = v4;
    *(uint64_u *)&local_70[40] = v1;
    *(ptr_u *)&local_70[24] = a2;
    if (v15 != 0) {
        v16 = a1->f0x68_32;
        v17 = a2->f0x13_8 > 63;
        if (v16 != 0) {
            v18 = ((uint32_t)v17 << 4) + 16;
            v19 = (uint64_t)v16 << 4;
            do {
                v20 = *(ptr_u *)(a1->f0x60_64 + v19 - 8);
                *(uint32_u *)local_70 = v18;
                *(uint16_u *)&local_70[18] = 0;
                *(uint64_u *)&local_70[4] = 0;
                *(uint8_t *)&local_70[12] = 0;
                *(uint8_t *)&local_70[17] = v1;
                *(uint8_t *)&local_70[16] = 0;
                VCALL(v20, 101)(v20, local_70);
                if ((*(uint8_t *)(((char *)(v2)) + 8772) & 8) != 0) {
                    *(uint32_u *)local_70 = 8;
                    *(uint16_u *)&local_70[18] = 0;
                    *(uint64_u *)&local_70[4] = 0;
                    *(uint8_t *)&local_70[12] = 0;
                    *(uint8_t *)&local_70[17] = v1;
                    *(uint8_t *)&local_70[16] = 0;
                    VCALL(v20, 101)(v20, local_70);
                }
                v19 = v19 - 16;
            } while (v19 != 0);
        }
    } else {
        v21 = a1->f0x68_32;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 4;
            do {
                if ((*(uint8_t *)(((char *)(v2)) + 8772) & 8) != 0) {
                    v23 = *(ptr_u *)(a1->f0x60_64 + v22 - 8);
                    *(uint32_u *)local_70 = 8;
                    *(uint16_u *)&local_70[18] = 0;
                    *(uint64_u *)&local_70[4] = 0;
                    *(uint8_t *)&local_70[12] = 0;
                    *(uint8_t *)&local_70[17] = v1;
                    *(uint8_t *)&local_70[16] = 0;
                    VCALL(v23, 101)(v23, local_70);
                }
                v22 = v22 - 16;
            } while (v22 != 0);
        }
    }
    v24 = a1->f0x52d0_32;
    v25 = *(uint64_u *)&local_70[40];
    v26 = ((struct s_1404b3460_1 *)(*(ptr_u *)&local_70[24]));
    if ((!((v24 >> 16) & 1) && v26->f0x10_16 != 0) || ((v24 & 0xc00000) != 0x400000 && (*(uint8_t *)(((char *)(v2)) + 8772) & 8) != 0)) {
        sub_1445bf4a0(a1, (uint32_t)v25);
    }
    v27 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_70[32]));
    v28 = v27 == NULL;
    if (!v28 && (v26->f0x13_8 & 0x20) != 0) {
        VCALL(v27, 100)(v27, (uint32_t)(int8_t)v26->f0x12_8);
    }
    v29 = (struct class_14663e450 *)a1->f0x18_64;
    v30 = (uint32_t)v25;
    v29->vt->vf18(v29, v26, v3, v30);
    sub_1445bf0c0(a1, (uint32_t)v25, v27);
    if (v26->f0x13_8 <= 63) {
        if (((uint32_t)v26->f0x10_16 & 1) != 0) {
            v31 = 1;
            v32 = (uint64_t)a1 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v25 + 0x52a4) * 3) << 5) + 0x4cc8;
            v33 = ((struct s_1402bf040_32 *)(*(ptr_u *)v32));
            if (v33 == NULL) {
                v34 = NULL;
            } else {
                v34 = (struct s_1445be900_36 *)v33->f0x8_64;
                if (v34 == NULL) {
                    v35 = v33->f0x0_32;
                    v33->f0x0_32 = v35 - 1;
                    if (v35 == 1) {
                        v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v36->vt->vf12__purecall(v36, v33);
                    }
                    *(uint64_u *)v32 = 0;
                    v34 = NULL;
                } else {
                    v37 = v34->f0x8_32;
                    if (v37 == 0) {
                        v34 = NULL;
                    } else {
                        v34->f0x8_32 = v37 + 1;
                        v31 = 0;
                    }
                }
            }
            if ((void *)v27 != v34) {
                sub_1445bf2b0(((struct s_1402bc7d0_0 *)(a1)), v27, v30, 1, 0);
            }
            if (v31 == 0) {
                sub_145189ef0(v34);
            }
        }
    }
    v38 = (struct class_14663e450 *)a1->f0x18_64;
    v38->vt->vf13(v38, v30);
    if (!v28) {
        sub_145189ef0(v27);
    }
    return;
}

void class_14663e450::sub_1445bec80(struct s_1402bc7d0_33 *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_1c[28];

    v1 = a2->f0x14_8;
    v2 = a2->f0x8_32;
    *(uint32_u *)local_1c = 0x1000023;
    *(uint8_t *)&local_1c[16] = 0;
    *(uint16_u *)&local_1c[18] = 0;
    *(uint8_t *)&local_1c[12] = 0;
    *(uint64_u *)&local_1c[4] = 0;
    *(uint64_u *)&local_1c[20] = a2->f0xc_64;
    *(uint32_u *)&local_1c[8] = v2;
    *(uint8_t *)&local_1c[17] = v1;
    v3 = (void *)(uint64_t)this->vt;
    ((struct class_14663e450_vtbl *)v3)->vf23(this, local_1c, v3, v2);
    return;
}

void class_14663e450::sub_1445bece0(void *a2)
{
    v256_t v1;
    uint8_t local_38[56];

    v1 = *(v256_t *)a2;
    *(uint32_u *)local_38 = 0x1000026;
    *(uint64_u *)&local_38[4] = 0;
    *(uint8_t *)&local_38[12] = 0;
    *(uint32_u *)&local_38[16] = 0xff00;
    *(v256_u *)&local_38[24] = v1;
    this->vt->vf24(this, local_38);
    return;
}

void class_14663e450::sub_1445bed20(uint32_t a2, void *a3)
{
    v256_t v1;
    uint8_t local_38[56];

    v1 = *(v256_t *)a3;
    *(uint32_u *)local_38 = 0x1000024;
    *(uint64_u *)&local_38[4] = 0;
    *(uint8_t *)&local_38[12] = 0;
    *(uint32_u *)&local_38[16] = 0xff00;
    *(uint32_u *)&local_38[20] = a2;
    *(v256_u *)&local_38[24] = v1;
    this->vt->vf25(this, local_38, a2);
    return;
}

void class_14663e450::sub_1445bed70(struct s_1402bc7d0_32 *a2)
{
    uint32_t v1;
    uint8_t local_58[88];

    v1 = a2->f0x8_32;
    *(uint32_u *)local_58 = 0x1000025;
    *(uint64_u *)&local_58[4] = 0;
    *(uint8_t *)&local_58[12] = 0;
    *(uint32_u *)&local_58[16] = 0xff00;
    *(uint32_u *)&local_58[20] = v1;
    *(v256_u *)&local_58[24] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&local_58[56] = *(v256_u *)(((char *)((void *)a2)) + 48);
    this->vt->vf26(this, local_58, v1);
    return;
}

void *sub_1445bedd0(struct s_1445bedd0_0 *a1, struct s_1445bedd0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v9, v12, v14, v15, v18, v19, v22, v25, v26, v27, v28, v30, v33, v35;
    uint128_t v2, v5, v6, v7, v8, v10, v11;
    uint32_t v3, v4, v23, v24, v31, v32;
    v256_t v13, v16;
    uint32_t v17, v34;
    struct s_1445bedd0_32 *v20;
    void *v21, *v29, *v36;
    uint8_t local_198[288];

    v1 = (uint64_t)local_198 & 0xffffffffffffffe0;
    v2 = a2->f0x0_32;
    v3 = a4;
    v4 = a3;
    v5 = sub_145389d90(a1->f0xe8_32);
    v6 = v_shuffle32x4(v2, (uint128_t)a2->f0x4_32, 0, 4, 2, 3);
    v7 = v_fsub32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 264), (uint128_t)a1->f0x10c_32, 0, 4, 2, 3), *(uint128_u *)(((char *)((void *)a1)) + 256));
    v8 = sub_145389d90(a1->f0xec_32);
    v9 = v1 + 224;
    v10 = v_fsub32x4(v6, v_shuffle32x4(v5, v8, 0, 4, 2, 3));
    v11 = v_fdiv32x4(v_fadd32x4(v10, v10), v7);
    a1->f0x130_64 = v_shuffle32x4(v_fadd32x4(v11, 0xbf800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11), 0, 5, 2, 3);
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    v12 = v1 + 256;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    *(uint32_u *)v9 = 0x3f800000;
    *(uint32_u *)(v1 + 244) = 0x3f800000;
    *(uint32_u *)(v1 + 264) = 0x3f800000;
    *(uint32_u *)(v1 + 284) = 0x3f800000;
    VCALL(a1, 61)(a1, v9, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = *(v256_u *)v12;
    v14 = v1 + 176;
    *(v256_u *)(((char *)((void *)a1)) + 320) = *(v256_u *)v9;
    *(v256_u *)(((char *)((void *)a1)) + 352) = v13;
    *(v256_u *)v14 = v256(0, 0, 0, 0);
    v15 = v1 + 192;
    *(v256_u *)v15 = v256(0, 0, 0, 0);
    *(uint32_u *)v14 = 0x3f800000;
    *(uint32_u *)(v1 + 196) = 0x3f800000;
    *(uint32_u *)(v1 + 216) = 0x3f800000;
    VCALL(a1, 59)(a1, v14);
    v16 = *(v256_u *)v14;
    *(v256_u *)(((char *)((void *)a1)) + 400) = *(v256_u *)v15;
    *(v256_u *)(((char *)((void *)a1)) + 384) = v16;
    v17 = a1->f0x4c58_64;
    if (__builtin_expect(!!(v17 >= 1), 1)) {
        v18 = v1 + 80;
        *(ptr_u *)v18 = a1;
        v19 = (uint64_t)((uint32_t)v17 & 0x7fffffff) + 1;
        do {
            v20 = ((struct s_140d30180_34 *)(*(ptr_u *)(a1->f0x4c50_64 + (v19 << 3) - 16)));
            v21 = (void *)v20->f0x38_64;
            if (v21 == NULL) goto continue_b4;
            v22 = v1 + 144;
            sub_14538eaf0(((struct s_140185980_3 *)(v22)));
            v23 = v3;
            v24 = v4;
            a1 = ((struct s_1402bc7d0_0 *)(*(ptr_u *)v18));
            VCALL(v21, 62)(v21, v22);
            v25 = v1 + 88;
            v26 = v1 + 96;
            *(v256_t *)v26 = *(v256_u *)v22;
            sub_1445b22f0(((void *)(v26)), ((struct s_140008a30_3 *)(v25)), a2);
            v27 = a5;
            *(uint64_u *)(v1 + 64) = 0;
            v28 = v1 + 40;
            *(uint64_u *)(v1 + 56) = v27;
            *(uint8_t *)(v1 + 76) = v3;
            *(uint32_u *)(v1 + 72) = v4;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v20, 66))(v20, v25, v28)   == 1) {
                v29 = *(ptr_u *)v28;
                if (v29 == NULL) {
                    v3 = v23;
                    v4 = v24;
                    break;
                }
                return v29;
            }
            v4 = v24;
            v3 = v23;
        continue_b4:
            v19 = v19 - 1;
        } while (v19 > 1);
    }
    v30 = v1 + 40;
    v31 = a1->f0x68_64;
    v32 = v31 + 1;
    v33 = ((uint64_t)v31 << 4) - 8;
    for (;;) {
        v34 = v32 - 1;
        if (v34 < 1) break;
        v35 = a5;
        v36 = *(ptr_u *)(a1->f0x60_64 + v33);
        *(uint64_u *)(v1 + 64) = 0;
        *(uint64_u *)(v1 + 56) = v35;
        *(uint8_t *)(v1 + 76) = v3;
        *(uint32_u *)(v1 + 72) = v4;
        v33 = v33 - 16;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v36, 66))(v36, a2, v30)   == 1) {
            return *(ptr_u *)v30;
        }
        v32 = v34;
    }
    return NULL;
}

void sub_1445bf0c0(struct class_146636ac0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v20;
    uint8_t v2, v7, v17, v18, v19;
    void *v3, *v4, *v11;
    struct s_1445bf0c0_32 *v5;
    struct s_1445bf0c0_33 *v6;
    uint32_t v8, v10, v14, v16;
    struct class_14663bde0 *v9;
    struct s_1445bf0c0_34 *v12;
    struct s_1445bf0c0_35 *v13;
    struct class_14663bde0 *v15;

    v1 = a2;
    v2 = 1;
    v3 = ((char *)((void *)a1)) + v1 * 80;
    v4 = ((char *)(v3)) + 8696;
    v5 = ((struct s_1402bf040_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = NULL;
        v7 = 1;
    } else {
        v6 = (struct s_1445bf0c0_33 *)v5->f0x8_64;
        if (v6 == NULL) {
            v8 = v5->f0x0_32;
            v5->f0x0_32 = v8 - 1;
            if (v8 == 1) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v5);
            }
            *(uint64_u *)v4 = 0;
            v6 = NULL;
            v7 = 1;
        } else {
            v10 = v6->f0x8_32;
            if (v10 == 0) {
                v6 = NULL;
                v7 = 1;
            } else {
                v6->f0x8_32 = v10 + 1;
                v7 = 0;
            }
        }
    }
    v11 = ((char *)(v3)) + 8704;
    v12 = ((struct s_1402bf040_32 *)(*(ptr_u *)v11));
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_1445bf0c0_35 *)v12->f0x8_64;
        if (v13 == NULL) {
            v14 = v12->f0x0_32;
            v12->f0x0_32 = v14 - 1;
            if (v14 == 1) {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15->vt->vf12__purecall(v15, v12);
            }
            *(uint64_u *)v11 = 0;
            v13 = NULL;
        } else {
            v16 = v13->f0x8_32;
            if (v16 == 0) {
                v13 = NULL;
            } else {
                v13->f0x8_32 = v16 + 1;
                v2 = 0;
            }
        }
    }
    if (__builtin_expect(!!((void *)v6 == v13), 0)) {
        if (__builtin_expect(!!(v7 == 0), 1)) {
            if (v2 != 0) {
                v17 = *(uint8_t *)(((char *)(v3)) + 8772);
                sub_145189ef0(v6);
                if ((v17 & 2) == 0) goto L_b32;
                return;
            }
            v18 = 0;
            sub_145189ef0(v13);
            goto L_b29;
        }
        v19 = *(uint8_t *)(((char *)(v3)) + 8772);
        if ((v2 & v19) != 0) {
            if ((v19 & 2) != 0) {
                return;
            }
            goto L_b32;
        }
        v18 = v19 ^ 1;
    } else {
        v18 = 1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_145189ef0(v13);
    }
L_b29:
    if (v7 == 0) {
        sub_145189ef0(v6);
    }
    if ((v18 & 1) == 0) {
        return;
    }
L_b32:
    if (a3 == NULL) {
        v20 = 0;
    } else {
        v20 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 118))(a3);
    }
    sub_1445b64c0(((struct s_1402bc7d0_0 *)(a1)), v1, v20); return;
}

void sub_1445bf210(struct s_1445bf210_0 *a1, struct s_141b43370_0 *a2)
{
    void *v1, *v2;
    uint32_t v3, v8;
    struct class_14663bde0 *v4;
    uint8_t v5;
    bool v6;
    uint64_t v7;
    struct class_14663bde0 *v9;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4->vt->vf12__purecall(v4, v2,   &v2);
            v1 = (void *)a1->f0x0_64;
        }
    }
    a1->f0x8_64 = (uint64_t)v1;
    v5 = a1->f0x4c_8;
    a1->f0x4c_8 = (v5 & 0xfd) | ((uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v5) << 1) & 2);
    v6 = a2 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v7 = ((uint64_t)(sub_141b43370(a2)));
        v1 = (void *)a1->f0x0_64;
    }
    if (v1 != NULL) {
        v8 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v8 - 1;
        if (v8 == 1) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v1);
        }
    }
    a1->f0x0_64 = v7;
    a1->f0x4c_8 = (a1->f0x4c_8 & 0xfe) | v6;
    return;
}

void sub_1445bf2b0(struct s_1445bf2b0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    struct s_1445bf2b0_32 *v5;
    struct s_1445bf2b0_33 *v6;
    uint32_t v7, v9;
    struct class_14663bde0 *v8;
    struct class_14663e450 *v10, *v12;
    void *v11;

    v1 = a5;
    v2 = a3;
    v3 = 1;
    v4 = (uint64_t)a1 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v2 + 0x52a4) * 3) << 5) + 0x4cc8;
    v5 = ((struct s_1402bf040_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1445bf2b0_33 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v5);
            }
            *(uint64_u *)v4 = 0;
            v6 = NULL;
        } else {
            v9 = v6->f0x8_32;
            if (v9 == 0) {
                v6 = NULL;
            } else {
                v6->f0x8_32 = v9 + 1;
                v3 = 0;
            }
        }
    }
    if (v6 == a2) {
        if (v3 == 0) {
            sub_145189ef0(v6); return;
        }
        return;
    }
    a1->f0x52b4_8 = 1;
    v10 = (struct class_14663e450 *)a1->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))v10->vt->vf22)(v10, v6, a2, v2, a4, v1)   == 0) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_145189ef0(v6); return;
        }
        return;
    }
    if (a2 == NULL) {
        v11 = NULL;
    } else {
        v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 91))(a2, a4)   != 0 ? a2 : NULL;
    }
    if (v3 == 0 && v6->f0x38_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 94))(v6, v11, v2, a4)   == 0) {
            sub_145189ef0(v6); return;
        }
    }
    if (v11 != NULL) {
        VCALL(v11, 93)(v11, v2, a4);
    }
    v12 = (struct class_14663e450 *)a1->f0x18_64;
    v12->vt->vf20(v12, v11, v2, a4);
    if (v3 == 0) {
        sub_145189ef0(v6); return;
    }
    return;
}

void sub_1445bf410(struct s_1445bf410_0 *a1, struct s_1445bf410_1 *a2)
{
    uint8_t v1, v2, v5, v6;
    uint32_t v3;
    uint16_t v4;

    v1 = a1->f0x4c_8;
    v2 = v1 | 0x10;
    a1->f0x4c_8 = v2;
    v3 = a1->f0x30_32;
    a1->f0x34_32 = v3;
    v4 = a2->f0x10_16;
    v5 = a2->f0x13_8;
    if (v4 != 0) {
        a1->f0x30_32 = sub_overflow_s8(0, v5 & 0xc0) ? ~(uint32_t)v4 & v3 : v3 | v4;
    }
    a1->f0x48_32 = (int8_t)(((int8_t)(v5 << 2) >> 7) & a2->f0x12_8);
    if (f32_to_i32_trunc(a2->f0x8_f32) != f32_to_i32_trunc(a1->f0x38_f32) || f32_to_i32_trunc(a2->f0xc_f32) != f32_to_i32_trunc(a1->f0x3c_f32)) {
        v6 = v1 | 0x18;
    } else {
        v6 = v2 & 0xf7;
    }
    a1->f0x4c_8 = v6;
    a1->f0x38_64 = a2->f0x8_64;
    return;
}

void sub_1445bf4a0(struct class_146636ac0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_1445bf4a0_32 *v5;
    struct s_1445bf4a0_33 *v6;
    uint32_t v7, v9;
    struct class_14663bde0 *v8;

    v1 = a2;
    v2 = ((char *)((void *)a1)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 0x52a4) * 3) << 5);
    v3 = ((char *)(v2)) + 0x4cf0;
    if (*(uint8_t *)v3 == 1) {
        v4 = ((char *)(v2)) + 0x4cc8;
        v5 = ((struct s_1402bf040_32 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            v6 = (struct s_1445bf4a0_33 *)v5->f0x8_64;
            if (v6 == NULL) {
                v7 = v5->f0x0_32;
                v5->f0x0_32 = v7 - 1;
                if (v7 == 1) {
                    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8->vt->vf12__purecall(v8, v5);
                }
                *(uint64_u *)v4 = 0;
            } else {
                v9 = v6->f0x8_32;
                if (v9 != 0) {
                    v6->f0x8_32 = v9 + 1;
                    if (v6->f0x38_64 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 94))(v6, 0, v1, 2)   == 0) {
                            sub_145189ef0(v6); return;
                        }
                    }
                    sub_145189ef0(v6);
                }
            }
        }
    }
    *(uint8_t *)v3 = 0;
    a1->f0x52b4_8 = 1;
    return;
}

__regs_t sub_1445bf560(void *a1, struct class_14663da30 *a2, void *a3)
{
    uint64_t r9;
    uint64_t r11;
    uint64_t rax;
    uint128_t xmm0;
    int32_t v1;
    uint64_t v2, v3, v4;

    if (a1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v1 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v1 == 64), 0)) {
        v2 = 8;
    } else {
        if (v1 != 128) {
            rax = v1;
            return __regs(  rax,   xmm0);
        }
        v2 = 16;
    }
    v3 = *(uint64_u *)a1;
    v4 = *(uint64_u *)(v3 + v2);
    __indirect_jump(v4,   v4,   a1,   a2,   a3,   r9,   v3,   r11);
}

void sub_1445bf590(void *a1, uint32_t a2, struct s_1445bf590_2 *a3, struct s_1445bf590_3 *a4)
{
    int32_t v1, v12, v13, v14, v15, v21, v29, v36, v44, v71, v75, v82, v90, v108;
    void *v2, *v111;
    uint64_t v3, v20, v33, v70, v79, v110, v114;
    struct s_1445bf590_32 *v4;
    uint32_t v5, v7, v30, v31, v76, v77, v107, v109, v112;
    struct s_1445bf590_33 *v6, *v8, *v9, *v113, *v115, *v116;
    uint128_t v10, v11, v19, v24, v25, v26, v27, v28, v34, v35, v45, v48, v51, v52, v55, v56, v57, v58,
        v60, v63, v66, v67, v68, v69, v73, v80, v81, v91, v94, v95, v98, v99, v100, v101, v103, v106;
    float v16, v17, v18, v22, v23, v38, v39, v40, v41, v42, v43, v46, v49, v50, v53, v61, v64, v65, v72,
        v74, v84, v85, v86, v87, v88, v89, v92, v96, v104;
    struct s_1445bf590_35 *v32;
    bool v37, v59, v62, v83, v102, v105;
    double v47, v54, v93, v97;
    struct s_1445bf590_36 *v78;
    uint8_t local_27c[4];
    uint8_t local_278[64];
    uint8_t local_238[112];
    uint128_t local_1c8;
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    *(ptr_u *)&local_278[24] = a1;
    if (a2 != 5) {
        return;
    }
    v1 = a3->f0x4_32;
    if (v1 != 9) {
        v2 = *(ptr_u *)&local_278[24];
        v3 = (uint64_t)v2 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v2)) + a3->f0xa_8 + 0x52a4) * 3) << 5) + 0x4cf0;
        if (__builtin_expect(!!(*(uint8_t *)v3 == 0), 1)) {
            if (__builtin_expect(!!(v1 - 37 > 3), 1)) {
                return;
            }
            if (a4->f0x3a_8 == 0) {
                return;
            }
        } else if (v1 - 37 >= 4) {
            return;
        }
    }
    sub_1445c0330(((struct s_140150c90_32 *)(*(uint64_u *)&local_278[24])), a4, a3, 0, 0);
    v4 = (struct s_1445bf590_32 *)a4->f0x0_64;
    v5 = v4->f0x10_32;
    if (a3->f0x4_32 != 9) {
        v6 = (struct s_1445bf590_33 *)a4->f0x8_64;
        if (v6 == NULL) {
            v7 = v5;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 90))(v6)   == 0) {
                if ((*(uint32_u *)(*(uint64_u *)&local_278[24] + 0x52d0) & 0x3000000) != 0x1000000 && a4->f0x3a_8 != 1) {
                    v7 = v5;
                    goto L_b127;
                }
            }
            v8 = (struct s_1445bf590_33 *)a4->f0x8_64;
            sub_14538eaf0(((struct s_140185980_3 *)(local_108)));
            sub_1445c0440(v8, ((struct s_140185980_3 *)(local_108)));
            v9 = (struct s_1445bf590_33 *)a4->f0x8_64;
            VCALL(v9, 95)(v9, local_1b8);
            v10 = *(uint128_t *)local_108;
            local_128 = *(uint128_t *)&local_108[16];
            v11 = *(uint128_t *)local_1b8;
            local_118 = v10;
            local_138 = v11;
            sub_145183200(&local_118, &local_128, local_278, &local_138);
            v12 = a4->f0x30_32;
            v13 = a3->f0x4_32;
            if (v12 != v13) {
                *(uint128_t *)&a4->f0x20_32 = *(uint128_t *)local_278;
                a4->f0x30_32 = v13;
            } else {
                v14 = v12 - 37;
                if (v14 > 3) {
                    v7 = v5;
                    goto L_b127;
                }
                switch ((uint64_t)v14) {
                case 0: case 2:
                    *(uint32_u *)&local_278[4] = a4->f0x24_32;
                    *(uint32_u *)&local_278[12] = a4->f0x2c_32;
                    break;
                case 1: case 3:
                    *(uint32_u *)local_278 = a4->f0x20_32;
                    *(uint32_u *)&local_278[8] = a4->f0x28_32;
                    break;
                default:
                    __unreachable();
                }
            }
            v15 = v13 - 37;
            if (v15 > 3) {
                v7 = v5;
            } else {
                switch ((uint64_t)v15) {
                case 0: case 2:
                    if (__builtin_expect(!!(v5 < 2), 1)) {
                        v7 = v5;
                    } else {
                        v16 = *(float_u *)local_278;
                        v17 = *(float_u *)&local_278[12];
                        v18 = *(float_u *)&local_278[4];
                        v19 = *(uint32_u *)local_278;
                        v20 = a4->f0x10_32;
                        v21 = v5 - 1;
                        *(uint32_u *)local_27c = 0;
                        *(uint64_u *)&local_238[88] = (uint32_t)v5;
                        v22 = v16 + -1.0f;
                        v23 = *(float_u *)&local_278[8] + 1.0f;
                        v24 = *(uint32_u *)&local_278[8];
                        v25 = *(uint32_u *)(g_14617e1e0 + ((uint64_t)(v13 == 39) << 2));
                        *(uint128_t *)&local_238[64] = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                        *(float_u *)&local_278[48] = v23;
                        v26 = (uint128_t)as_u32(f32_fma(v17 - v18, 0.5f, v18));
                        *(uint128_t *)&local_238[48] = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                        *(uint64_u *)&local_238[32] = 0x4f000000;
                        *(uint64_u *)&local_238[40] = 0;
                        *(uint64_u *)&local_238[16] = 0x4f000000;
                        *(uint64_u *)&local_238[24] = 0;
                        v7 = v5;
                        v27 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                        v28 = v25;
                        v29 = v21;
                        do {
                            v30 = v20 + ((uint64_t)(a3->f0x4_32 == 39) << 1) - 1;
                            v31 = v30 >= v7 ? 0 : (v30 < 0 ? v21 : (uint32_t)v30);
                            v32 = ((struct class_14663d2d0 *)(*(ptr_u *)(v4->f0x8_64 + ((int64_t)v31 << 3))));
                            if (v32 != NULL) {
                                v32->f0x8_32 = v32->f0x8_32 + 1;
                            }
                            if (a4->f0x3b_8 == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 89))(v32)   == 0) goto continue_b75;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 87))(v32, *(uint64_u *)&local_278[24], a4->f0x38_8)   == 0) goto continue_b75;
                            sub_14538eaf0(((struct s_140185980_3 *)(local_1b8)));
                            sub_1445c0440(v32, ((struct s_140185980_3 *)(local_1b8)));
                            v33 = VCALL(v32, 95)(v32, &local_1c8);
                            v34 = *(uint128_t *)local_1b8;
                            v35 = local_1c8;
                            local_188 = *(uint128_t *)&local_1b8[16];
                            local_178 = v34;
                            local_198 = v35;
                            sub_145183200(&local_178, &local_188, local_238, &local_198);
                            v36 = a3->f0x4_32;
                            v37 = v36 == 39;
                            if (v37) {
                                v38 = v23;
                            } else {
                                v38 = 1.1754944e-38f;
                            }
                            if (__builtin_expect(!!(v37), 1)) {
                                v39 = 3.4028235e38f;
                            } else {
                                v39 = v22;
                            }
                            v40 = *(float_u *)&local_238[12];
                            v41 = *(float_u *)local_238;
                            v42 = *(float_u *)&local_238[4];
                            v43 = *(float_u *)&local_238[8];
                            v21 = v21;
                            if (!(v40 >= v18) || !(v17 >= v42) || !(v39 >= v41) || !(v43 >= v38) || !(f32_min_x86(v17, v40) - f32_max_x86(v42, v18) >= 40.0f)) {
                                v7 = *(uint64_u *)&local_238[88];
                                if ((*(uint8_t *)local_27c & 1) != 0) goto continue_b75;
                                v44 = 0;
                            } else {
                                v7 = *(uint64_u *)&local_238[88];
                                v44 = (v33 & 0xffffffffffffff00) | 1;
                                if ((*(uint8_t *)local_27c & 1) == 0) goto L_b74;
                            }
                            if (v36 != 39) {
                                v45 = v_fmin_x86_32x4(v27, v_shuffle32x4((uint128_t)as_u32(v43), v28, 0, 4, 2, 3));
                                if (!(as_f32((uint32_t)v45) >= v41) || !(v40 >= v42)) goto continue_b75;
                                v46 = (as_f32((uint32_t)v45) - v41) * 0.05f;
                                if (v46 > 0.0f) {
                                    v47 = 0.5;
                                } else {
                                    v47 = -0.5;
                                }
                                if (__builtin_expect(!!((int32_t)f64_to_i32_trunc(v47 + (double)v46) > 3), 1)) {
                                    v48 = v_fround_rdn32x4(v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fsub32x4(v45, v27)));
                                    v49 = as_f32((uint32_t)v48);
                                    v50 = 0.0f;
                                    v51 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                                    goto L_b139;
                                }
                            } else {
                                v52 = v_fmax_x86_32x4(*(uint128_t *)&local_238[64], v_shuffle32x4((uint128_t)as_u32(v41), v25, 0, 4, 2, 3));
                                if (!(v43 >= as_f32((uint32_t)v52)) || !(v40 >= v42)) goto continue_b75;
                                v53 = (v43 - as_f32((uint32_t)v52)) * 0.05f;
                                if (v53 > 0.0f) {
                                    v54 = 0.5;
                                } else {
                                    v54 = -0.5;
                                }
                                if (__builtin_expect(!!((int32_t)f64_to_i32_trunc(v54 + (double)v53) >= 4), 0)) {
                                    v48 = v_fround_rdn32x4(v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fsub32x4(v52, *(uint128_u *)&local_238[64])));
                                    v49 = 0.0f;
                                    v50 = as_f32((uint32_t)v48);
                                    v51 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                                    goto L_b139;
                                }
                            }
                            goto continue_b75;
                        L_b139:
                            if (v49 > v50) {
                                v23 = *(float_u *)&local_278[48];
                                goto continue_b75;
                            }
                            v55 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)*(uint32_u *)&local_238[32], 0, 4, 2, 3);
                            v56 = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)*(uint32_u *)&local_238[16], 0, 4, 2, 3);
                            *(uint128_t *)&local_278[32] = v28;
                            v57 = v_fround_rdn32x4(v_fmul32x4(v51, v_fsub32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v55, v56), v56), *(uint128_u *)&local_238[48])));
                            if ((uint8_t)v44 == 0) {
                                v58 = v_fmuladd32x4(v57, v57, v_fmul32x4(v48, v48));
                                v44 = *(uint32_u *)local_27c;
                                v28 = *(uint128_t *)&local_278[32];
                                v59 = !(as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3)) > as_f32((uint32_t)v58));
                            } else {
                                *(uint128_t *)&local_238[96] = v27;
                                v60 = v_fmax_x86_32x4(v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
                                if (as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) > as_f32((uint32_t)v60)) {
                                    v44 = *(uint32_u *)local_27c;
                                    v23 = *(float_u *)&local_278[48];
                                    v27 = *(uint128_t *)&local_238[96];
                                    goto L_b74;
                                }
                                v61 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3));
                                v62 = f32_unordered(as_f32((uint32_t)v48), v61);
                                if (f32_lessgreater(as_f32((uint32_t)v48), v61) || v62) {
                                    v27 = *(uint128_t *)&local_238[96];
                                    v28 = *(uint128_t *)&local_278[32];
                                    v23 = *(float_u *)&local_278[48];
                                    goto continue_b75;
                                }
                                v63 = v_fmax_x86_32x4(v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v44 = *(uint32_u *)local_27c;
                                v27 = *(uint128_t *)&local_238[96];
                                v28 = *(uint128_t *)&local_278[32];
                                v59 = !(as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3)) > as_f32((uint32_t)v63));
                            }
                            v23 = *(float_u *)&local_278[48];
                            if (v59) goto continue_b75;
                        L_b74:
                            a4->f0x10_32 = v31;
                            *(uint128_t *)&local_238[16] = (uint128_t)as_u32(v42);
                            *(uint128_t *)&local_238[32] = (uint128_t)as_u32(v40);
                            *(uint32_u *)local_27c = v44;
                            v25 = (uint128_t)as_u32(v41);
                            v28 = (uint128_t)as_u32(v43);
                        continue_b75:
                            sub_145189ef0(v32);
                            v20 = (uint32_t)v31;
                            v29 = v29 - 1;
                        } while (v29 != 0);
                    }
                    break;
                case 1: case 3:
                    if (v5 < 2) {
                        v7 = v5;
                    } else {
                        v64 = *(float_u *)local_278;
                        v65 = *(float_u *)&local_278[8];
                        v66 = *(uint32_u *)&local_278[4];
                        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                        v68 = *(uint32_u *)&local_278[12];
                        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                        v70 = a4->f0x10_32;
                        v71 = v5 - 1;
                        *(uint32_u *)local_27c = 0;
                        *(ptr_u *)&local_238[80] = v4;
                        v72 = as_f32((uint32_t)v69) + 1.0f;
                        *(uint128_t *)&local_238[64] = *(uint32_u *)(g_14617e1e0 + ((uint64_t)(v13 == 40) << 2));
                        v73 = (uint128_t)as_u32(f32_fma(v65 - v64, 0.5f, v64));
                        *(uint128_t *)&local_238[48] = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                        *(uint64_u *)&local_238[16] = 0x4f000000;
                        *(uint64_u *)&local_238[24] = 0;
                        *(uint128_t *)&local_238[32] = 0;
                        *(uint128_t *)&local_278[48] = 0;
                        v74 = as_f32((uint32_t)v67) + -1.0f;
                        v75 = v71;
                        do {
                            v76 = v70 + ((uint64_t)(a3->f0x4_32 == 40) << 1) - 1;
                            v77 = v76 >= v5 ? 0 : (v76 < 0 ? v71 : (uint32_t)v76);
                            v78 = ((struct class_14663d2d0 *)(*(ptr_u *)(v4->f0x8_64 + ((int64_t)v77 << 3))));
                            if (v78 != NULL) {
                                v78->f0x8_32 = v78->f0x8_32 + 1;
                            }
                            if (a4->f0x3b_8 == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v78, 89))(v78)   == 0) goto continue_b121;
                            }
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v78, 87))(v78, *(uint64_u *)&local_278[24], a4->f0x38_8)   == 0) goto continue_b121;
                            sub_14538eaf0(((struct s_140185980_3 *)(local_1b8)));
                            sub_1445c0440(v78, ((struct s_140185980_3 *)(local_1b8)));
                            v79 = VCALL(v78, 95)(v78, &local_1c8);
                            v80 = *(uint128_t *)local_1b8;
                            v81 = local_1c8;
                            local_158 = *(uint128_t *)&local_1b8[16];
                            local_148 = v80;
                            local_168 = v81;
                            sub_145183200(&local_148, &local_158, local_238, &local_168);
                            v82 = a3->f0x4_32;
                            v83 = v82 == 40;
                            if (v83) {
                                v84 = 3.4028235e38f;
                            } else {
                                v84 = v74;
                            }
                            if (v83) {
                                v85 = v72;
                            } else {
                                v85 = 1.1754944e-38f;
                            }
                            v86 = *(float_u *)&local_238[12];
                            v87 = *(float_u *)local_238;
                            v88 = *(float_u *)&local_238[8];
                            v71 = v71;
                            v89 = *(float_u *)&local_238[4];
                            if (!(v86 >= v85) || !(v84 >= v89) || !(v65 >= v87) || !(v88 >= v64) || !(f32_min_x86(v65, v88) - f32_max_x86(v87, v64) >= 40.0f)) {
                                v4 = ((struct s_1445bf590_32 *)(*(ptr_u *)&local_238[80]));
                                if ((*(uint8_t *)local_27c & 1) != 0) goto continue_b121;
                                v90 = 0;
                            } else {
                                v4 = ((struct s_1445bf590_32 *)(*(ptr_u *)&local_238[80]));
                                v90 = (v79 & 0xffffffffffffff00) | 1;
                                if ((*(uint8_t *)local_27c & 1) == 0) goto L_b120;
                            }
                            if (v82 != 38) {
                                if (!(v88 >= v87)) goto continue_b121;
                                v91 = v_fmax_x86_32x4(v69, v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)*(uint32_u *)&local_238[64], 0, 4, 2, 3));
                                if (!(v86 >= as_f32((uint32_t)v91))) goto continue_b121;
                                v92 = (v86 - as_f32((uint32_t)v91)) * 0.05f;
                                if (v92 > 0.0f) {
                                    v93 = 0.5;
                                } else {
                                    v93 = -0.5;
                                }
                                if ((int32_t)f64_to_i32_trunc(v93 + (double)v92) < 4) goto continue_b121;
                                v94 = v_fround_rdn32x4(v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fsub32x4(v91, v69)));
                                if (0.0f > as_f32((uint32_t)v94)) goto continue_b121;
                            } else {
                                if (!(v88 >= v87)) goto continue_b121;
                                v95 = v_fmin_x86_32x4(v67, v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)*(uint32_u *)&local_238[32], 0, 4, 2, 3));
                                if (!(as_f32((uint32_t)v95) >= v89)) goto continue_b121;
                                v96 = (as_f32((uint32_t)v95) - v89) * 0.05f;
                                if (v96 > 0.0f) {
                                    v97 = 0.5;
                                } else {
                                    v97 = -0.5;
                                }
                                if ((int32_t)f64_to_i32_trunc(v97 + (double)v96) < 4) goto continue_b121;
                                v94 = v_fround_rdn32x4(v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fsub32x4(v95, v67)));
                                if (as_f32((uint32_t)v94) > 0.0f) goto continue_b121;
                            }
                            v98 = v_shuffle32x4((uint128_t)as_u32(v88), (uint128_t)*(uint32_u *)&local_278[48], 0, 4, 2, 3);
                            v99 = v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)*(uint32_u *)&local_238[16], 0, 4, 2, 3);
                            *(float_u *)&local_278[32] = v74;
                            v100 = v_fround_rdn32x4(v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fsub32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v98, v99), v99), *(uint128_u *)&local_238[48])));
                            if ((uint8_t)v90 == 0) {
                                v101 = v_fmuladd32x4(v100, v100, v_fmul32x4(v94, v94));
                                v90 = *(uint32_u *)local_27c;
                                v102 = !(as_f32((uint32_t)v_shuffle32x4(v101, v101, 1, 1, 3, 3)) > as_f32((uint32_t)v101));
                            } else {
                                v103 = v_fmax_x86_32x4(v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000));
                                if (as_f32((uint32_t)v_shuffle32x4(v103, v103, 1, 1, 3, 3)) > as_f32((uint32_t)v103)) {
                                    v90 = *(uint32_u *)local_27c;
                                    v74 = *(float_u *)&local_278[32];
                                    goto L_b120;
                                }
                                v104 = as_f32((uint32_t)v_shuffle32x4(v94, v94, 1, 1, 3, 3));
                                v105 = f32_unordered(as_f32((uint32_t)v94), v104);
                                if (f32_lessgreater(as_f32((uint32_t)v94), v104) || v105) {
                                    v74 = *(float_u *)&local_278[32];
                                    goto continue_b121;
                                }
                                v106 = v_fmax_x86_32x4(v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v90 = *(uint32_u *)local_27c;
                                v102 = !(as_f32((uint32_t)v_shuffle32x4(v106, v106, 1, 1, 3, 3)) > as_f32((uint32_t)v106));
                            }
                            v74 = *(float_u *)&local_278[32];
                            if (v102) goto continue_b121;
                        L_b120:
                            a4->f0x10_32 = v77;
                            *(uint128_t *)&local_238[16] = (uint128_t)as_u32(v87);
                            *(uint128_t *)&local_238[64] = (uint128_t)as_u32(v89);
                            *(uint128_t *)&local_278[48] = (uint128_t)as_u32(v88);
                            *(uint128_t *)&local_238[32] = (uint128_t)as_u32(v86);
                            *(uint32_u *)local_27c = v90;
                        continue_b121:
                            sub_145189ef0(v78);
                            v70 = (uint32_t)v77;
                            v75 = v75 - 1;
                        } while (v75 != 0);
                        v7 = v5;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        }
    } else {
        v107 = a4->f0x10_32;
        a4->f0x10_32 = 0xffffffff;
        if (v5 < 1) {
            v7 = v5;
        } else {
            v108 = v5;
            do {
                if ((a3->f0x9_8 & 1) != 0) {
                    v107 = (v107 < 1 ? v5 : v107) - 1;
                } else {
                    v109 = v107 + 1;
                    v107 = v109 >= v5 ? 0 : v109;
                }
                v110 = (int64_t)v107 << 3;
                v111 = *(ptr_u *)(v4->f0x8_64 + v110);
                if (v111 == NULL) goto continue_b13;
                if (a4->f0x3b_8 == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v111, 89))(v111)   == 0) goto continue_b13;
                    v111 = *(ptr_u *)(v4->f0x8_64 + v110);
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v111, 87))(v111, *(uint64_u *)&local_278[24], a4->f0x38_8)   != 0) {
                    a4->f0x10_32 = v107;
                    v7 = v5;
                    goto L_b127;
                }
            continue_b13:
                v108 = v108 - 1;
            } while (v108 != 0);
            v7 = v5;
        }
    }
L_b127:
    v112 = a4->f0x10_32;
    if (((v112 >= v7) | (v112 < 0)) != 0) {
        v113 = (struct s_1445bf590_33 *)a4->f0x8_64;
        if (v113 != NULL) {
            sub_145189ef0(v113);
        }
        a4->f0x8_64 = 0;
    } else {
        v114 = v4->f0x8_64 + ((uint64_t)(uint32_t)v112 << 3);
        v115 = ((struct class_14663d2d0 *)(*(ptr_u *)v114));
        if (v115 != NULL) {
            v115->f0x8_32 = v115->f0x8_32 + 1;
        }
        v116 = (struct s_1445bf590_33 *)a4->f0x8_64;
        if (v116 != NULL) {
            sub_145189ef0(v116);
            v115 = ((struct class_14663d2d0 *)(*(ptr_u *)v114));
        }
        a4->f0x8_64 = (uint64_t)v115;
    }
    return;
}

void sub_1445c0330(struct s_1445c04a0_0 *a1, struct s_1445c0330_1 *a2, struct s_1445c0330_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1445c0330_32 *v1;
    uint8_t v2, v3;
    struct s_1445c0330_33 *v4;
    struct s_1445c0330_34 *v5, *v9;
    uint32_t v6, v8;
    struct class_14663bde0 *v7;
    uint64_t v10, v12;
    void *v11;

    v1 = (struct s_1445c0330_32 *)a5;
    if (a2->f0x3c_8 != 0) {
        return;
    }
    v2 = a3->f0xa_8;
    if (v1 == NULL) {
        v1 = ((struct s_1445bf590_32 *)(((char *)((void *)a1)) + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v2 + 0x52a4) * 3) << 5) + 0x4ca0));
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x30_32 = v1->f0x38_32;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)(((char *)((void *)v1)) + 64);
    a2->f0x3b_8 = a4;
    a2->f0x3a_8 = 0;
    a2->f0x38_8 = v2;
    a2->f0x34_32 = a3->f0x4_32;
    a2->f0x39_8 = a3->f0x9_8;
    sub_1445c04a0(a1, a2);
    a2->f0x10_32 = 0xffffffff;
    v3 = 1;
    v4 = (struct s_1445c0330_33 *)v1->f0x28_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1445c0330_34 *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = v4->f0x0_32;
            v4->f0x0_32 = v6 - 1;
            if (v6 == 1) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v4);
            }
            v1->f0x28_64 = 0;
            v5 = NULL;
        } else {
            v8 = v5->f0x8_32;
            if (v8 == 0) {
                v5 = NULL;
            } else {
                v5->f0x8_32 = v8 + 2;
                v3 = 0;
            }
        }
    }
    v9 = (struct s_1445c0330_34 *)a2->f0x8_64;
    if (v9 != NULL) {
        sub_145189ef0(v9);
    }
    a2->f0x8_64 = (uint64_t)v5;
    if (v3 == 0) {
        sub_145189ef0(v5);
        v5 = (struct s_1445c0330_34 *)a2->f0x8_64;
    }
    if (v5 == NULL) {
        a2->f0x3c_8 = 1;
        return;
    }
    v10 = v1->f0x10_64;
    if (v10 == 0) {
        a2->f0x3c_8 = 1;
        return;
    }
    v11 = (void *)v1->f0x8_64;
    v12 = 0;
    while (*(uint64_u *)(((char *)(v11)) + (v12 << 3)) != (uint64_t)v5) {
        v12 = v12 + 1;
        if (v10 == v12) {
            a2->f0x3c_8 = 1;
            return;
        }
    }
    a2->f0x10_32 = v12;
    a2->f0x3c_8 = 1;
    return;
}

void sub_1445c0440(struct s_1445c0440_0 *a1, struct s_14511e990_0 *a2)
{
    uint64_t v1;
    uint8_t local_38[32];

    v1 = a1->f0x38_64;
    if (v1 == 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_38)));
        *(v256_u *)a2 = *(v256_u *)local_38;
        return;
    }
    sub_1445c0440(((struct class_14663d2d0 *)(v1)), a2);
    sub_14511e990(a2, ((struct s_14455fc50_35 *)(VCALL(a1, 3)(a1)))); return;
}

void sub_1445c04a0(struct s_1445c04a0_0 *a1, struct s_1445c04a0_1 *a2)
{
    uint64_t rax;
    struct s_1445c04a0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v5, v8, v12, v13, v14;
    void *v6;
    struct s_145189ef0_0 *v7;
    struct class_14663bde0 *v9;
    struct s_1445c0620_0 *v10;
    int32_t v11;
    struct s_1445c04a0_33 *v15;
    uint8_t local_50[11];

    v1 = (struct s_1445c04a0_32 *)a2->f0x0_64;
    v2 = a2->f0x3b_8;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = v1->f0x51_8;
    if (__builtin_expect(!!((((v4 & 3) == 1) & v2) != 1), 0)) {
        if ((v4 & 1) != 0) {
            return;
        }
    } else {
        v5 = v1->f0x10_64;
        if (v5 != 0) {
            v6 = (void *)v1->f0x8_64;
            do {
                v7 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v6)) + (v5 << 3) - 8)));
                if (v7 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_145189ef0)(v7,   &v3);
                }
                v5 = v5 - 1;
            } while (v5 != 0);
            if (v1->f0x18_64 >= 2) {
                v8 = v1->f0x8_64;
                if (v8 != 0) {
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9->vt->vf12__purecall(v9, v8,   &v3);
                    v1->f0x8_64 = 0;
                }
                v1->f0x18_64 = 0;
            }
        }
        v1->f0x10_64 = 0;
        v1->f0x51_8 = 0;
        v3 = (v3 & 0xffffffffffffff00) | a2->f0x3b_8;
    }
    *(uint8_t *)&local_50[8] = 0;
    *(uint8_t *)&local_50[10] = 0;
    *(ptr_u *)local_50 = ((char *)((void *)v1)) + 8;
    *(uint8_t *)&local_50[9] = v3;
    v10 = (struct s_1445c0620_0 *)sub_1445c05f0(((struct s_140001140_32 *)(v1->f0x30_64)), ((struct s_140530500_35 *)(a1)));
    if (v10 == NULL) {
        v11 = a1->f0x68_64;
        if (v11 >= 1) {
            v12 = (uint32_t)v11 & 0x7fffffff;
            v14 = v12 + 1;
            v13 = (v12 << 4) - 8;
            do {
                v15 = ((struct s_1402430f0_32 *)(*(ptr_u *)(a1->f0x60_64 + v13)));
                if ((v15->f0x6b_8 & 2) != 0) {
                    sub_1445c0620(((struct s_1400b5480_35 *)(v15)), local_50);
                }
                v14 = v14 - 1;
                v13 = v13 - 16;
            } while (v14 > 1);
        }
    } else {
        sub_1445c0620(v10, local_50);
    }
    if (*(uint8_t *)&local_50[8] != 1) {
        sub_1445c0670(((struct s_140007210_32 *)(((char *)((void *)v1)) + 8)));
    } else {
        sub_1445c0660(((struct s_140007210_32 *)(((char *)((void *)v1)) + 8)));
    }
    v1->f0x51_8 = (a2->f0x3b_8 << 1) + 1;
    return;
}

void *sub_1445c05f0(struct s_1445bb5a0_0 *a1, struct s_1445bb5a0_1 *a2)
{
    struct s_1445c05f0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1445c05f0_32 *)sub_1445bb5a0(a1, a2);
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
            sub_145189ef0(v1);
            return (void *)v1;
        }
    }
    return NULL;
}

void sub_1445c0620(struct s_1445c0620_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 5)(v2);
    VCALL(v3, 23)(v3, a2); return;
}

void sub_1445c0660(struct s_1445c0660_0 *a1)
{
    sub_1445c11d0(a1, a1->f0x8_64); return;
}

void sub_1445c0670(struct s_1445c0670_0 *a1)
{
    sub_1445c0680(a1, a1->f0x8_64); return;
}

void sub_1445c0680(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v26, v31, v32, v33, v40, v42, v45, v48, v49, v58, v83, v114,
        v115, v116;
    int64_t v4, v54, v56;
    struct s_1445c0680_40 *v9;
    struct s_1445c0680_41 *v10;
    uint128_t v11, v12, v13, v14, v67, v68, v69, v70, v86, v87, v88, v89;
    float v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100;
    void *v27, *v36, *v39, *v41, *v52, *v55, *v57, *v61, *v64, *v82, *v101, *v102, *v105, *v108, *v111;
    struct s_1445c0680_42 *v28;
    bool v29, v35, v44, v51, v60, v104, v110;
    struct s_1445c0680_43 *v30;
    struct s_1445c0680_32 *v34;
    struct s_1445c0680_33 *v37;
    struct s_145189ef0_0 *v38;
    struct s_1445c0680_34 *v43;
    struct s_1445c0680_35 *v46;
    struct s_145189ef0_0 *v47;
    struct s_1445c0680_36 *v50;
    struct s_1445c0680_37 *v53;
    struct s_1445c0680_38 *v59, *v103;
    struct s_1445c0680_39 *v62;
    struct s_145189ef0_0 *v63;
    struct s_1445c0680_44 *v65;
    struct s_1445c0680_45 *v66;
    struct s_1445c0680_46 *v84;
    struct s_1445c0680_47 *v85;
    struct s_1445c0680_48 *v106;
    struct s_145189ef0_0 *v107;
    struct s_1445c0680_49 *v109;
    struct s_1445c0680_50 *v112;
    struct s_145189ef0_0 *v113;
    struct s_1445c0680_51 *v117;
    uint64_t local_4c0;
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[32];
    uint8_t local_478[32];
    uint8_t local_458[32];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[640];

    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_318;
    v2 = 0;
    for (;;) {
        *(uint64_u *)&local_498[16] = v1;
        *(uint64_u *)&local_498[24] = a2;
        v3 = a2 - v2;
        if (__builtin_expect(!!((int64_t)v3 < 10), 0)) {
            v4 = v2 + 1;
            if (v4 < (int64_t)a2) {
                v5 = 0xffffffffffffffff;
                do {
                    local_4c0 = v4;
                    v6 = v5;
                    do {
                        v7 = v2 << 3;
                        v8 = *(uint64_u *)a1 + v7;
                        v9 = ((struct class_14663d2d0 *)(*(ptr_u *)v8));
                        v10 = ((struct class_14663d2d0 *)(*(ptr_u *)(v8 + 8)));
                        sub_14538eaf0(((struct s_140185980_3 *)(local_458)));
                        sub_1445c0440(v10, ((struct s_140185980_3 *)(local_458)));
                        sub_14538eaf0(((struct s_140185980_3 *)(local_478)));
                        sub_1445c0440(v9, ((struct s_140185980_3 *)(local_478)));
                        VCALL(v10, 95)(v10, local_4b8);
                        v11 = *(uint128_t *)local_458;
                        local_338 = *(uint128_t *)&local_458[16];
                        v12 = *(uint128_t *)local_4b8;
                        local_328 = v11;
                        local_348 = v12;
                        sub_145183200(&local_328, &local_338, local_4a8, &local_348);
                        VCALL(v9, 95)(v9, local_498, local_4a8, &local_348);
                        v13 = *(uint128_t *)local_478;
                        v14 = *(uint128_t *)local_498;
                        local_368 = *(uint128_t *)&local_478[16];
                        local_358 = v13;
                        local_378 = v14;
                        sub_145183200(&local_358, &local_368, local_4b8, &local_378);
                        v15 = *(float_u *)&local_4a8[4];
                        v16 = *(float_u *)&local_4b8[4];
                        v17 = *(float_u *)local_4a8 + *(float_u *)&local_4a8[8];
                        v18 = *(float_u *)local_4b8 + *(float_u *)&local_4b8[8];
                        v19 = v15 - v16;
                        if (!(20.0f >= f32_max_x86(v19, as_f32(as_u32(v19) ^ 0x80000000)))) {
                            v20 = *(float_u *)&local_4a8[12];
                            v21 = *(float_u *)&local_4b8[12];
                            v22 = v20 - v21;
                            if (!(20.0f >= f32_max_x86(v22, as_f32(as_u32(v22) ^ 0x80000000)))) {
                                v23 = (v15 + v20) * 0.5f;
                                v24 = (v16 + v21) * 0.5f;
                                v25 = v23 - v24;
                                if (!(20.0f >= f32_max_x86(v25, as_f32(as_u32(v25) ^ 0x80000000)))) {
                                    if (v24 > v23) goto L_b56;
                                    break;
                                }
                            }
                        }
                        if (!(v18 * 0.5f > v17 * 0.5f)) break;
                    L_b56:
                        v26 = *(uint64_u *)a1 + v7;
                        v27 = (void *)(v26 + 8);
                        v28 = ((struct class_14663d2d0 *)(*(ptr_u *)v27));
                        v29 = v28 == NULL;
                        if (!v29) {
                            v28->f0x8_32 = v28->f0x8_32 + 1;
                        }
                        v30 = ((struct class_14663d2d0 *)(*(ptr_u *)v26));
                        if (v30 != NULL) {
                            v30->f0x8_32 = v30->f0x8_32 + 1;
                        }
                        if (!v29) {
                            sub_145189ef0(v28);
                            v30 = ((struct class_14663d2d0 *)(*(ptr_u *)v26));
                            v28->f0x8_32 = v28->f0x8_32 + 1;
                        }
                        *(ptr_u *)v27 = v30;
                        if (v30 != NULL) {
                            sub_145189ef0(v30);
                        }
                        *(ptr_u *)v26 = v28;
                        if (!v29) {
                            sub_145189ef0(v28);
                        }
                        v2 = v2 - 1;
                        v6 = v6 + 1;
                    } while (v6 != 0);
                    v2 = local_4c0;
                    v4 = v2 + 1;
                    v5 = v5 - 1;
                } while ((uint64_t)v4 != *(uint64_u *)&local_498[24]);
            }
            v31 = *(uint64_u *)&local_498[16];
            if (v31 <= (uint64_t)local_318) break;
            v1 = v31 - 16;
            a2 = *(uint64_u *)(v31 - 8);
            v2 = *(uint64_u *)v1;
        } else {
            v32 = v2 << 3;
            v33 = *(uint64_u *)a1 + v32;
            v34 = ((struct class_14663d2d0 *)(*(ptr_u *)v33));
            v35 = v34 == NULL;
            if (!v35) {
                v34->f0x8_32 = v34->f0x8_32 + 1;
            }
            v36 = (void *)(v33 + (v3 >> 1 << 3));
            v37 = ((struct s_140014c20_0 *)(*(ptr_u *)v36));
            if (v37 != NULL) {
                v37->f0x8_32 = v37->f0x8_32 + 1;
            }
            if (!v35) {
                sub_145189ef0(v34);
                v37 = ((struct s_140014c20_0 *)(*(ptr_u *)v36));
                v34->f0x8_32 = v34->f0x8_32 + 1;
            }
            *(ptr_u *)v33 = v37;
            v38 = ((struct class_14663d2d0 *)(*(ptr_u *)v36));
            if (v38 != NULL) {
                sub_145189ef0(v38);
            }
            *(ptr_u *)v36 = v34;
            if (!v35) {
                sub_145189ef0(v34);
            }
            v39 = *(ptr_u *)a1;
            v40 = a2 << 3;
            if ((uint8_t)sub_1445c0fd0(((struct class_14663d2d0 *)(*(uint64_u *)(((char *)(v39)) + v40 - 8))), ((struct class_14663d2d0 *)(*(uint64_u *)(((char *)(v39)) + v32 + 8)))) != 0) {
                v41 = *(ptr_u *)a1;
                v42 = (uint64_t)v41 + v40 - 8;
                v43 = ((struct class_14663d2d0 *)(*(ptr_u *)v42));
                v44 = v43 == NULL;
                if (!v44) {
                    v43->f0x8_32 = v43->f0x8_32 + 1;
                }
                v45 = (uint64_t)v41 + v32 + 8;
                v46 = ((struct s_140014c20_0 *)(*(ptr_u *)v45));
                if (v46 != NULL) {
                    v46->f0x8_32 = v46->f0x8_32 + 1;
                }
                if (!v44) {
                    sub_145189ef0(v43);
                    v46 = ((struct s_140014c20_0 *)(*(ptr_u *)v45));
                    v43->f0x8_32 = v43->f0x8_32 + 1;
                }
                *(ptr_u *)v42 = v46;
                v47 = ((struct class_14663d2d0 *)(*(ptr_u *)v45));
                if (v47 != NULL) {
                    sub_145189ef0(v47);
                }
                *(ptr_u *)v45 = v43;
                if (!v44) {
                    sub_145189ef0(v43);
                }
            }
            v48 = *(uint64_u *)a1 + v32;
            if ((uint8_t)sub_1445c0fd0(((struct class_14663d2d0 *)(*(uint64_u *)v48)), ((struct class_14663d2d0 *)(*(uint64_u *)(v48 + 8)))) != 0) {
                v49 = *(uint64_u *)a1 + v32;
                v50 = ((struct class_14663d2d0 *)(*(ptr_u *)v49));
                v51 = v50 == NULL;
                if (!v51) {
                    v50->f0x8_32 = v50->f0x8_32 + 1;
                }
                v52 = (void *)(v49 + 8);
                v53 = ((struct class_14663d2d0 *)(*(ptr_u *)v52));
                if (v53 != NULL) {
                    v53->f0x8_32 = v53->f0x8_32 + 1;
                }
                if (!v51) {
                    sub_145189ef0(v50);
                    v53 = ((struct class_14663d2d0 *)(*(ptr_u *)v52));
                    v50->f0x8_32 = v50->f0x8_32 + 1;
                }
                *(ptr_u *)v49 = v53;
                if (v53 != NULL) {
                    sub_145189ef0(v53);
                }
                *(ptr_u *)v52 = v50;
                if (!v51) {
                    sub_145189ef0(v50);
                }
            }
            v54 = a2 - 1;
            local_4c0 = v2 + 1;
            v55 = *(ptr_u *)a1;
            if ((uint8_t)sub_1445c0fd0(((struct class_14663d2d0 *)(*(uint64_u *)(((char *)(v55)) + v40 - 8))), ((struct class_14663d2d0 *)(*(uint64_u *)(((char *)(v55)) + v32)))) == 0) {
                v56 = local_4c0;
            } else {
                v57 = *(ptr_u *)a1;
                v58 = (uint64_t)v57 + v40 - 8;
                v59 = ((struct class_14663d2d0 *)(*(ptr_u *)v58));
                v60 = v59 == NULL;
                if (!v60) {
                    v59->f0x8_32 = v59->f0x8_32 + 1;
                }
                v61 = ((char *)(v57)) + v32;
                v62 = ((struct s_140014c20_0 *)(*(ptr_u *)v61));
                if (v62 != NULL) {
                    v62->f0x8_32 = v62->f0x8_32 + 1;
                }
                if (!v60) {
                    sub_145189ef0(v59);
                    v62 = ((struct s_140014c20_0 *)(*(ptr_u *)v61));
                    v59->f0x8_32 = v59->f0x8_32 + 1;
                }
                *(ptr_u *)v58 = v62;
                v63 = ((struct class_14663d2d0 *)(*(ptr_u *)v61));
                if (v63 != NULL) {
                    sub_145189ef0(v63);
                }
                v56 = local_4c0;
                *(ptr_u *)v61 = v59;
                if (!v60) {
                    sub_145189ef0(v59);
                }
            }
            for (;;) {
                v64 = *(ptr_u *)a1;
                v65 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v64)) + v32)));
                v66 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v64)) + (v56 << 3) + 8)));
                sub_14538eaf0(((struct s_140185980_3 *)(local_458)));
                sub_1445c0440(v66, ((struct s_140185980_3 *)(local_458)));
                sub_14538eaf0(((struct s_140185980_3 *)(local_478)));
                sub_1445c0440(v65, ((struct s_140185980_3 *)(local_478)));
                VCALL(v66, 95)(v66, local_4b8);
                v67 = *(uint128_t *)local_458;
                local_398 = *(uint128_t *)&local_458[16];
                v68 = *(uint128_t *)local_4b8;
                local_388 = v67;
                local_3a8 = v68;
                sub_145183200(&local_388, &local_398, local_4a8, &local_3a8);
                VCALL(v65, 95)(v65, local_498, local_4a8, &local_3a8);
                v69 = *(uint128_t *)local_478;
                v70 = *(uint128_t *)local_498;
                local_3c8 = *(uint128_t *)&local_478[16];
                local_3b8 = v69;
                local_3d8 = v70;
                sub_145183200(&local_3b8, &local_3c8, local_4b8, &local_3d8);
                v71 = *(float_u *)&local_4a8[4];
                v72 = *(float_u *)&local_4b8[4];
                v73 = *(float_u *)local_4a8 + *(float_u *)&local_4a8[8];
                v74 = *(float_u *)local_4b8 + *(float_u *)&local_4b8[8];
                v75 = v71 - v72;
                if (20.0f >= f32_max_x86(v75, as_f32(as_u32(v75) ^ 0x80000000))) {
                    v77 = v73 * 0.5f;
                    v76 = v74 * 0.5f;
                } else {
                    v78 = *(float_u *)&local_4a8[12];
                    v79 = *(float_u *)&local_4b8[12];
                    v80 = v78 - v79;
                    if (20.0f >= f32_max_x86(v80, as_f32(as_u32(v80) ^ 0x80000000))) {
                        v77 = v73 * 0.5f;
                        v76 = v74 * 0.5f;
                    } else {
                        v77 = (v71 + v78) * 0.5f;
                        v76 = (v72 + v79) * 0.5f;
                        v81 = v77 - v76;
                        if (20.0f >= f32_max_x86(v81, as_f32(as_u32(v81) ^ 0x80000000))) {
                            v76 = v74 * 0.5f;
                            v77 = v73 * 0.5f;
                        }
                    }
                }
                if (__builtin_expect(!!(v76 > v77), 0)) {
                    v56 = v56 + 1;
                } else {
                    local_4c0 = v56 + 1;
                    for (;;) {
                        v82 = *(ptr_u *)a1;
                        v54 = v54 - 1;
                        v83 = v54 << 3;
                        v84 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v82)) + v83)));
                        v85 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v82)) + v32)));
                        sub_14538eaf0(((struct s_140185980_3 *)(local_458)));
                        sub_1445c0440(v85, ((struct s_140185980_3 *)(local_458)));
                        sub_14538eaf0(((struct s_140185980_3 *)(local_478)));
                        sub_1445c0440(v84, ((struct s_140185980_3 *)(local_478)));
                        VCALL(v85, 95)(v85, local_4b8);
                        v86 = *(uint128_t *)local_458;
                        local_3f8 = *(uint128_t *)&local_458[16];
                        v87 = *(uint128_t *)local_4b8;
                        local_3e8 = v86;
                        local_408 = v87;
                        sub_145183200(&local_3e8, &local_3f8, local_4a8, &local_408);
                        VCALL(v84, 95)(v84, local_498, local_4a8, &local_408);
                        v88 = *(uint128_t *)local_478;
                        v89 = *(uint128_t *)local_498;
                        local_428 = *(uint128_t *)&local_478[16];
                        local_418 = v88;
                        local_438 = v89;
                        sub_145183200(&local_418, &local_428, local_4b8, &local_438);
                        v90 = *(float_u *)&local_4a8[4];
                        v91 = *(float_u *)&local_4b8[4];
                        v92 = *(float_u *)local_4a8 + *(float_u *)&local_4a8[8];
                        v93 = *(float_u *)local_4b8 + *(float_u *)&local_4b8[8];
                        v94 = v90 - v91;
                        if (!(20.0f >= f32_max_x86(v94, as_f32(as_u32(v94) ^ 0x80000000)))) {
                            v95 = *(float_u *)&local_4a8[12];
                            v96 = *(float_u *)&local_4b8[12];
                            v97 = v95 - v96;
                            if (!(20.0f >= f32_max_x86(v97, as_f32(as_u32(v97) ^ 0x80000000)))) {
                                v98 = (v90 + v95) * 0.5f;
                                v99 = (v91 + v96) * 0.5f;
                                v100 = v98 - v99;
                                if (!(20.0f >= f32_max_x86(v100, as_f32(as_u32(v100) ^ 0x80000000)))) {
                                    if (v99 > v98) continue;
                                    break;
                                }
                            }
                        }
                        if (!(v93 * 0.5f > v92 * 0.5f)) break;
                    }
                    v101 = *(ptr_u *)a1;
                    if (v56 >= v54) break;
                    v56 = local_4c0;
                    v102 = ((char *)(v101)) + (v56 << 3);
                    v103 = ((struct class_14663d2d0 *)(*(ptr_u *)v102));
                    v104 = v103 == NULL;
                    if (!v104) {
                        v103->f0x8_32 = v103->f0x8_32 + 1;
                    }
                    v105 = ((char *)(v101)) + v83;
                    v106 = ((struct s_140014c20_0 *)(*(ptr_u *)v105));
                    if (v106 != NULL) {
                        v106->f0x8_32 = v106->f0x8_32 + 1;
                    }
                    if (!v104) {
                        sub_145189ef0(v103);
                        v106 = ((struct s_140014c20_0 *)(*(ptr_u *)v105));
                        v103->f0x8_32 = v103->f0x8_32 + 1;
                    }
                    *(ptr_u *)v102 = v106;
                    v107 = ((struct class_14663d2d0 *)(*(ptr_u *)v105));
                    if (v107 != NULL) {
                        sub_145189ef0(v107);
                    }
                    *(ptr_u *)v105 = v103;
                    if (v104) continue;
                    sub_145189ef0(v103);
                }
            }
            v108 = ((char *)(v101)) + v32;
            v109 = ((struct class_14663d2d0 *)(*(ptr_u *)v108));
            a2 = *(uint64_u *)&local_498[24];
            v110 = v109 == NULL;
            if (!v110) {
                v109->f0x8_32 = v109->f0x8_32 + 1;
            }
            v111 = ((char *)(v101)) + v83;
            v112 = ((struct s_140014c20_0 *)(*(ptr_u *)v111));
            if (v112 != NULL) {
                v112->f0x8_32 = v112->f0x8_32 + 1;
            }
            if (!v110) {
                sub_145189ef0(v109);
                v112 = ((struct s_140014c20_0 *)(*(ptr_u *)v111));
                v109->f0x8_32 = v109->f0x8_32 + 1;
            }
            *(ptr_u *)v108 = v112;
            v113 = ((struct class_14663d2d0 *)(*(ptr_u *)v111));
            if (v113 != NULL) {
                sub_145189ef0(v113);
            }
            *(ptr_u *)v111 = v109;
            if (!v110) {
                sub_145189ef0(v109);
            }
            v114 = local_4c0;
            if ((int64_t)(v54 - v2) <= (int64_t)(a2 - v114)) {
                v115 = a2;
                a2 = v54;
                v54 = v115;
            } else {
                v116 = v2;
                v2 = v114;
                v114 = v116;
            }
            v117 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_498[16]));
            v117->f0x0_64 = v114;
            v117->f0x8_64 = v54;
            v1 = (uint64_t)v117 + 16;
        }
    }
    return;
}

uint64_t sub_1445c0fd0(struct s_1445c0fd0_0 *a1, struct s_1445c0fd0_1 *a2)
{
    uint128_t v1, v2, v4, v5;
    uint64_t v3;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];

    sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
    sub_1445c0440(a1, ((struct s_140185980_3 *)(local_98)));
    sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
    sub_1445c0440(a2, ((struct s_140185980_3 *)(local_b8)));
    VCALL(a1, 95)(a1, local_148);
    v1 = *(uint128_t *)local_98;
    local_e8 = *(uint128_t *)&local_98[16];
    v2 = *(uint128_t *)local_148;
    local_d8 = v1;
    local_f8 = v2;
    sub_145183200(&local_d8, &local_e8, local_138, &local_f8);
    v3 = VCALL(a2, 95)(a2, &local_c8, local_138, &local_f8);
    v4 = *(uint128_t *)local_b8;
    local_118 = *(uint128_t *)&local_b8[16];
    v5 = local_c8;
    local_108 = v4;
    local_128 = v5;
    sub_145183200(&local_108, &local_118, local_148, &local_128);
    v6 = *(float_u *)&local_138[4];
    v7 = *(float_u *)&local_148[4];
    v9 = *(float_u *)local_148 + *(float_u *)&local_148[8];
    v8 = *(float_u *)local_138 + *(float_u *)&local_138[8];
    v10 = v6 - v7;
    if (!(20.0f >= f32_max_x86(v10, as_f32(as_u32(v10) ^ 0x80000000)))) {
        v11 = *(float_u *)&local_138[12];
        v12 = *(float_u *)&local_148[12];
        v13 = v11 - v12;
        if (!(20.0f >= f32_max_x86(v13, as_f32(as_u32(v13) ^ 0x80000000)))) {
            v14 = (v11 + v6) * 0.5f;
            v15 = (v7 + v12) * 0.5f;
            v16 = v14 - v15;
            if (!(20.0f >= f32_max_x86(v16, as_f32(as_u32(v16) ^ 0x80000000)))) {
                return (v3 & 0xffffffffffffff00) | (uint8_t)!!(v15 > v14);
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)!!(v9 * 0.5f > v8 * 0.5f);
}

void sub_1445c11d0(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v5, v6, v10, v12, v16, v17, v18, v25, v28, v29, v41, v60, v61;
    int64_t v2, v4, v15, v39, v40, v49;
    struct s_1445c11d0_38 *v7;
    struct s_1445c11d0_39 *v8, *v11;
    struct s_1445c11d0_40 *v9;
    void *v13, *v14, *v21, *v24, *v33, *v37, *v43, *v45, *v46, *v53, *v54, *v57, *v58;
    struct s_1445c11d0_32 *v19;
    bool v20, v52, v56;
    struct s_1445c11d0_33 *v22;
    struct s_145189ef0_0 *v23;
    struct s_1445c11d0_34 *v26;
    int16_t v27, v31, v35, v36, v48;
    struct s_1445c11d0_35 *v30;
    struct s_145189ef0_0 *v32;
    struct s_1445c11d0_36 *v34;
    struct s_145189ef0_0 *v38;
    struct s_1445c11d0_37 *v42, *v50;
    struct s_145189ef0_0 *v44;
    struct s_1445c11d0_41 *v47;
    struct s_1445c11d0_42 *v51;
    struct s_145189ef0_0 *v55;
    struct s_145189ef0_0 *v59;
    struct s_1445c11d0_43 *v62;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    v2 = 0;
    for (;;) {
        local_2d8 = v1;
        local_2d0 = a2;
        v3 = a2 - v2;
        if (__builtin_expect(!!((int64_t)v3 < 10), 0)) {
            v4 = v2 + 1;
            if (v4 < (int64_t)a2) {
                v5 = v2 << 3;
                v6 = 0;
                do {
                    v7 = (struct s_1445c11d0_38 *)(*(uint64_u *)a1 + (v2 << 3));
                    v8 = (struct s_1445c11d0_39 *)v7->f0x8_64;
                    v9 = (struct s_1445c11d0_40 *)v7->f0x0_64;
                    if ((int16_t)v8->f0xbc_16 >= (int16_t)v9->f0xbc_16) goto continue_b34;
                    v10 = v6;
                    do {
                        v8->f0x8_32 = v8->f0x8_32 + 1;
                        v9->f0x8_32 = v9->f0x8_32 + 1;
                        sub_145189ef0(v8);
                        v11 = (struct s_1445c11d0_39 *)v7->f0x0_64;
                        v7->f0x8_64 = (uint64_t)v11;
                        v8->f0x8_32 = v8->f0x8_32 + 1;
                        if (v11 != NULL) {
                            sub_145189ef0(v11);
                        }
                        v7->f0x0_64 = (uint64_t)v8;
                        sub_145189ef0(v8);
                        v12 = v10 - 1;
                        if (v10 == 0) break;
                        v13 = *(ptr_u *)a1;
                        v14 = ((char *)(v13)) + v5;
                        v8 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v14)) + (v10 << 3))));
                        v9 = ((struct s_1445c11d0_34 *)(*(ptr_u *)(((char *)(v14)) + (v12 << 3))));
                        v7 = ((struct s_1445c11d0_38 *)(((char *)(v13)) + (v2 << 3) - 8));
                        v10 = v12;
                        v2 = v2 - 1;
                    } while ((int16_t)v8->f0xbc_16 < (int16_t)v9->f0xbc_16);
                continue_b34:
                    v15 = v4 + 1;
                    v2 = v4;
                    v4 = v15;
                    v6 = v6 + 1;
                } while ((uint64_t)v4 != local_2d0);
            }
            v16 = local_2d8;
            if (v16 <= (uint64_t)local_2c8) break;
            v1 = v16 - 16;
            a2 = *(uint64_u *)(v16 - 8);
            v2 = *(uint64_u *)v1;
        } else {
            v17 = v2 << 3;
            v18 = *(uint64_u *)a1 + v17;
            v19 = ((struct class_14663d2d0 *)(*(ptr_u *)v18));
            v20 = v19 == NULL;
            if (!v20) {
                v19->f0x8_32 = v19->f0x8_32 + 1;
            }
            v21 = (void *)(v18 + (v3 >> 1 << 3));
            v22 = ((struct s_140014c20_0 *)(*(ptr_u *)v21));
            if (v22 != NULL) {
                v22->f0x8_32 = v22->f0x8_32 + 1;
            }
            if (!v20) {
                sub_145189ef0(v19);
                v22 = ((struct s_140014c20_0 *)(*(ptr_u *)v21));
                v19->f0x8_32 = v19->f0x8_32 + 1;
            }
            *(ptr_u *)v18 = v22;
            v23 = ((struct class_14663d2d0 *)(*(ptr_u *)v21));
            if (v23 != NULL) {
                sub_145189ef0(v23);
            }
            *(ptr_u *)v21 = v19;
            if (!v20) {
                sub_145189ef0(v19);
            }
            v24 = *(ptr_u *)a1;
            v25 = (uint64_t)v24 + v17 + 8;
            v26 = ((struct s_1445c11d0_34 *)(*(ptr_u *)v25));
            v27 = v26->f0xbc_16;
            v28 = a2 << 3;
            v29 = (uint64_t)v24 + v28 - 8;
            v30 = ((struct class_14663d2d0 *)(*(ptr_u *)v29));
            if (__builtin_expect(!!((int16_t)v30->f0xbc_16 >= v27), 0)) {
                v31 = v27;
            } else {
                v30->f0x8_32 = v30->f0x8_32 + 1;
                v26->f0x8_32 = v26->f0x8_32 + 1;
                sub_145189ef0(v30);
                v32 = ((struct class_14663d2d0 *)(*(ptr_u *)v25));
                *(ptr_u *)v29 = v32;
                v30->f0x8_32 = v30->f0x8_32 + 1;
                if (v32 != NULL) {
                    sub_145189ef0(v32);
                }
                *(ptr_u *)v25 = v30;
                sub_145189ef0(v30);
                v24 = *(ptr_u *)a1;
                v26 = ((struct s_1445c11d0_34 *)(*(ptr_u *)(((char *)(v24)) + v17 + 8)));
                v31 = v26->f0xbc_16;
            }
            v33 = ((char *)(v24)) + v17;
            v34 = ((struct class_14663d2d0 *)(*(ptr_u *)v33));
            v35 = v34->f0xbc_16;
            if (v35 >= v31) {
                v36 = v35;
            } else {
                v34->f0x8_32 = v34->f0x8_32 + 1;
                v26->f0x8_32 = v26->f0x8_32 + 1;
                sub_145189ef0(v34);
                v37 = ((char *)(v33)) + 8;
                v38 = ((struct class_14663d2d0 *)(*(ptr_u *)v37));
                *(ptr_u *)v33 = v38;
                v34->f0x8_32 = v34->f0x8_32 + 1;
                if (v38 != NULL) {
                    sub_145189ef0(v38);
                }
                *(ptr_u *)v37 = v34;
                sub_145189ef0(v34);
                v24 = *(ptr_u *)a1;
                v34 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v24)) + v17)));
                v36 = v34->f0xbc_16;
            }
            v39 = v2 + 1;
            v40 = a2 - 1;
            v41 = (uint64_t)v24 + v28 - 8;
            v42 = ((struct class_14663d2d0 *)(*(ptr_u *)v41));
            if ((int16_t)v42->f0xbc_16 < v36) {
                v42->f0x8_32 = v42->f0x8_32 + 1;
                v34->f0x8_32 = v34->f0x8_32 + 1;
                sub_145189ef0(v42);
                v43 = ((char *)(v24)) + v17;
                v44 = ((struct class_14663d2d0 *)(*(ptr_u *)v43));
                *(ptr_u *)v41 = v44;
                v42->f0x8_32 = v42->f0x8_32 + 1;
                if (v44 != NULL) {
                    sub_145189ef0(v44);
                }
                *(ptr_u *)v43 = v42;
                sub_145189ef0(v42);
            }
            for (;;) {
                v45 = *(ptr_u *)a1;
                v46 = ((char *)(v45)) + v17;
                v47 = ((struct class_14663d2d0 *)(*(ptr_u *)v46));
                v48 = v47->f0xbc_16;
                v49 = v39;
                for (;;) {
                    v39 = v49 + 1;
                    v50 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v45)) + (v49 << 3) + 8)));
                    if ((int16_t)v50->f0xbc_16 < v48) {
                        v49 = v39;
                    } else {
                        break;
                    }
                }
                do {
                    v51 = ((struct s_1445c11d0_34 *)(*(ptr_u *)(((char *)(v45)) + (v40 << 3) - 8)));
                    v40 = v40 - 1;
                } while (v48 < (int16_t)v51->f0xbc_16);
                if (v49 >= v40) break;
                v52 = v50 == NULL;
                if (v52) {
                    v53 = ((char *)((void *)v51)) + 8;
                } else {
                    v50->f0x8_32 = v50->f0x8_32 + 1;
                    v51->f0x8_32 = v51->f0x8_32 + 1;
                    sub_145189ef0(v50);
                    v53 = ((char *)((void *)v50)) + 8;
                    v51 = ((struct s_1445c11d0_34 *)(*(ptr_u *)(((char *)(v45)) + (v40 << 3))));
                }
                *(uint32_u *)v53 = *(uint32_u *)v53 + 1;
                *(ptr_u *)(((char *)(v45)) + (v39 << 3)) = v51;
                v54 = ((char *)(v45)) + (v40 << 3);
                v55 = ((struct class_14663d2d0 *)(*(ptr_u *)v54));
                if (v55 != NULL) {
                    sub_145189ef0(v55);
                }
                *(ptr_u *)v54 = v50;
                if (v52) continue;
                sub_145189ef0(v50);
            }
            v56 = v47 == NULL;
            if (v56) {
                v57 = ((char *)((void *)v51)) + 8;
            } else {
                v47->f0x8_32 = v47->f0x8_32 + 1;
                v51->f0x8_32 = v51->f0x8_32 + 1;
                sub_145189ef0(v47);
                v57 = ((char *)((void *)v47)) + 8;
                v51 = ((struct s_1445c11d0_34 *)(*(ptr_u *)(((char *)(v45)) + (v40 << 3))));
            }
            *(uint32_u *)v57 = *(uint32_u *)v57 + 1;
            *(ptr_u *)v46 = v51;
            v58 = ((char *)(v45)) + (v40 << 3);
            v59 = ((struct class_14663d2d0 *)(*(ptr_u *)v58));
            if (v59 != NULL) {
                sub_145189ef0(v59);
            }
            *(ptr_u *)v58 = v47;
            if (!v56) {
                sub_145189ef0(v47);
            }
            a2 = local_2d0;
            if (v40 - v2 <= (int64_t)(a2 - v39)) {
                v60 = a2;
                a2 = v40;
                v40 = v60;
            } else {
                v61 = v2;
                v2 = v39;
                v39 = v61;
            }
            v62 = (struct s_1445c11d0_43 *)local_2d8;
            v62->f0x8_64 = v40;
            v62->f0x0_64 = v39;
            v1 = (uint64_t)v62 + 16;
        }
    }
    return;
}

void sub_1445c1560(struct s_1445c1560_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2, *v5;
    struct s_14503e5c0_0 *v4;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1456beaa0(a1, ((uint64_t)(a1)), 0); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = a2 << 3;
    v4 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v2)) + v3)));
    if (v4 != NULL) {
        sub_14503e5c0(v4);
        v2 = (void *)a1->f0x0_64;
        v1 = a1->f0x8_64;
    }
    v5 = ((char *)(v2)) + v3;
    memmove(v5, ((char *)(v5)) + 8, (~a2 + v1) << 3);
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}

void sub_1445c15d0(struct class_146636ac0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v10, v13, v15, v19, v24, v25, v27, v29, v31, v36, v37;
    struct s_1445c15d0_32 *v2, *v9, *v23;
    void *v6, *v12, *v21, *v28;
    struct s_1445c15d0_33 *v7;
    struct class_14663e450 *v8, *v22;
    struct s_145189ef0_0 *v11;
    struct s_1445c15d0_34 *v14, *v20, *v30;
    struct class_14663bde0 *v16;
    struct s_1445c15d0_35 *v17;
    struct s_140d466f0_0 *v18;
    struct s_145189ef0_0 *v26;
    struct class_14663bde0 *v32;
    struct s_1445c15d0_36 *v33;
    struct s_140d466f0_0 *v34;
    struct s_1445c15d0_37 *v35;

    if (__builtin_expect(!!((uint32_t)a2 != 0), 1)) {
        v1 = a1->f0x68_64;
        if (v1 == 0) {
            return;
        }
        v2 = (struct s_1445c15d0_32 *)a1->f0x60_64;
        v3 = 0;
        v4 = 1;
        for (;;) {
            v5 = v3 << 4;
            v6 = ((char *)((void *)v2)) + v5;
            if (*(uint32_u *)v6 == (uint32_t)a2) break;
            v3 = (uint32_t)v4;
            if (v1 <= v3) {
                return;
            }
            v4 = (uint32_t)v4 + 1;
        }
        v7 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v6)) + 8)));
        if (v7 != NULL) {
            v7->f0x8_32 = v7->f0x8_32 + 1;
        }
        VCALL(v7, 77)(v7, a2, v4);
        v8 = (struct class_14663e450 *)a1->f0x18_64;
        v8->vt->vf7(v8);
        VCALL(v7, 61)(v7);
        v9 = (struct s_1445c15d0_32 *)a1->f0x60_64;
        v10 = a1->f0x68_64;
        if (v10 != 1) {
            v11 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)((void *)v9)) + v5 + 8)));
            if (v11 != NULL) {
                sub_145189ef0(v11);
                v9 = (struct s_1445c15d0_32 *)a1->f0x60_64;
                v10 = a1->f0x68_64;
            }
            v12 = ((char *)((void *)v9)) + v5;
            memmove(v12, ((char *)(v12)) + 16, (~v3 + v10) << 4);
            v13 = a1->f0x68_64 - 1;
        } else {
            v14 = (struct s_1445c15d0_34 *)v9->f0x8_64;
            if (v14 != NULL) {
                sub_145189ef0(v14);
            }
            if (a1->f0x70_64 >= 2) {
                v15 = a1->f0x60_64;
                if (v15 != 0) {
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16->vt->vf12__purecall(v16, v15);
                    a1->f0x60_64 = 0;
                }
                a1->f0x70_64 = 0;
            }
            v13 = 0;
        }
        a1->f0x68_64 = v13;
        a1->f0x52d1_8 = a1->f0x52d1_8 | 1;
        v17 = (struct s_1445c15d0_35 *)sub_145159650(v7);
        if (v17 != NULL) {
            v18 = (struct s_140d466f0_0 *)v17->f0x30_64;
            if (v18 != NULL) {
                sub_140d466f0(v18, v3, 1);
            }
        }
        sub_145189ef0(v7); return;
    }
    sub_1445c1990(a1);
    sub_1456be6b0(a1);
    v19 = a1->f0x68_64;
    if (v19 == 0) {
        v20 = NULL;
    } else {
        v20 = ((struct class_14663d2d0 *)(*(ptr_u *)(a1->f0x60_64 + 8)));
        if (v20 != NULL) {
            v20->f0x8_32 = v20->f0x8_32 + 1;
        }
        for (;;) {
            v21 = *(ptr_u *)(a1->f0x60_64 + (v19 << 4) - 8);
            VCALL(v21, 77)(v21);
            v22 = (struct class_14663e450 *)a1->f0x18_64;
            v22->vt->vf7(v22);
            VCALL(v21, 61)(v21);
            v23 = (struct s_1445c15d0_32 *)a1->f0x60_64;
            v24 = a1->f0x68_64;
            if (v24 == 1) break;
            v25 = (v24 - 1) << 4;
            v26 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)((void *)v23)) + v25 + 8)));
            if (v26 == NULL) {
                v27 = v24;
            } else {
                sub_145189ef0(v26);
                v27 = a1->f0x68_64;
                v23 = (struct s_1445c15d0_32 *)a1->f0x60_64;
            }
            v28 = ((char *)((void *)v23)) + v25;
            memmove(v28, ((char *)(v28)) + 16, (v27 - v24) << 4);
            v29 = a1->f0x68_64;
            v19 = v29 - 1;
            a1->f0x68_64 = v19;
            if (v29 == 1) goto L_b39;
        }
        v30 = (struct s_1445c15d0_34 *)v23->f0x8_64;
        if (v30 != NULL) {
            sub_145189ef0(v30);
        }
        if (a1->f0x70_64 >= 2) {
            v31 = a1->f0x60_64;
            if (v31 != 0) {
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v32->vt->vf12__purecall(v32, v31);
                a1->f0x60_64 = 0;
            }
            a1->f0x70_64 = 0;
        }
        a1->f0x68_64 = 0;
    }
L_b39:
    v33 = (struct s_1445c15d0_36 *)sub_145159650(v20);
    if (v33 != NULL) {
        v34 = (struct s_140d466f0_0 *)v33->f0x30_64;
        if (v34 != NULL) {
            v35 = (struct s_1445c15d0_37 *)sub_145159620(v34);
            v36 = v35->f0x90_64;
            if (v36 == 0) {
                v37 = 0;
            } else if (((uint8_t)v36 & 1) != 0) {
                v37 = *(uint64_u *)((v36 & 0xfffffffffffffffe) + 8);
            } else {
                v37 = 2 - (uint64_t)(v35->f0x98_64 == 0);
            }
            sub_140d466f0(v34, 0, v37);
        }
    }
    sub_145189ef0(v20);
    a1->f0x58_64 = 0;
    a1->f0x25c_32 = 0x3daaaaab;
    a1->f0x52d1_8 = a1->f0x52d1_8 | 1;
    return;
}

void sub_1445c1890(struct class_146636ac0 *a1)
{
    void *v1, *v3, *v4, *v8, *v9, *v11, *v12, *v14;
    uint64_t v2, v10, v15;
    struct s_1445c1890_32 *v5;
    int32_t v6;
    struct class_14663bde0 *v7;
    struct s_145189ef0_0 *v13;
    struct class_14663bde0 *v16;

    if (a1->f0x52a0_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x4ca0;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + v2 * 96;
        v4 = ((char *)(v3)) + 48;
        v5 = ((struct s_14006aff0_33 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            v6 = v5->f0x0_32;
            v5->f0x0_32 = v6 - 1;
            if (v6 <= 1) {
                sub_1402bd670(((struct s_1402bd670_0 *)(v5)));
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v5);
            }
        }
        *(uint64_u *)v4 = 0;
        v8 = ((char *)(v3)) + 81;
        if ((*(uint8_t *)v8 & 1) == 0) goto continue_b16;
        v9 = ((char *)(v3)) + 16;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            v11 = ((char *)(v3)) + 8;
            v12 = *(ptr_u *)v11;
            do {
                v13 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v12)) + (v10 << 3) - 8)));
                if (v13 != NULL) {
                    sub_145189ef0(v13);
                }
                v10 = v10 - 1;
            } while (v10 != 0);
            v14 = ((char *)(v3)) + 24;
            if (*(uint64_u *)v14 >= 2) {
                v15 = *(uint64_u *)v11;
                if (v15 != 0) {
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v16->vt->vf12__purecall(v16, v15);
                    *(uint64_u *)v11 = 0;
                }
                *(uint64_u *)v14 = 0;
            }
        }
        *(uint64_u *)v9 = 0;
        *(uint8_t *)v8 = 0;
    continue_b16:
        *(uint32_u *)(((char *)(v3)) + 56) = 0;
        v2 = v2 + 1;
    } while (v2 < a1->f0x52a0_32);
    return;
}

void sub_1445c1990(struct class_146636ac0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 0x4b28) = 0;
    a1->f0x4b54_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 0x4b58) = 0;
    a1->f0x4b84_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 0x4b88) = 0;
    a1->f0x4bb4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 0x4bb8) = 0;
    a1->f0x4be4_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 0x4be8) = 0;
    a1->f0x4c14_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 0x4c18) = 0;
    a1->f0x4c44_32 = 0xffffffff;
    return;
}
