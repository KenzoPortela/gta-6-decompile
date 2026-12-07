#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Matchmaking/matchmaking_service.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047cf0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bf650.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d82910.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"
#include "americas/src/sub_story/game/network/network_145af49f0.h"

void *sub_144d76b50(void *a1, struct s_144d76b50_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673b070 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_95(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673b070 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673b070 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

uint64_t sub_144d76bf0(uint64_t a1, uint64_t a2, struct s_144d76bf0_2 *a3, uint64_t a4)
{
    struct s_144d76e20_0 *v1;
    struct s_144d76bf0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d76e20_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d76e20(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d76bf0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

uint64_t sub_144d76c70(uint64_t a1, struct s_144d76c70_1 *a2, struct s_144d76c70_2 *a3, uint64_t a4)
{
    struct s_144d76c70_32 *v1;
    struct s_144d76c70_34 *v2;
    struct s_144d76c70_35 *v3;
    struct s_144d76c70_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d76c70_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d76d90(((struct s_144d76d90_0 *)(v1->f0x28_64)), ((void *)(v1->f0x40_64)), &local_10);
    v3 = (struct s_144d76c70_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d76c70_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d76c70_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d76ce0(uint64_t a1, uint64_t a2, struct s_144d76ce0_2 *a3, uint64_t a4)
{
    struct s_144d76ce0_32 *v1;
    struct s_144d76ce0_33 *v2;
    struct s_144d76ce0_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d76ce0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d76d60(((struct s_140050480_35 *)(v1->f0x40_64)), ((struct s_140490ae0_38 *)(v1->f0x48_64)), &local_18);
    v2 = (struct s_144d76ce0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d76ce0_34 *)local_20;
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

void sub_144d76d60(struct s_144d76d60_0 *a1, struct s_144d76d60_1 *a2, void *a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = (void *)a2->f0x110_64;
        v2 = VCALL(v1, 10)(v1);
    } else {
        v2 = a1->f0x14_32;
    }
    *(uint32_u *)a3 = v2;
    return;
}

void sub_144d76d90(struct s_144d76d90_0 *a1, void *a2, void *a3)
{
    struct s_144d76d90_35 *v1;
    struct s_144d76d90_32 *v2, *v3, *v7, *v8;
    uint32_t v4, v5, v9;
    uint64_t v6;

    if (a2 == NULL) {
        v1 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + 536)));
        v1->f0x60_32 = v1->f0x60_32 + 2;
        v2 = ((struct s_1402bd670_32 *)(((char *)((void *)v1)) + 72));
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, ((uint64_t)(a2)));
            a2 = (void *)__clobbered_rdx;
        }
        *(ptr_u *)a3 = v2;
        v5 = v1->f0x60_32;
        v1->f0x60_32 = v5 - 1;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            sub_140d0a190(v2, ((uint64_t)(a2))); return;
        }
    } else {
        v6 = *(uint64_u *)a2 & 0xfffffffffffffffc;
        v7 = (struct s_144d76d90_32 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)a3 + 8))), ((void *)(v6 + 12)), *(uint64_u *)v6 & 0x7fffffffffffffff);
        v7->f0x18_32 = v7->f0x18_32 + 1;
        v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
        *(ptr_u *)a3 = v7;
    }
    return;
}

void sub_144d76e20(struct s_144d76e20_0 *a1, void *a2)
{
    struct s_144d76e20_33 *v1, *v3;
    uint64_t v2, v7, v8, v11, v13, v27, v33, v37, v43, v44, v48, v49;
    struct s_141126d90_0 *v4;
    struct s_144d76e20_35 *v5;
    void *v6, *v10, *v14, *v21, *v25, *v28, *v29, *v30, *v36, *v38, *v39, *v45, *v53, *v57;
    uint32_t v9, v12, v17, v19, v20, v22, v23, v26, v31, v35, v40, v52, v54, v55, v58;
    struct s_144d76e20_42 *v15;
    struct s_144d76e20_43 *v16, *v18;
    int32_t v24, v56;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v41;
    struct class_14663bde0 *v42;
    struct s_144d76e20_37 *v46;
    struct s_144d76e20_38 *v47;
    struct s_144d76e20_39 *v50, *v51;
    uint8_t local_a8[56];
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_48;

    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(v1->f0x248_64 + 208))), &local_48);
    v2 = local_48;
    if (__builtin_expect(!!(*(uint64_u *)a2 != v2), 1)) {
        sub_1417f3cb0(a2);
        *(uint64_u *)a2 = v2;
    }
    v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    v4 = (struct s_141126d90_0 *)v3->f0x1c8_64;
    *(ptr_u *)local_68 = ((ptr_u)("flash.display.FrameLabel"));
    *(uint64_u *)&local_68[8] = 24;
    *(uint64_u *)&local_a8[48] = ((uint64_u)(sub_1411db8b0(v3, ((struct s_140045f20_0 *)(local_68)), v4)));
    v5 = (struct s_144d76e20_35 *)a1->f0x40_64;
    *(ptr_u *)&local_a8[40] = a1;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = *(ptr_u *)(a1->f0x48_64 + 272);
        v7 = VCALL(v6, 10)(v6);
        *(uint64_u *)&local_a8[16] = 0;
        *(uint128_t *)local_a8 = 0;
        if ((uint32_t)v7 == 0) {
            return;
        }
        *(uint32_u *)&local_a8[28] = v7;
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(a1->f0x48_64 + 272);
            if (VCALL(v10, 15)(v10, (uint32_t)v8, local_a8)   == 0) goto continue_b64;
            *(uint64_u *)&local_a8[32] = v8;
            v11 = *(uint64_u *)&local_a8[8];
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = *(uint64_u *)&local_a8[32] + 1;
                v13 = 0;
                do {
                    v14 = *(ptr_u *)&local_a8[48];
                    local_70 = 0;
                    sub_140d04910(v1, &local_70, v14, 0, 0);
                    v15 = (struct s_144d76e20_42 *)local_70;
                    v16 = (struct s_144d76e20_43 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))), ((void *)((*(uint64_u *)(*(uint64_u *)local_a8 + (v13 << 3)) & 0xfffffffffffffffc) + 12)));
                    v17 = v16->f0x18_32;
                    v15->f0x40_32 = v12;
                    v16->f0x18_32 = v17 + 2;
                    v18 = (struct s_144d76e20_43 *)v15->f0x48_64;
                    v19 = v18->f0x18_32;
                    v18->f0x18_32 = v19 - 1;
                    if (v19 == 1) {
                        sub_140d0a190(v18, __noarg);
                    }
                    v15->f0x48_64 = (uint64_t)v16;
                    v20 = v16->f0x18_32;
                    v16->f0x18_32 = v20 - 1;
                    if (v20 == 1) {
                        sub_140d0a190(v16, __noarg);
                    }
                    v21 = *(ptr_u *)a2;
                    *(uint32_u *)local_68 = 0;
                    *(uint64_u *)&local_68[8] = 0;
                    sub_140dc9370(((struct s_140dc9340_0 *)(local_68)), v15);
                    sub_141496e10(((struct class_146731200 *)(((char *)(v21)) + 64)), ((struct s_14041fc70_0 *)(local_68)));
                    v22 = *(uint32_u *)local_68;
                    if ((v22 & 0x1e) >= 10) {
                        if ((v22 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
                        }
                    }
                    if ((((uint8_t)(uint64_t)v15 | (v15 == NULL)) & 1) != 0) goto continue_b53;
                    v23 = v15->f0x8_32;
                    if ((v23 & 0x3fffff) == 0) goto continue_b53;
                    v24 = v23 - 1;
                    v15->f0x8_32 = v24;
                    v25 = (void *)(v15->f0x20_64 & 0xfffffffffffffffc);
                    if (((uint32_t)v24 & 0x3fffff) == 0) {
                        if (!(((uint32_t)v24 >> 24) & 1)) {
                            v15->f0x8_32 = (uint32_t)v24 & 0x8ec00000;
                            if (v24 <= -1) {
                                sub_140d05660(v25, ((struct class_14663e700 *)(v15)));
                            }
                            VCALL(v15, 2)(v15, 1);
                            goto continue_b53;
                        }
                        v26 = (uint32_t)v24 | 0x800000;
                    } else {
                        if (((uint32_t)v24 & 0x70000000) == 0x30000000) goto continue_b53;
                        if (((uint32_t)v24 & 0x81000000) == 0) {
                            sub_14044e720(((struct s_14044e720_0 *)(v25)), ((struct class_14663e700 *)(v15)), 0);
                            goto continue_b53;
                        }
                        v26 = ((uint32_t)v24 & 0x8fffffff) | 0x30000000;
                    }
                    v15->f0x8_32 = v26;
                continue_b53:
                    v13 = v13 + 1;
                } while (v11 != v13);
                v27 = *(uint64_u *)&local_a8[8];
                a1 = ((struct s_144d76e20_0 *)(*(ptr_u *)&local_a8[40]));
                v9 = *(uint32_u *)&local_a8[28];
                if (v27 != 0) {
                    v28 = *(ptr_u *)local_a8;
                    do {
                        v29 = (void *)(*(uint64_u *)(((char *)(v28)) + (v27 << 3) - 8) & 0xfffffffffffffffc);
                        v30 = ((char *)(v29)) + 8;
                        v31 = atomic_add32((uint64_t)v30, 0xffffffff);
                        if (v31 == 1) {
                            v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v32->vt->vf12__purecall(v32, v29);
                        }
                        v27 = v27 - 1;
                    } while (v27 != 0);
                    if (*(uint64_u *)&local_a8[16] >= 2) {
                        v33 = *(uint64_u *)local_a8;
                        if (v33 != 0) {
                            v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v34->vt->vf12__purecall(v34, v33);
                            *(uint64_u *)local_a8 = 0;
                        }
                        *(uint64_u *)&local_a8[16] = 0;
                    }
                }
            }
            v8 = *(uint64_u *)&local_a8[32];
            *(uint64_u *)&local_a8[8] = 0;
        continue_b64:
            v35 = (uint32_t)v8 + 1;
            v8 = v35;
        } while (v35 != v9);
        v36 = *(ptr_u *)local_a8;
        v37 = *(uint64_u *)&local_a8[8];
        if (v37 != 0) {
            do {
                v38 = (void *)(*(uint64_u *)(((char *)(v36)) + (v37 << 3) - 8) & 0xfffffffffffffffc);
                v39 = ((char *)(v38)) + 8;
                v40 = atomic_add32((uint64_t)v39, 0xffffffff);
                if (v40 == 1) {
                    v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v41->vt->vf12__purecall(v41, v38);
                }
                v37 = v37 - 1;
            } while (v37 != 0);
            v36 = *(ptr_u *)local_a8;
        }
        if (v36 != NULL) {
            v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v42->vt->vf12__purecall(v42, v36);
        }
    } else {
        v43 = v5->f0x20_64;
        if (v43 == 0) {
            return;
        }
        v44 = 16;
        do {
            v45 = *(ptr_u *)&local_a8[48];
            *(uint64_u *)local_a8 = 0;
            sub_140d04910(v1, local_a8, v45, 0, 0);
            v46 = ((struct s_140dc9370_1 *)(*(ptr_u *)local_a8));
            v47 = ((struct s_140026830_32 *)(*(ptr_u *)(*(uint64_u *)&local_a8[40] + 64)));
            v48 = v47->f0x18_64 + v44;
            v46->f0x40_32 = *(uint32_u *)v48 - v47->f0x10_32 + 1;
            v49 = *(uint64_u *)(v48 - 16) & 0xfffffffffffffffc;
            v50 = (struct s_144d76e20_39 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(v46->f0x48_64 + 8))), ((void *)(v49 + 12)), *(uint64_u *)v49 & 0x7fffffffffffffff);
            v50->f0x18_32 = v50->f0x18_32 + 1;
            v51 = (struct s_144d76e20_39 *)v46->f0x48_64;
            v52 = v51->f0x18_32;
            v51->f0x18_32 = v52 - 1;
            if (v52 == 1) {
                sub_140d0a190(v51, __noarg);
            }
            v46->f0x48_64 = (uint64_t)v50;
            v53 = *(ptr_u *)a2;
            *(uint32_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = 0;
            sub_140dc9370(((struct s_140dc9340_0 *)(local_68)), v46);
            sub_141496e10(((struct class_146731200 *)(((char *)(v53)) + 64)), ((struct s_14041fc70_0 *)(local_68)));
            v54 = *(uint32_u *)local_68;
            if ((v54 & 0x1e) >= 10) {
                if ((v54 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
                }
            }
            if (((uint8_t)(uint64_t)v46 & 1) != 0) {
                *(ptr_u *)local_a8 = ((char *)((void *)v46)) - 1;
            } else {
                v55 = v46->f0x8_32;
                if ((v55 & 0x3fffff) == 0) goto continue_b18;
                v56 = v55 - 1;
                v46->f0x8_32 = v56;
                v57 = (void *)(v46->f0x20_64 & 0xfffffffffffffffc);
                if (((uint32_t)v56 & 0x3fffff) == 0) {
                    if (!(((uint32_t)v56 >> 24) & 1)) {
                        v46->f0x8_32 = (uint32_t)v56 & 0x8ec00000;
                        if (v56 <= -1) {
                            sub_140d05660(v57, ((struct class_14663e700 *)(v46)));
                        }
                        VCALL(v46, 2)(v46, 1);
                        goto continue_b18;
                    }
                    v58 = (uint32_t)v56 | 0x800000;
                } else {
                    if (((uint32_t)v56 & 0x70000000) == 0x30000000) goto continue_b18;
                    if (((uint32_t)v56 & 0x81000000) == 0) {
                        sub_14044e720(((struct s_14044e720_0 *)(v57)), ((struct class_14663e700 *)(v46)), 0);
                        goto continue_b18;
                    }
                    v58 = ((uint32_t)v56 & 0x8fffffff) | 0x30000000;
                }
                v46->f0x8_32 = v58;
            }
        continue_b18:
            v44 = v44 + 24;
            v43 = v43 - 1;
        } while (v43 != 0);
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_95(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733268)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14673b070 *class_14673b070::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733268)));
    this->vt = ((struct class_14673b070_vtbl *)((void *)&g_14673b070));
    return this;
}

uint64_t class_14673b070__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d77380_2 *a3)
{
    struct class_14673af10 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14673af10 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14673af10 *)(v1))->ctor(a3);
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

struct class_14673af10 *class_14673af10::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14673af10_vtbl *)((void *)&g_14673af10));
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}

struct class_14673af10 *class_14673af10::vf2(uint32_t a2)
{
    struct s_145189ef0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14673af10_vtbl *)((void *)&g_14673af10));
    v1 = (struct s_145189ef0_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_145189ef0(v1);
    }
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void *sub_144d774a0(void *a1, struct s_144d774a0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_1467282b0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_96(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733238)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 104, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_51(v2);
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_96(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733238)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_14663e7d0 *class_14663e7d0::ctor_51(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"always";
    this->f0x58_64 = (uint64_t)"auto";
    this->f0x60_64 = (uint64_t)"never";
    return this;
}

uint64_t sub_144d775d0(uint64_t a1, struct s_144d775d0_1 *a2, struct s_144d775d0_2 *a3, uint64_t a4)
{
    struct s_144d775d0_32 *v1;
    struct s_144d775d0_34 *v2;
    struct s_144d775d0_35 *v3;
    struct s_144d775d0_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d775d0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d78130(((struct s_144d78130_0 *)(v1->f0x40_64)), ((struct s_140b570b0_32 *)(v1->f0x88_64)), &local_10);
    v3 = (struct s_144d775d0_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d775d0_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d775d0_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d77650(uint64_t a1, struct s_144d77650_1 *a2, struct s_144d77650_2 *a3, uint64_t a4)
{
    struct s_144d77650_32 *v1;
    struct s_144d77650_34 *v2;
    struct s_144d77650_35 *v3;
    struct s_144d77650_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d77650_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d78090(((struct s_144d78090_0 *)(v1->f0x40_64)), ((struct s_140b570b0_32 *)(v1->f0x88_64)), &local_10);
    v3 = (struct s_144d77650_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d77650_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d77650_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d776d0(uint64_t a1, uint64_t a2, struct s_144d776d0_2 *a3, uint64_t a4)
{
    struct s_144d77ee0_0 *v1;
    struct s_144d776d0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d77ee0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d78030(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d776d0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

void sub_144d77750(uint64_t a1, uint64_t a2, struct s_144d77750_2 *a3, uint64_t a4)
{
    struct s_144d77ee0_0 *v1;
    struct s_144d77750_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d77ee0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d77ee0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d77750_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

uint64_t sub_144d777d0(uint64_t a1, uint64_t a2, struct s_144d777d0_2 *a3, uint64_t a4)
{
    struct s_144d777d0_32 *v1;
    struct s_144d777d0_33 *v2;
    struct s_144d777d0_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d777d0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d77eb0(((void *)(v1->f0x88_64)), &local_18);
    v2 = (struct s_144d777d0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d777d0_34 *)local_20;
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

uint64_t sub_144d77850(uint64_t a1, uint64_t a2, struct s_144d77850_2 *a3, uint64_t a4)
{
    struct s_144d77c10_0 *v1;
    struct s_144d77850_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d77c10_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d77c10(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d77850_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

uint64_t sub_144d778d0(uint64_t a1, uint64_t a2, struct s_144d778d0_2 *a3)
{
    return sub_144d77b20(((void *)(*(uint64_u *)(a3->f0x10_64 + 136))));
}

uint64_t sub_144d778e0(uint64_t a1, uint64_t a2, struct s_144d778e0_2 *a3)
{
    return sub_144d77a30(((struct s_140b570b0_32 *)(*(uint64_u *)(a3->f0x10_64 + 136))));
}

uint64_t sub_144d778f0(uint64_t a1, uint64_t a2, struct s_144d778f0_2 *a3)
{
    void *v1;

    v1 = *(ptr_u *)(a3->f0x10_64 + 136);
    return VCALL(v1, 116)(v1, 0, a3);
}

uint64_t sub_144d77900(uint64_t a1, uint64_t a2, struct s_144d77900_2 *a3)
{
    return sub_144d779e0(((void *)(*(uint64_u *)(a3->f0x10_64 + 136))));
}

uint64_t sub_144d77910(uint64_t a1, uint64_t a2, struct s_144d77910_2 *a3)
{
    return sub_144d77920(((struct s_140b570b0_32 *)(*(uint64_u *)(a3->f0x10_64 + 136))));
}

uint64_t sub_144d77920(struct s_144d77920_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v8;
    uint32_t v7, v9;
    uint64_t local_30;

    v1 = (void *)a1->f0x110_64;
    v2 = VCALL(v1, 4)(v1);
    if ((uint32_t)v2 != 2) {
        return v2;
    }
    local_30 = 0;
    v3 = sub_1445ccff0(((struct s_140007b80_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(a1, 68)(a1)   + 96) + 24) + 64) + 496))), &local_30);
    v2 = VCALL(a1, 109)(a1, &local_30);
    v4 = local_30;
    if (v4 < 2) {
        return v2;
    }
    v5 = (void *)(v3 + 76);
    v6 = 1;
    do {
        v7 = *(uint32_u *)(((char *)(v5)) - 4);
        if ((uint32_t)v2 < v7) {
            v8 = v7;
            goto continue_b6;
        }
        v9 = v7 + *(uint32_u *)v5;
        if ((uint32_t)v2 >= v9) {
            v8 = v9;
        } else {
            VCALL(a1, 112)(a1, *(uint32_u *)(((char *)(v5)) - 60));
            v8 = VCALL(a1, 116)(a1, 0);
        }
    continue_b6:
        v6 = v6 + 1;
        v5 = ((char *)(v5)) + 56;
    } while (v6 < v4);
    return v8;
}

uint64_t sub_144d779e0(void *a1)
{
    int32_t v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 109))(a1);
    if (v1 >= 1) {
        VCALL(a1, 112)(a1, (uint32_t)(v1 - 1));
    }
    return VCALL(a1, 116)(a1, 1);
}

uint64_t sub_144d77a30(struct s_144d77a30_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6, v8;
    uint32_t v7, v9;
    uint64_t local_38;

    v1 = (void *)a1->f0x110_64;
    v2 = VCALL(v1, 4)(v1);
    if ((uint32_t)v2 != 2) {
        return v2;
    }
    local_38 = 0;
    v3 = sub_1445ccff0(((struct s_140007b80_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(a1, 68)(a1)   + 96) + 24) + 64) + 496))), &local_38);
    v2 = VCALL(a1, 109)(a1, &local_38);
    v4 = local_38;
    if (v4 == 0) {
        return v2;
    }
    v5 = (void *)(v3 + 16);
    v6 = 1;
    for (;;) {
        v7 = *(uint32_u *)v5;
        if ((uint32_t)v2 < v7 || (uint32_t)v2 >= v7 + *(uint32_u *)(((char *)(v5)) + 4) || v6 >= v4) goto continue_b8;
        v8 = VCALL(a1, 113)(a1);
        v9 = *(uint32_u *)(((char *)(v5)) + 56);
        if (v9 < (uint32_t)v8) {
            VCALL(a1, 112)(a1, v9);
            VCALL(a1, 116)(a1, 0);
        }
    continue_b8:
        if (__builtin_expect(!!(v6 != v4), 0)) {
            v5 = ((char *)(v5)) + 56;
            v6 = v6 + 1;
        } else {
            v2 = v6 - v4 + 1;
            break;
        }
    }
    return v2;
}

uint64_t sub_144d77b20(void *a1)
{
    uint64_t v1;
    int32_t v2;

    v1 = VCALL(a1, 113)(a1);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 109))(a1);
    if (v2 < (int32_t)v1) {
        VCALL(a1, 112)(a1, (uint32_t)(v2 + 1));
    }
    return VCALL(a1, 116)(a1, 1);
}

uint64_t sub_144d77b70(struct s_144d77b70_0 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint64_t local_20;

    v1 = (void *)a1->f0x110_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 2) {
        return 0;
    }
    local_20 = 0;
    v2 = (void *)sub_1445ccff0(((struct s_140007b80_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(a1, 68)(a1)   + 96) + 24) + 64) + 496))), &local_20);
    v3 = local_20;
    v4 = *(ptr_u *)*(uint64_u *)a2;
    while (v3 != 0) {
        if ((uint32_t)strcmp(v4, ((void *)((*(uint64_u *)v2 & 0xfffffffffffffffc) + 12))) == 0) {
            return (uint64_t)v2;
        }
        v2 = ((char *)(v2)) + 56;
        v3 = v3 - 1;
    }
    return 0;
}

uint64_t sub_144d77c00(void *a1, uint64_t a2, uint32_t a3)
{
    return sub_1402bf650(a1, a2, a3);
}

void sub_144d77c10(struct s_144d77c10_0 *a1, void *a2)
{
    struct s_144d77c10_32 *v1, *v9;
    struct s_144d77c10_33 *v2;
    uint64_t v3, v8, v11, v12;
    void *v4, *v6, *v14, *v16;
    struct s_140dc9370_1 *v5;
    uint32_t v7, v17;
    struct s_141126d90_0 *v10;
    struct s_140d04910_0 *v13;
    struct s_1408e2250_0 *v15;
    uint64_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[16];
    uint64_t local_48;

    v1 = (struct s_144d77c10_32 *)a1->f0x40_64;
    v2 = (struct s_144d77c10_33 *)a1->f0x88_64;
    *(ptr_u *)&local_80[16] = v1;
    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(v1->f0x248_64 + 208))), &local_48);
    v3 = local_48;
    if (*(uint64_u *)a2 != v3) {
        sub_1417f3cb0(a2);
        *(uint64_u *)a2 = v3;
    }
    v4 = (void *)(*(uint64_u *)((char *)(v2) + 0x110));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)   != 2) {
        sub_144d77e10(a1, local_80);
        v5 = ((struct s_140dc9370_1 *)(*(ptr_u *)local_80));
        v6 = *(ptr_u *)a2;
        *(uint32_u *)local_68 = 0;
        *(uint64_u *)&local_68[8] = 0;
        sub_140dc9370(((struct s_140dc9340_0 *)(local_68)), v5);
        sub_141496e10(((struct class_146731200 *)(((char *)(v6)) + 64)), ((struct s_14041fc70_0 *)(local_68)));
        v7 = *(uint32_u *)local_68;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        sub_1445dbb40(local_80);
    } else {
        *(uint64_u *)local_80 = 0;
        v8 = sub_1445ccff0(((struct s_140007b80_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v2, 68)(v2)   + 96) + 24) + 64) + 496))), local_80);
        v9 = (struct s_144d77c10_32 *)a1->f0x40_64;
        v10 = (struct s_141126d90_0 *)v9->f0x1c8_64;
        *(ptr_u *)local_68 = ((ptr_u)("flash.display.Scene"));
        *(uint64_u *)&local_68[8] = 19;
        v11 = ((uint64_t)(sub_1411db8b0(v9, ((struct s_140045f20_0 *)(local_68)), v10)));
        v12 = *(uint64_u *)local_80;
        *(uint64_u *)&local_80[8] = v11;
        if (v12 == 0) {
            return;
        }
        do {
            v13 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_80[16]));
            v14 = *(ptr_u *)&local_80[8];
            local_88 = 0;
            sub_140d04910(v13, &local_88, v14, 0, 0);
            v15 = (struct s_1408e2250_0 *)local_88;
            sub_1408e2250(v15, ((void *)(v8)));
            v16 = *(ptr_u *)a2;
            *(uint32_u *)local_68 = 0;
            *(uint64_u *)&local_68[8] = 0;
            sub_140dc9370(((struct s_140dc9340_0 *)(local_68)), ((struct s_140dc9370_1 *)(v15)));
            sub_141496e10(((struct class_146731200 *)(((char *)(v16)) + 64)), ((struct s_14041fc70_0 *)(local_68)));
            v17 = *(uint32_u *)local_68;
            if ((v17 & 0x1e) < 10) goto continue_b9;
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        continue_b9:
            sub_1445dbb40(&local_88);
            v8 = v8 + 56;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    return;
}

void sub_144d77e10(struct s_144d77e10_0 *a1, void *a2)
{
    struct s_144d77e10_32 *v1;
    struct s_141126d90_0 *v2;
    void *v3;
    uint8_t local_28[16];

    v1 = (struct s_144d77e10_32 *)a1->f0x40_64;
    v2 = (struct s_141126d90_0 *)v1->f0x1c8_64;
    *(ptr_u *)local_28 = ((ptr_u)("flash.display.Scene"));
    *(uint64_u *)&local_28[8] = 19;
    v3 = (void *)sub_1411db8b0(v1, ((struct s_140045f20_0 *)(local_28)), v2);
    *(uint64_u *)a2 = 0;
    sub_140d04910(v1, a2, v3, 0, 0);
    sub_144d77e80(((struct s_144d77e80_0 *)(*(uint64_u *)a2)), ((struct class_14663d2d0 *)(a1->f0x88_64))); return;
}

void sub_144d77e80(struct s_144d77e80_0 *a1, struct s_144d77e80_1 *a2)
{
    struct s_144d77e80_1 *v1;

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = (struct s_144d77e80_1 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_145189ef0(v1);
    }
    a1->f0x48_64 = (uint64_t)a2;
    return;
}

void sub_144d77eb0(void *a1, void *a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v1 = VCALL(a1, 113)(a1);
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d77ee0(struct s_144d77ee0_0 *a1, void *a2)
{
    struct s_144d77ee0_32 *v1;
    struct s_144d77ee0_33 *v2, *v8;
    void *v3, *v5;
    uint64_t v4, v6;
    uint32_t v7;
    struct s_141126d90_0 *v9;
    struct s_144d77ee0_38 *v10;
    uint8_t local_48[16];
    uint64_t local_38;

    if (*(uint64_u *)a2 != 0) {
        sub_1445dbb40(a2);
        *(uint64_u *)a2 = 0;
    }
    v1 = (struct s_144d77ee0_32 *)a1->f0x88_64;
    v2 = (struct s_144d77ee0_33 *)a1->f0x40_64;
    v3 = (void *)(*(uint64_u *)((char *)(v1) + 0x110));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   == 2) {
        v4 = VCALL(v1, 109)(v1);
        local_38 = 0;
        v5 = (void *)sub_1445ccff0(((struct s_140007b80_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v1, 68)(v1)   + 96) + 24) + 64) + 496))), &local_38);
        v6 = local_38;
        while (v6 != 0) {
            v7 = *(uint32_u *)(((char *)(v5)) + 16);
            if ((uint32_t)v4 >= v7 && (uint32_t)v4 < v7 + *(uint32_u *)(((char *)(v5)) + 20)) {
                v8 = (struct s_144d77ee0_33 *)a1->f0x40_64;
                v9 = (struct s_141126d90_0 *)v8->f0x1c8_64;
                *(ptr_u *)local_48 = ((ptr_u)("flash.display.Scene"));
                *(uint64_u *)&local_48[8] = 19;
                sub_140d04910(v2, a2, sub_1411db8b0(v8, ((struct s_140045f20_0 *)(local_48)), v9), 0, 0);
                sub_1408e2250(((struct s_14002cd70_41 *)(*(uint64_u *)a2)), v5);
                goto L_b9;
            }
            v5 = ((char *)(v5)) + 56;
            v6 = v6 - 1;
        }
    }
L_b9:
    if (*(uint64_u *)a2 == 0) {
        sub_144d77e10(a1, local_48);
        v10 = ((struct s_140014c20_0 *)(*(ptr_u *)local_48));
        if (v10 != NULL) {
            v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v10;
        sub_1445dbb40(local_48);
    }
    return;
}

void sub_144d78030(struct s_144d77ee0_0 *a1, void *a2)
{
    struct s_144d76e20_0 *v1;
    uint64_t local_18;

    local_18 = 0;
    sub_144d77ee0(a1, &local_18);
    v1 = (struct s_144d76e20_0 *)local_18;
    if (v1 == NULL) {
        if (*(uint64_u *)a2 != 0) {
            sub_1417f3cb0(a2);
            *(uint64_u *)a2 = 0;
        }
    } else {
        sub_144d76e20(v1, a2);
    }
    sub_1445dbb40(&local_18);
    return;
}

void sub_144d78090(struct s_144d78090_0 *a1, struct s_144d78090_1 *a2, void *a3)
{
    uint32_t v1, v6, v9, v10;
    void *v2;
    uint64_t v3;
    struct s_144d78090_33 *v4, *v7, *v8;
    struct s_144d78090_34 *v5;
    uint32_t local_1c;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 109))(a2);
    local_1c = v1;
    v2 = (void *)a2->f0x110_64;
    v3 = VCALL(v2, 14)(v2, v1, &local_1c);
    if (v3 == 0) {
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v5 = (struct s_144d78090_34 *)v4->f0x8_64;
        v5->f0x98_32 = v5->f0x98_32 + 1;
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v4, __noarg);
        }
        *(ptr_u *)a3 = ((char *)((void *)v5)) + 128;
    } else {
        v7 = (struct s_144d78090_33 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))), ((void *)((*(uint64_u *)v3 & 0xfffffffffffffffc) + 12)));
        v7->f0x18_32 = v7->f0x18_32 + 2;
        v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
        *(ptr_u *)a3 = v7;
        v10 = v7->f0x18_32;
        v7->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
    return;
}

void sub_144d78130(struct s_144d78130_0 *a1, struct s_144d78130_1 *a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    struct s_144d78130_33 *v4, *v7, *v8;
    struct s_144d78130_34 *v5;
    uint32_t v6, v9, v10;
    uint32_t local_24;

    v1 = VCALL(a2, 109)(a2);
    v2 = (void *)a2->f0x110_64;
    v3 = VCALL(v2, 14)(v2, (uint32_t)v1, &local_24);
    if (v3 == 0 || (uint32_t)v1 != local_24) {
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v5 = (struct s_144d78130_34 *)v4->f0x8_64;
        v5->f0x98_32 = v5->f0x98_32 + 1;
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v4, __noarg);
        }
        *(ptr_u *)a3 = ((char *)((void *)v5)) + 128;
    } else {
        v7 = (struct s_144d78130_33 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))), ((void *)((*(uint64_u *)v3 & 0xfffffffffffffffc) + 12)));
        v7->f0x18_32 = v7->f0x18_32 + 2;
        v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
        *(ptr_u *)a3 = v7;
        v10 = v7->f0x18_32;
        v7->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
    return;
}

void class_146736300__vf28(uint64_t a1, uint64_t a2, struct s_144d86b40_2 *a3, uint64_t a4)
{
    struct s_144d86b40_32 *v1;
    struct s_144d86b40_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d86b40_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d86e80(((struct s_140014c20_0 *)(v1->f0x98_64)), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_145af4ac0(&local_10);
        return;
    }
    v2 = (struct s_144d86b40_34 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_145af4ac0(local_28);
    sub_145af4ac0(&local_10);
    return;
}

void sub_144d86bc0(uint64_t a1, struct s_144d86bc0_1 *a2, struct s_144d86bc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d86bc0_32 *v1;

    v1 = (struct s_144d86bc0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_145af49f0(((struct class_146736300 *)(a3->f0x10_64)), ((struct class_1467365b0 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d86be0(uint64_t a1, struct s_144d86be0_1 *a2, struct s_144d86be0_2 *a3, uint64_t a4)
{
    struct s_144d86be0_32 *v1;
    struct s_144d86be0_34 *v2;
    struct s_144d86be0_35 *v3;
    struct s_144d86be0_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d86be0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d86e60(v1->f0xa0_32, &local_10);
    v3 = (struct s_144d86be0_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d86be0_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d86be0_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d86c50(uint64_t a1, struct s_144d86c50_1 *a2, struct s_144d86c50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d86c50_34 *v1;
    struct s_144d86c50_32 *v2;
    void *v3, *v4;
    struct s_144d86d90_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d86c50_34 *)a6;
    v2 = (struct s_144d86c50_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d86d90_0 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d86d90(v5, ((void *)(v2->f0x0_64)));
        a2 = (struct s_144d86c50_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v2, ((uint64_t)(a2))); return;
    }
    return;
}

uint64_t sub_144d86cd0(uint64_t a1, uint64_t a2, struct s_144d86cd0_2 *a3, uint64_t a4)
{
    struct s_144d86cd0_32 *v1;
    struct s_144d86cd0_33 *v2;
    struct s_144d86cd0_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d86cd0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0xa4_8, &local_18);
    v2 = (struct s_144d86cd0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d86cd0_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d86d50(uint64_t a1, struct s_144d86d50_1 *a2, struct s_144d86d50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d86d50_32 *v1;

    v1 = (struct s_144d86d50_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d86d70(((struct s_144d86d70_0 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

void sub_144d86d70(struct s_144d86d70_0 *a1, uint8_t a2)
{
    a1->f0xa4_8 = a2;
    sub_145af4a70(((struct s_145af4b70_0 *)(a1->f0x88_64))); return;
}

void sub_144d86d90(struct s_144d86d90_0 *a1, void *a2)
{
    a1->f0xa0_32 = (uint32_t)sub_144d86dc0(((struct s_1402bc1e0_32 *)(a1->f0x40_64)), a2);
    sub_145af4a70(((struct s_145af4b70_0 *)(a1->f0x88_64))); return;
}

int32_t sub_144d86dc0(struct s_144d86dc0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_144d86dc0_33 *v2;
    uint8_t local_28[16];

    if ((uint32_t)strcmp(a2, ((void *)("never"))) == 0) {
        return 0;
    }
    if ((uint32_t)strcmp(a2, ((void *)("always"))) == 0) {
        v1 = 1;
    } else if ((uint32_t)strcmp(a2, ((void *)("auto"))) == 0) {
        v1 = 2;
    } else {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 2008, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_28);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 != 1) {
            v1 = 0;
        } else {
            sub_140d0a190(v2, __noarg);
            v1 = 0;
        }
    }
    return v1;
}

void sub_144d86e60(uint32_t a1, void *a2)
{
    if (__builtin_expect(!!(a1 < 3), 0)) {
        sub_145803600(a2, ((void *)(*(uint64_u *)(g_14674ada8 + ((uint64_t)a1 << 3))))); return;
    }
    return;
}

void sub_144d86e80(struct s_144d86e80_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint64_u *)a2 != (uint64_t)a1), 0)) {
        if (a1 != NULL) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_145af4ac0(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}
