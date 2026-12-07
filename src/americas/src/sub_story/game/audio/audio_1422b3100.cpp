#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef94b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d30a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_1422601c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1422a40e0.h"
#include "americas/src/sub_story/game/task/ai_1422adaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422adca0.h"
#include "americas/src/sub_story/game/task/ai_1422b3a60.h"
#include "americas/src/sub_story/game/audio/audio_1422b3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/audio/audio_142a84e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"

int32_t sub_1422b3100(void *a1)
{
    uint64_t rbx;
    void *v1, *v4;
    uint32_t v2;
    struct s_142a56aa0_0 *v3;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    sub_140ef94b0(((struct s_140ef94b0_0 *)(*(uint64_u *)&g_1474f8a90)));
    if (sub_145389130() == 0) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = ((struct s_1411d30a0_0 *)(*(ptr_u *)&g_14999abd0));
        local_28 = *(uint128_t *)(*(uint64_u *)&g_1474fc260 + 1056);
        sub_142a56aa0(v3, &local_28);
        v4 = ((char *)(v1)) + 2128;
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 0, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 1, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 2, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 3, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 4, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 5, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 6, 7);
        sub_1452e6d40(((struct s_1401424c0_35 *)(v4)), 7, 7);
        v2 = (uint32_t)sub_144e6a4b0(((struct s_1401424c0_35 *)(v4)), 0xffffffff);
    }
    sub_1422b34a0(((void *)(*(uint64_u *)&g_1474fc268)));
    return v2;
}

int8_t sub_1422b3210(void)
{
    struct s_140cab350_0 *v1;
    struct s_142a84e50_0 *v2;
    struct s_1422601c0_0 *v3;
    struct s_144de8380_0 *v4;
    struct s_1422b3210_34 *v5;
    void *v6, *v7;
    uint64_t v8, v9, v10, v14, v18, v19;
    uint32_t v11, v17;
    uint8_t v12, v15;
    bool v13, v16;

    v1 = ((struct s_140cab350_0 *)(*(ptr_u *)&g_1478aef30));
    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_147bc7eb8));
    v3 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_1474fc250));
    v4 = ((struct s_140bbb080_0 *)(*(ptr_u *)&g_1474f8af8));
    v5 = ((struct s_14031f560_33 *)(*(ptr_u *)&g_14999abd8));
    v6 = *(ptr_u *)&g_149e24da8;
    v7 = (void *)(*(uint64_u *)&g_147f00518 + 8);
    VCALL(v7, 1)(v7);
    VCALL(v6, 1)(v6);
    sub_144de8380(v4);
    v8 = v5->f0x8_64;
    if (sub_144de8620() != v8) {
        VCALL(v5, 7)(v5);
        v9 = sub_144de8620();
        v10 = atomic_cas64((uint64_t)&v5->f0x8_64, 0xffffffffffffffff, v9);
    }
    v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
    v12 = atomic_cas8((uint64_t)&g_1498c1938, 0, 1);
    v13 = v12 == 0;
    if (((uint8_t)(v13 ? 0 : (uint64_t)v12) & 1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v14 = sub_140cab350(v1);
    v15 = atomic_cas8((uint64_t)&g_1498c1938, 1, 0);
    v16 = v15 == 1;
    if (((uint8_t)(v16 ? (v14 & 0xffffffffffffff00) | 1 : (v14 & 0xffffffffffffff00) | v15) & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_142a84e50(v2);
    sub_1422601c0(v3);
    v17 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    if (v17 == 1) {
        v18 = sub_144de8620();
        v19 = atomic_cas64((uint64_t)&v5->f0x8_64, v18, 0xffffffffffffffff);
        VCALL(v5, 8)(v5);
    }
    sub_1450f2820(v4);
    VCALL(v6, 2)(v6);
    VCALL(v7, 2)(v7);
    return 1;
}

void sub_1422b3370(struct s_1422b3370_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1422b3370_32 *v2;
    struct s_1422b3370_33 *v3, *v5;
    uint64_t v4, v6;
    uint8_t local_70[12];
    uint8_t local_60[32];

    a1->f0x18_32 = 0;
    sub_145414e30(a1, ((char *)((void *)a1)) + 32);
    v1 = 0;
    do {
        *(ptr_u *)local_70 = a1;
        *(uint32_u *)&local_70[8] = v1;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_144f13990;
        *(ptr_u *)&local_60[16] = (void *)sub_1459aa0d0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v2 = (struct s_1422b3370_32 *)sub_141c86590(local_60, 0x87da6834, 0);
        sub_1413ec8b0(a2, 1);
        v3 = (struct s_1422b3370_33 *)v2->f0xe8_64;
        if (v3 != NULL) {
            v4 = v3->f0x60_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
        }
        v5 = (struct s_1422b3370_33 *)sub_144f97130(104);
        if (v5 == NULL) goto continue_1422b3463;
        v6 = ((uint64_t)v5 + 15) & 0xfffffffffffffff0;
        if (v6 != 0) {
            *(ptr_u *)v6 = a1;
            *(uint32_u *)(v6 + 8) = v1;
        }
        v5->f0x50_64 = (uint64_t)sub_14026ae50;
        v5->f0x58_64 = (uint64_t)sub_1408d04c0;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    continue_1422b3463:
        v2->f0xe8_64 = (uint64_t)v5;
        v1 = v1 + 1;
    } while (v1 != 8);
    return;
}

int32_t sub_1422b3490(struct s_1422b3490_0 *a1, struct s_1422b3490_1 *a2)
{
    return a2->f0x4_32 - a1->f0x4_32;
}

void sub_1422b34a0(void *a1)
{
    struct s_1422b34a0_32 *v1, *v20;
    void *v2, *v8, *v14, *v22;
    uint64_t v3, v4, v6, v7, v10, v18, v27, v32;
    uint32_t v5, v9, v12, v13, v16, v19;
    struct s_1422b34a0_33 *v11;
    struct s_1422b34a0_34 *v15;
    struct s_1422b34a0_36 *v17;
    struct s_1422b34a0_37 *v21, *v26;
    float v23, v25;
    bool v24;
    uint128_t v28, v29, v30, v31;
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a0;

    v1 = ((struct s_1422b34a0_32 *)(((char *)(a1)) + 40));
    v2 = ((char *)(a1)) + 8;
    v3 = 8;
    v4 = 144;
    do {
        v5 = v1->f0x8_32;
        if (v1->f0x6_8 != 1) {
            if (v5 == 0) goto L_b6;
        } else if (v5 == 0) {
            v6 = 0;
            sub_1422adaa0(a1, v6);
            goto continue_b42;
        }
        if (sub_142823b90(v5) == 0) {
            v7 = 0;
            sub_1422adaa0(a1, v7);
            goto continue_b42;
        }
    L_b6:
        v8 = ((char *)((void *)v1)) - 32;
        if (*(uint64_u *)v8 == 0) {
            v9 = *(uint32_u *)(((char *)((void *)v1)) - 24);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13) {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 != NULL && v1->f0x4_8 == 1) {
                                v15 = (struct s_1422b34a0_34 *)sub_14074ba60(*(uint32_u *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32 + 156));
                                if (v15 != NULL) {
                                    if (sub_140c83120(v15, v15->f0x54_32) != 0) {
                                        v16 = v15->f0x54_32;
                                        if (*(uint32_u *)(((char *)((void *)v1)) - 12) == v16) {
                                            *(uint64_u *)v8 = sub_140c83120(v15, v16);
                                            sub_1422b3820(((struct s_1422b3820_0 *)(v8)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        sub_140936f40(&local_110);
        sub_140936f20(*(uint64_u *)(local_110 + 48), ((struct s_140b84d70_1 *)(&local_a0)), 0);
        v17 = (struct s_1422b34a0_36 *)local_a0;
        if ((uint8_t)sub_140b85020(v17->f0x2f990_8) != 0) {
            v18 = sub_142a77fc0(v17);
            v19 = v1->f0x0_32;
            if (((v19 != 2) | ((uint8_t)v18 ^ 1)) != 0) {
                if (v19 == 2) goto continue_b42;
                v20 = ((struct s_1422b34a0_32 *)(((char *)(v2)) + 32));
                goto L_b25;
            }
        }
        v21 = ((struct s_140096f50_49 *)(*(ptr_u *)v8));
        if (v21 == NULL) {
            v22 = ((char *)((void *)v1)) - 20;
            *(uint128_t *)local_108 = v_shuffle32x4((uint128_t)*(uint64_u *)v22, (uint128_t)*(uint32_u *)v22, 0, 1, 5, 4);
        } else {
            sub_1422b39d0(local_108, v21);
        }
        local_b8 = *(uint128_t *)local_108;
        v1->f0x0_32 = (uint8_t)sub_1422b3a60(&local_b8, 0);
        v20 = v1;
    L_b25:
        v23 = *(float_u *)(((char *)((void *)v1)) - 20);
        v24 = f32_unordered(v23, 0.0f);
        if (!f32_lessgreater(v23, 0.0f) && !v24) {
            v25 = *(float_u *)(((char *)((void *)v1)) - 16);
            if (v25 == 0.0f) goto continue_b42;
        }
        v26 = ((struct s_140096f50_49 *)(*(ptr_u *)v8));
        if (v26 == NULL) {
            sub_140936f20(*(uint64_u *)(local_110 + 48), ((struct s_140b84d70_1 *)(local_108)), 0);
            if ((uint8_t)sub_140b85020(*(uint8_t *)(*(uint64_u *)local_108 + 0x2f990)) != 0) goto continue_b42;
            v27 = 1;
        } else {
            sub_1422adca0(local_108, ((void *)(v26->f0xb0_64)));
            sub_1422b39d0(&local_c8, ((struct s_140096f50_49 *)(*(uint64_u *)v8)));
            v28 = local_c8;
            v29 = *(uint128_t *)local_108;
            v30 = v_fsub32x4(v29, v28);
            v31 = v_fmul32x4(v30, v30);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 22500.0f)) {
                v29 = v28;
            }
            if (v20->f0x0_32 == 1) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) == 0) goto continue_b42;
                local_d8 = v29;
                if ((uint8_t)sub_1422b3a60(&local_d8, 1) != 0) goto continue_b42;
                v20->f0x0_32 = 0;
                goto continue_b42;
            }
            v32 = sub_140b85020(*(uint8_t *)(local_a0 + 0x2f990));
            local_e8 = v29;
            if ((uint8_t)sub_1422b3a60(&local_e8, 0) != 0) {
                v27 = 1;
            } else {
                if ((uint8_t)v32 != 0) goto continue_b42;
                v27 = 1;
            }
        }
        sub_1422adaa0(a1, v27);
    continue_b42:
        v1 = ((struct s_1422b34a0_32 *)(((char *)((void *)v1)) + 48));
        v2 = ((char *)(a1)) + v3 + 48;
        v3 = v3 + 48;
        v4 = v4 - 48;
    } while (v4 != 0);
    return;
}

void sub_1422b3820(struct s_1422b3820_0 *a1)
{
    uint64_t v1, v9;
    struct class_14630eb90 *v2;
    uint8_t v3;
    struct class_14630eb90 *v4, *v5, *v6;
    uint128_t v7;
    struct class_14630eb90 *v8;
    uint32_t v10;
    struct class_14630eb90 *v11;
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint8_t local_d8[60];
    uint8_t local_98[24];
    uint8_t local_80[60];
    uint8_t local_38[9];

    sub_140936f40(&local_f8);
    sub_140936f20(*(uint64_u *)(local_f8 + 48), ((struct s_140b84d70_1 *)(local_f0)), 0);
    v1 = sub_140d8e1c0(local_f0);
    if ((uint32_t)v1 == *(uint32_u *)(a1->f0x0_64 + 320)) {
        return;
    }
    sub_142a7cff0(((struct s_142a7cff0_0 *)(local_f0)));
    *(uint8_t *)local_f0 = 0;
    *(uint32_u *)&local_f0[16] = 0x2799c363;
    *(uint8_t *)&local_f0[20] = *(uint8_t *)&local_f0[20] & 0xfb;
    v2 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
    if (v2 != NULL) {
        v3 = v2->f0x8_8;
        ((struct class_14630eb90 *)((struct class_14630eb90 *)local_38))->ctor();
        v4 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
        if (v3 == *(uint8_t *)&local_38[8]) goto L_b8;
        if (v4 != NULL) {
            v4->vt->vf0(v4, 1);
        }
    }
    *(uint64_u *)&local_d8[48] = 0;
    v4 = (struct class_14630eb90 *)sub_144f97130(24);
    ((struct class_14630eb90 *)(v4))->ctor();
    v5 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
    if (v5 == v4) {
        v6 = v4;
        v6->vt->vf0(v6, 1);
    } else {
        *(ptr_u *)&local_d8[48] = v4;
        if (v5 != NULL) {
            v5->vt->vf0(v5, 1);
        }
    }
L_b8:
    v4->f0x10_32 = *(uint32_u *)(a1->f0x0_64 + 320);
    v4->f0x14_32 = 0xffffffff;
    v4->f0x14_32 = ((uint32_t)((a1->f0x28_32 != 0) & a1->f0x25_8) - 1) | 0xfffffffb;
    v7 = *(uint128_u *)local_f0;
    *(uint32_u *)&local_98[16] = *(uint32_u *)&local_f0[16];
    *(uint128_t *)local_98 = v7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_98[20] = *(uint32_u *)&local_f0[20];
    sub_1422b3af0(((struct s_1422b3af0_0 *)(local_80)), ((struct s_1422b3af0_0 *)(local_d8)));
    v8 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->vt->vf1(v8);
    }
    v10 = *(uint32_u *)&local_d8[56];
    *(uint64_u *)&local_80[48] = v9;
    *(uint32_u *)&local_80[56] = v10;
    sub_142a780b0(((struct s_142a780e0_0 *)(local_f8)), ((struct s_142a780b0_1 *)(local_98)));
    v11 = ((struct class_14630eb90 *)(*(ptr_u *)&local_d8[48]));
    if (v11 != NULL) {
        v11->vt->vf0(v11, 1);
    }
    return;
}

void sub_1422b39d0(void *a1, struct s_1422b39d0_1 *a2)
{
    uint64_t v1;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    sub_140936f40(&local_38);
    sub_140936f20(*(uint64_u *)(local_38 + 48), ((struct s_140b84d70_1 *)(&local_30)), 0);
    v1 = local_30 + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)v1)) & 7) != 0) {
        local_48 = *(uint128_t *)v1;
    } else {
        sub_1422adca0(&local_48, ((void *)(a2->f0xb0_64)));
    }
    *(uint128_t *)a1 = local_48;
    return;
}
