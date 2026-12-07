#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6b940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a140.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/physics/physics_142c85f70.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"

void sub_140a6b940(struct s_140a6b940_0 *a1)
{
    struct s_140a6bd30_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140a6bd30_0 *)a1->f0x10c8_64;
    if (v1 != NULL) {
        sub_140a6bd30(v1);
    }
    v2 = a1->f0x8_64;
    v3 = v2 & 0xfffffffffffffff0;
    if (v3 != 0) {
        a1->f0x1333_8 = (uint8_t)sub_140a6bae0(v2);
        a1->f0x1331_8 = (uint8_t)sub_140a6bc70(a1->f0x8_64);
        a1->f0x1334_8 = (uint8_t)sub_140a6b9d0(a1);
        a1->f0x1332_8 = (uint8_t)sub_140a6bbc0(a1);
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v3 + 156)) != 0) {
            sub_140a6bed0(a1->f0x8_64); return;
        }
    }
    return;
}

int32_t sub_140a6b9d0(struct s_140a6b9d0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140a6ba10(a1->f0x8_64) != 0), 0)) {
        return sub_144edd090(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    }
    return 0;
}

int32_t sub_140a6ba10(uint64_t a1)
{
    int8_t v1;
    struct s_140a6ba10_34 *v2;
    void *v3;
    struct s_140bc3530_1 *v4;
    uint32_t v5;
    struct s_140a6ba10_36 *v6;
    struct s_140a6ba10_37 *v7;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_145073c10())) + 3054) != 1), 1)) {
        return 0;
    }
    v1 = *(uint8_t *)(sub_144eb0860() + 340);
    v2 = (struct s_140a6ba10_34 *)sub_144eb0860();
    if (v1 < 0 || (v2->f0x155_8 & 1) != 0) {
        return 0;
    }
    v3 = (void *)(a1 & 0xfffffffffffffff0);
    v4 = (struct s_140bc3530_1 *)sub_140074070(((struct s_1400016d0_33 *)(v3)), 0);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140bc3530(((struct s_1400016d0_33 *)(v3)), v4) != 0) {
        return 0;
    }
    v5 = *(uint32_u *)(((char *)(v3)) + 156);
    if ((*(uint8_t *)(sub_144e63d10(v5) + 564) & 0x40) != 0) {
        return 0;
    }
    v6 = (struct s_140a6ba10_36 *)sub_1450f21c0(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64))) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f47530(v5) == 0) {
        v7 = (struct s_140a6ba10_37 *)sub_144eda820(v5);
        if (v7 == NULL || (v7->f0x15_8 & 0x40) == 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_140a6bae0(uint64_t a1)
{
    void *v1;
    uint32_t v2;
    struct s_140a6bae0_33 *v3;
    struct s_140a6bae0_34 *v4;

    if (__builtin_expect(!!((uint8_t)sub_140a6bb60() == 0), 1)) {
        return 0;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((*(uint8_t *)(sub_144e63d10(v2) + 564) & 0x40) == 0) {
        v3 = (struct s_140a6bae0_33 *)sub_1450f21c0(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
                return 0;
            }
        }
        v4 = (struct s_140a6bae0_34 *)sub_144fa1860(v2);
        return (v4->f0xe4b_8 & 0x10) == 0;
    }
    return 0;
}

int8_t sub_140a6bb60(void)
{
    uint8_t v1, v2, v4;
    struct s_140a6bb60_35 *v3;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_145073c10())) + 3055) == 1), 0)) {
        v1 = *(uint8_t *)(sub_144eb0860() + 341) & 2;
        v2 = (*(uint8_t *)(sub_144eb0860() + 341) & 4) | v1;
        v3 = (struct s_140a6bb60_35 *)sub_144eb0860();
        v4 = ((v3->f0x158_8 & 0x20) | v2) == 0;
    } else {
        v4 = 0;
    }
    return v4;
}

int32_t sub_140a6bbc0(struct s_140a6bbc0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v5;
    void *v2;
    uint32_t v3;
    struct s_140a6bbc0_32 *v4;

    if (__builtin_expect(!!((uint8_t)sub_140a6ba10(a1->f0x8_64) == 0), 1)) {
        return 0;
    }
    v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140f439e0(((struct s_1400016d0_33 *)(v2)), 1, 1) == 0) {
        v3 = (rdi & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(((char *)(v2)) + 156)) + 3659) & 0x10) == 0);
        return v3;
    }
    v4 = (struct s_140a6bbc0_32 *)sub_145097580(*(uint32_u *)(((char *)(v2)) + 156), 0);
    if (v4 == NULL || (v4->f0x11c8_8 & 2) == 0) {
        sub_144edd090(((struct s_1400016d0_33 *)(v2)), v1, 1);
        return 0;
    }
    v5 = sub_140f439e0(((struct s_1400016d0_33 *)(v2)), 0, 0);
    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(v2)), v1, 1) != 0 || (uint8_t)v5 == 0) {
        return 0;
    }
    rdi = 0;
    v3 = (rdi & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(((char *)(v2)) + 156)) + 3659) & 0x10) == 0);
    return v3;
}

int32_t sub_140a6bc70(uint64_t a1)
{
    void *v1;
    uint32_t v2, v5;
    struct s_140a6bc70_33 *v3;
    struct s_140a6bc70_34 *v4;
    struct s_142c85f70_0 *v6;

    if (__builtin_expect(!!((uint8_t)sub_140a6bb60() == 0), 1)) {
        return 0;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140f439e0(((struct s_1400016d0_33 *)(v1)), 1, 1) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((*(uint8_t *)(sub_144e63d10(v2) + 564) & 0x40) != 0) {
        return 0;
    }
    v3 = (struct s_140a6bc70_33 *)sub_1450f21c0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0) {
            return 0;
        }
    }
    v4 = (struct s_140a6bc70_34 *)sub_144edcc30(((struct s_1400016d0_33 *)(v1)), 0);
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v4 == NULL || (*(uint8_t *)(v4->f0x10_64 + 859) & 0x10) == 0) {
        return v5;
    }
    v6 = (struct s_142c85f70_0 *)sub_14031fd00(((struct s_1400016d0_33 *)(v1)));
    if (v6 == NULL) {
        return v5;
    }
    if ((uint8_t)sub_142c85f70(v6) != 0) {
        return v5;
    }
    return 0;
}

void sub_140a6bd30(struct s_140a6bd30_0 *a1)
{
    void *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_140a6bd30_33 *v3;
    uint64_t v7;
    struct s_1452e2b10_0 *v8;
    struct s_140a6bd30_34 *v9;
    uint8_t local_178[273];
    uint8_t local_58[64];

    a1->f0x1745_8 = a1->f0x1745_8 & 0xdc;
    sub_14352e180(((struct s_14352e180_0 *)(a1)));
    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, 1, 0)   == 0) {
        if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) != 0 && (a1->f0x1070_8 & 1) != 0) {
            sub_1418064e0(((struct class_1462e6510 *)(a1->f0x8_64)), 0, 0);
        }
    } else {
        v2 = *(uint32_u *)(sub_144ed2680() + 604);
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32)));
                        ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_178))->ctor_3(((struct s_1401013c0_1 *)(local_58)));
                        *(uint8_t *)&local_178[272] = *(uint8_t *)&local_178[272] | 1;
                        sub_14352e400(*(uint32_u *)(a1->f0x8_64 + 156));
                        *(ptr_u *)local_178 = (void *)&g_1466e4b68;
                        *(uint32_u *)&local_178[252] = 0;
                        v7 = *(uint64_u *)&local_178[256];
                        if (v7 != 0) {
                            sub_144d9c130(v7);
                        }
                        *(uint32_u *)&local_178[248] = 0;
                        *(uint64_u *)&local_178[256] = 0;
                        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[240]));
                        if (v8 != NULL) {
                            sub_1452e2b10(v8, *(uint16_u *)&local_178[232]);
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_140a6bd30_34 *)a1->f0x8_64;
    if ((uint8_t)sub_14202a140(a1) != 0) {
        sub_1407c89b0(a1, 1);
        sub_14012afe0(a1, ((struct s_1400b2bd0_32 *)(sub_144f3e760(v9, 0))));
    }
    return;
}

void sub_140a6bed0(uint64_t a1)
{
    void *v1, *v8;
    uint64_t v2;
    uint8_t v3;
    struct s_140a6bed0_32 *v4;
    struct s_140a6bed0_33 *v5;
    struct s_140a6bed0_34 *v6;
    struct s_1420cad50_1 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_145358920_0 *v15;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[24];
    uint64_t local_e8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        if (__builtin_expect(!!(sub_140a6c470(((struct s_1400016d0_33 *)(v1))) == 0), 0)) {
            sub_140a6c450(((struct s_1401ef860_0 *)(v4->f0x20_64)), 0x173f6d4f); return;
        }
    }
    v5 = (struct s_140a6bed0_33 *)sub_145073c10();
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    v6 = (struct s_140a6bed0_34 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v4->f0x20_64)), 0x173f6d4f);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)&local_e8))->ctor_3();
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_110)), 0, ((struct class_1466e2750 *)(&local_e8)), 1);
        v7 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_110)));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_140a6bed0_34 *)sub_1404b0710(v4, 0x173f6d4f, v7);
        }
        v8 = *(ptr_u *)&local_110[16];
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)&local_e8))->dtor();
        if (v6 == NULL) {
            return;
        }
    }
    sub_144e3ba40(v6->f0x8_64, &local_e8);
    v9 = *(uint128_t *)&v5->f0x180_32;
    v10 = *(uint128_t *)(((char *)((void *)v5)) + 400);
    v11 = *(uint128_t *)(((char *)((void *)v5)) + 416);
    v12 = v5->f0x1a8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint128_t *)(((char *)((void *)v5)) + 432);
    v15 = (struct s_145358920_0 *)local_e8;
    v16 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
    v18 = v_fadd32x4(v17, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
    v19 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
    v22 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
    v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
    v24 = v_fadd32x4(v21, v23);
    v25 = v_fsub32x4(v21, v23);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
    v28 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
    v29 = (uint32_t)v26;
    v30 = v5->f0x180_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v5->f0x194_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = (uint32_t)v_fcmp_olt32x4(0, v18);
    v35 = v_fmul32x4(v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v25, v19, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v13) & v_fcmp_olt32x4(v31, v13), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v19, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v19, 4, 1, 2, 3), v_shuffle32x4(v29, v29, 0, 0, 0, 0))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v38 = v_fmuladd32x4(v35, v37, v_fmul32x4(v_shuffle32x4(v35, v35, 1, 0, 4, 4), v_shuffle32x4(v35, v35, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v39 = (uint32_t)v35;
    v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v38, v38)));
    v41 = rsqrtps(v40);
    v42 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v38, v38, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v43 = v_shuffle32x4(0, v42, 4, 1, 2, 3);
    v44 = v_select32x4(v43, v37, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v36)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), 0, 5, 2, 3));
    v45 = v_select32x4(v43, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38);
    v46 = rcpps(v44);
    v47 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v45);
    v49 = rcpps(v48);
    v50 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v51 = v_select32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49)), v48);
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fmul32x4(v52, v52);
    v54 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v48 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v50, v51)));
    local_128 = v_fmul32x4(v_select32x4(v42, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v44, v47), v_select32x4(v_fcmp_olt32x4(0, v45), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v44, v47), v_fadd32x4(v54, v_select32x4(v_fcmp_olt32x4(v45, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v54)));
    sub_145358920(v15, &local_128);
    local_138 = v14;
    sub_140657c40(&local_e8, &local_138);
    return;
}
