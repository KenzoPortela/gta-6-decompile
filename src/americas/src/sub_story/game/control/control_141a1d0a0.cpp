#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1d0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6d990.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_1426e9550.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14521e460.h"
#include "americas/src/sub_story/game/animation/animation_14521eb60.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"

int32_t class_146213390::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v9, v12, v18, v20, v21, v41, v44;
    struct s_141a1d0a0_32 *v3;
    void *v5, *v8, *v15, *v19, *v26, *v28;
    uint64_t v10, v16, v23, v33, v37;
    struct s_141a1d0a0_33 *v11;
    struct s_141a1d0a0_34 *v13;
    int32_t v14;
    struct s_141a1d0a0_35 *v17;
    struct s_141a1d0a0_36 *v22;
    struct s_141a1d0a0_37 *v24;
    struct s_141a1d0a0_38 *v25;
    struct s_141a1d0a0_39 *v27;
    struct s_141a1d0a0_41 *v29;
    uint128_t v30;
    struct s_1405c7460_0 *v31;
    struct s_141a1d0a0_42 *v32;
    uint8_t v34, v36, v39, v40, v42, v45;
    struct s_141a1d570_1 *v35;
    struct s_141a1d0a0_44 *v38;
    struct s_1426e9550_0 *v43;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    this->f0xd0_8 = 0;
    local_a0 = (uint64_t)a2;
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v1) != 0) {
        return 23;
    }
    if (sub_144dd7510(v1) != 0) {
        return 23;
    }
    v2 = this->f0xa4_32;
    if (v2 == 0x1ffff) {
        return 145;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
    if ((~v7 & v6) != 0) {
        return 145;
    }
    if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 145;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 145;
    }
    v9 = v3->f0x8_32;
    v10 = v4 * v9 + (uint64_t)v8;
    v11 = (struct s_141a1d0a0_33 *)sub_144fbbe70(*(uint32_u *)(v10 + 156));
    if (v11 == NULL) {
        v12 = 146;
    } else {
        v13 = (struct s_141a1d0a0_34 *)sub_144fdf400(v1);
        if (v13 != NULL) {
            v14 = v13->f0x2fc_32;
            if (v14 >= 1) {
                v15 = ((char *)((void *)v13)) + 440;
                v16 = 0;
                do {
                    v17 = ((struct s_141a1d0a0_35 *)(*(ptr_u *)(((char *)(v15)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v13)) + (v16 << 1) + 732) << 4) + 8)));
                    if (v17 == NULL || v17->f0x10_32 != 79) goto continue_141a1d1bd;
                    v18 = v17->f0xa0_32;
                    if (v18 == 0x1ffff) {
                        v19 = NULL;
                    } else {
                        v20 = v18 & 0x1ffff;
                        v21 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v20 << 2));
                        if ((~v21 & v6) != 0) {
                            v19 = NULL;
                        } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                            v19 = NULL;
                        } else {
                            v19 = ((char *)(v8)) + v9 * v20;
                        }
                    }
                    if ((uint64_t)v19 != v10) break;
                    return 497;
                continue_141a1d1bd:
                    v16 = v16 + 1;
                } while ((uint64_t)v14 != v16);
            }
        }
        v22 = (struct s_141a1d0a0_36 *)sub_144e63d10(v1);
        if ((v22->f0xb79_8 & 8) != 0) {
            v23 = ((uint64_t)(sub_1450021b0(v22->f0x688_64)));
        } else {
            v23 = 0;
        }
        if (v10 == v23) {
            v12 = 147;
        } else if ((*(uint32_u *)(v10 + 180) & 0x3e) == 6) {
            v12 = 148;
        } else {
            v24 = (struct s_141a1d0a0_37 *)sub_144d9f7c0(v1);
            if (__builtin_expect(!!(v24 == NULL || v24->f0x1d14_8 == 0), 1)) {
                v25 = (struct s_141a1d0a0_38 *)sub_144da10f0(v1);
                v26 = (void *)sub_1405c7460(((struct class_146628a10 *)(v25->f0x660_64)));
                if (v26 == NULL) {
                    return 151;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 141))(v26)   == 0) {
                    return 151;
                }
                v27 = (struct s_141a1d0a0_39 *)sub_144f3ea60(((void *)(v25->f0x650_64)), 252, 3);
                if (__builtin_expect(!!(v27 != NULL), 1)) {
                    if ((v27->f0x160_8 & 8) != 0) {
                        return 82;
                    }
                }
                v28 = (void *)VCALL(v26, 52)(v26);
                v29 = (struct s_141a1d0a0_41 *)sub_144dd79f0(*(uint32_u *)(local_a0 + 156));
                if (v29 == NULL || v29->f0x14b4_8 != 1) {
                    if (__builtin_expect(!!(v28 == NULL), 1)) {
                        return 151;
                    }
                    VCALL(v28, 142)(v28, &local_68);
                    v30 = local_68;
                } else {
                    v30 = *(uint128_t *)(((char *)((void *)v29)) + 5232);
                }
                v31 = (struct s_1405c7460_0 *)v25->f0x660_64;
                v32 = (struct s_141a1d0a0_42 *)sub_144f3ea40(v31, 238);
                if (__builtin_expect(!!(v32 == NULL), 1)) {
                    v32 = (struct s_141a1d0a0_42 *)sub_144f3ea40(v31, 239);
                    if (v32 == NULL) {
                        if ((uint8_t)sub_145546d60(v25, 51) != 0) {
                            return 153;
                        }
                        if ((uint8_t)sub_145546d60(v25, 52) != 0) {
                            return 154;
                        }
                        if ((uint8_t)sub_145546d60(v25, 53) == 0) goto L_141a1d2de;
                        return 155;
                    }
                }
                if ((v32->f0xd0_32 & 0x1fc0000) == 0xc0000) {
                    return 152;
                }
            L_141a1d2de:
                v33 = sub_141a1d880(*(uint16_u *)(v11->f0x40_64 + 32));
                v34 = *(uint8_t *)(v10 + 49);
                v35 = (struct s_141a1d570_1 *)local_a0;
                v36 = (*(uint32_u *)(v10 + 52) >> 17) & 1;
                local_78 = v30;
                v37 = sub_141a1d570(this->f0xa4_32, v35, &local_78);
                v38 = (struct s_141a1d0a0_44 *)sub_1405c7460(((struct class_146628a10 *)(v25->f0x660_64)));
                if (v38 == NULL) {
                    v39 = (uint8_t)v33 ^ 1;
                    v40 = 0;
                } else {
                    v41 = v38->f0xd0_32 & 0x7ff;
                    v42 = (uint8_t)v33 ^ 1;
                    if (__builtin_expect(!!(((uint8_t)v37 | v42 | (v41 != 14)) == 0), 1)) {
                        this->f0xd0_8 = 1;
                        v12 = ((uint64_t)(uint8_t)sub_144e23920(*(uint32_u *)(local_a0 + 156)) << 3) + 1;
                        return v12;
                    }
                    v39 = v42;
                    v40 = v41 == 14;
                }
                if (__builtin_expect(!!(((uint8_t)v37 | v39) == 1), 1)) {
                    v43 = (struct s_1426e9550_0 *)local_a0;
                    v44 = this->f0xc8_32;
                    local_88 = v30;
                    local_98 = *(uint128_t *)(((char *)((void *)this)) + 176);
                    v45 = (uint8_t)sub_1426e9550(v43, ((struct s_14001b8c0_0 *)(&local_98)), v44, &local_88, (uint8_t)v33);
                    if ((v40 | v45) != 0) {
                        v12 = v45 != 0 ? (uint32_t)156 : 150;
                    } else {
                        v12 = ((uint64_t)(uint8_t)sub_144e23920(*(uint32_u *)(local_a0 + 156)) << 3) + 1;
                    }
                } else if ((((v34 & 0x40) >> 6) | v36) != 0) {
                    v12 = 157;
                } else {
                    this->f0xd0_8 = 1;
                    v12 = 1;
                }
            } else {
                v12 = 150;
            }
        }
    }
    return v12;
}

int8_t sub_141a1d570(uint32_t a1, struct s_141a1d570_1 *a2, void *a3)
{
    struct s_141a1d570_33 *v1;
    struct s_141a1d570_32 *v2;
    uint32_t v3, v4, v22, v24, v25, v27, v29, v30;
    struct s_141a1d570_34 *v5;
    uint8_t v6;
    uint64_t v7, v10, v13, v20, v26, v31;
    void *v8, *v28;
    uint128_t v9, v11, v12, v15, v16, v17, v18, v19;
    struct s_141a1d570_35 *v14, *v32;
    struct s_141a1d570_37 *v21;
    struct s_141a1d570_38 *v23;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[112];

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_141a1d570_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = (struct s_141a1d570_34 *)sub_144fbbe70(v1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 1;
    } else {
        v7 = sub_141a1d880(*(uint16_u *)(v5->f0x40_64 + 32));
        v6 = (uint8_t)v7 ^ 1;
    }
    if (__builtin_expect(!!(v6 != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x34_32 & 0x20000) != 0 || (v1->f0x31_8 & 0x40) != 0), 0)) {
        return 0;
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, local_148);
    v8 = *(ptr_u *)(sub_144e63d10(a2->f0x9c_32) + 2344);
    local_14c = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, local_148);
    sub_141a1da90(((struct s_14521eb60_0 *)(local_c8)), v1, ((struct s_14521e460_2 *)(sub_14521e1f0(v1->f0x9c_32))), &local_148[8], ((uint64_t)(&local_14c)), 0);
    v9 = *(uint128_t *)local_148;
    local_e8 = v9;
    v10 = sub_141a1d890(local_c8, &local_e8);
    v11 = *(uint128_t *)a3;
    local_f8 = v11;
    if ((uint32_t)v10 == (uint32_t)sub_141a1d890(local_c8, &local_f8)) {
        return 0;
    }
    v12 = v_fsub32x4(v11, v9);
    v13 = v5->f0x8_64;
    v14 = (struct s_141a1d570_35 *)v5->f0x40_64;
    local_108 = v9;
    v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v12);
    local_118 = v19;
    v20 = sub_141a1db10(v13, v14, &local_108, &local_118, 0x3f400000);
    if (__builtin_expect(!!((uint8_t)v20 != 0), 0)) {
        return 1;
    }
    v21 = (struct s_141a1d570_37 *)sub_144f3aef0(a2->f0x9c_32);
    if (v21 == NULL) {
        return 0;
    }
    v22 = v21->f0xaac_32;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) != 0) {
            v26 = 0;
        } else if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
            v26 = 0;
        } else {
            v26 = v24 * v23->f0x8_32 + v23->f0x0_64;
        }
    } else {
        v26 = 0;
    }
    if ((uint64_t)v1 != v26) {
        return 0;
    }
    v27 = *(uint32_u *)&g_14abbef40;
    v28 = ((char *)((void *)v21)) + 16;
    if (v27 <= (uint32_t)sub_1450e52e0(v28, 43) + 1) {
        return 0;
    }
    v29 = *(uint32_u *)&g_14abbef40;
    if (v29 >= (uint32_t)sub_1450e52e0(v28, 43) + 100) {
        return 0;
    }
    v30 = v21->f0xab0_32;
    v31 = v5->f0x8_64;
    v32 = (struct s_141a1d570_35 *)v5->f0x40_64;
    local_138 = v19;
    local_128 = v9;
    v20 = sub_143ae9360(v31, v32, &local_128, &local_138, v30);
    if ((uint8_t)v20 != 0) {
        return 0;
    }
    return 1;
}

int8_t sub_141a1d880(uint16_t a1)
{
    return lshr8(90, (uint8_t)a1 & 0x1f) & (a1 < 7);
}

uint64_t sub_141a1d890(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v11, v12;
    float v6, v7, v10, v13;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = *(uint128_t *)a2;
    sub_141a1d990(a1, local_68, ((struct s_14007c4d0_32 *)(local_78)));
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)&local_68[48]), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)local_68), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) + *(float_u *)&local_78[12];
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) + *(float_u *)local_78;
    if (v6 >= 0.0f) {
        if (0.0f > v7) {
            return 0;
        }
    }
    v8 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)&local_68[16]), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + *(float_u *)&local_78[4];
    if (v7 >= 0.0f) {
        if (0.0f > v10) {
            return 1;
        }
    }
    v11 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)&local_68[32]), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) + *(float_u *)&local_78[8];
    if (v10 >= 0.0f) {
        if (0.0f > v13) {
            return 2;
        }
    }
    return !(v13 >= 0.0f) ? 0 : (uint32_t)((uint64_t)(0.0f > v6) * 3);
}

void sub_141a1d990(void *a1, void *a2, struct s_141a1d990_2 *a3)
{
    void *v1, *v7, *v13, *v19;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24;

    v1 = ((char *)(a1)) + 16;
    v2 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a1);
    v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, 1, 5), v3, 0, 1, -1, 4);
    *(uint128_t *)a2 = v4;
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    a3->f0x0_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)) ^ 0x80000000;
    v7 = ((char *)(a1)) + 32;
    v8 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)a1);
    v9 = v_shuffle32x4(v8, v8, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v_shuffle32x4(v9, v8, 0, 4, 1, 5), v9, 0, 1, -1, 4);
    *(uint128_t *)(((char *)(a2)) + 16) = v10;
    v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    a3->f0x4_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)) ^ 0x80000000;
    v13 = ((char *)(a1)) + 48;
    v14 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)a1);
    v15 = v_shuffle32x4(v14, v14, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 4, 1, 5), v15, 0, 1, -1, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v16;
    v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)v13), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    a3->f0x8_32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)) ^ 0x80000000;
    v19 = ((char *)(a1)) + 64;
    v20 = v_fsub32x4(*(uint128_t *)v19, *(uint128_u *)a1);
    v21 = v_shuffle32x4(v20, v20, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 4, 1, 5), v21, 0, 1, -1, 4);
    *(uint128_t *)(((char *)(a2)) + 48) = v22;
    v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)v19), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    a3->f0xc_32 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

struct s_14521eb60_0 *sub_141a1da90(struct s_14521eb60_0 *a1, void *a2, struct s_14521e460_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint8_t v2;
    uint8_t local_58[80];

    v1 = (void *)a5;
    v2 = a6;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    *(uint32_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0;
    *(uint32_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(uint64_u *)&local_58[72] = 0xffffffffffffffff;
    *(ptr_u *)local_58 = a2;
    *(uint32_u *)&local_58[8] = *(uint32_u *)a4;
    *(uint32_u *)&local_58[12] = *(uint32_u *)v1;
    *(uint8_t *)&local_58[16] = v2;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[64] = 0x40000000;
    sub_14521e460(a1, ((struct s_140371ae0_1 *)(local_58)), a3);
    return a1;
}

int8_t sub_141a1db10(uint64_t a1, struct s_141a1db10_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_141a1db10_32 *v3;
    struct s_141a1db10_33 *v4;
    float v5, v14;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_141a1db10_32 *)sub_145310cd0(a1);
    if (a2->f0x20_16 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((v3->f0x36_8 & 6) != 0 || (v3->f0x31_8 & 0x41) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_141a1db10_33 *)v3->f0x38_64;
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x10_32 == 0) {
        return 0;
    }
    v5 = as_f32(a5);
    __unknown("unlifted vcvtph2ps",   a2->f0xe4_16,   &v6);
    local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_88, local_78);
    v7 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(*(uint128_t *)local_78, v2)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v7, v1), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    sub_140686e30(a1, local_78);
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)local_78 < -0.35f), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (!(v14 > 0.0f) || !(as_f32((uint32_t)v12) > 0.0f) || !(as_f32((uint32_t)v13) > v5)) {
        if (!(0.0f > v14) || !(0.0f > as_f32((uint32_t)v12))) {
            return 0;
        }
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v13))) {
            return 0;
        }
    }
    return 1;
}
