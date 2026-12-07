#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/scene/scene_14054f050.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/audio/audio_140fcc2b0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/script/script_142e423a0.h"
#include "americas/src/sub_story/game/script/script_142e42470.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456da940.h"

int32_t class_1466af180::vf27(int32_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1407f9430_32 *v1;

    v1 = (struct s_1407f9430_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(a2 < 0), 0)) {
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else if (a2 != 1) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1407f95d0(this, ((struct s_1400535c0_34 *)(v1)));
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1407fab50(this, v1, a3, a4);
            return 0;
        }
        if (a2 != 2) {
            return 1;
        }
        if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
            sub_1407f9620(this, ((struct s_1400535c0_34 *)(v1)));
            return 0;
        }
        if ((uint32_t)a3 != 2) {
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            sub_1456da940(this, v1);
            return 0;
        }
    } else {
        if ((uint32_t)a3 == 1) {
            sub_1407f94e0(this, ((struct s_1400535c0_34 *)(v1)));
            return 0;
        }
        if ((uint32_t)a3 == 0) {
            sub_1407f9e10(this, v1->f0xfa_8);
            return 0;
        }
        if ((uint32_t)a3 != 2) {
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1407f94e0(struct class_1466af180 *a1, struct s_1407f96a0_1 *a2)
{
    struct s_1407f94e0_32 *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 656);
    if ((uint8_t)sub_1407f95b0(&local_38) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if (a1->f0x68_32 == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    v1 = (struct s_1407f94e0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 542) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        return;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 542) == 0 && v1->f0x230_8 != 1) {
        sub_1453e5ef0(v1, a1->f0x1d4_32); return;
    }
    if ((uint8_t)sub_1407f96a0(a1, a2) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_28);
    sub_1452fe170(v1, local_28);
    return;
}

uint64_t sub_1407f95b0(void *a1)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
}

void sub_1407f95d0(struct class_1466af180 *a1, struct s_1407f96a0_1 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 656);
    if ((uint8_t)sub_1407f95b0(&local_28) == 0) {
        v1 = 2;
    } else {
        v1 = 2 - (uint32_t)(uint8_t)sub_1407f96a0(a1, a2);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1407f9620(struct class_1466af180 *a1, struct s_1407f96a0_1 *a2)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 656);
    if (__builtin_expect(!!((uint8_t)sub_1407f95b0(&local_28) != 0), 0)) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0x2bc_32 >= 2501) {
            if ((uint8_t)sub_1407f96a0(a1, a2) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
            }
        }
    } else if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

int8_t sub_1407f96a0(struct class_1466af180 *a1, struct s_1407f96a0_1 *a2)
{
    uint64_t rbp;
    void *v1;
    uint64_t v2, v7, v8, v21, v32, v34, v43;
    uint128_t v3, v4, v9, v10, v12, v15, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v35, v36,
        v37, v38, v39, v40, v41, v44, v45, v46, v47, v48;
    float v5, v13, v33;
    struct s_1407f96a0_32 *v6, *v14, *v18, *v42;
    uint8_t v11, v17;
    struct s_1407f96a0_33 *v19;
    struct s_1407f96a0_34 *v20;
    struct s_1407f96a0_35 *v49;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    a1->f0x2b0_64 = 0;
    v1 = ((char *)((void *)a1)) + 696;
    a1->f0x2bc_32 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    for (;;) {
        sub_1407fa0b0(a2, a1, ((struct s_140014c20_0 *)(&local_148)), 0);
        v3 = local_148;
        VCALL(a2, 138)(a2, &local_128, 0);
        v4 = v_fsub32x4(v3, local_128);
        v5 = a1->f0x15c_f32;
        local_148 = v3;
        v6 = (struct s_1407f96a0_32 *)sub_1407f9b80(a2, &local_148, v1);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            a1->f0x2b0_64 = (uint64_t)v6;
            v7 = sub_1407fa980(v6->f0x10_32, ((struct s_1407fa980_1 *)(a2)));
        } else {
            v7 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v8 = (uint32_t)(v2 + 1);
        v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= v5 * v5) & (uint8_t)v7;
        if ((((uint32_t)v2 > 2) | v11) == 0) {
            v2 = v8;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v11 == 0), 1)) {
        for (;;) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            sub_1407fa0b0(a2, a1, ((struct s_140014c20_0 *)(&local_148)), 1);
            v3 = local_148;
            VCALL(a2, 138)(a2, &local_138, 0);
            v12 = v_fsub32x4(v3, local_138);
            v13 = a1->f0x15c_f32;
            local_148 = v3;
            v14 = (struct s_1407f96a0_32 *)sub_1407f9b80(a2, &local_148, v1);
            if (v14 != NULL) {
                a1->f0x2b0_64 = (uint64_t)v14;
                rbp = (uint32_t)sub_1407fa980(v14->f0x10_32, ((struct s_1407fa980_1 *)(a2)));
            }
            v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= v13 * v13) & (uint8_t)rbp;
            if ((((uint32_t)v8 > 5) | v17) != 1) {
                v8 = (uint32_t)(v8 + 1);
            } else {
                break;
            }
        }
        if (v17 == 0) {
            v18 = (struct s_1407f96a0_32 *)a1->f0x2b0_64;
            if (v18 != NULL) {
                v19 = (struct s_1407f96a0_33 *)v18->f0x18_64;
                if (v19 != NULL) {
                    v20 = (struct s_1407f96a0_34 *)v19->f0x18_64;
                    if (v20 != NULL) {
                        v21 = VCALL(v20, 0)(v20, 0xd4084271,   &v22);
                        if ((uint8_t)v21 != 0) {
                            v23 = v_shuffle32x4(v22, (uint128_t)a1->f0x284_32, -1, -1, 4, -1);
                            if (v20->f0x10_16 != 0) {
                                v24 = *(uint128_t *)(((char *)((void *)a1)) + 656);
                                v25 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 672), v24);
                                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                                v29 = rsqrtps(v28);
                                v30 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
                                v31 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)) & as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)v28))) * 0.5f);
                                v32 = 0;
                                v33 = 3.4028235e38f;
                                v34 = 0;
                                do {
                                    v35 = *(uint128_t *)(v20->f0x8_64 + v32);
                                    VCALL(v20, 4)(v20, &local_118);
                                    v36 = v_fsub32x4(v35, local_118);
                                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                                    v40 = rsqrtps(v39);
                                    v41 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v_fmul32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), v36), v35);
                                    local_148 = v41;
                                    v42 = (struct s_1407f96a0_32 *)sub_1407f9b80(a2, &local_148, v1);
                                    if (v42 == NULL) {
                                        v43 = ((uint64_t)v42 & 0xffffffffffffff00) | 1;
                                    } else {
                                        a1->f0x2b0_64 = (uint64_t)v42;
                                        v43 = sub_1407fa980(v42->f0x10_32, ((struct s_1407fa980_1 *)(a2)));
                                    }
                                    v44 = v_fsub32x4(v41, v_fmuladd32x4(v25, v_fmul32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v24));
                                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                    if (((uint8_t)v43 & (v33 > as_f32((uint32_t)v47))) != 0) {
                                        v33 = as_f32((uint32_t)v47);
                                        v23 = v_shuffle32x4(v41, (uint128_t)a1->f0x284_32, 0, 1, 4, 3);
                                    }
                                    v34 = v34 + 1;
                                    v32 = v32 + 16;
                                } while (v34 < v20->f0x10_16);
                            }
                            local_148 = v23;
                            goto L_1407f9aff;
                        }
                    }
                }
            }
            sub_1407fa0b0(a2, a1, ((struct s_140014c20_0 *)(&local_148)), 1);
        L_1407f9aff:
            v3 = local_148;
        }
    }
    v48 = *(uint128_t *)(((char *)((void *)a1)) + 656);
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 672);
    local_e8 = v48;
    local_108 = v3;
    if ((uint8_t)sub_1407f9b50(&local_e8, &local_f8, &local_108) == 0) {
        v49 = (struct s_1407f96a0_35 *)sub_144f1f810(a1->f0x2d0_32);
        if (v49 == NULL) {
            return 0;
        }
        sub_1408ad6b0(((void *)(v49->f0x18_64)), ((uint64_t)(&local_148)), __noarg, __noarg);
        v3 = local_148;
    }
    local_d8 = v3;
    sub_1452fe1a0(((char *)((void *)a1)) + 256, &local_d8);
    return 1;
}

uint64_t sub_1407f9b50(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a3;
    v2 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, v1) & v_fcmp_ole32x4(v1, *(uint128_u *)a2));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}

void *sub_1407f9b80(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    struct s_1407f9c00_0 *v3;
    uint64_t v4;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14a01e80c;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_1407f9c00_0 *)(*(ptr_u *)&g_14a01e810));
        v4 = (uint64_t)v1 << 5;
        for (;;) {
            local_48 = *(uint128_t *)a2;
            v2 = (void *)sub_1407f9c00(v3, a1, ((struct s_1400044d0_16 *)(&local_48)), ((uint64_t)(a3)));
            if (v2 != NULL) break;
            if (v4 == 32) {
                return NULL;
            }
            v3 = ((struct s_1407f9c00_0 *)(((char *)((void *)v3)) + 32));
            v4 = v4 - 32;
        }
    }
    return v2;
}

uint64_t sub_1407f9c00(struct s_1407f9c00_0 *a1, void *a2, struct s_1407f9c00_2 *a3, uint64_t a4)
{
    struct s_1407f9c00_32 *v1;
    struct s_1407f9c00_33 *v2, *v5;
    struct s_1407f9c00_34 *v3, *v6;
    uint16_t v4;
    uint128_t v7, v8, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22, v24;
    void *v9;
    uint64_t v10, v15, v18;
    uint32_t v23;
    uint8_t local_84[12];
    uint8_t local_78[16];

    v1 = (struct s_1407f9c00_32 *)sub_1407f9de0(a1->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = (struct s_1407f9c00_33 *)a1->f0x18_64;
    if (v2 == NULL) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v3 = (struct s_1407f9c00_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xd4084271)   == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v4 = v1->f0x10_16;
    if (v4 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v5 = (struct s_1407f9c00_33 *)a1->f0x18_64;
    *(uint64_u *)&local_84[4] = a4;
    v6 = (struct s_1407f9c00_34 *)v5->f0x18_64;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v7 = a3->f0x8_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (void *)(v1->f0x8_64 + 4);
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)v9;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            if ((v_fcmp_ugt32x4(v8, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v13 = *(uint32_u *)(((char *)(v9)) - 4);
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                if ((v_fcmp_ugt32x4(v14, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((uint8_t)sub_144ea8860(((struct class_146324a90 *)(v6)), a3, v12, v14) != 0) {
                        *(uint32_u *)*(uint64_u *)&local_84[4] = v10;
                        return (uint64_t)a1;
                    }
                }
            }
            v10 = v10 + 1;
            v9 = ((char *)(v9)) + 16;
            if (__builtin_expect(!!(v10 >= v4), 0)) {
                a1 = NULL;
                return (uint64_t)a1;
            }
        }
    }
    v15 = 4;
    v10 = 0;
    for (;;) {
        v16 = a3->f0x8_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v1->f0x8_64 + v15;
        v19 = *(uint32_u *)v18;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        if ((v_fcmp_ugt32x4(v17, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v21 = *(uint32_u *)(v18 - 4);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            if ((v_fcmp_ugt32x4(v22, v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((uint8_t)sub_144ea8860(((struct class_146324a90 *)(v6)), a3, v20, v22) != 0) {
                    *(uint32_u *)*(uint64_u *)&local_84[4] = v10;
                    return (uint64_t)a1;
                }
            }
        }
        *(uint32_u *)local_84 = 0x7f7fffff;
        v23 = *(uint32_u *)(v18 - 4);
        v24 = *(uint32_u *)v18;
        VCALL(a2, 138)(a2, local_78, 0);
        if (__builtin_expect(!!((uint8_t)sub_140fcc2e0(((struct class_146324a90 *)(v6)), a3, ((struct s_1400044d0_16 *)(local_78)), v24, v23, ((uint64_t)(local_84))) != 0), 0)) {
            *(uint32_u *)*(uint64_u *)&local_84[4] = v10;
            return (uint64_t)a1;
        }
        v10 = v10 + 1;
        if (v10 >= v1->f0x10_16) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v15 = v15 + 16;
    }
}

uint64_t sub_1407f9de0(uint32_t a1)
{
    struct s_1407f9de0_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_1407f9de0_32 *)sub_144f1f810(a1);
        if (v1 != NULL) {
            return ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 16)));
        }
    }
    return 0;
}

void sub_1407f9e10(struct class_1466af180 *a1, uint8_t a2)
{
    uint32_t v1, v8;
    struct s_1407f9e10_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    if (!((v1 >> 17) & 1)) {
        *(uint32_u *)&local_158[64] = v1 | 0x20000;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_158[92] = *(uint32_u *)(g_146183570 + ((uint64_t)(a2 == 5) << 2));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466aa920 *)((struct class_1466aa920 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0, 0.0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_1466aa920 *class_1466aa920::ctor(struct s_140fdecc0_1 *a2, uint8_t a3, float a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466aa920_vtbl *)((void *)&g_1466aa920));
    this->f0x250_8 = 0;
    this->f0x251_8 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_32 = 0;
    this->f0x26c_32 = as_u32(a4);
    this->f0x270_32 = 0;
    this->f0x274_8 = 0;
    this->f0x28c_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21e;
    if ((*(uint8_t *)&g_14a955053 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x40000000);
    }
    if ((*(uint8_t *)&g_14a9550d3 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x40000000);
    }
    return this;
}

void sub_1407fa0b0(void *a1, struct class_1466af180 *a2, struct s_1407fa0b0_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v81,
        v82, v85, v86, v87, v88, v91, v92, v93, v94, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124;
    uint8_t v66, v80;
    bool v69;
    uint64_t v79;
    float v83, v84, v89, v90, v95, v96, v97;
    uint8_t local_11c[20];
    uint8_t local_108[64];

    v1 = *(uint128_t *)(((char *)(a1)) + 80);
    VCALL(a1, 138)(a1, local_108, 0);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 656);
    v3 = a2->f0x294_32;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 672);
    v5 = *(uint128_t *)local_108;
    v6 = v_shuffle32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 5, 2, 7);
    v7 = a2->f0x2a4_32;
    v8 = v_shuffle32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 5, 2, 7);
    v9 = v_shuffle32x4(v1, 0, 0, 1, 6, 3);
    *(uint128_t *)a3 = v9;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v5) & v_fcmp_ole32x4(v5, v4)) & 3) != 0) {
        v10 = a2->f0x264_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        *(uint128_t *)&local_108[32] = v2;
        *(uint128_t *)&local_108[48] = v4;
        *(uint64_u *)&local_11c[4] = 0x3f0000003f000000;
        *(uint64_u *)&local_11c[12] = 0x3f0000003f000000;
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v11) * 0.63661975f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_ftosi_rtz32x4(v_fadd32x4(v13, (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v15 = v_sitof32x4(v14);
        v16 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v15, v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v11));
        v17 = v_fmul32x4(v16, v16);
        v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
        v19 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v14 & u128(0x100000001, 0x100000001);
        *(uint64_u *)&local_108[16] = 0x100000001;
        *(uint64_u *)&local_108[24] = 0x100000001;
        v21 = v_select32x4(v_eq32x4(v20, 0), v18, v19);
        v22 = v_select32x4(v_sub32x4(0, v20), v18, v19);
        v23 = v_eq32x4(v6, v6);
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        v25 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v14, v23) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        v26 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
        v27 = (uint128_t)as_u32(as_f32((uint32_t)v11 ^ 0x80000000) * 0.63661975f);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_11c[4];
        *(uint128_t *)&local_11c[4] = v8;
        v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
        v31 = v_sitof32x4(v30);
        v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v11)));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = v_fsub32x4(v_fmin_x86_32x4(v8, v_fmax_x86_32x4(v6, v5)), v5);
        v36 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v37 = v30 & *(uint128_u *)&local_108[16];
        v38 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_select32x4(v_eq32x4(v37, 0), v36, v34);
        v41 = v_select32x4(v_sub32x4(0, v37), v36, v34);
        v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v43 = rsqrtps(v42);
        v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v42, v_fmul32x4(v43, v43)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
        v45 = v_fadd32x4(v24, v26);
        v46 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v24), v45, 0, 4, 1, 5), v_shuffle32x4(v1, v45, 2, 1, 5, 7), 2, 1, 4, 6);
        v47 = *(uint128_t *)&local_108[32];
        v48 = *(uint128_t *)&local_108[48];
        v49 = v_fmul32x4(v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        v50 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v30, v23) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v1);
        v51 = v_shuffle32x4(v50, v50, 1, 0, 7, 7);
        v52 = v_fadd32x4(v49, v51);
        v53 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v49), v52, 0, 4, 1, 5), v_shuffle32x4(v1, v52, 2, 1, 5, 7), 2, 1, 4, 6);
        v54 = v_fmul32x4(v_fadd32x4(v47, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v55 = v_fsub32x4(v54, v5);
        v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = rsqrtps(v58);
        v60 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = v_fmuladd32x4(v53, v61, v5);
        v63 = v_fmuladd32x4(v46, v61, v5);
        v64 = v_fsub32x4(v54, v63);
        v65 = v_fsub32x4(v54, v62);
        v66 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v47, v63) & v_fcmp_ole32x4(v63, v48)) & 3) != 3;
        v67 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v47, v62) & v_fcmp_ole32x4(v62, v48)) & 3) == 3;
        v70 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v74 = rsqrtps(v72);
        v75 = rsqrtps(v73);
        v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v72) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72);
        v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v73);
        v78 = v_fcmp_uge32x4(v77, v76);
        if ((v78 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v79 = (__clobbered_rdx & 0xffffffffffffff00) | v66;
        } else {
            v80 = v66 & v69;
            v79 = (__clobbered_rdx & 0xffffffffffffff00) | v80;
            if (v80 == 0) {
                if ((v_fcmp_uge32x4(v76, v77) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v66 | v69) == 0) {
                    v81 = v_fsub32x4(v5, v54);
                    v82 = v_fmul32x4(v81, v81);
                    v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
                    v84 = as_f32(rsqrtss(as_u32(v83)));
                    v85 = (uint32_t)sub_14503ff50(v44, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v83), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v84 * v84 * v83, -0.5f, 0.5f), v84, v84) * v83), 0, 32));
                    v86 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v46, *(uint128_u *)local_108);
                    v78 = 0x800000;
                    goto L_b14;
                }
                v86 = *(uint128_t *)a3;
                goto L_b14;
            }
        }
        v87 = v_fsub32x4(v5, v54);
        v88 = v_fmul32x4(v87, v87);
        v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
        v90 = as_f32(rsqrtss(as_u32(v89)));
        v91 = (uint32_t)sub_14503ff50(v44, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v89), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v90 * v90 * v89, -0.5f, 0.5f), v90, v90) * v89), 0, 32));
        v86 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v53, *(uint128_u *)local_108);
        v78 = 0x800000;
    L_b14:
        v92 = v_fmin_x86_32x4(*(uint128_t *)&local_11c[4], v_fmax_x86_32x4(v6, v86));
        *(uint128_t *)a3 = v92;
        *(uint32_u *)local_11c = v92;
        if ((uint16_t)_fdtest(local_11c, v79, v69, v78)   != 2) {
            *(uint32_u *)local_11c = (uint32_t)(v92 >> 32);
            if ((uint16_t)_fdtest(local_11c)   != 2) {
                a3->f0x8_32 = a2->f0x284_32;
                return;
            }
        }
    } else {
        v93 = v_fsub32x4(v4, v2);
        v94 = v_fmul32x4(v93, v93);
        v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
        v96 = as_f32(rsqrtss(as_u32(v95)));
        v97 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v95), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v96 * v96 * v95, -0.5f, 0.5f), v96, v96) * v95), 0, 32)));
        if (a4 == 0) {
            v98 = a2->f0x264_32;
            v99 = v98 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v99 = 0xc0490fdb;
            v98 = 0x40490fdb;
        }
        v100 = sub_14503ff50(v99, v98);
        v101 = sub_14503ff50(insert128(0x42480000, as_u32(f32_max_x86(50.0f, v97 * 0.034f)), 0, 32), v97 * 0.243f);
        v102 = (uint32_t)v100;
        v103 = (uint32_t)v101;
        v104 = (uint128_t)as_u32(as_f32((uint32_t)v100) * 0.63661975f);
        v105 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
        v106 = (v105 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v107 = v_ftosi_rtz32x4(v_fadd32x4(v105, v106));
        v108 = v_sitof32x4(v107);
        v109 = v_fmuladd32x4(v108, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v108, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v102, v102, 0, 0, 0, 0)));
        v110 = v_fmul32x4(v109, v109);
        v111 = v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v109);
        v112 = v107 & u128(0x100000001, 0x100000001);
        v113 = v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v114 = v_select32x4(v_eq32x4(v112, 0), v111, v113);
        v115 = v_select32x4(v_sub32x4(0, v112), v111, v113);
        v116 = v_fmul32x4(v9, v_select32x4(v_eq32x4(v_sub32x4(v107, v_eq32x4(v106, v106)) & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v117 = v_fmul32x4(v9, v_select32x4(v_eq32x4(v107 & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v118 = v_shuffle32x4(v116, v116, 1, 0, 7, 7);
        v119 = v_fsub32x4(v118, v117);
        v120 = v_fadd32x4(v117, v118);
        v121 = v_shuffle32x4(v119, v120, 0, 4, 1, 5);
        v122 = v_shuffle32x4(v121, v_shuffle32x4(v9, v120, 2, 1, 5, 7), 2, 1, 4, 6);
        v123 = v_fmin_x86_32x4(v8, v_fmax_x86_32x4(v6, v_fmuladd32x4(v122, v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)local_108)));
        v124 = v_shuffle32x4(v123, (uint128_t)a2->f0x218_32, 0, 1, 4, 3);
        *(uint32_u *)local_11c = v123;
        *(uint128_t *)a3 = v124;
        if ((uint16_t)_fdtest(local_11c, v122, v121, v119)   != 2) {
            *(uint32_u *)local_11c = (uint32_t)(v123 >> 32);
            if ((uint16_t)_fdtest(local_11c)   != 2) {
                a3->f0x8_32 = a2->f0x284_32;
                return;
            }
        }
        v54 = v_fmul32x4(v_fadd32x4(v2, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    *(uint128_t *)a3 = v54;
    a3->f0x8_32 = a2->f0x284_32;
    return;
}

int8_t sub_1407fa980(uint32_t a1, struct s_1407fa980_1 *a2)
{
    struct s_1407fa980_32 *v1, *v9, *v13;
    struct s_1407fa980_33 *v2;
    uint16_t v3, v7;
    struct s_1407fa980_34 *v4;
    uint64_t v5, v6, v10, v11, v12;
    uint32_t v8;
    uint8_t v14, v15;

    v1 = (struct s_1407fa980_32 *)sub_1407f9de0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = (struct s_1407fa980_33 *)sub_144f855e0(a2->f0x9c_32);
    v3 = v1->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
    if (v2 == NULL) {
        v5 = 8;
        v6 = 0;
        v7 = v3;
        for (;;) {
            v8 = (uint32_t)sub_1452afef0(v4, 2, *(uint32_u *)(v1->f0x8_64 + v5));
            if (__builtin_expect(!!(v8 != -1), 0)) {
                v9 = (struct s_1407fa980_32 *)sub_14049fe10(((struct s_14049fe10_0 *)(*(uint64_u *)(v4->f0x90_64 + ((uint64_t)v8 << 3)))), *(uint32_u *)(a2->f0x20_64 + 92), 0, 0);
                if ((uint8_t)(uint64_t)v9 != 0) {
                    v1 = v9;
                    return 1;
                }
                v7 = v1->f0x10_16;
                v4 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
            }
            v6 = v6 + 1;
            v5 = v5 + 16;
            if (__builtin_expect(!!(v6 >= v7), 1)) {
                return 0;
            }
        }
    }
    v10 = 12;
    v11 = 0;
    for (;;) {
        v12 = v1->f0x8_64 + v10;
        v13 = (struct s_1407fa980_32 *)sub_1452afef0(v4, 2, *(uint32_u *)(v12 - 4));
        if (__builtin_expect(!!((uint32_t)(uint64_t)v13 != -1), 0)) {
            v13 = (struct s_1407fa980_32 *)sub_14049fe10(((struct s_14049fe10_0 *)(*(uint64_u *)(v4->f0x90_64 + ((uint64_t)(uint32_t)(uint64_t)v13 << 3)))), *(uint32_u *)(a2->f0x20_64 + 92), 0, 0);
            if ((uint8_t)(uint64_t)v13 != 0) {
                v1 = v13;
                break;
            }
            v4 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
        }
        v14 = *(uint32_u *)v12;
        if ((v14 & 1) != 0) {
            v13 = (struct s_1407fa980_32 *)sub_1452d1f70(a2);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v13 != 0), 1)) {
                v1 = v13;
                break;
            }
        }
        if ((v14 & 2) != 0) {
            v13 = (struct s_1407fa980_32 *)sub_142e423a0(a2);
            if ((uint8_t)(uint64_t)v13 != 0) {
                v1 = v13;
                break;
            }
        }
        if ((v14 & 4) != 0) {
            v13 = (struct s_1407fa980_32 *)sub_142e42470(a2);
            if ((uint8_t)(uint64_t)v13 != 0) {
                v1 = v13;
                break;
            }
        }
        if (((v14 & 8) != 0 && v2->f0x1e0_8 == 27) || ((v14 & 0x10) != 0 && v2->f0x1e0_8 == 6)) {
            v1 = v13;
            break;
        }
        if ((v14 & 0x20) != 0) {
            v15 = v2->f0x1e0_8 & 0xfe;
            if (v15 == 22) {
                v1 = (struct s_1407fa980_32 *)(((uint64_t)v13 & 0xffffffffffffff00) | v15);
                break;
            }
        }
        v11 = v11 + 1;
        if (v11 >= v1->f0x10_16) {
            return 0;
        }
        v10 = v10 + 16;
    }
    return 1;
}

void sub_1407fab50(struct class_1466af180 *a1, struct s_1407fab50_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v5;
    uint64_t v2, v9;
    void *v3;
    uint8_t v4;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    float v23;
    uint8_t local_208[16];
    uint8_t local_1f8[80];
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[192];

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_145057780(v1)));
    if (v2 != 0) {
        v3 = (void *)(v2 + 32);
        *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1f8[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1f8[44] = 0x3f8000003f800000;
        *(uint128_t *)&local_1f8[64] = 0;
        *(uint64_u *)&local_1f8[52] = 0;
        *(uint16_u *)&local_1f8[60] = 0;
        *(uint32_u *)local_1f8 = 0x3f800000;
        *(uint32_u *)&local_1f8[12] = 0x3f060a92;
        v4 = a2->f0xfa_8;
        *(v256_u *)&local_158[44] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_158[76] = 1;
        *(uint8_t *)&local_158[78] = 0;
        *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
        v5 = *(uint32_u *)(g_14615ee80 + ((uint64_t)((uint8_t)(v4 - 5) < 2) << 2));
        *(uint64_u *)&local_158[120] = v2 + 512;
        *(uint64_u *)&local_158[112] = v2 + 480;
        *(uint64_u *)&local_158[128] = 0;
        *(uint128_t *)&local_158[176] = 0;
        *(uint128_t *)&local_158[144] = 0;
        *(uint32_u *)&local_158[160] = 0;
        *(uint32_u *)&local_1f8[8] = v5;
        v6 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(a4, a4)) & u128(0x200000002, 0x200000002), 0), u128(0x3f5db3d73f5db3d7, 0x3f5db3d73f5db3d7), u128(0xbf5db3d7bf5db3d7, 0xbf5db3d7bf5db3d7));
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)local_198 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f800000, 0x0), v_fmul32x4(v6, 0x3f800000));
        v8 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), 0));
        v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
        v10 = v_shuffle32x4(v_fmul32x4(v8, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v9 << 64) | v9, 0, 1, -1, 4);
        *(uint128_t *)&local_198[48] = v10;
        *(uint64_u *)&local_198[16] = 0x3f80000000000000;
        *(uint64_u *)&local_198[24] = 0;
        *(uint128_t *)&local_198[32] = v_shuffle32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v6)), 0, 0, 1, 2, 7);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1))), local_158);
        sub_144fe4920(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_208);
        *(uint128_t *)&local_158[16] = *(uint128_t *)local_208;
        ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v11);
        *(uint32_u *)&local_158[64] = v11;
        sub_140577660(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8));
        *(uint128_t *)&local_158[32] = *(uint128_t *)local_208;
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v10);
        *(uint32_u *)&local_158[72] = (uint32_t)sub_14018f650(a2, v_shuffle64x2(v13, v13, 1, 2));
        *(uint8_t *)&local_158[76] = (uint8_t)sub_1402ca120(a2, ((struct class_146510ac0 *)(__noarg)));
        *(uint8_t *)&local_158[77] = 0;
        if (a2->f0x30_8 == 2) {
            *(uint64_u *)&local_158[128] = ((uint64_u)(sub_144db7b80(a2->f0x9c_32)));
        }
        sub_1407fafe0(((struct s_1407fafe0_0 *)(v3)), a2, ((uint64_t)(local_1f8)), ((struct s_1402c9ef0_1 *)(local_198)));
        v14 = *(uint128_t *)&local_198[16];
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)a2)) + 80)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = acosf(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v21));
        a1->f0x264_32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f000000, as_u32(f32_min_x86(0.5f, v23)), 0, 32));
        local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_1a8, local_208);
        a1->f0x284_32 = *(uint32_u *)&local_208[8];
    }
    return;
}

void sub_1407fafe0(struct s_1407fafe0_0 *a1, struct s_1402d2be0_0 *a2, uint64_t a3, struct s_1407fafe0_3 *a4)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a1->f0x2a8_f32;
    v2 = *(float_u *)&g_14abbef4c;
    a4->f0x84_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v1 / a4->f0x80_f32));
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 688);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = *(uint128_t *)(((char *)((void *)a4)) + 96);
        v5 = rcpps(v4);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), v3);
    } else {
        v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v7 = (uint128_t)as_u32(v2 * 0.5f);
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v6;
    local_80 = (uint64_t)sub_1403b7d80;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, &local_80, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v8 = *(uint128_u *)local_58;
    v9 = *(uint64_u *)&local_58[16];
    *(uint64_u *)&local_78[24] = *(uint64_u *)&local_58[24];
    *(uint64_u *)&local_78[16] = v9;
    *(uint128_u *)local_78 = v8;
    sub_1402d2be0(a2, a4, a3, v7, ((uint64_t)(local_78)));
    return;
}
