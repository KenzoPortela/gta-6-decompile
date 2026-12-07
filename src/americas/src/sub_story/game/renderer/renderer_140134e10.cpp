#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"

void class_1466d16a0::sub_140134e10(struct s_140007b80_0 *a2)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v3, v4, v6;
    struct s_140134e10_33 *v5;
    uint8_t local_20[6];
    uint8_t local_18[6];

    sub_140134ec0(((struct s_140035f60_2 *)(*(uint64_u *)(this->f0x295e0_64 + 40))), a2->f0x0_64, ((fn_t)(a2->f0x8_64)));
    v1 = (struct s_144e6cf90_0 *)this->f0x29550_64;
    v2 = sub_144e6cf90(v1);
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v2 << 3) + 64)));
    v6 = v5->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint32_u *)local_20 = v5->f0x12_32;
        *(uint16_u *)&local_20[4] = v5->f0x16_16;
        ((fn_t)v4)(v6, local_20, 1, 1);
    } else {
        *(uint16_u *)&local_18[4] = v5->f0x16_16;
        *(uint32_u *)local_18 = v5->f0x12_32;
        ((fn_t)v4)(v3, v6, local_18, 1, 1);
    }
    sub_140134f30(a2);
    return;
}

void sub_140134ec0(struct s_140134ec0_0 *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1;
    uint8_t local_10[6];
    uint8_t local_8[6];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        *(uint32_u *)local_10 = a1->f0x12_32;
        *(uint16_u *)&local_10[4] = a1->f0x16_16;
        a3(v1, local_10, 1, 1);
    } else {
        *(uint16_u *)&local_8[4] = a1->f0x16_16;
        *(uint32_u *)local_8 = a1->f0x12_32;
        a3(a2, v1, local_8, 1, 1);
    }
    return;
}

void sub_140134f30(struct s_140134f30_0 *a1)
{
    uint64_t r8;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint8_t local_e[6];

    sub_140135120(a1, __noarg, r8);
    v1 = *(uint64_u *)&g_14a92d4b0;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v3)(v1, local_e, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_e, 1, 1);
    }
    v4 = *(uint64_u *)&g_14a92d4b8;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v6)(v4, local_e, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_e, 1, 1);
    }
    v7 = *(uint64_u *)&g_14a92c430;
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v9)(v7, local_e, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v9)(v8, v7, local_e, 1, 1);
    }
    v10 = *(uint64_u *)&g_14a92d450;
    v11 = a1->f0x0_64;
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v12)(v10, local_e, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v12)(v11, v10, local_e, 1, 1);
    }
    v13 = *(uint64_u *)&g_14a9253c8;
    v14 = a1->f0x0_64;
    v15 = a1->f0x8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        *(uint16_u *)&local_e[4] = 0xffff;
        *(uint32_u *)local_e = 0xffffffff;
        ((fn_t)v15)(v13, local_e, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v15)(v14, v13, local_e, 1, 1);
    }
    return;
}

void sub_140135120(struct s_140135120_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26,
        v27, v28, v29, v35, v36, v37, v39, v40, v41, v43, v45, v46, v47, v48, v49, v51, v52, v53, v55;
    struct s_140135120_32 *v3;
    struct s_140135120_33 *v5;
    struct s_140135120_34 *v9;
    struct s_140135120_35 *v13;
    struct s_140135120_36 *v17;
    struct s_140135120_37 *v21;
    struct s_144e6cf90_0 *v25;
    struct s_140135120_38 *v30;
    int32_t v31;
    uint32_t v32, v33, v34;
    struct s_140135120_39 *v38;
    struct s_140135120_40 *v42;
    struct s_140135120_41 *v44;
    struct s_140135120_42 *v50;
    struct s_140135120_43 *v54;
    uint8_t local_28[6];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = ((struct s_140035f60_2 *)(*(ptr_u *)(g_14a9253e8 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3))));
    v4 = v3->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint32_u *)local_28 = v3->f0x12_32;
        *(uint16_u *)&local_28[4] = v3->f0x16_16;
        ((fn_t)v2)(v4, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v3->f0x16_16;
        *(uint32_u *)local_28 = v3->f0x12_32;
        ((fn_t)v2)(v1, v4, local_28, 5, 0);
    }
    v5 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a925400));
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    v8 = v5->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        *(uint32_u *)local_28 = v5->f0x12_32;
        *(uint16_u *)&local_28[4] = v5->f0x16_16;
        ((fn_t)v7)(v8, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v5->f0x16_16;
        *(uint32_u *)local_28 = v5->f0x12_32;
        ((fn_t)v7)(v6, v8, local_28, 5, 0);
    }
    v9 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a92d4f8));
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    v12 = v9->f0x8_64;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint32_u *)local_28 = v9->f0x12_32;
        *(uint16_u *)&local_28[4] = v9->f0x16_16;
        ((fn_t)v11)(v12, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v9->f0x16_16;
        *(uint32_u *)local_28 = v9->f0x12_32;
        ((fn_t)v11)(v10, v12, local_28, 5, 0);
    }
    v13 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a92d4e8));
    v14 = a1->f0x0_64;
    v15 = a1->f0x8_64;
    v16 = v13->f0x8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        *(uint32_u *)local_28 = v13->f0x12_32;
        *(uint16_u *)&local_28[4] = v13->f0x16_16;
        ((fn_t)v15)(v16, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v13->f0x16_16;
        *(uint32_u *)local_28 = v13->f0x12_32;
        ((fn_t)v15)(v14, v16, local_28, 5, 0);
    }
    v17 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a925410));
    v18 = a1->f0x0_64;
    v19 = a1->f0x8_64;
    v20 = v17->f0x8_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        *(uint32_u *)local_28 = v17->f0x12_32;
        *(uint16_u *)&local_28[4] = v17->f0x16_16;
        ((fn_t)v19)(v20, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v17->f0x16_16;
        *(uint32_u *)local_28 = v17->f0x12_32;
        ((fn_t)v19)(v18, v20, local_28, 5, 0);
    }
    v21 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a92d4d8));
    v22 = a1->f0x0_64;
    v23 = a1->f0x8_64;
    v24 = v21->f0x8_64;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        *(uint32_u *)local_28 = v21->f0x12_32;
        *(uint16_u *)&local_28[4] = v21->f0x16_16;
        ((fn_t)v23)(v24, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v21->f0x16_16;
        *(uint32_u *)local_28 = v21->f0x12_32;
        ((fn_t)v23)(v22, v24, local_28, 5, 0);
    }
    v25 = ((struct s_140004430_0 *)(*(ptr_u *)&g_14a92d460));
    v26 = sub_144e6cf90(v25);
    v27 = a1->f0x0_64;
    v28 = a1->f0x8_64;
    v29 = *(uint64_u *)(((char *)((void *)v25)) + ((uint64_t)(uint32_t)v26 << 3));
    if (__builtin_expect(!!(v27 == 0), 0)) {
        *(uint16_u *)&local_28[4] = 0xffff;
        *(uint32_u *)local_28 = 0xffffffff;
        ((fn_t)v28)(v29, local_28, 1, 0);
    } else {
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        ((fn_t)v28)(v27, v29, local_28, 1, 0);
    }
    v30 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14a925418));
    v31 = v30->f0x50_32;
    if (v31 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v31) & 0x7ffffff0) != 0) {
        v32 = (uint32_t)sub_144f244b0((uint8_t)v30->f0x54_32, (uint32_t)(v31 + 1) & 0xf);
        v33 = atomic_cas32((uint64_t)&v30->f0x50_32, (uint32_t)v31, v32);
        v34 = v32;
    } else {
        v34 = v31;
    }
    v35 = sub_144f244b0((uint8_t)v30->f0x54_32, v34 & 0xf);
    v36 = a1->f0x0_64;
    v37 = a1->f0x8_64;
    v38 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)((void *)v30)) + ((uint64_t)(uint32_t)v35 << 3) + 88)));
    v39 = v38->f0x8_64;
    if (__builtin_expect(!!(v36 == 0), 0)) {
        *(uint32_u *)local_28 = v38->f0x12_32;
        *(uint16_u *)&local_28[4] = v38->f0x16_16;
        ((fn_t)v37)(v39, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v38->f0x16_16;
        *(uint32_u *)local_28 = v38->f0x12_32;
        ((fn_t)v37)(v36, v39, local_28, 5, 0);
    }
    v40 = a1->f0x0_64;
    v41 = a1->f0x8_64;
    v42 = ((struct s_140035f60_2 *)(*(ptr_u *)(g_14a9253a8 + (((uint64_t)*(uint32_u *)&g_14a92d658 ^ 1) << 3))));
    v43 = v42->f0x8_64;
    if (__builtin_expect(!!(v40 == 0), 0)) {
        *(uint32_u *)local_28 = v42->f0x12_32;
        *(uint16_u *)&local_28[4] = v42->f0x16_16;
        ((fn_t)v41)(v43, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v42->f0x16_16;
        *(uint32_u *)local_28 = v42->f0x12_32;
        ((fn_t)v41)(v40, v43, local_28, 5, 0);
    }
    v44 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14a9253c0));
    v45 = a1->f0x0_64;
    v46 = a1->f0x8_64;
    v47 = v44->f0x8_64;
    if (__builtin_expect(!!(v45 == 0), 0)) {
        *(uint32_u *)local_28 = v44->f0x12_32;
        *(uint16_u *)&local_28[4] = v44->f0x16_16;
        ((fn_t)v46)(v47, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v44->f0x16_16;
        *(uint32_u *)local_28 = v44->f0x12_32;
        ((fn_t)v46)(v45, v47, local_28, 5, 0);
    }
    v48 = a1->f0x0_64;
    v49 = a1->f0x8_64;
    v50 = ((struct s_140035f60_2 *)(*(ptr_u *)(g_14a9253a8 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3))));
    v51 = v50->f0x8_64;
    if (__builtin_expect(!!(v48 == 0), 0)) {
        *(uint32_u *)local_28 = v50->f0x12_32;
        *(uint16_u *)&local_28[4] = v50->f0x16_16;
        ((fn_t)v49)(v51, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v50->f0x16_16;
        *(uint32_u *)local_28 = v50->f0x12_32;
        ((fn_t)v49)(v48, v51, local_28, 5, 0);
    }
    v52 = a1->f0x0_64;
    v53 = a1->f0x8_64;
    v54 = ((struct s_140035f60_2 *)(*(ptr_u *)(g_14a9253e8 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3))));
    v55 = v54->f0x8_64;
    if (__builtin_expect(!!(v52 == 0), 0)) {
        *(uint32_u *)local_28 = v54->f0x12_32;
        *(uint16_u *)&local_28[4] = v54->f0x16_16;
        ((fn_t)v53)(v55, local_28, 5, 0);
    } else {
        *(uint16_u *)&local_28[4] = v54->f0x16_16;
        *(uint32_u *)local_28 = v54->f0x12_32;
        ((fn_t)v53)(v52, v55, local_28, 5, 0);
    }
    return;
}
