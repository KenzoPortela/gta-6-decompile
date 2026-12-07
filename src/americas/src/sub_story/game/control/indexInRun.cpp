#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/indexInRun.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/network/network_1416450e0.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d00e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d0de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d0e30.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d27130(void *a1, uint64_t a2, void *a3)
{
    *(uint32_u *)a3 = (uint32_t)sub_1445d0740(a1, a2);
    return;
}

void sub_144d27150(struct s_144d27150_0 *a1, void *a2, int32_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    uint64_t local_30;

    v1 = a6;
    sub_141725730(&local_30, a4, a5);
    v2 = (void *)(local_30 & 0xfffffffffffffffc);
    *(uint32_u *)a2 = (uint32_t)sub_1445d0a80(a1->f0x58_64, (uint32_t)a3, ((char *)(v2)) + 12, v1);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    return;
}

void sub_144d271d0(void *a1, void *a2, uint64_t a3, int32_t a4)
{
    *(uint8_t *)a2 = (uint8_t)sub_1445d0670(((struct s_140045f20_0 *)(((char *)(a1)) + 64)), (int64_t)(int32_t)a3, (int64_t)(int32_t)(a4 > (int32_t)a3 ? (uint32_t)a4 : (uint32_t)(a3 + 1)));
    return;
}

void sub_144d27200(struct s_144d27200_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_144d27200_35 *v2, *v3;
    uint32_t v4, v5, v8;
    void *v6, *v7;
    struct class_14663bde0 *v9;
    uint64_t local_20;

    sub_1445d0800(((struct s_1401160a0_1 *)(((char *)((void *)a1)) + 64)), ((struct s_140094bc0_1 *)(&local_20)), a3);
    v1 = local_20 & 0xfffffffffffffffc;
    v2 = (struct s_144d27200_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(v1 + 12)), *(uint64_u *)v1 & 0x7fffffffffffffff);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a2 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    v6 = (void *)(local_20 & 0xfffffffffffffffc);
    v7 = ((char *)(v6)) + 8;
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 == 1) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v6);
    }
    return;
}

void sub_144d272a0(struct s_144d272a0_0 *a1, void *a2, uint64_t a3, int32_t a4, uint8_t a5)
{
    uint64_t v1;
    struct s_144d272a0_35 *v2, *v3;
    uint32_t v4, v5, v8;
    void *v6, *v7;
    struct class_14663bde0 *v9;
    uint64_t local_20;

    sub_1445d0760(((struct s_141c8db50_33 *)(((char *)((void *)a1)) + 64)), ((struct s_140094bc0_1 *)(&local_20)), (int64_t)(int32_t)a3, (int64_t)(int32_t)(a4 > (int32_t)a3 ? (uint32_t)a4 : (uint32_t)(a3 + 1)), a5);
    v1 = local_20 & 0xfffffffffffffffc;
    v2 = (struct s_144d272a0_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(v1 + 12)), *(uint64_u *)v1 & 0x7fffffffffffffff);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a2 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    v6 = (void *)(local_20 & 0xfffffffffffffffc);
    v7 = ((char *)(v6)) + 8;
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 == 1) {
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v6);
    }
    return;
}

void sub_144d27350(struct s_144d27350_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    struct s_144d27350_33 *v1;
    struct s_144d27350_35 *v2;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[96];

    v1 = ((struct s_144d27350_33 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(v1->f0x248_64 + 208))), &local_b0);
    v2 = (struct s_144d27350_35 *)local_b0;
    local_b8 = (uint64_t)v2;
    sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
    *(uint128_t *)&local_98[32] = 0;
    local_a8 = (uint64_t)&g_1467308a0;
    *(ptr_u *)&local_98[80] = v1;
    *(ptr_u *)&local_98[88] = v2;
    sub_1445d0180(((char *)((void *)a1)) + 64, ((struct s_1445d0180_1 *)(&local_a8)), (int64_t)a3, (int64_t)a4);
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1417f3cb0(a2);
    *(ptr_u *)a2 = v2;
    sub_1417f3cb0(&local_b8);
    return;
}

void sub_144d27420(struct s_144d27420_0 *a1)
{
    struct s_140dc9370_1 *v1;
    struct s_144d27420_34 *v2;
    uint32_t v3, v5, v6, v9, v14, v15, v16, v17, v20, v22, v24, v25, v28, v29, v32, v33, v36, v37, v40,
        v41, v44, v45, v48, v52, v55, v56, v59, v60, v63, v64, v66, v67, v69, v70, v73, v74, v76, v77,
        v79, v81, v82;
    struct s_144d27420_35 *v4;
    uint8_t v7;
    struct s_144d27420_36 *v8;
    void *v10, *v11, *v80;
    struct s_144d27420_37 *v12;
    struct s_144d27420_38 *v13;
    double v18, v21, v26, v30, v34, v38, v42, v46, v53, v57, v61, v71;
    struct s_144d27420_39 *v19;
    struct s_144d27420_40 *v23;
    struct s_144d27420_41 *v27;
    struct s_144d27420_42 *v31;
    struct s_144d27420_43 *v35;
    struct s_144d27420_44 *v39;
    struct s_144d27420_45 *v43;
    struct s_144d27420_46 *v47;
    float v49, v50, v51;
    struct s_144d27420_47 *v54;
    struct s_144d27420_48 *v58;
    struct s_144d27420_49 *v62;
    struct s_144d27420_50 *v65;
    struct s_144d27420_51 *v68;
    struct s_144d27420_52 *v72;
    struct s_144d27420_53 *v75;
    struct s_144d27420_54 *v78;
    uint8_t local_d0[24];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_88;
    uint64_t local_80;

    sub_1416450e0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 520) + 208))), &local_80);
    v1 = (struct s_140dc9370_1 *)local_80;
    local_b0 = (uint64_t)v1;
    v2 = ((struct s_140bd7660_34 *)(*(ptr_u *)(a1->f0x60_64 + 16)));
    *(uint64_u *)&local_d0[8] = 0;
    v3 = a1->f0x48_32;
    *(uint32_u *)local_d0 = 3;
    *(uint32_u *)&local_d0[16] = v3;
    v4 = (struct s_144d27420_35 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("indexInRun")));
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v4, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    v6 = *(uint32_u *)local_d0;
    v7 = a1->f0x58_8;
    if (__builtin_expect(!!((v6 & 0x1e) >= 10), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) + 1;
    *(uint8_t *)&local_d0[16] = v7;
    v8 = (struct s_144d27420_36 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("selected")), 8, 0);
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v8, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v8, __noarg);
    }
    v10 = (void *)a1->f0x40_64;
    v11 = (void *)VCALL(v10, 1)(v10);
    v12 = (struct s_144d27420_37 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), v11);
    local_88 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_a8)), &local_88);
    v13 = (struct s_144d27420_38 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("font")));
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v13, ((struct s_14041fc70_0 *)(local_a8)), 0);
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v13, __noarg);
    }
    v15 = *(uint32_u *)local_a8;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v16 = v12->f0x18_32;
    v12->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_140d0a190(v12, __noarg);
    }
    v17 = *(uint32_u *)local_d0;
    v18 = (double)(float)(int64_t)(uint64_t)a1->f0x54_32;
    if (__builtin_expect(!!((v17 & 0x1e) > 9), 0)) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v18;
    v19 = (struct s_144d27420_39 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("color")), 5, 0);
    v19->f0x18_32 = v19->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v19, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v19, __noarg);
    }
    v21 = (double)a1->f0x50_f32;
    v22 = *(uint32_u *)local_d0;
    if (__builtin_expect(!!((v22 & 0x1e) > 9), 0)) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v21;
    v23 = (struct s_144d27420_40 *)sub_140d3da50(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("height")), 6, 0);
    v23->f0x18_32 = v23->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v23, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_140d0a190(v23, __noarg);
    }
    v25 = *(uint32_u *)local_d0;
    v26 = (double)(a1->f0x10_f32 * 0.05f);
    if (__builtin_expect(!!((v25 & 0x1e) > 9), 0)) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v26;
    v27 = (struct s_144d27420_41 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("matrix_a")));
    v27->f0x18_32 = v27->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v27, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_140d0a190(v27, __noarg);
    }
    v29 = *(uint32_u *)local_d0;
    v30 = (double)(a1->f0x20_f32 * 0.05f);
    if (__builtin_expect(!!((v29 & 0x1e) > 9), 0)) {
        if ((v29 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v30;
    v31 = (struct s_144d27420_42 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("matrix_b")));
    v31->f0x18_32 = v31->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v31, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v32 = v31->f0x18_32;
    v31->f0x18_32 = v32 - 1;
    if (v32 == 1) {
        sub_140d0a190(v31, __noarg);
    }
    v33 = *(uint32_u *)local_d0;
    v34 = (double)(a1->f0x14_f32 * 0.05f);
    if (__builtin_expect(!!((v33 & 0x1e) > 9), 0)) {
        if ((v33 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v34;
    v35 = (struct s_144d27420_43 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("matrix_c")));
    v35->f0x18_32 = v35->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v35, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v36 = v35->f0x18_32;
    v35->f0x18_32 = v36 - 1;
    if (v36 == 1) {
        sub_140d0a190(v35, __noarg);
    }
    v37 = *(uint32_u *)local_d0;
    v38 = (double)(a1->f0x24_f32 * 0.05f);
    if (__builtin_expect(!!((v37 & 0x1e) > 9), 0)) {
        if ((v37 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v38;
    v39 = (struct s_144d27420_44 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("matrix_d")));
    v39->f0x18_32 = v39->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v39, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v40 = v39->f0x18_32;
    v39->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_140d0a190(v39, __noarg);
    }
    v41 = *(uint32_u *)local_d0;
    v42 = (double)(a1->f0x1c_f32 * 0.05f);
    if (__builtin_expect(!!((v41 & 0x1e) > 9), 0)) {
        if ((v41 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v42;
    v43 = (struct s_144d27420_45 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("matrix_tx")));
    v43->f0x18_32 = v43->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v43, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v44 = v43->f0x18_32;
    v43->f0x18_32 = v44 - 1;
    if (v44 == 1) {
        sub_140d0a190(v43, __noarg);
    }
    v45 = *(uint32_u *)local_d0;
    v46 = (double)(a1->f0x2c_f32 * 0.05f);
    if (__builtin_expect(!!((v45 & 0x1e) > 9), 0)) {
        if ((v45 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v46;
    v47 = (struct s_144d27420_46 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("matrix_ty")));
    v47->f0x18_32 = v47->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v47, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v48 = v47->f0x18_32;
    v47->f0x18_32 = v48 - 1;
    if (v48 == 1) {
        sub_140d0a190(v47, __noarg);
    }
    v49 = a1->f0x3c_f32;
    v50 = a1->f0x38_f32;
    v51 = a1->f0x34_f32;
    v52 = *(uint32_u *)local_d0;
    v53 = (double)(a1->f0x30_f32 * 0.05f);
    if (__builtin_expect(!!((v52 & 0x1e) > 9), 0)) {
        if ((v52 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v53;
    v54 = (struct s_144d27420_47 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("corner0x")));
    v54->f0x18_32 = v54->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v54, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_140d0a190(v54, __noarg);
    }
    v56 = *(uint32_u *)local_d0;
    v57 = (double)(v49 * 0.05f);
    if (__builtin_expect(!!((v56 & 0x1e) > 9), 0)) {
        if ((v56 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v57;
    v58 = (struct s_144d27420_48 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("corner0y")));
    v58->f0x18_32 = v58->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v58, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v59 = v58->f0x18_32;
    v58->f0x18_32 = v59 - 1;
    if (v59 == 1) {
        sub_140d0a190(v58, __noarg);
    }
    v60 = *(uint32_u *)local_d0;
    v61 = (double)(v50 * 0.05f);
    if (__builtin_expect(!!((v60 & 0x1e) > 9), 0)) {
        if ((v60 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v61;
    v62 = (struct s_144d27420_49 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("corner1x")));
    v62->f0x18_32 = v62->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v62, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v63 = v62->f0x18_32;
    v62->f0x18_32 = v63 - 1;
    if (v63 == 1) {
        sub_140d0a190(v62, __noarg);
    }
    v64 = *(uint32_u *)local_d0;
    if (__builtin_expect(!!((v64 & 0x1e) > 9), 0)) {
        if ((v64 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v57;
    v65 = (struct s_144d27420_50 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("corner1y")));
    v65->f0x18_32 = v65->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v65, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v66 = v65->f0x18_32;
    v65->f0x18_32 = v66 - 1;
    if (__builtin_expect(!!(v66 == 1), 0)) {
        sub_140d0a190(v65, __noarg);
    }
    v67 = *(uint32_u *)local_d0;
    if ((v67 & 0x1e) > 9) {
        if ((v67 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v61;
    v68 = (struct s_144d27420_51 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("corner2x")));
    v68->f0x18_32 = v68->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v68, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v69 = v68->f0x18_32;
    v68->f0x18_32 = v69 - 1;
    if (v69 == 1) {
        sub_140d0a190(v68, __noarg);
    }
    v70 = *(uint32_u *)local_d0;
    v71 = (double)(v51 * 0.05f);
    if ((v70 & 0x1e) > 9) {
        if ((v70 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v71;
    v72 = (struct s_144d27420_52 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("corner2y")));
    v72->f0x18_32 = v72->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v72, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v73 = v72->f0x18_32;
    v72->f0x18_32 = v73 - 1;
    if (v73 == 1) {
        sub_140d0a190(v72, __noarg);
    }
    v74 = *(uint32_u *)local_d0;
    if ((v74 & 0x1e) > 9) {
        if ((v74 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v53;
    v75 = (struct s_144d27420_53 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("corner3x")));
    v75->f0x18_32 = v75->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v75, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v76 = v75->f0x18_32;
    v75->f0x18_32 = v76 - 1;
    if (v76 == 1) {
        sub_140d0a190(v75, __noarg);
    }
    v77 = *(uint32_u *)local_d0;
    if ((v77 & 0x1e) > 9) {
        if ((v77 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    *(uint32_u *)local_d0 = (*(uint32_u *)local_d0 & 0xffffffe0) | 4;
    *(double_u *)&local_d0[16] = v71;
    v78 = (struct s_144d27420_54 *)sub_140ea9360(((struct class_146634c98 *)(v2->f0x218_64)), ((void *)("corner3y")));
    v78->f0x18_32 = v78->f0x18_32 + 1;
    sub_141645130(((struct class_14663e700 *)(v1)), v78, ((struct s_14041fc70_0 *)(local_d0)), 0);
    v79 = v78->f0x18_32;
    v78->f0x18_32 = v79 - 1;
    if (v79 == 1) {
        sub_140d0a190(v78, __noarg);
    }
    v80 = (void *)a1->f0x68_64;
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0;
    sub_140dc9370(((struct s_140dc9340_0 *)(local_a8)), v1);
    sub_141496e10(((struct class_146731200 *)(((char *)(v80)) + 64)), ((struct s_14041fc70_0 *)(local_a8)));
    v81 = *(uint32_u *)local_a8;
    if ((v81 & 0x1e) >= 10) {
        if ((v81 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v82 = *(uint32_u *)local_d0;
    if ((v82 & 0x1e) >= 10) {
        if ((v82 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d0)));
        }
    }
    sub_140d05770(&local_b0);
    return;
}

void sub_144d27fd0(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;

    v1 = ((char *)(a1)) + 64;
    v2 = sub_14534a100(a5);
    v3 = insert128(v2, as_u32((float)as_f64((uint64_t)v2)), 0, 32);
    v4 = sub_14534a100(a4);
    v5 = insert128(v4, as_u32((float)as_f64((uint64_t)v4)), 0, 32);
    v6 = sub_14534a100(a3);
    *(double_u *)a2 = (double)(int32_t)sub_1445d0e30(((struct s_140045f20_0 *)(v1)), insert128(v6, as_u32((float)as_f64((uint64_t)v6)), 0, 32), v5, v3);
    return;
}

uint64_t sub_144d28060(void *a1, uint32_t a2)
{
    return sub_1445d0de0(((struct s_1402bc310_32 *)(((char *)(a1)) + 64)), a2 | 0xff000000);
}

uint64_t sub_144d28070(void *a1, uint64_t a2, int32_t a3, uint8_t a4)
{
    return sub_1445d0c70(((struct s_1402bc310_32 *)(((char *)(a1)) + 64)), (int64_t)(int32_t)a2, (int64_t)(int32_t)(a3 > (int32_t)a2 ? (uint32_t)a3 : (uint32_t)(a2 + 1)), a4);
}

struct class_14672c9e0 *class_14672c9e0::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672c9e0_vtbl *)((void *)&g_14672c9e0));
    sub_1445d0140(((struct s_140f5f2e0_32 *)(((char *)((void *)this)) + 64)));
    return this;
}

struct class_14672c9e0 *class_14672c9e0::vf2(uint32_t a2)
{
    void *v1, *v2, *v5, *v7;
    uint32_t v3;
    struct class_14663bde0 *v4;
    uint64_t v6;
    struct s_145189ef0_0 *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;

    this->vt = ((struct class_14672c9e0_vtbl *)((void *)&g_14672c9e0));
    v1 = (void *)(this->f0x58_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)this->f0x40_64;
    v6 = this->f0x48_64;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + (v6 << 4) - 16;
        do {
            v8 = ((struct class_14663d2d0 *)(*(ptr_u *)v7));
            if (v8 != NULL) {
                sub_145189ef0(v8);
            }
            v7 = ((char *)(v7)) - 16;
            v6 = v6 - 1;
        } while (v6 != 0);
        v5 = (void *)this->f0x40_64;
    }
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v9->vt->vf12__purecall(v9, v5);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, this);
    }
    return this;
}

uint64_t sub_144d28160(uint64_t a1, uint64_t a2, struct s_144d28160_2 *a3, uint64_t a4)
{
    struct s_144d28160_32 *v1;
    struct s_144d28160_33 *v2;
    struct s_144d28160_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d28160_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d27130(((void *)(v1->f0x40_64)), v1->f0x48_64, &local_18);
    v2 = (struct s_144d28160_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d28160_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d281e0(uint64_t a1, struct s_144d281e0_1 *a2, struct s_144d281e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d281e0_32 *v1;
    struct s_144d27150_0 *v2;
    struct s_144d281e0_33 *v3;
    void *v4, *v5;
    uint32_t v6, v7, v10, v11, v12;
    struct s_144d281e0_35 *v8;
    struct s_144d281e0_36 *v9;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[24];

    v1 = (struct s_144d281e0_32 *)a6;
    v2 = (struct s_144d27150_0 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = a4;
    *(uint32_u *)local_30 = 0;
    v3 = (struct s_144d281e0_33 *)v1->f0x30_64;
    if (((v3 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    v6 = v1->f0x10_32;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    *(ptr_u *)&local_30[16] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d27150(v2, local_30, v6, ((void *)(v3->f0x0_64)), v3->f0x20_32, v1->f0x50_8);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[16]));
        a2 = (struct s_144d281e0_1 *)__clobbered_rdx;
    }
    v7 = v3->f0x18_32;
    v3->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v3, ((uint64_t)(a2)));
    }
    v8 = (struct s_144d281e0_35 *)local_40;
    if (v8->f0xb8_8 != 0) {
        return (uint64_t)v8;
    }
    v9 = (struct s_144d281e0_36 *)local_38;
    v10 = *(uint32_u *)local_30;
    v11 = v9->f0x0_32;
    if ((v11 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v11 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v9)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v9)));
        }
    }
    v12 = (v9->f0x0_32 & 0xffffffe0) | 2;
    v9->f0x0_32 = v12;
    v9->f0x10_32 = v10;
    return v12;
}

int32_t sub_144d282e0(uint64_t a1, struct s_144d282e0_1 *a2, struct s_144d282e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    void *v1;
    uint8_t v2, v7;
    uint32_t v3, v8, v9;
    struct s_144d282e0_32 *v4;
    struct s_144d282e0_33 *v5;
    struct s_144d282e0_34 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28;

    v1 = (void *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d282e0_32 *)a6;
        sub_144d271d0(v1, &local_28, v4->f0x10_32, v4->f0x30_32);
        v5 = (struct s_144d282e0_33 *)local_38;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d282e0_34 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v6)));
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) + 1;
    v6->f0x0_32 = v9;
    v6->f0x10_8 = v7;
    return v9;
}

uint64_t sub_144d28370(uint64_t a1, struct s_144d28370_1 *a2, struct s_144d28370_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d28370_32 *v1;
    struct s_144d27200_0 *v2;
    struct s_144d28370_34 *v3;
    uint8_t v4, v5;
    uint64_t v6;
    struct s_144d28370_35 *v7;
    struct s_144d28370_36 *v8;
    uint32_t v9;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[9];

    v1 = (struct s_144d28370_32 *)a6;
    v2 = (struct s_144d27200_0 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_18 = ((char *)((void *)v3)) + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = v1->f0x10_8;
    *(uint8_t *)&local_18[8] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    } else {
        sub_144d27200(v2, local_18, v4);
        v7 = (struct s_144d28370_35 *)local_28;
        v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0xb8_8;
        a2 = (struct s_144d28370_1 *)__clobbered_rdx;
    }
    if (((uint8_t)v6 & 1) == 0) {
        v6 = sub_1412c7770(((struct s_140ea9c60_2 *)(local_20)), local_18);
        a2 = (struct s_144d28370_1 *)__clobbered_rdx;
    }
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        return ((uint64_t)(sub_140d0a190(v8, ((uint64_t)(a2)))));
    }
    return v6;
}

uint64_t sub_144d28400(uint64_t a1, struct s_144d28400_1 *a2, struct s_144d28400_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d28400_32 *v1;
    struct s_144d272a0_0 *v2;
    struct s_144d28400_34 *v3;
    uint32_t v4, v5, v11;
    uint8_t v6, v7;
    uint64_t v8;
    struct s_144d28400_35 *v9;
    struct s_144d28400_36 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[25];

    v1 = (struct s_144d28400_32 *)a6;
    v2 = (struct s_144d272a0_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_28 = ((char *)((void *)v3)) + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = v1->f0x10_32;
    *(uint32_u *)&local_28[8] = v4;
    v5 = v1->f0x30_32;
    *(uint32_u *)&local_28[16] = v5;
    v6 = v1->f0x50_8;
    *(uint8_t *)&local_28[24] = v6;
    v7 = a2->f0xb8_8;
    if (v7 != 0) {
        v8 = ((uint64_t)a2 & 0xffffffffffffff00) | v7;
        v9 = (struct s_144d28400_35 *)(((uint64_t)v1 & 0xffffffffffffff00) | v6);
    } else {
        sub_144d272a0(v2, local_28, v4, v5, v6);
        v9 = (struct s_144d28400_35 *)local_38;
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | v9->f0xb8_8;
    }
    if (((uint8_t)v8 & 1) == 0) {
        v9 = (struct s_144d28400_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_30)), local_28);
        v8 = __clobbered_rdx;
    }
    v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_28));
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        return ((uint64_t)(sub_140d0a190(v10, v8)));
    }
    return (uint64_t)v9;
}

uint64_t sub_144d284a0(uint64_t a1, struct s_144d284a0_1 *a2, struct s_144d284a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d284a0_32 *v1;
    struct s_144d27350_0 *v2;
    uint32_t v3, v4;
    uint8_t v5, v6;
    struct s_144d284a0_33 *v7;
    struct s_144d284a0_34 *v8;
    struct s_140ea9f40_0 *v9;
    uint8_t local_38[24];
    uint8_t local_20[20];

    v1 = (struct s_144d284a0_32 *)a6;
    v2 = (struct s_144d27350_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_20[8] = v3;
    v4 = v1->f0x30_32;
    *(uint32_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d27350(v2, local_20, v3, v4);
        v7 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_38[8]));
        v6 = v7->f0xb8_8;
    }
    if ((v6 & 1) != 0) {
        return sub_1417f3cb0(local_20);
    }
    v8 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v9 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_38[16]));
    *(ptr_u *)local_38 = v8;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v9, v8);
    sub_1417f3cb0(local_38);
    return sub_1417f3cb0(local_20);
}

int32_t sub_144d28540(uint64_t a1, struct s_144d28540_1 *a2, struct s_144d28540_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v8, v9;
    struct s_144d28540_32 *v4;
    struct s_144d28540_33 *v5;
    struct s_144d28540_34 *v6;
    uint64_t v7;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a3->f0x10_64;
    local_48 = (uint64_t)a2;
    local_40 = a4;
    local_38 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = ((uint64_t)0xfff8000000000000 & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d28540_32 *)a6;
        sub_144d27fd0(v1, &local_38, v4->f0x10_64, v4->f0x30_64, v4->f0x50_64);
        v5 = (struct s_144d28540_33 *)local_48;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d28540_34 *)local_40;
    v7 = local_38;
    v8 = v6->f0x0_32;
    if (__builtin_expect(!!((v8 & 0x1e) > 9), 0)) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(v6);
        } else {
            sub_145282af0(v6);
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) | 4;
    v6->f0x0_32 = v9;
    v6->f0x10_64 = v7;
    return v9;
}

void sub_144d28600(uint64_t a1, struct s_144d28600_1 *a2, struct s_144d28600_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d28600_32 *v1;

    v1 = (struct s_144d28600_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d28060(((void *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

void sub_144d28620(uint64_t a1, struct s_144d28620_1 *a2, struct s_144d28620_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d28620_32 *v1;

    v1 = (struct s_144d28620_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d28070(((void *)(a3->f0x10_64)), v1->f0x10_32, v1->f0x30_32, v1->f0x50_8); return;
    }
    return;
}

struct class_14672cc60 *class_14672cc60::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467342b8)));
    this->vt = ((struct class_14672cc60_vtbl *)((void *)&g_14672cc60));
    return this;
}

uint64_t class_14672cc60__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d28680_2 *a3)
{
    struct class_14672c9e0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672c9e0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672c9e0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_1467288e0 *class_1467288e0::ctor_27(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_1467342b8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d28750(void *a1, struct s_144d28750_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14672cc60 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_27(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14672cc60 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14672cc60 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
