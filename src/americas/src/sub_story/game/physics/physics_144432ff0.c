#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4170.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/streaming/streaming_140c68150.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/peds/peds_142065370.h"
#include "americas/src/sub_story/game/physics/physics_1420ef850.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/physics/physics_14513a510.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/script/script_145208280.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302fd0.h"
#include "americas/src/sub_story/game/physics/physics_145599930.h"
#include "americas/src/sub_story/game/physics/physics_145599e30.h"
#include "americas/src/sub_story/game/physics/physics_145599e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17370.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17390.h"
#include "americas/src/sub_story/game/weapons/weapons_145f173c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145f175e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145f17630.h"

void sub_144432ff0(struct s_144432ff0_0 *a1)
{
    struct s_144432ff0_32 *v1, *v9;
    struct s_144432ff0_35 *v2, *v11;
    struct s_144432ff0_38 *v3, *v5;
    struct s_144432ff0_39 *v4, *v6;
    struct s_144432ff0_40 *v7;
    uint64_t v8, v10;

    if (a1->f0x5a_8 != 0) {
        return;
    }
    v1 = (struct s_144432ff0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((v1->f0x1c_8 & 8) != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x38_64 + 168) + 128);
        }
    }
    v2 = (struct s_144432ff0_35 *)a1->f0x8_64;
    if (v2 != NULL) {
        if ((v2->f0x1c_8 & 8) != 0) {
            v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x38_64 + 168) + 128);
        }
    }
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_144432ff0_38 *)VCALL(v1, 59)(v1);
    }
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_144432ff0_39 *)VCALL(v2, 59)(v2);
    }
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v5 = v3->f0x360_32 != 5 ? v3 : NULL;
    }
    if (v4 == NULL) {
        v6 = NULL;
    } else {
        v6 = v4->f0x360_32 != 5 ? v4 : NULL;
    }
    if (((uint64_t)v5 | (uint64_t)v6) == 0) {
        return;
    }
    v7 = *(ptr_u *)a1->f0x20_64;
    for (; v7 != NULL; v7 = v7->f0x20_64) {
        if ((v7->f0x8d_8 & 2) == 0) continue;
        if (v5 != NULL) {
            v8 = a1->f0x8_64;
            if (v8 != 0) {
                v9 = (struct s_144432ff0_32 *)a1->f0x0_64;
                v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 57))(v9, v8)   == 0 ? NULL : v5;
            }
        }
        if (v6 != NULL) {
            v10 = a1->f0x0_64;
            if (v10 == 0) goto L_b33;
            v11 = (struct s_144432ff0_35 *)a1->f0x8_64;
            v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 57))(v11, v10)   == 0 ? NULL : v6;
        }
        if (((uint64_t)v5 | (uint64_t)v6) == 0) break;
    L_b33:
        a1->f0x5b_8 = 21;
        a1->f0x38_64 = (uint64_t)v5;
        a1->f0x40_64 = (uint64_t)v6;
        break;
    }
    return;
}

void sub_144433130(struct s_144433130_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x48_64 = a2;
    a1->f0x50_32 = a3;
    return;
}

void sub_144433140(uint64_t a1, struct s_144433140_1 *a2)
{
    float v1;
    uint64_t v2, v5;
    struct s_144433140_33 *v3;
    struct s_144433140_34 *v4;

    v1 = a2->f0x4_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144433140_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        a2->f0x4_32 = 0;
        return;
    }
    if ((v4->f0x26e_8 & 2) != 0) {
        v5 = sub_145022fb0(v4, a1);
        if (v4->f0x518_8 <= (uint8_t)v5) {
            return;
        }
    } else if ((v3->f0x1d_8 & 2) == 0) {
        return;
    }
    a2->f0x4_32 = 0;
    return;
}

void *sub_1444331d0(uint32_t a1, struct s_1444331d0_1 *a2)
{
    uint64_t rbp;
    bool v1, v12, v13, v22, v41, v48, v49, v51, v52;
    struct s_1444331d0_32 *v2, *v5;
    struct s_1444331d0_33 *v3, *v6, *v23;
    uint8_t v4, v7, v14, v33, v35, v36, v39, v40, v42, v43, v44, v45, v46;
    uint32_t v8;
    uint64_t v9, v10, v11, v17, v20, v28, v29, v31, v37;
    struct s_1444331d0_38 *v15;
    struct s_1444331d0_39 *v16;
    void *v18;
    uint128_t v19;
    float v21, v25, v26, v27, v53;
    struct s_1444331d0_40 *v24, *v30;
    struct s_1444331d0_41 *v32;
    struct s_144ece020_0 *v34;
    struct s_1444331d0_42 *v38;
    struct s_1444331d0_43 *v47;
    struct s_1444331d0_44 *v50;
    struct s_1444331d0_45 *v54;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint8_t local_90[18];

    v1 = ((uint8_t)a1 & 1) == 0;
    if (v1) {
        return NULL;
    }
    v2 = (struct s_1444331d0_32 *)a2->f0x0_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1444331d0_33 *)a2->f0x8_64;
    if (v3 == NULL) {
        return NULL;
    }
    v4 = a1;
    if ((v2->f0x1c_8 & 8) == 0) {
        v5 = v2;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v2->f0x38_64 + 168) + 128);
    }
    if ((v3->f0x1c_8 & 8) == 0) {
        v6 = v3;
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128);
    }
    if ((void *)v5 == v6) {
        return NULL;
    }
    v7 = a2->f0x5b_8;
    v8 = (rbp & 0xffffffffffffff00) | 1;
    if (v7 == 13) {
        v9 = 0;
    } else {
        if (v7 == 14) {
            return NULL;
        }
        if (v7 == 15) {
            v9 = 0;
        } else if (a2->f0x5a_8 != 2) {
            if (v7 != 21) {
                v10 = 0;
                v9 = (v10 & 0xffffffffffffff00) | 1;
            } else {
                v11 = a2->f0x38_64;
                v12 = v11 == 0;
                v13 = v11 != 0;
                v14 = a2->f0x40_64 == 0;
                if (__builtin_expect(!!((v12 | v14) == 0), 1)) {
                    return NULL;
                }
                v9 = v12;
                v8 = (rbp & 0xffffffffffffff00) | (v13 | v14);
            }
        } else {
            v15 = (struct s_1444331d0_38 *)v3->f0x20_64;
            if (v15 == NULL) {
                v9 = 1;
                v8 = 0;
            } else {
                v16 = (struct s_1444331d0_39 *)sub_144ece020(v15);
                v17 = sub_1411774d0(v16->f0x0_32, v16->f0x4_16);
                if (__builtin_expect(!!((uint8_t)v17 == 0), 1)) {
                    v18 = (void *)v3->f0x0_64;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v19);
                    VTCALL(v18, 13)(v3, local_90, v16, (uint32_t)(uint16_t)v19 | 0x10000);
                    v20 = *(uint64_u *)local_90;
                    *(uint64_u *)local_a8 = v20;
                    v17 = v20 >> 32;
                    if (f32_lessgreater(as_f32((uint32_t)(v20 >> 32)), 0.0f) || f32_unordered(as_f32((uint32_t)(v20 >> 32)), 0.0f)) {
                        ((void (*)(FD_ANYARGS))sub_144433140)(v16->f0x0_64, local_a8,   &v17);
                        v21 = *(float_u *)&local_a8[4];
                    } else {
                        v21 = as_f32((uint32_t)(v20 >> 32));
                    }
                    v22 = f32_unordered(v21, 0.0f);
                    if (f32_lessgreater(v21, 0.0f) || v22) {
                        return NULL;
                    }
                }
                v2 = (struct s_1444331d0_32 *)a2->f0x0_64;
                v8 = 0;
                v9 = (v17 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (__builtin_expect(!!(v2->f0x156_8 != 1), 1)) {
        v2 = (struct s_1444331d0_32 *)VCALL(v2, 93)(v2);
        if (v2 == NULL || v2->f0x156_8 != 1) {
            return NULL;
        }
    }
    v23 = (struct s_1444331d0_33 *)a2->f0x8_64;
    local_b0 = (uint64_t)a2;
    if (__builtin_expect(!!(v23->f0x156_8 != 1), 1)) {
        v23 = (struct s_1444331d0_33 *)VCALL(v23, 93)(v23);
        if (v23 == NULL || v23->f0x156_8 != 1) {
            return NULL;
        }
    }
    v24 = (struct s_1444331d0_40 *)v2->f0x20_64;
    v25 = *(float_u *)&g_14a95de9c;
    local_b4 = v8;
    *(ptr_u *)&local_a8[8] = v6;
    v26 = v24->f0x28_f32;
    v27 = *(float_u *)(v23->f0x20_64 + 40);
    *(ptr_u *)local_90 = v23;
    *(uint64_u *)&local_90[8] = 0xffffffff00000000;
    *(uint64_u *)&local_a8[16] = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & !(v25 > v26));
    *(uint16_u *)&local_90[16] = 1;
    sub_144e43930(v2, local_a8);
    v28 = sub_140441670(v2, *(uint64_u *)local_a8, local_90);
    *(ptr_u *)local_90 = v2;
    *(uint64_u *)&local_90[8] = 0xffffffff00000000;
    *(uint16_u *)&local_90[16] = 1;
    sub_144e43930(v23, local_a8);
    v29 = sub_140441670(v23, *(uint64_u *)local_a8, local_90);
    v30 = (struct s_1444331d0_40 *)v5->f0x20_64;
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v31 = sub_14517be30(v30);
    }
    v32 = *(ptr_u *)&local_a8[8];
    v33 = local_b4;
    v34 = (struct s_144ece020_0 *)v32->f0x20_64;
    v35 = (uint8_t)v29 & ((v31 != (uint64_t)v32) | (v31 == 0)) & *(uint8_t *)&local_a8[16];
    v36 = v35;
    if (v34 == NULL) {
        v37 = 0;
    } else {
        v37 = sub_14517be30(v34);
    }
    v38 = (struct s_1444331d0_42 *)local_b0;
    v39 = (uint8_t)v28 & ((v37 != (uint64_t)v5) | (v37 == 0)) & v33 & !(v25 > v27);
    v40 = v39;
    v41 = v35 != 0;
    if (!v41 && v39 == 0) {
        return NULL;
    }
    if (!v1) {
        v42 = v38->f0x5a_8;
        if (!(v42 == 2)) {
            if (v42 == 1) {
                v46 = v38->f0x5b_8;
                if (v46 != 13) {
                    v43 = v46 != 15;
                } else {
                    if (__builtin_expect(!!(v39 != 0), 0)) {
                        return (void *)v38->f0x8_64;
                    }
                    v43 = 1;
                }
                v47 = (struct s_1444331d0_43 *)v38->f0x20_64;
                v48 = 1.1754944e-38f > v47->f0x34_f32;
                v49 = 1.1754944e-38f > v47->f0x38_f32;
                v36 = v49 ? 0 : (uint32_t)v35;
                v40 = v48 ? 0 : (uint32_t)v39;
                v44 = v48;
                v45 = v49;
            } else if (v42 != 0) {
                v43 = 1;
                v44 = 0;
                v45 = 0;
            } else {
                v50 = *(ptr_u *)v38->f0x20_64;
                if (v50 == NULL) {
                    v43 = 0;
                    v44 = 0;
                    v45 = 0;
                } else {
                    v44 = 0;
                    v45 = 0;
                    do {
                if (__builtin_expect(!!(v50 == NULL), 0)) {
                            v51 = 1.1754944e-38f > v50->f0x30_f32;
                            v52 = 1.1754944e-38f > v50->f0x34_f32;
                            v4 = (v50->f0x8d_8 & 0x10) != 0 ? 0 : (uint32_t)v4;
                            v40 = v51 ? 0 : (uint32_t)v40;
                            v36 = v52 ? 0 : (uint32_t)v36;
                            v44 = v44 | v51;
                            v45 = v45 | v52;
                        }
                        v50 = (struct s_1444331d0_44 *)v50->f0x20_64;
                    } while (v50 != NULL);
                    v43 = 0;
                }
            }
            if ((v36 & 1) != 0) goto L_b61;
        } else {
            if (v41) {
                return (void *)v38->f0x0_64;
            }
            v43 = 1;
            v44 = 0;
            v45 = 0;
            v36 = 0;
        }
        if ((v40 & 1) == 0) {
            return NULL;
        }
    L_b61:
        if (__builtin_expect(!!(v43 != 0), 0)) {
            if ((v44 & 1) != 0) {
                return (void *)v38->f0x0_64;
            }
            if ((v45 & 1) != 0) {
                return (void *)v38->f0x8_64;
            }
        }
    }
    if ((v4 & 1) == 0) {
        return NULL;
    }
    v53 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149dd71d0))(&g_149dd71b8, v5, v32));
    if (v26 >= v53 * v27 && (v36 & 1) != 0) {
        return *(ptr_u *)local_b0;
    }
    v54 = (struct s_1444331d0_45 *)local_b0;
    if (v27 >= v53 * v26 && (v40 & 1) != 0) {
        return (void *)v54->f0x8_64;
    }
    return NULL;
}

void sub_1444336a0(struct s_1444336a0_0 *a1, struct s_1444336a0_1 *a2, uint16_t a3, uint64_t a4)
{
    void *v1, *v4, *v6, *v38, *v41;
    uint64_t v2, v14, v18, v43, v45;
    uint16_t v3, v34;
    struct s_1444336a0_32 *v5;
    struct s_1444336a0_33 *v7;
    struct s_1444336a0_34 *v8, *v15, *v16, *v17, *v36, *v37;
    struct s_145599e30_1 *v9;
    uint8_t v10, v19, v30, v31;
    struct s_1444336a0_35 *v11;
    struct s_1444336a0_36 *v12, *v13;
    bool v20, v21;
    struct s_1444336a0_40 *v22, *v24;
    struct s_1444336a0_41 *v23, *v25;
    uint128_t v26, v27, v29;
    struct s_1444336a0_46 *v28;
    struct s_1444336a0_49 *v32;
    int64_t v33;
    struct s_1444336a0_50 *v35;
    struct s_145599e30_1 *v39;
    uint32_t v40, v44;
    struct s_14513a510_1 *v42;
    uint8_t local_116;
    uint8_t local_115;
    uint16_t local_114;
    uint16_t local_112;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[48];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[88];

    v1 = (void *)a2->f0x30_64;
    v2 = a3;
    v3 = *(uint16_u *)(v1 + (v2 << 1));
    local_112 = v3;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x18_64;
    *(ptr_u *)&local_f0[40] = v1;
    v5 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_f0[32] = v2;
    v6 = (void *)a1 + 16;
    v7 = *(ptr_u *)(v5->f0x28_64 + ((uint32_t)*(uint16_u *)(v4 + (v2 << 2)) << 4));
    local_b8 = (uint64_t)v7;
    v8 = (struct s_1444336a0_34 *)sub_145599e30(v6, *(uint64_u *)(a1->f0xa0_64 + ((uint64_t)v7->f0x10_16 << 3)));
    local_c0 = (uint64_t)v8;
    local_f4 = (uint32_t)(((uint64_t)v8 - a1->f0x98_64) >> 3) * 0xb6db6db7;
    v9 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)v3 << 3));
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        if (sub_145599e30(v6, v9) == (uint64_t)v8) {
            *(uint16_u *)(*(uint64_u *)&local_f0[40] + (*(uint64_u *)&local_f0[32] << 1)) = 0;
            return;
        }
    }
    v10 = a1->f0xae_8;
    v11 = *(ptr_u *)&g_14abbf348;
    local_116 = v10;
    local_115 = v10;
    v12 = *(ptr_u *)(v11->f0x28_64 + ((uint32_t)v3 << 4));
    local_108 = 0;
    local_114 = 0;
    local_100 = (uint64_t)v12;
    v13 = (struct s_1444336a0_36 *)VCALL(v12, 93)(v12);
    if (v13 != NULL) {
        if (!(v12->f0x156_8 != 1)) {
            if ((v13->f0x1c_8 & 8) != 0) {
                v13 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v13->f0x38_64 + 168) + 128);
            }
            local_108 = (uint64_t)v13;
        } else {
            local_108 = (uint64_t)v12;
            if ((v13->f0x1c_8 & 8) != 0) {
                v13 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v13->f0x38_64 + 168) + 128);
            }
            local_100 = (uint64_t)v13;
            v14 = (uint64_t)v12;
            v12 = v13;
            v13 = (struct s_1444336a0_36 *)v14;
        }
        local_114 = v13->f0x10_16;
    }
    *(ptr_u *)local_f0 = a1;
    *(ptr_u *)&local_f0[16] = &local_f4;
    *(ptr_u *)&local_f0[8] = &local_c0;
    *(uint64_u *)&local_f0[24] = a4;
    if (v12->f0x156_8 == 1) {
        local_f8 = *(uint32_u *)(v12->f0x20_64 + 40);
        if (v8 == NULL) {
            v15 = NULL;
        } else {
            v16 = v8;
            for (;;) {
                v17 = (struct s_1444336a0_34 *)v16->f0x28_64;
                if (v17 != NULL) {
                    v16 = v17;
                } else {
                    break;
                }
            }
            v15 = (struct s_1444336a0_34 *)v16->f0x8_64;
        }
        if (v15 == v8) {
            return;
        }
        for (;;) {
            v18 = a1->f0x8_64 + (uint64_t)((uint32_t)(((uint64_t)v8 - a1->f0x98_64) >> 3) * 0xb6db6db7) * 96;
            v19 = *(uint8_t *)(v18 + 90);
            v20 = v19 == 3;
            v21 = v19 > 2;
            if (v21) {
                if (v20 || *(uint32_u *)(*(uint64_u *)v18 + 36) < 2) goto L_b51;
                local_110 = 0;
            } else {
                local_110 = 0;
                v22 = *(ptr_u *)v18;
                if (v22 == NULL) goto L_b51;
                v23 = *(ptr_u *)(v18 + 8);
                if (v23 == NULL) goto L_b51;
                if ((v22->f0x1c_8 & 8) == 0) {
                    v24 = v22;
                } else {
                    v24 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v22->f0x38_64 + 168) + 128);
                }
                if ((v23->f0x1c_8 & 8) == 0) {
                    v25 = v23;
                } else {
                    v25 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v23->f0x38_64 + 168) + 128);
                }
                if ((void *)v24 == v25) goto L_b51;
                if (v19 == 1) {
                    if (*(uint8_t *)(v18 + 91) != 15) {
                        v26 = 0;
                    } else {
                        v27 = v_fcmp_olt32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(v18 + 32) + 52), u128(0x80000000800000, 0x80000000800000));
                        v26 = v_shuffle32x4(v27, v27, 0, 1, 5, 7);
                    }
                } else if (v19 != 0) {
                    v26 = 0;
                } else {
                    v28 = *(ptr_u *)*(uint64_u *)(v18 + 32);
                    v26 = 0;
                    for (; v28 != NULL; v28 = v28->f0x20_64) {
                        if (v28->f0x4c_8 == 0 && v28->f0x8b_8 != 0) {
                            v29 = v_fcmp_olt32x4((uint128_t)v28->f0x30_64, u128(0x80000000800000, 0x80000000800000));
                            v26 = v_shuffle32x4(v29, v29, 0, 0, 5, 5) | v26;
                        }
                    }
                }
                v30 = movemask64x2(v_shl64x2(v26, 63));
                v31 = v30 & 1;
                if (v31 != v30 >> 1) {
                    if (v31 == 0) {
                        local_110 = (uint64_t)v23;
                    } else {
                        local_110 = (uint64_t)v22;
                    }
                }
            }
            *(ptr_u *)local_b0 = &local_b8;
            *(ptr_u *)&local_b0[16] = &local_108;
            *(ptr_u *)&local_b0[8] = &local_100;
            *(ptr_u *)&local_b0[24] = a2;
            *(ptr_u *)&local_b0[32] = &local_112;
            *(ptr_u *)&local_b0[40] = &local_114;
            *(ptr_u *)&local_b0[56] = &local_116;
            *(ptr_u *)&local_b0[48] = local_f0;
            *(ptr_u *)&local_b0[64] = &local_110;
            *(ptr_u *)&local_b0[80] = &local_f8;
            *(ptr_u *)&local_b0[72] = &local_115;
            if (__builtin_expect(!!(v21), 0)) {
                v32 = *(ptr_u *)v18;
                if (__builtin_expect(!!(v19 != 3), 0)) {
                    if ((int32_t)v32->f0x24_32 < 1) goto L_b51;
                    v33 = 0;
                    for (;;) {
                        v34 = *(uint16_u *)(v32->f0x28_64 + (v33 << 1));
                        v35 = (struct s_1444336a0_50 *)sub_145033d30();
                        if ((uint8_t)sub_144433bd0(local_b0, sub_14507deb0(*(uint64_u *)(v35->f0x8_64 + v34 * v35->f0x14_32 + 56))) != 0) goto break_b63;
                        v33 = v33 + 1;
                        if (v33 >= (int32_t)v32->f0x24_32) goto L_b51;
                    }
                }
            } else {
                if ((uint8_t)sub_144433bd0(local_b0, *(uint64_u *)v18) != 0) break;
                v32 = *(ptr_u *)(v18 + 8);
            }
            if ((uint8_t)sub_144433bd0(local_b0, v32) != 0) break;
        L_b51:
            if (v8 != NULL) {
                v36 = (struct s_1444336a0_34 *)v8->f0x10_64;
                if (__builtin_expect(!!(v36 != NULL), 0)) {
                    v8 = v36;
                    goto continue_b56;
                }
                do {
                    v37 = (struct s_1444336a0_34 *)v8->f0x8_64;
                    if (v37 != NULL) {
                        v8 = v37;
                        goto continue_b56;
                    }
                    v8 = (struct s_1444336a0_34 *)v8->f0x28_64;
                } while (v8 != NULL);
            }
            v8 = NULL;
        continue_b56:
            if (v15 == v8) {
                return;
            }
        }
    break_b63:
        v12 = (struct s_1444336a0_36 *)local_100;
        a1 = *(ptr_u *)local_f0;
    }
    v38 = (void *)a1->f0xa0_64;
    v39 = *(ptr_u *)(v38 + ((uint64_t)v12->f0x10_16 << 3));
    if (v39 == NULL) {
        sub_145599930(v12, *(uint64_u *)*(uint64_u *)&local_f0[8], v38);
        v40 = *(uint32_u *)*(uint64_u *)&local_f0[16];
    } else {
        v41 = (void *)a1 + 16;
        v42 = (struct s_14513a510_1 *)sub_145599e30(v41, v39);
        v43 = sub_14513a510(v41, v42, *(uint64_u *)*(uint64_u *)&local_f0[8]);
        *(uint64_u *)*(uint64_u *)&local_f0[8] = v43;
        v44 = (uint32_t)((*(uint64_u *)*(uint64_u *)&local_f0[8] - a1->f0x98_64) >> 3) * 0xb6db6db7;
        *(uint32_u *)*(uint64_u *)&local_f0[16] = v44;
        v40 = v44;
    }
    v45 = *(uint64_u *)*(uint64_u *)&local_f0[24] + ((uint64_t)(v40 >> 5) << 2);
    *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)1 << ((uint8_t)v40 & 0x1f));
    *(uint16_u *)(*(uint64_u *)&local_f0[40] + (*(uint64_u *)&local_f0[32] << 1)) = 0;
    return;
}

int32_t sub_144433bd0(struct s_144433bd0_0 *a1, struct s_144433bd0_1 *a2)
{
    uint64_t rbp;
    struct s_144433bd0_1 *v1;
    float v2;
    uint128_t v3;
    uint8_t local_79;
    uint8_t local_78[64];

    if (a2 == NULL) {
        rbp = 0;
        return rbp;
    }
    if ((a2->f0x1c_8 & 8) == 0) {
        v1 = a2;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    }
    local_79 = 0;
    *(uint64_u *)local_78 = a1->f0x0_64;
    *(ptr_u *)&local_78[8] = &local_79;
    *(v256_u *)&local_78[16] = *(v256_u *)&a1->f0x8_64;
    *(uint128_u *)&local_78[48] = *(uint128_u *)((void *)a1 + 40);
    if ((uint8_t)sub_144433d20(local_78, v1) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | local_79;
        return rbp;
    }
    if (a2->f0x156_8 != 1) {
        a2 = (struct s_144433bd0_1 *)VCALL(a2, 93)(a2);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return rbp;
        }
        if ((a2->f0x1c_8 & 8) == 0) {
            v1 = a2;
        } else {
            v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
        }
        if ((uint8_t)sub_144433d20(local_78, v1) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | local_79;
            return rbp;
        }
        if (a2->f0x156_8 != 1) {
            return rbp;
        }
    }
    if ((*(uint8_t *)a1->f0x38_64 != 1 || (uint64_t)a2 != *(uint64_u *)a1->f0x40_64) && *(uint8_t *)a1->f0x48_64 == 1) {
        v2 = *(float_u *)(a2->f0x20_64 + 40);
        v3 = ((fn_t)*(uint64_u *)&g_149dd71d0)(&g_149dd71b8, v1, *(uint64_u *)a1->f0x8_64);
        if (*(float_u *)a1->f0x50_64 >= as_f32((uint32_t)v3) * v2) {
            rbp = 0;
            return rbp;
        }
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

int8_t sub_144433d20(struct s_144433d20_0 *a1, struct s_144433d20_1 *a2)
{
    uint8_t v1, v19;
    struct s_144433d20_32 *v2;
    uint32_t v3, v12, v16;
    uint16_t v4, v6;
    uint64_t v5, v15, v17, v18;
    struct s_144433d20_34 *v7;
    struct s_144433d20_35 *v8;
    struct s_144433d20_36 *v9;
    void *v10, *v13;
    struct s_145599e30_1 *v11;
    struct s_14513a510_1 *v14;

    if (__builtin_expect(!!(*(uint64_u *)a1->f0x0_64 == (uint64_t)a2), 0)) {
        v1 = 0;
    } else if (*(uint64_u *)a1->f0x10_64 == (uint64_t)a2) {
        v1 = 0;
    } else {
        if (*(uint64_u *)a1->f0x18_64 != (uint64_t)a2) {
            v2 = (struct s_144433d20_32 *)a1->f0x20_64;
            v3 = a2->f0x10_32;
            v4 = *(uint16_u *)(v2->f0x8_64 + ((uint64_t)(uint16_t)v3 << 1));
            if (__builtin_expect(!!(v4 >= (uint16_t)v2->f0x14_32), 1)) {
                return 0;
            }
            if (*(uint32_u *)(v2->f0x18_64 + ((uint64_t)v4 << 2)) != v3) {
                return 0;
            }
            v5 = v2->f0x30_64 + ((uint64_t)v4 << 1);
            v6 = *(uint16_u *)v5;
            if (v6 == 0) {
                return 0;
            }
            if (v6 == *(uint16_u *)a1->f0x28_64) {
                v1 = 0;
                *(uint8_t *)a1->f0x8_64 = v1;
                return 1;
            }
            if (v6 == *(uint16_u *)a1->f0x30_64) {
                v1 = 0;
                *(uint8_t *)a1->f0x8_64 = v1;
                return 1;
            }
            v7 = (struct s_144433d20_34 *)a1->f0x38_64;
            v8 = (struct s_144433d20_35 *)v7->f0x0_64;
            v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v6 << 4));
            v10 = (void *)v8->f0xa0_64;
            v11 = *(ptr_u *)(v10 + ((uint64_t)v9->f0x10_16 << 3));
            if (v11 == NULL) {
                sub_145599930(v9, *(uint64_u *)v7->f0x8_64, v10);
                v12 = *(uint32_u *)v7->f0x10_64;
            } else {
                v13 = (void *)v8 + 16;
                v14 = (struct s_14513a510_1 *)sub_145599e30(v13, v11);
                v15 = sub_14513a510(v13, v14, *(uint64_u *)v7->f0x8_64);
                *(uint64_u *)v7->f0x8_64 = v15;
                v16 = (uint32_t)((*(uint64_u *)v7->f0x8_64 - v8->f0x98_64) >> 3) * 0xb6db6db7;
                *(uint32_u *)v7->f0x10_64 = v16;
                v12 = v16;
            }
            v17 = v12 >> 5;
            v18 = *(uint64_u *)v7->f0x18_64 + (v17 << 2);
            *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
            *(uint16_u *)v5 = 0;
            v19 = 1;
            *(uint8_t *)a1->f0x8_64 = v19;
            return 1;
        }
        v1 = 0;
    }
    *(uint8_t *)a1->f0x8_64 = v1;
    return 1;
}

void sub_144433e60(struct s_144433e60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v58, v59, v60, v64, v67, v69, v70, v73, v76, v78, v80, v82,
        v86, v88, v92, v93, v94, v96, v97, v98, v106, v108, v109, v111, v112, v115, v118, v121, v122,
        v124, v125, v127, v132, v138, v140, v141, v143, v144, v147, v150, v154, v157, v161, v164, v167,
        v169, v170, v171, v172, v174, v176, v186, v188, v191, v194, v217, v222, v238, v239, v242, v249,
        v250, v256, v257, v260, v264, v266, v267, v270, v271, v274, v275, v278, v279, v280, v281, v282,
        v284, v286, v288, v293, v294, v300, v305, v307, v310, v311, v313;
    void *v2, *v39, *v40, *v79, *v128, *v129, *v158, *v168, *v177, *v198, *v201, *v205, *v232, *v233,
        *v247, *v248, *v253, *v263, *v289, *v297, *v298, *v299, *v302, *v308, *v309;
    struct s_144433e60_33 *v3;
    struct s_144433e60_34 *v4;
    uint32_t v5, v6, v45, v63, v72, v74, v84, v85, v91, v105, v114, v116, v120, v131, v133, v135, v137,
        v146, v148, v153, v160, v162, v165, v173, v175, v179, v184, v190, v192, v213, v219, v220, v224,
        v225, v226, v228, v229, v230, v252, v254, v258, v259, v265, v268, v269, v273, v276, v277, v290,
        v292, v301, v306;
    int32_t v7, v43, v46, v52, v54, v211, v214, v240, v243;
    uint16_t v12, v13, v25, v26, v27, v47, v55, v65, v68, v71, v77, v102, v107, v110, v113, v119, v123,
        v126, v130, v139, v142, v145, v151, v155, v156, v159, v166, v185, v187, v189, v195, v199, v200,
        v203, v204, v215, v218, v221, v244, v255, v261, v262, v272, v295, v303, v304;
    struct s_144433e60_35 *v24;
    uint8_t v41, v50, v99, v178, v196, v208, v209, v237;
    struct s_144433e60_43 *v42;
    int64_t v44, v53, v101, v212, v241;
    struct s_144433e60_44 *v48;
    struct s_144433e60_45 *v49;
    struct s_144433e60_48 *v51, *v89;
    struct s_144433e60_65 *v56;
    struct s_144435820_1 *v57;
    struct s_144435820_1 *v61;
    struct s_144433e60_39 *v62;
    struct s_144433e60_42 *v66;
    bool v75, v117, v134, v149, v163, v193;
    struct s_144435820_1 *v81;
    struct s_144433e60_36 *v83, *v87;
    struct s_144433e60_62 *v90, *v95;
    struct s_144433e60_52 *v100;
    struct s_144433e60_55 *v103;
    struct s_144433e60_56 *v104;
    struct s_144433e60_49 *v136;
    struct s_144433e60_59 *v152;
    struct s_144433e60_66 *v180, *v183, *v197;
    struct s_144433e60_67 *v181, *v182, *v202;
    struct s_14513a580_0 *v206;
    struct s_14513a510_1 *v207;
    struct s_144433e60_72 *v210, *v231;
    struct s_144433e60_75 *v216;
    struct s_14513a580_0 *v223;
    struct s_14513a510_1 *v227;
    struct s_145599e30_1 *v234;
    struct s_14513a580_0 *v235;
    struct s_14513a510_1 *v236;
    struct s_144433e60_79 *v245;
    struct s_144433e60_80 *v246;
    struct s_144433e60_74 *v251;
    uint128_t v283, v285, v287;
    struct s_144433e60_84 *v291;
    struct s_144433e60_86 *v296;
    struct s_144433e60_88 *v312;
    uint8_t local_1c8[96];
    uint8_t local_168[56];
    uint8_t local_130[20];
    uint8_t local_11c[36];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint8_t local_e0[32];
    uint8_t local_c0[16];
    uint8_t local_b0[40];
    uint8_t local_88[8];
    uint8_t local_80[20];
    uint8_t local_6c[44];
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
    v1 = *(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_6c[36] = a2;
    *(uint8_t *)&local_6c[43] = a3;
    v2 = (void *)a1 + 16;
    v3 = *(ptr_u *)v1;
    v3->f0x1370_16 = v3->f0x1370_16 + 1;
    v3->f0x12e8_16 = v3->f0x12e8_16 + 1;
    *(ptr_u *)&local_168[48] = v3;
    *(ptr_u *)&local_b0[32] = v2;
    sub_1420ef850(v2);
    a1->f0xad_8 = 1;
    a1->f0xae_8 = a4;
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = a1->f0x28_32;
    v6 = v4->f0x10_32 + 1;
    memset(a1->f0xa0_64, 0, (uint64_t)(v5 < v6 ? v5 : v6) << 3);
    memset(a1->f0x98_64, 0, (uint64_t)a1->f0x4_32 * 56);
    v7 = v4->f0x10_32;
    v8 = (int64_t)(v7 >> 5) << 2;
    v9 = v8 + 4;
    v10 = (v8 + 19) & 0xfffffffffffffff0;
    __chkstk();
    v11 = (uint64_t)local_1c8 - v10;
    memset(v11, 0, v9);
    *(uint64_u *)local_b0 = v11;
    *(uint16_u *)&local_b0[10] = v7 + 1;
    *(uint16_u *)&local_b0[8] = (uint16_t)((uint32_t)(v7 + 32) >> 5);
    v12 = (uint32_t)v4->f0x1a_16 << 1;
    v13 = (uint16_t)v7 + 1;
    if ((uint16_t)v7 == 0xffff) {
        v14 = 0;
    } else {
        v15 = (uint32_t)(((uint64_t)v13 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v11 = v11 - v15;
        v14 = v11;
    }
    if (v12 == 0) {
        *(uint16_u *)(v11 - 16) = 0;
        v16 = (uint64_t)local_130;
        v17 = 0;
        v18 = v11 - 48;
        v19 = 0;
    } else {
        v20 = v12;
        v21 = (uint32_t)((v20 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v17 = v11 - v21;
        v22 = (uint32_t)((v20 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v19 = v17 - v22;
        *(uint16_u *)(v19 - 16) = v12;
        v16 = (uint64_t)local_130;
        v18 = v19 - 48;
    }
    sub_14527dee0(v16, v14, v13, v17, __unset(stack_28));
    v23 = v18 + 48;
    v24 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_11c[28] = v19;
    v25 = v24->f0x10_16;
    v26 = v24->f0x14_16;
    v27 = v25 + 1;
    if (v25 != 0xffff) {
        v28 = (uint32_t)(((uint64_t)v27 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v29 = v23 - v28;
        v23 = v29;
    } else {
        v29 = 0;
    }
    if (v26 == 0) {
        *(uint16_u *)(v23 - 16) = 0;
        v30 = (uint64_t)local_80;
        v31 = 0;
        v32 = v23 - 48;
        v33 = 0;
    } else {
        v34 = (uint32_t)(((uint64_t)v26 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v31 = v23 - v34;
        v35 = (uint32_t)(((uint64_t)v26 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v33 = v31 - v35;
        *(uint16_u *)(v33 - 16) = v26;
        v30 = (uint64_t)local_80;
        v32 = v33 - 48;
    }
    sub_14527dee0(v30, v29, v27, v31, __unset(stack_28));
    v36 = v32 + 48;
    *(ptr_u *)&local_b0[24] = a1;
    *(ptr_u *)local_f8 = local_80;
    *(uint64_u *)&local_6c[28] = v33;
    *(ptr_u *)&local_f8[8] = local_b0;
    local_e8 = (uint64_t)local_b0;
    if (a1->f0x4_32 == 0) {
        v37 = 0;
    } else {
        *(uint8_t *)&local_b0[16] = *(uint8_t *)&local_6c[36] | *(uint8_t *)&local_6c[43];
        v38 = 0;
        do {
            v39 = (void *)(v38 * 96 + a1->f0x8_64);
            sub_144432ff0(v39);
            if (*(uint8_t *)&local_b0[16] != 0) {
                v40 = v39 + 90;
                v41 = *(uint8_t *)v40;
                if (__builtin_expect(!!(v41 == 4), 0)) {
                    if (*(uint8_t *)&local_6c[36] != 0) {
                        v42 = *(ptr_u *)v39;
                        v43 = v42->f0x24_32;
                        if (v43 < 1) goto continue_b154;
                        v44 = 0;
                        v45 = 0;
                        v46 = v43;
                        do {
                            v47 = *(uint16_u *)(v42->f0x28_64 + (v44 << 1));
                            v48 = (struct s_144433e60_44 *)sub_145033d30();
                            v49 = (struct s_144433e60_45 *)sub_14507deb0(*(uint64_u *)(v48->f0x8_64 + v47 * v48->f0x14_32 + 56));
                            if (v49 == NULL) goto continue_b41;
                            if ((v49->f0x1c_8 & 8) != 0) {
                                v49 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v49->f0x38_64 + 168) + 128);
                            }
                            v45 = v45 | (uint32_t)sub_14526c340(v49);
                            v46 = v42->f0x24_32;
                        continue_b41:
                            v44 = v44 + 1;
                        } while (v44 < v46);
                        v50 = *(uint8_t *)v40;
                        if (__builtin_expect(!!(v50 > 2), 0)) {
                            v51 = *(ptr_u *)v39;
                            if (v50 != 3) {
                                v52 = v51->f0x24_32;
                                if (v52 < 1) goto continue_b154;
                                v53 = 0;
                                v54 = v52;
                                do {
                                    v55 = *(uint16_u *)(v51->f0x28_64 + (v53 << 1));
                                    v56 = (struct s_144433e60_65 *)sub_145033d30();
                                    v57 = (struct s_144435820_1 *)sub_14507deb0(*(uint64_u *)(v56->f0x8_64 + v55 * v56->f0x14_32 + 56));
                                    if (v57 != NULL) {
                                        *(uint8_t *)(v36 - 16) = 0;
                                        sub_144435820(local_f8, v57, v45, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28));
                                        v54 = v51->f0x24_32;
                                    }
                                    v53 = v53 + 1;
                                } while (v53 < v54);
                                goto continue_b154;
                            }
                            if (v51 == NULL) goto continue_b154;
                            *(uint8_t *)(v36 - 16) = 0;
                            v58 = v36 - 48;
                            v59 = v45;
                            v60 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        } else {
                            v61 = *(ptr_u *)v39;
                            if (v61 != NULL) {
                                *(uint8_t *)(v36 - 16) = 0;
                                sub_144435820(local_f8, v61, v45, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28));
                            }
                            v51 = *(ptr_u *)(v39 + 8);
                            if (v51 == NULL) goto continue_b154;
                            *(uint8_t *)(v36 - 16) = 0;
                            v58 = v36 - 48;
                            v59 = v45;
                            v60 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        }
                        sub_144435820(local_f8, v51, v59, v60, __unset(stack_28));
                        v36 = v58 + 48;
                        goto continue_b154;
                    }
                } else if (v41 == 3) {
                    if (*(uint8_t *)&local_6c[36] != 0) {
                        v62 = *(ptr_u *)v39;
                        if (v62 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v62, 33))(v62)   != 0) {
                                if ((v62->f0x1c_8 & 8) != 0) {
                                    v62 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v62->f0x38_64 + 168) + 128);
                                }
                                v63 = v62->f0x10_32;
                                v64 = (uint64_t)(uint16_t)v63 << 1;
                                v65 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v64);
                                if (v65 >= (uint16_t)*(uint32_u *)local_6c || *(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v65 << 2)) != v63) {
                                    v66 = NULL;
                                } else {
                                    v66 = (struct s_144433e60_42 *)(*(uint64_u *)&local_6c[28] + ((uint64_t)v65 << 3));
                                    if (v66->f0x6_8 != 0) goto continue_b154;
                                    if (v66->f0x4_8 == 1 && v66->f0x0_32 == -1) goto continue_b154;
                                }
                                *(uint64_u *)(v36 - 16) = 0;
                                v67 = sub_145302fd0(v62, 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, __unset(stack_28));
                                if ((uint8_t)v67 != 0) {
                                    v68 = v62->f0x10_16;
                                    v69 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v68 >> 5) << 2);
                                    *(uint32_u *)v69 = *(uint32_u *)v69 | ((uint32_t)1 << ((uint8_t)v68 & 0x1f));
                                }
                                if (__builtin_expect(!!(v66 != NULL), 0)) {
                                    v66->f0x6_8 = v67;
                                    v66->f0x4_8 = 1;
                                    v66->f0x0_32 = 0xffffffff;
                                    goto continue_b154;
                                }
                                v70 = *(uint64_u *)&local_80[8] + v64;
                                v71 = *(uint16_u *)v70;
                                if (v71 < (uint16_t)*(uint32_u *)local_6c) {
                                    if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v71 << 2)) == v63) goto L_b178;
                                }
                                v72 = *(uint32_u *)&local_80[16];
                                if ((uint16_t)*(uint32_u *)local_6c >= (uint16_t)v72) goto continue_b154;
                                *(uint16_u *)v70 = *(uint32_u *)local_6c;
                                v73 = *(uint32_u *)local_6c;
                                for (;;) {
                                    if ((uint32_t)v73 == v72) break;
                                    v67 = (uint32_t)v67;
                                    v74 = atomic_cas32((uint64_t)local_6c, (uint32_t)v73, (uint32_t)(v73 + 1));
                                    v75 = (uint32_t)v73 == v74;
                                    v76 = v75 ? (uint64_t)(uint32_t)v73 : (uint64_t)v74;
                                    if ((uint32_t)v73 == v74) {
                                        *(uint32_u *)(*(uint64_u *)&local_6c[4] + (v76 << 2)) = v63;
                                        break;
                                    }
                                    v73 = v76;
                                }
                            L_b178:
                                v77 = *(uint16_u *)v70;
                                if (v77 == 0xffff) goto continue_b154;
                                v78 = ((uint64_t)(uint8_t)v67 << 48) | 0x1ffffffff;
                                v79 = *(ptr_u *)&local_6c[28];
                                v80 = v77;
                                *(uint64_u *)(v79 + (v80 << 3)) = v78;
                                goto continue_b154;
                            }
                        }
                    }
                } else if (v41 == 0) {
                    v81 = *(ptr_u *)v39;
                    if (v81 == NULL) {
                        v82 = v41;
                    } else {
                        v83 = *(ptr_u *)(v39 + 8);
                        if (v83 == NULL) {
                            v84 = *(uint8_t *)&local_6c[36];
                            v85 = 0;
                            v86 = v84;
                        } else {
                            if ((v83->f0x1c_8 & 8) == 0) {
                                v87 = v83;
                            } else {
                                v87 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v83->f0x38_64 + 168) + 128);
                            }
                            v85 = (uint32_t)sub_14526c340(v87);
                            if (*(uint8_t *)&local_6c[36] == 0) {
                                v86 = 0;
                            } else {
                                v88 = VCALL(v83, 36)(v83);
                                v86 = (uint32_t)v88;
                            }
                        }
                        *(uint8_t *)(v36 - 16) = (v83 != NULL) & *(uint8_t *)&local_6c[43];
                        v82 = sub_144435820(local_f8, v81, v85, v86, __unset(stack_28));
                    }
                    v89 = *(ptr_u *)(v39 + 8);
                    if (v89 == NULL) goto continue_b154;
                    v90 = *(ptr_u *)v39;
                    if (v90 == NULL) {
                        v91 = (v82 & 0xffffffffffffff00) | *(uint8_t *)&local_6c[36];
                        v92 = 0;
                        v93 = v91;
                        *(uint8_t *)(v36 - 16) = (v90 != NULL) & *(uint8_t *)&local_6c[43];
                        v94 = v36 - 48;
                    } else {
                        if ((v90->f0x1c_8 & 8) == 0) {
                            v95 = v90;
                        } else {
                            v95 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v90->f0x38_64 + 168) + 128);
                        }
                        v92 = (uint32_t)sub_14526c340(v95);
                        if (*(uint8_t *)&local_6c[36] == 0) {
                            v96 = 0;
                            *(uint8_t *)(v36 - 16) = (v90 != NULL) & *(uint8_t *)&local_6c[43];
                            v97 = v36 - 48;
                            sub_144435820(local_f8, v89, v92, v96, __unset(stack_28));
                            v36 = v97 + 48;
                            goto continue_b154;
                        }
                        v98 = VCALL(v90, 36)(v90, __noarg, v92);
                        v93 = (uint32_t)v98;
                        *(uint8_t *)(v36 - 16) = (v90 != NULL) & *(uint8_t *)&local_6c[43];
                        v94 = v36 - 48;
                    }
                    sub_144435820(local_f8, v89, v92, v93, __unset(stack_28));
                    v36 = v94 + 48;
                    goto continue_b154;
                }
            }
            v99 = *(uint8_t *)(v39 + 90);
            if (v99 > 2) {
                v100 = *(ptr_u *)v39;
                if (v99 != 3) {
                    if ((int32_t)v100->f0x24_32 < 1) goto continue_b154;
                    v101 = 0;
                    do {
                        v102 = *(uint16_u *)(v100->f0x28_64 + (v101 << 1));
                        v103 = (struct s_144433e60_55 *)sub_145033d30();
                        v104 = (struct s_144433e60_56 *)sub_14507deb0(*(uint64_u *)(v103->f0x8_64 + v102 * v103->f0x14_32 + 56));
                        if (v104 == NULL) goto continue_b89;
                        if ((v104->f0x1c_8 & 8) != 0) {
                            v104 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v104->f0x38_64 + 168) + 128);
                        }
                        v105 = v104->f0x10_32;
                        v106 = (uint64_t)(uint16_t)v105 << 1;
                        v107 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v106);
                        if (v107 >= (uint16_t)*(uint32_u *)local_6c || *(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v107 << 2)) != v105) {
                            v108 = 0;
                        } else {
                            v108 = *(uint64_u *)&local_6c[28] + ((uint64_t)v107 << 3);
                            if (*(uint8_t *)(v108 + 6) != 0) goto continue_b89;
                            if (*(uint8_t *)(v108 + 5) != 0) goto continue_b89;
                        }
                        *(uint64_u *)(v36 - 16) = 0;
                        v109 = sub_145302fd0(v104, 0, 0, 0, __unset(stack_28));
                        if ((uint8_t)v109 != 0) {
                            v110 = v104->f0x10_16;
                            v111 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v110 >> 5) << 2);
                            *(uint32_u *)v111 = *(uint32_u *)v111 | ((uint32_t)1 << ((uint8_t)v110 & 0x1f));
                        }
                        if (v108 == 0) {
                            v112 = *(uint64_u *)&local_80[8] + v106;
                            v113 = *(uint16_u *)v112;
                            if (__builtin_expect(!!(v113 < (uint16_t)*(uint32_u *)local_6c), 0)) {
                                if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v113 << 2)) == v105) goto L_b87;
                            }
                            v114 = *(uint32_u *)&local_80[16];
                            if ((uint16_t)*(uint32_u *)local_6c >= (uint16_t)v114) goto continue_b89;
                            *(uint16_u *)v112 = *(uint32_u *)local_6c;
                            v115 = *(uint32_u *)local_6c;
                            for (;;) {
                                if ((uint32_t)v115 == v114) break;
                                v109 = (uint32_t)v109;
                                v116 = atomic_cas32((uint64_t)local_6c, (uint32_t)v115, (uint32_t)(v115 + 1));
                                v117 = (uint32_t)v115 == v116;
                                v118 = v117 ? (uint64_t)(uint32_t)v115 : (uint64_t)v116;
                                if ((uint32_t)v115 == v116) {
                                    *(uint32_u *)(*(uint64_u *)&local_6c[4] + (v118 << 2)) = v105;
                                    break;
                                }
                                v115 = v118;
                            }
                        L_b87:
                            v119 = *(uint16_u *)v112;
                            if (v119 != 0xffff) {
                                *(uint64_u *)(*(uint64_u *)&local_6c[28] + ((uint64_t)v119 << 3)) = (uint8_t)v109 != 0 ? (uint64_t)0x1010000000000 : 0x10000000000;
                            }
                        } else {
                            *(uint8_t *)(v108 + 6) = v109;
                            *(uint8_t *)(v108 + 5) = 1;
                        }
                    continue_b89:
                        v101 = v101 + 1;
                    } while (v101 < (int32_t)v100->f0x24_32);
                    goto continue_b154;
                }
                if (v100 == NULL) goto continue_b154;
                if ((v100->f0x1c_8 & 8) != 0) {
                    v100 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v100->f0x38_64 + 168) + 128);
                }
                v120 = v100->f0x10_32;
                v121 = (uint16_t)v120;
                v122 = v121 << 1;
                v123 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v122);
                if (v123 >= (uint16_t)*(uint32_u *)local_6c || *(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v123 << 2)) != v120) {
                    v124 = 0;
                } else {
                    v124 = *(uint64_u *)&local_6c[28] + ((uint64_t)v123 << 3);
                    if (*(uint8_t *)(v124 + 6) != 0) goto continue_b154;
                    if (*(uint8_t *)(v124 + 5) != 0) goto continue_b154;
                }
                *(uint64_u *)(v36 - 16) = 0;
                v125 = sub_145302fd0(v100, 0, 0, 0, __unset(stack_28));
                if ((uint8_t)v125 != 0) {
                    v126 = v100->f0x10_16;
                    v127 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v126 >> 5) << 2);
                    *(uint32_u *)v127 = *(uint32_u *)v127 | ((uint32_t)1 << ((uint8_t)v126 & 0x1f));
                }
                if (v124 != 0) goto L_b128;
                v128 = *(ptr_u *)&local_80[8];
                v129 = v128 + v122;
                v130 = *(uint16_u *)v129;
                if (v130 < (uint16_t)*(uint32_u *)local_6c) {
                    if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v130 << 2)) == v120) goto L_b136;
                }
                v131 = *(uint32_u *)&local_80[16];
                if ((uint16_t)*(uint32_u *)local_6c >= (uint16_t)v131) goto continue_b154;
                *(uint16_u *)v129 = *(uint32_u *)local_6c;
                v132 = *(uint32_u *)local_6c;
                for (;;) {
                    if ((uint32_t)v132 == v131) break;
                    v125 = (uint32_t)v125;
                    v133 = atomic_cas32((uint64_t)local_6c, (uint32_t)v132, (uint32_t)(v132 + 1));
                    v134 = (uint32_t)v132 == v133;
                    v132 = v134 ? (uint64_t)(uint32_t)v132 : (uint64_t)v133;
                    if (v134) {
                        v135 = v120;
                        *(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)(uint32_t)v132 << 2)) = v135;
                        break;
                    }
                }
            } else {
                v136 = *(ptr_u *)v39;
                if (v136 != NULL) {
                    if ((v136->f0x1c_8 & 8) != 0) {
                        v136 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v136->f0x38_64 + 168) + 128);
                    }
                    v137 = v136->f0x10_32;
                    v138 = (uint64_t)(uint16_t)v137 << 1;
                    v139 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v138);
                    if (v139 >= (uint16_t)*(uint32_u *)local_6c || *(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v139 << 2)) != v137) {
                        v140 = 0;
                    } else {
                        v140 = *(uint64_u *)&local_6c[28] + ((uint64_t)v139 << 3);
                        if (*(uint8_t *)(v140 + 6) != 0) goto L_b116;
                        if (*(uint8_t *)(v140 + 5) != 0) goto L_b116;
                    }
                    *(uint64_u *)(v36 - 16) = 0;
                    v141 = sub_145302fd0(v136, 0, 0, 0, __unset(stack_28));
                    if ((uint8_t)v141 != 0) {
                        v142 = v136->f0x10_16;
                        v143 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v142 >> 5) << 2);
                        *(uint32_u *)v143 = *(uint32_u *)v143 | ((uint32_t)1 << ((uint8_t)v142 & 0x1f));
                    }
                    if (v140 == 0) {
                        v144 = *(uint64_u *)&local_80[8] + v138;
                        v145 = *(uint16_u *)v144;
                        if (__builtin_expect(!!(v145 < (uint16_t)*(uint32_u *)local_6c), 1)) {
                            if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v145 << 2)) == v137) goto L_b114;
                        }
                        v146 = *(uint32_u *)&local_80[16];
                        if ((uint16_t)*(uint32_u *)local_6c >= (uint16_t)v146) goto L_b116;
                        *(uint16_u *)v144 = *(uint32_u *)local_6c;
                        v147 = *(uint32_u *)local_6c;
                        for (;;) {
                            if ((uint32_t)v147 == v146) break;
                            v141 = (uint32_t)v141;
                            v148 = atomic_cas32((uint64_t)local_6c, (uint32_t)v147, (uint32_t)(v147 + 1));
                            v149 = (uint32_t)v147 == v148;
                            v150 = v149 ? (uint64_t)(uint32_t)v147 : (uint64_t)v148;
                            if ((uint32_t)v147 == v148) {
                                *(uint32_u *)(*(uint64_u *)&local_6c[4] + (v150 << 2)) = v137;
                                break;
                            }
                            v147 = v150;
                        }
                    L_b114:
                        v151 = *(uint16_u *)v144;
                        if (v151 != 0xffff) {
                            *(uint64_u *)(*(uint64_u *)&local_6c[28] + ((uint64_t)v151 << 3)) = (uint8_t)v141 != 0 ? (uint64_t)0x1010000000000 : 0x10000000000;
                        }
                    } else {
                        *(uint8_t *)(v140 + 6) = v141;
                        *(uint8_t *)(v140 + 5) = 1;
                    }
                }
            L_b116:
                v152 = *(ptr_u *)(v39 + 8);
                if (v152 == NULL) goto continue_b154;
                if ((v152->f0x1c_8 & 8) != 0) {
                    v152 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v152->f0x38_64 + 168) + 128);
                }
                v153 = v152->f0x10_32;
                v121 = (uint16_t)v153;
                v154 = v121 << 1;
                v155 = *(uint16_u *)(*(uint64_u *)&local_80[8] + v154);
                if (v155 >= (uint16_t)*(uint32_u *)local_6c || *(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v155 << 2)) != v153) {
                    v124 = 0;
                } else {
                    v124 = *(uint64_u *)&local_6c[28] + ((uint64_t)v155 << 3);
                    if (*(uint8_t *)(v124 + 6) != 0) goto continue_b154;
                    if (*(uint8_t *)(v124 + 5) != 0) goto continue_b154;
                }
                *(uint64_u *)(v36 - 16) = 0;
                v125 = sub_145302fd0(v152, 0, 0, 0, __unset(stack_28));
                if ((uint8_t)v125 != 0) {
                    v156 = v152->f0x10_16;
                    v157 = *(uint64_u *)local_b0 + ((uint64_t)((uint32_t)v156 >> 5) << 2);
                    *(uint32_u *)v157 = *(uint32_u *)v157 | ((uint32_t)1 << ((uint8_t)v156 & 0x1f));
                }
                if (v124 != 0) goto L_b128;
                v128 = *(ptr_u *)&local_80[8];
                v158 = v128 + v154;
                v159 = *(uint16_u *)v158;
                if (v159 < (uint16_t)*(uint32_u *)local_6c) {
                    if (*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)v159 << 2)) == v153) goto L_b136;
                }
                v160 = *(uint32_u *)&local_80[16];
                if ((uint16_t)*(uint32_u *)local_6c >= (uint16_t)v160) goto continue_b154;
                *(uint16_u *)v158 = *(uint32_u *)local_6c;
                v161 = *(uint32_u *)local_6c;
                for (;;) {
                    if ((uint32_t)v161 == v160) break;
                    v125 = (uint32_t)v125;
                    v162 = atomic_cas32((uint64_t)local_6c, (uint32_t)v161, (uint32_t)(v161 + 1));
                    v163 = (uint32_t)v161 == v162;
                    v164 = v163 ? (uint64_t)(uint32_t)v161 : (uint64_t)v162;
                    if (__builtin_expect(!!((uint32_t)v161 == v162), 0)) {
                        v165 = v153;
                        *(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)(uint32_t)v164 << 2)) = v165;
                        break;
                    }
                    v161 = v164;
                }
            }
        L_b136:
            v166 = *(uint16_u *)(v128 + (v121 << 1));
            if (v166 == 0xffff) goto continue_b154;
            v167 = (uint8_t)v125 != 0 ? (uint64_t)0x1010000000000 : 0x10000000000;
            v168 = *(ptr_u *)&local_6c[28];
            v169 = v166;
            *(uint64_u *)(v168 + (v169 << 3)) = v167;
            goto continue_b154;
        L_b128:
            *(uint8_t *)(v124 + 6) = v125;
            *(uint8_t *)(v124 + 5) = 1;
        continue_b154:
            a1 = *(ptr_u *)&local_b0[24];
            v38 = v38 + 1;
            v37 = a1->f0x4_32;
        } while (v38 < v37);
    }
    v170 = *(uint64_t __seg_gs *)0x58;
    v171 = *(uint64_u *)(v170 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(uint8_t *)(v171 + 8) == 0) {
        sub_1455db994();
        v37 = a1->f0x4_32;
        v171 = __clobbered_rcx;
        v170 = __clobbered_rdx;
    }
    if ((uint32_t)v37 == 0) {
        v172 = 0x20000000;
        v173 = 0;
    } else {
        v174 = 0;
        v175 = 0;
        do {
            v176 = v174 * 56 + a1->f0x98_64;
            v177 = (void *)(v174 * 96 + a1->f0x8_64);
            *(uint8_t *)local_88 = 0;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)local_e0 = v176;
            v178 = a1->f0xae_8;
            v171 = (v171 & 0xffffffffffffff00) | v178;
            if (v178 != 1) {
                v179 = 0;
            } else if (*(uint8_t *)(v177 + 90) > 2) {
                v179 = 0;
            } else {
                v180 = (struct s_144433e60_66 *)sub_1444331d0(v171, v177);
                if (v180 == NULL) {
                    v171 = __clobbered_rcx;
                    v170 = __clobbered_rdx;
                    v179 = 0;
                } else {
                    v181 = *(ptr_u *)v177;
                    if ((void *)v180 == v181) {
                        v181 = *(ptr_u *)(v177 + 8);
                    }
                    if ((v181->f0x1c_8 & 8) == 0) {
                        v182 = v181;
                    } else {
                        v182 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v181->f0x38_64 + 168) + 128);
                    }
                    if ((v180->f0x1c_8 & 8) == 0) {
                        v183 = v180;
                    } else {
                        v183 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v180->f0x38_64 + 168) + 128);
                    }
                    v184 = v182->f0x10_32;
                    v185 = v183->f0x10_16;
                    v186 = *(uint64_u *)&local_130[8] + ((uint64_t)(uint16_t)v184 << 1);
                    v187 = *(uint16_u *)v186;
                    if (v187 < (uint16_t)*(uint32_u *)local_11c) {
                        if (*(uint32_u *)(*(uint64_u *)&local_11c[4] + ((uint64_t)v187 << 2)) == v184) {
                            v170 = *(uint64_u *)&local_11c[28];
                            v188 = v170 + ((uint64_t)v187 << 1);
                            v189 = *(uint16_u *)v188;
                            if (v189 == v185) goto L_b208;
                            *(uint16_u *)v188 = 0;
                            v179 = v189;
                            v171 = v185;
                            goto L_b222;
                        }
                    }
                    if ((uint16_t)v175 > 511) {
                        v171 = v185;
                        v170 = v184;
                        v179 = 0;
                        goto L_b222;
                    }
                    v175 = v175 + 1;
                    if (v187 < (uint16_t)*(uint32_u *)local_11c) {
                        if (*(uint32_u *)(*(uint64_u *)&local_11c[4] + ((uint64_t)v187 << 2)) == v184) goto L_b206;
                    }
                    v190 = *(uint32_u *)&local_130[16];
                    if ((uint16_t)*(uint32_u *)local_11c < (uint16_t)v190) {
                        *(uint16_u *)v186 = *(uint32_u *)local_11c;
                        v191 = *(uint32_u *)local_11c;
                        for (;;) {
                            if ((uint32_t)v191 == v190) break;
                            v192 = atomic_cas32((uint64_t)local_11c, (uint32_t)v191, (uint32_t)(v191 + 1));
                            v193 = (uint32_t)v191 == v192;
                            v194 = v193 ? v191 : (uint64_t)v192;
                            if ((uint32_t)v191 == v192) {
                                *(uint32_u *)(*(uint64_u *)&local_11c[4] + ((uint64_t)(uint32_t)v194 << 2)) = v184;
                                break;
                            }
                            v191 = v194;
                        }
                    L_b206:
                        v195 = *(uint16_u *)v186;
                        if (v195 != 0xffff) {
                            *(uint16_u *)(*(uint64_u *)&local_11c[28] + ((uint64_t)v195 << 1)) = v185;
                        }
                    }
                L_b208:
                    v196 = v180->f0x1c_8 & 8;
                    *(uint64_u *)&local_b0[16] = *(uint64_u *)v177;
                    if (v196 == 0) {
                        v197 = v180;
                    } else {
                        v197 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v180->f0x38_64 + 168) + 128);
                    }
                    v198 = *(ptr_u *)local_e8;
                    if (v197 != v180) {
                        v199 = v197->f0x10_16;
                        if ((((uint32_t)1 << ((uint8_t)v199 & 0x1f)) & *(uint32_u *)(v198 + ((uint64_t)((uint32_t)v199 >> 5) << 2))) != 0) {
                            v200 = v180->f0x10_16;
                            v201 = v198 + ((uint64_t)((uint32_t)v200 >> 5) << 2);
                            *(uint32_u *)v201 = *(uint32_u *)v201 | ((uint32_t)1 << ((uint8_t)v200 & 0x1f));
                        }
                    }
                    if ((v181->f0x1c_8 & 8) == 0) {
                        v202 = v181;
                    } else {
                        v202 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v181->f0x38_64 + 168) + 128);
                    }
                    if (v202 != v181) {
                        v203 = v202->f0x10_16;
                        if ((((uint32_t)1 << ((uint8_t)v203 & 0x1f)) & *(uint32_u *)(v198 + ((uint64_t)((uint32_t)v203 >> 5) << 2))) != 0) {
                            v204 = v181->f0x10_16;
                            v205 = v198 + ((uint64_t)((uint32_t)v204 >> 5) << 2);
                            *(uint32_u *)v205 = *(uint32_u *)v205 | ((uint32_t)1 << ((uint8_t)v204 & 0x1f));
                        }
                    }
                    v206 = *(ptr_u *)&local_b0[32];
                    sub_145599e80(v206, *(uint64_u *)local_e0);
                    *(uint8_t *)local_88 = 1;
                    v170 = *(uint64_u *)(a1->f0xa0_64 + ((uint64_t)v181->f0x10_16 << 3));
                    if (v170 == 0) {
                        *(uint64_u *)local_168 = *(uint64_u *)local_168 | shl64(1, (uint8_t)((uint64_t)v180 == *(uint64_u *)&local_b0[16]));
                        v171 = 1;
                        v179 = 0;
                    } else {
                        v207 = (struct s_14513a510_1 *)sub_145599e30(v206, v170);
                        *(uint64_u *)local_e0 = sub_14513a510(v206, *(uint64_u *)local_e0, v207);
                        v170 = __clobbered_rdx;
                        *(uint64_u *)local_168 = *(uint64_u *)local_168 | shl64(1, (uint8_t)((uint64_t)v180 == *(uint64_u *)&local_b0[16]));
                        v171 = 1;
                        v179 = 0;
                    }
                }
            }
        L_b222:
            v208 = *(uint8_t *)local_88;
            *(uint32_u *)&local_b0[16] = v175;
            if (__builtin_expect(!!(v208 == 0), 0)) {
                *(uint32_u *)&local_6c[36] = v179;
                *(uint32_u *)local_c0 = 0;
                *(ptr_u *)local_1c8 = &local_e8;
                *(ptr_u *)&local_1c8[8] = local_88;
                *(ptr_u *)&local_1c8[16] = a1;
                *(ptr_u *)&local_1c8[24] = local_e0;
                *(ptr_u *)&local_1c8[32] = local_168;
                *(ptr_u *)&local_1c8[40] = local_c0;
                v209 = *(uint8_t *)(v177 + 90);
                if (__builtin_expect(!!(v209 > 2), 0)) {
                    v210 = *(ptr_u *)v177;
                    if (__builtin_expect(!!(v209 != 3), 0)) {
                        v211 = v210->f0x24_32;
                        if (v211 < 1) {
                            v171 = (uint64_t)local_168;
                            v170 = (uint64_t)local_e0;
                            v179 = *(uint32_u *)&local_6c[36];
                            a1 = *(ptr_u *)&local_b0[24];
                        } else {
                            v212 = 0;
                            v213 = 0;
                            v214 = v211;
                            do {
                                v215 = *(uint16_u *)(v210->f0x28_64 + (v212 << 1));
                                v216 = (struct s_144433e60_75 *)sub_145033d30();
                                v217 = sub_14507deb0(*(uint64_u *)(v216->f0x8_64 + v215 * v216->f0x14_32 + 56));
                                if (v217 == 0) {
                                    v171 = __clobbered_rcx;
                                    v170 = __clobbered_rdx;
                                    goto continue_b259;
                                }
                                if ((*(uint8_t *)(v217 + 28) & 8) == 0) {
                                    v170 = v217;
                                } else {
                                    v170 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v217 + 56) + 168) + 128);
                                }
                                v218 = *(uint16_u *)(v170 + 16);
                                v171 = *(uint64_u *)local_e8;
                                v219 = ((uint32_t)1 << ((uint8_t)v218 & 0x1f)) & *(uint32_u *)(v171 + ((uint64_t)((uint32_t)v218 >> 5) << 2));
                                if (v170 == v217 || v219 == 0) {
                                    if (v219 == 0) {
                                        v220 = v213 + 1;
                                        *(uint32_u *)local_c0 = v220;
                                        v213 = v220;
                                        goto continue_b259;
                                    }
                                } else {
                                    v221 = *(uint16_u *)(v217 + 16);
                                    v222 = v171 + ((uint64_t)((uint32_t)v221 >> 5) << 2);
                                    *(uint32_u *)v222 = *(uint32_u *)v222 | ((uint32_t)1 << ((uint8_t)v221 & 0x1f));
                                }
                                v223 = *(ptr_u *)&local_b0[32];
                                if (*(uint8_t *)local_88 == 0) {
                                    sub_145599e80(v223, *(uint64_u *)local_e0);
                                    *(uint8_t *)local_88 = 1;
                                }
                                v171 = *(uint64_u *)(*(uint64_u *)&local_b0[24] + 160);
                                v170 = *(uint64_u *)(v171 + ((uint64_t)*(uint16_u *)(v217 + 16) << 3));
                                if (v170 == 0) {
                                    v224 = *(uint32_u *)local_c0;
                                    *(uint64_u *)local_168 = *(uint64_u *)local_168 | ((uint64_t)1 << ((uint8_t)v224 & 0x3f));
                                    v225 = v224;
                                    v214 = v210->f0x24_32;
                                    v226 = v225 + 1;
                                    *(uint32_u *)local_c0 = v226;
                                    v213 = v226;
                                } else {
                                    v227 = (struct s_14513a510_1 *)sub_145599e30(v223, v170);
                                    *(uint64_u *)local_e0 = sub_14513a510(v223, *(uint64_u *)local_e0, v227);
                                    v171 = __clobbered_rcx;
                                    v170 = __clobbered_rdx;
                                    v228 = *(uint32_u *)local_c0;
                                    *(uint64_u *)local_168 = *(uint64_u *)local_168 | ((uint64_t)1 << ((uint8_t)v228 & 0x3f));
                                    v229 = v228;
                                    v214 = v210->f0x24_32;
                                    v230 = v229 + 1;
                                    *(uint32_u *)local_c0 = v230;
                                    v213 = v230;
                                }
                            continue_b259:
                                v212 = v212 + 1;
                            } while (v212 < v214);
                            v179 = *(uint32_u *)&local_6c[36];
                            a1 = *(ptr_u *)&local_b0[24];
                        }
                    } else {
                        sub_1444359e0(local_1c8, v210);
                        v171 = __clobbered_rcx;
                        v170 = __clobbered_rdx;
                        v179 = *(uint32_u *)&local_6c[36];
                        a1 = *(ptr_u *)&local_b0[24];
                    }
                } else {
                    sub_1444359e0(local_1c8, *(uint64_u *)v177);
                    v231 = *(ptr_u *)(v177 + 8);
                    sub_1444359e0(local_1c8, v231);
                    v171 = __clobbered_rcx;
                    v170 = __clobbered_rdx;
                    v179 = *(uint32_u *)&local_6c[36];
                    a1 = *(ptr_u *)&local_b0[24];
                }
            }
            if (__builtin_expect(!!((uint16_t)v179 != 0), 0)) {
                v232 = (void *)a1->f0xa0_64;
                v233 = v232 + ((uint64_t)(uint16_t)v179 << 3);
                v234 = *(ptr_u *)v233;
                if (v234 == NULL) {
                    sub_145599930(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v179 << 4)), *(uint64_u *)local_e0, v232);
                    v171 = __clobbered_rcx;
                    v170 = __clobbered_rdx;
                } else {
                    v235 = *(ptr_u *)&local_b0[32];
                    v236 = (struct s_14513a510_1 *)sub_145599e30(v235, v234);
                    *(ptr_u *)v233 = v236;
                    *(uint64_u *)local_e0 = sub_14513a510(v235, *(uint64_u *)local_e0, v236);
                    v171 = __clobbered_rcx;
                    v170 = __clobbered_rdx;
                }
            }
            if (*(uint8_t *)local_88 != 1) goto continue_b276;
            v237 = *(uint8_t *)(v177 + 90);
            if (__builtin_expect(!!(v237 > 2), 0)) {
                v238 = *(uint64_u *)v177;
                if (v237 != 3) {
                    v239 = v238 + 36;
                    v240 = *(uint32_u *)v239;
                    if (v240 < 1) goto continue_b276;
                    v241 = 0;
                    v242 = 0;
                    v243 = v240;
                    do {
                        v244 = *(uint16_u *)(*(uint64_u *)(v238 + 40) + (v241 << 1));
                        v245 = (struct s_144433e60_79 *)sub_145033d30();
                        v246 = (struct s_144433e60_80 *)sub_14507deb0(*(uint64_u *)(v245->f0x8_64 + v244 * v245->f0x14_32 + 56));
                        if (v246 == NULL) {
                            v171 = __clobbered_rcx;
                            goto continue_b268;
                        }
                        v171 = *(uint64_u *)local_168;
                        if ((v171 >> (v242 & 0x3f)) & 1) {
                            v171 = v246->f0x10_16;
                            v247 = (void *)a1->f0xa0_64;
                            if (*(uint64_u *)(v247 + (v171 << 3)) == 0) {
                                sub_145599930(v246, *(uint64_u *)local_e0, v247);
                                v243 = *(uint32_u *)v239;
                                v171 = __clobbered_rcx;
                            }
                        }
                        v242 = (uint32_t)v242 + 1;
                    continue_b268:
                        v241 = v241 + 1;
                    } while (v241 < v243);
                    v170 = __clobbered_rdx;
                    goto continue_b276;
                }
                if (v238 == 0 || (*(uint8_t *)local_168 & 1) == 0) goto continue_b276;
                v248 = (void *)a1->f0xa0_64;
                if (*(uint64_u *)(v248 + ((uint64_t)*(uint16_u *)(v238 + 16) << 3)) != 0) goto continue_b276;
                v249 = *(uint64_u *)local_e0;
                v250 = v36 - 32;
            } else {
                v251 = *(ptr_u *)v177;
                if (v251 == NULL) {
                    v252 = 0;
                } else if ((*(uint8_t *)local_168 & 1) == 0) {
                    v252 = 1;
                } else {
                    v253 = (void *)a1->f0xa0_64;
                    if (*(uint64_u *)(v253 + ((uint64_t)v251->f0x10_16 << 3)) != 0) {
                        v252 = 1;
                    } else {
                        sub_145599930(v251, *(uint64_u *)local_e0, v253);
                        v252 = 1;
                        v170 = __clobbered_rdx;
                    }
                }
                v238 = *(uint64_u *)(v177 + 8);
                if (v238 == 0 || !((*(uint32_u *)local_168 >> (v252 & 0x1f)) & 1)) {
                    v171 = v238;
                    goto continue_b276;
                }
                v248 = (void *)a1->f0xa0_64;
                if (*(uint64_u *)(v248 + ((uint64_t)*(uint16_u *)(v238 + 16) << 3)) != 0) {
                    v171 = v238;
                    goto continue_b276;
                }
                v249 = *(uint64_u *)local_e0;
                v250 = v36 - 32;
            }
            sub_145599930(v238, v249, v248);
            v171 = __clobbered_rcx;
            v36 = v250 + 32;
            v170 = __clobbered_rdx;
        continue_b276:
            v254 = a1->f0x4_32;
            v174 = v174 + 1;
            v175 = *(uint32_u *)&local_b0[16];
        } while (v174 < v254);
        v172 = ((uint64_t)((v254 - 1) >> 5) << 2) + 4;
        v173 = v254;
    }
    a1->f0xac_8 = 1;
    v255 = *(uint32_u *)local_11c;
    if (v255 != 0) {
        v256 = (uint32_t)(v172 + 15) & 0xfffffff0;
        __chkstk();
        v257 = v36 - v256;
        memset(v257, 0, v172);
        *(uint64_u *)local_1c8 = v257;
        *(uint16_u *)&local_1c8[10] = v173;
        *(uint16_u *)&local_1c8[8] = (uint16_t)((v173 + 31) >> 5);
        v258 = 0;
        do {
            sub_1444336a0(a1, local_130, (uint16_t)v258, local_1c8);
            v259 = v258 + 1;
            v258 = v259;
        } while (v255 != (uint16_t)v258);
        v260 = (uint32_t)(((uint64_t)v255 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v36 = v257 - v260;
        v261 = *(uint16_u *)&local_1c8[8];
        if (v261 == 0) {
            v170 = __clobbered_rdx;
        } else {
            v262 = v261;
            do {
                v263 = *(ptr_u *)local_1c8;
                v170 = 0;
                while (*(uint32_u *)(v263 + (v170 << 2)) == 0) {
                    v170 = v170 + 1;
                    if (v262 == v170) goto break_b299;
                }
                v264 = 0;
                v265 = 0;
                do {
                    if (*(uint16_u *)(*(uint64_u *)&local_11c[28] + (v264 << 1)) == 0) goto continue_b292;
                    v266 = a1->f0xa0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_11c[4] + (v264 << 2)) << 4)) + 16) << 3);
                    v267 = sub_145599e30(*(uint64_u *)&local_b0[32], *(uint64_u *)v266);
                    v263 = *(ptr_u *)local_1c8;
                    v268 = (uint32_t)((v267 - a1->f0x98_64) >> 3) * 0xb6db6db7;
                    v269 = *(uint32_u *)(v263 + ((uint64_t)(v268 >> 5) << 2));
                    if ((v269 >> (v268 & 0x1f)) & 1) {
                        *(uint16_u *)(v36 + ((uint64_t)v265 << 1)) = v264;
                        v265 = v265 + 1;
                        v170 = v269;
                    } else {
                        v170 = v269;
                    }
                continue_b292:
                    v264 = v264 + 1;
                } while (v255 != v264);
                if (*(uint16_u *)&local_1c8[10] != 0) {
                    memset(v263, 0, (uint32_t)*(uint16_u *)&local_1c8[8] << 2);
                    v170 = __clobbered_rdx;
                }
                if (v265 == 0) goto continue_b298;
                v270 = (uint64_t)v265 << 1;
                v271 = 0;
                do {
                    sub_1444336a0(a1, local_130, *(uint16_u *)(v36 + v271), local_1c8);
                    v271 = v271 + 2;
                } while (v270 != v271);
                v170 = __clobbered_rdx;
            continue_b298:
                v272 = *(uint16_u *)&local_1c8[8];
                v262 = v272;
            } while (v262 != 0);
        }
    }
break_b299:
    memset(a1->f0x30_64, (v170 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x28_32 << 1);
    v273 = a1->f0x20_32;
    if (__builtin_expect(!!(v273 == 0), 1)) {
        v274 = 0;
    } else {
        v275 = (((uint64_t)v273 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v274 = v36 - v275;
        v36 = v274;
    }
    *(uint32_u *)&local_c0[4] = 0;
    *(uint64_u *)&local_c0[8] = v274;
    *(uint32_u *)local_c0 = v273;
    v276 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16);
    v277 = v276 + 1;
    if (v276 == -1) {
        v278 = 0;
        v279 = 0;
    } else {
        v279 = (uint64_t)v277 << 1;
        v280 = (v279 + 15) & 0xfffffffffffffff0;
        ((void (*)(FD_ANYARGS))__chkstk)(0);
        v278 = v36 - v280;
        v36 = v278;
    }
    *(uint64_u *)&local_b0[32] = v278;
    memset(v278, (__clobbered_rdx & 0xffffffffffffff00) | 255, v279);
    v281 = *(uint64_u *)&local_b0[32];
    *(ptr_u *)local_168 = a1;
    *(uint16_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = v281;
    *(uint32_u *)&local_168[24] = v277;
    *(ptr_u *)&local_168[32] = local_130;
    *(ptr_u *)&local_168[40] = local_c0;
    *(ptr_u *)local_88 = (void *)sub_145f17370;
    v282 = v36 - 16;
    *(uint64_u *)v282 = 8;
    sub_144dd57c0(local_e0, local_168, 0, local_88, __unset(stack_28));
    *(ptr_u *)&local_e0[24] = (void *)sub_145f17390;
    v283 = *(uint128_u *)local_e0;
    v284 = *(uint64_u *)&local_e0[24];
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_e0[16];
    *(uint64_u *)&local_1c8[24] = v284;
    *(ptr_u *)local_88 = (void *)sub_145f173c0;
    *(uint128_u *)local_1c8 = v283;
    *(uint64_u *)v282 = 8;
    sub_144dd57c0(local_e0, local_168, 0, local_88, __unset(stack_28));
    *(ptr_u *)&local_e0[24] = (void *)sub_145208770;
    *(ptr_u *)local_88 = (void *)sub_145f175e0;
    v285 = *(uint128_u *)local_e0;
    v286 = *(uint64_u *)&local_e0[24];
    *(uint64_u *)&local_1c8[48] = *(uint64_u *)&local_e0[16];
    *(uint64_u *)&local_1c8[56] = v286;
    *(uint128_u *)&local_1c8[32] = v285;
    *(uint64_u *)v282 = 8;
    sub_144dd57c0(local_e0, local_168, 0, local_88, __unset(stack_28));
    *(ptr_u *)&local_e0[24] = (void *)sub_145f17630;
    v287 = *(uint128_u *)local_e0;
    *(uint64_u *)&local_1c8[80] = *(uint64_u *)&local_e0[16];
    v288 = *(uint64_u *)&local_e0[24];
    *(uint128_u *)&local_1c8[64] = v287;
    *(uint64_u *)&local_1c8[88] = v288;
    sub_145208280(a1, local_1c8);
    v289 = *(ptr_u *)&local_b0[32];
    v290 = a1->f0x20_32;
    if (v290 != 0) {
        v291 = *(ptr_u *)&local_b0[24];
        *(uint64_u *)&local_b0[16] = *(uint64_u *)&local_b0[24] + 104;
        v292 = 0;
        v293 = 0;
        do {
            v294 = v293 << 1;
            v295 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_b0[24] + 64) + v294);
            if (v292 < v295) {
                v296 = *(ptr_u *)&local_b0[24];
                v297 = *(ptr_u *)local_b0;
                v298 = (void *)v296->f0x60_64;
                v299 = (void *)v296->f0x88_64;
                v300 = v292;
                do {
                    v301 = *(uint16_u *)(v298 + (v300 << 1));
                    if ((*(uint32_u *)(v297 + ((uint64_t)(v301 >> 5) << 2)) >> (v301 & 0x1f)) & 1) {
                        v302 = v299 + ((uint64_t)((uint32_t)v300 >> 5) << 2);
                        *(uint32_u *)v302 = *(uint32_u *)v302 | ((uint32_t)1 << ((uint8_t)v300 & 0x1f));
                    }
                    v300 = v300 + 1;
                } while (v295 != v300);
            }
            v303 = *(uint16_u *)(*(uint64_u *)&local_c0[8] + v294);
            if (v303 == 0) goto continue_b317;
            v304 = *(uint16_u *)(v289 + ((uint64_t)v303 << 1));
            if (v293 == v304) goto continue_b317;
            v305 = v291->f0x78_64 + ((uint64_t)((uint32_t)v293 >> 5) << 2);
            *(uint32_u *)v305 = *(uint32_u *)v305 | ((uint32_t)1 << ((uint8_t)v293 & 0x1f));
            v306 = v291->f0x6c_32;
            if (v306 != v291->f0x68_32) {
                v307 = v306;
            } else {
                sub_1457fab00(*(uint64_u *)&local_b0[16], (v306 < 2 ? 1 : v306 >> 1) + v306);
                v307 = v291->f0x6c_32;
                v289 = *(ptr_u *)&local_b0[32];
            }
            v308 = (void *)v291->f0x70_64;
            v291->f0x6c_32 = v307 + 1;
            v309 = v308 + ((uint64_t)(uint32_t)v307 << 2);
            *(uint16_u *)(v309 + 2) = v303;
            *(uint16_u *)v309 = v304;
            if (v304 == 0xffff) {
                v310 = *(uint64_u *)&local_b0[24] + 168;
                *(uint32_u *)v310 = *(uint32_u *)v310 + 1;
            }
        continue_b317:
            v293 = v293 + 1;
            v292 = v295;
        } while (v293 != v290);
    }
    if (*(uint8_t *)&local_6c[20] == 1) {
        v311 = *(uint64_u *)&local_6c[28];
        if (v311 != 0) {
            sub_144d9c130(v311);
        }
    }
    v312 = *(ptr_u *)&local_168[48];
    sub_14527df60(local_80);
    if (*(uint8_t *)&local_11c[20] == 1) {
        v313 = *(uint64_u *)&local_11c[28];
        if (v313 != 0) {
            sub_144d9c130(v313);
        }
    }
    sub_14527df60(local_130);
    v312->f0x1370_16 = v312->f0x1370_16 - 1;
    v312->f0x12e8_16 = v312->f0x12e8_16 - 1;
    return;
}

uint64_t sub_144435820(struct s_144435820_0 *a1, struct s_144435820_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint64_t v2, v6, v10, v12, v15, v18;
    struct s_144435820_34 *v3, *v11;
    uint32_t v4, v14, v16;
    int16_t v7, v9, v13, v19;
    struct s_144435820_35 *v8;
    bool v17;

    v1 = a5;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((a2->f0x1c_8 & 8) != 0) {
        a2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    }
    v3 = (struct s_144435820_34 *)a1->f0x0_64;
    v4 = a2->f0x10_32;
    v5 = (uint8_t)a4 | v1;
    v6 = (uint64_t)(uint16_t)v4 << 1;
    v7 = *(uint16_u *)(v3->f0x8_64 + v6);
    if (v7 >= (uint16_t)v3->f0x14_32 || *(uint32_u *)(v3->f0x18_64 + ((uint64_t)v7 << 2)) != v4) {
        v8 = NULL;
    } else {
        v8 = (struct s_144435820_35 *)(v3->f0x30_64 + ((uint64_t)v7 << 3));
        if (__builtin_expect(!!(v8->f0x6_8 != 0), 1)) {
            return v2;
        }
        if (v5 == 0) {
            if (v8->f0x5_8 != 0) {
                return v2;
            }
        } else if (v8->f0x4_8 == 1 && (~v8->f0x0_32 & a3) == 0) {
            return v2;
        }
    }
    v2 = sub_145302fd0(a2, a3, a4, (uint32_t)v2, 0);
    if ((uint8_t)v2 != 0) {
        v9 = a2->f0x10_16;
        v10 = *(uint64_u *)a1->f0x8_64 + ((uint64_t)((uint32_t)v9 >> 5) << 2);
        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
    }
    if (v8 != NULL) {
        v8->f0x6_8 = v2;
        if (v5 == 0) {
            v8->f0x5_8 = 1;
            return v2;
        }
        v8->f0x4_8 = 1;
        v8->f0x0_32 = v8->f0x0_32 | a3;
        return v2;
    }
    v11 = (struct s_144435820_34 *)a1->f0x0_64;
    v12 = v11->f0x8_64 + v6;
    v13 = *(uint16_u *)v12;
    if (v13 >= (uint16_t)v11->f0x14_32 || *(uint32_u *)(v11->f0x18_64 + ((uint64_t)v13 << 2)) != v4) {
        v14 = v11->f0x10_32;
        if ((uint16_t)v11->f0x14_32 >= (uint16_t)v14) {
            return v2;
        }
        *(uint16_u *)v12 = v11->f0x14_32;
        v15 = v11->f0x14_32;
        for (;;) {
            if ((uint32_t)v15 == v14) break;
            v16 = atomic_cas32((uint64_t)&v11->f0x14_32, (uint32_t)v15, (uint32_t)(v15 + 1));
            v17 = (uint32_t)v15 == v16;
            v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
            v2 = (uint32_t)v2;
            if ((uint32_t)v15 == v16) {
                *(uint32_u *)(v11->f0x18_64 + (v18 << 2)) = v4;
                break;
            }
            v15 = v18;
        }
    }
    v19 = *(uint16_u *)v12;
    if (v19 == 0xffff) {
        return v2;
    }
    v2 = (uint64_t)(uint8_t)v2 << 48;
    *(uint64_u *)(v11->f0x30_64 + ((uint64_t)v19 << 3)) = (v5 != 0 ? (uint64_t)a3 | 0x100000000 : 0x10000000000) | v2;
    return v2;
}

void sub_1444359e0(struct s_1444359e0_0 *a1, struct s_1444359e0_1 *a2)
{
    void *v1, *v5, *v7, *v10, *v12;
    struct s_1444359e0_1 *v2;
    uint16_t v3, v9;
    struct s_1444359e0_34 *v4;
    uint32_t v6, v8, v15;
    struct s_145599e30_1 *v11;
    struct s_14513a510_1 *v13;
    uint64_t v14, v16;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    if ((a2->f0x1c_8 & 8) == 0) {
        v2 = a2;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    }
    v3 = v2->f0x10_16;
    v4 = (struct s_1444359e0_34 *)a1->f0x10_64;
    v5 = *(ptr_u *)*(uint64_u *)v1;
    v6 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & *(uint32_u *)(v5 + ((uint64_t)((uint32_t)v3 >> 5) << 2));
    if (v2 == a2 || v6 == 0) {
        if (v6 == 0) {
            v7 = (void *)a1->f0x28_64;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 + 1;
            return;
        }
    } else {
        v9 = a2->f0x10_16;
        v10 = v5 + ((uint64_t)((uint32_t)v9 >> 5) << 2);
        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
    }
    if (*(uint8_t *)a1->f0x8_64 == 0) {
        sub_145599e80((void *)v4 + 16, *(uint64_u *)a1->f0x18_64);
        *(uint8_t *)a1->f0x8_64 = 1;
    }
    v11 = *(ptr_u *)(v4->f0xa0_64 + ((uint64_t)a2->f0x10_16 << 3));
    if (v11 != NULL) {
        v12 = (void *)v4 + 16;
        v13 = (struct s_14513a510_1 *)sub_145599e30(v12, v11);
        v14 = sub_14513a510(v12, *(uint64_u *)a1->f0x18_64, v13);
        *(uint64_u *)a1->f0x18_64 = v14;
    }
    v7 = (void *)a1->f0x28_64;
    v15 = *(uint32_u *)v7;
    v16 = a1->f0x20_64 + ((uint64_t)(v15 >> 6) << 3);
    *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
    v8 = v15;
    *(uint32_u *)v7 = v8 + 1;
    return;
}
