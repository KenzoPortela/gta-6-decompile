#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/scene/scene_140575510.h"
#include "americas/src/sub_story/game/scene/scene_1405755a0.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/scene/scene_143831f30.h"
#include "americas/src/sub_story/game/scene/scene_143d3eb30.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/scene/scene_1456c9420.h"

int32_t class_1461f7650::vf124()
{
    uint64_t r15;
    uint8_t v1, v12, v14, v18, v52;
    uint64_t v2, v34, v56;
    uint32_t v3, v5, v6, v17, v19, v20, v21, v22, v23, v26, v27, v30, v31, v32, v33, v36, v38, v39, v40,
        v41, v42, v44, v45, v48, v49, v50, v51, v53;
    struct s_140574e10_42 *v4;
    struct s_140574e10_32 *v7;
    struct s_140574e10_33 *v8;
    struct s_140574e10_34 *v9;
    struct s_140574e10_35 *v10;
    struct s_140574e10_36 *v11;
    struct s_140574e10_37 *v13;
    struct s_140574e10_41 *v15;
    struct s_144ec2da0_0 *v16;
    void *v24, *v28, *v37, *v46;
    uint128_t v25, v29, v43, v47;
    struct s_140574e10_39 *v35;
    float v54;
    bool v55;

    v1 = this->f0xfa_8;
    v2 = (r15 & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((uint8_t)(v2 - 7) < 2), 0)) {
        return sub_1405752d0(this);
    }
    if (__builtin_expect(!!((uint8_t)(v2 - 9) < 3), 0)) {
        if ((this->f0xee_8 & 8) != 0) {
            return 0;
        }
        if ((~v1 & 0xa) != 0) {
            v3 = this->f0x9c_32;
            v4 = (struct s_140574e10_42 *)sub_144dd1230(v3);
            if (v4 == NULL || (v4->f0x10_8 & 1) == 0) {
                v5 = as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v3))))) != 0.0f;
                return v5;
            }
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    v6 = this->f0x9c_32;
    v7 = (struct s_140574e10_32 *)sub_144dd0a10(v6);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        return sub_143831f30(v7->f0xc0_32, v6);
    }
    v8 = (struct s_140574e10_33 *)sub_144fe37f0(v6);
    v9 = (struct s_140574e10_34 *)sub_140575280(v6);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v4 = (struct s_140574e10_42 *)sub_1456c9420(v9->f0x40_32);
        if ((uint8_t)(uint64_t)v4 != 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    }
    v10 = (struct s_140574e10_35 *)sub_140575230(v6);
    if (v10 != NULL) {
        if (__builtin_expect(!!(v10->f0x94_32 != 0), 0)) {
            return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = (struct s_140574e10_36 *)sub_1450572a0(v6);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (v11->f0x10_8 & 4) >> 2;
    }
    v13 = (struct s_140574e10_37 *)sub_144eb3750(v6);
    if (v13 == NULL) {
        v14 = 0;
    } else if (((v1 == 0) & v12 & (uint8_t)sub_144e238f0(v13->f0x9c_32)) == 1) {
        v15 = (struct s_140574e10_41 *)v11->f0xf0_64;
        v14 = as_f32((uint32_t)sub_14519bf00(v15->f0x34_32, v15->f0x70_32)) > 0.55f;
    } else {
        v14 = 0;
    }
    v16 = (struct s_144ec2da0_0 *)sub_144ec2d10(v6);
    v17 = v8->f0x30_32;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        v18 = 0;
    } else {
        v19 = v17 - 1;
        v20 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
        v23 = (v22 >> 16) ^ v22;
        v24 = (void *)v8->f0x38_64;
        v25 = (uint8_t)v23 & 0x7f;
        v26 = v23 >> 7;
        for (;;) {
            v27 = v26 & v19;
            v28 = ((char *)(v24)) + (uint64_t)v27 * 144;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) != v20) goto continue_140574f5d;
                    v33 = (v27 << 4) | v32;
                    if (v33 == -1) {
                        v34 = v17;
                        goto break_b21;
                    }
                    v35 = ((struct s_1400f3720_54 *)(*(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v24)) + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3))));
                    if (v35 == NULL) {
                        v34 = v17;
                        goto break_b21;
                    }
                    if ((~v35->f0x208_32 & 0x880) != 0) {
                        v34 = v17;
                        goto break_b21;
                    }
                    if (as_f32((uint32_t)(as_u128(sub_144fe3410(v16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f) {
                        v18 = 1;
                        goto L_b31;
                    }
                    v34 = v8->f0x30_32;
                    goto break_b21;
                continue_140574f5d:
                    v36 = (v31 - 1) & v31;
                    v31 = v36;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                v34 = v17;
                break;
            }
            v26 = v27 + 1;
        }
    break_b21:
        if ((uint32_t)v34 == 0) {
            v18 = 0;
        } else {
            v37 = (void *)v8->f0x38_64;
            v38 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
            v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
            v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
            v41 = (v40 >> 16) ^ v40;
            v42 = v34 - 1;
            v43 = (uint8_t)v41 & 0x7f;
            v44 = v41 >> 7;
            for (;;) {
                v45 = v44 & v42;
                v46 = ((char *)(v37)) + (uint64_t)v45 * 144;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = (uint16_t)v48;
                    do {
                        v50 = ctz32(v49);
                        if (*(uint32_u *)(((char *)(v46)) + ((uint64_t)v50 << 3) + 16) != v38) goto continue_140575040;
                        if ((v50 | (v45 << 4)) == -1) {
                            v18 = 0;
                            goto L_b31;
                        }
                        v51 = (uint32_t)sub_14519e820(v34, v37, v38);
                        v52 = *(uint8_t *)(*(uint64_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 20) << 3)) + 40);
                        if ((v52 & 1) != 0) {
                            v18 = as_f32((uint32_t)(as_u128(sub_144fe3410(v16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f;
                            goto L_b31;
                        }
                        v18 = 0;
                        goto L_b31;
                    continue_140575040:
                        v53 = (v49 - 1) & v49;
                        v49 = v53;
                    } while (v49 != 0);
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                v44 = v45 + 1;
            }
            v18 = 0;
        }
    }
L_b31:
    if (__builtin_expect(!!(v12 != 0), 1)) {
        v54 = as_f32((uint32_t)sub_144ec2d60(v16));
        v55 = f32_unordered(v54, 0.0f);
        if (f32_lessgreater(v54, 0.0f) || v55) {
            v56 = sub_144dd11b0(this->f0x9c_32);
            return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 ^ 1);
        }
    }
    if ((v18 | v14 | ((uint8_t (*)(FD_ANYARGS))this->vt->vf144)(this, 1)) == 1) {
        v56 = sub_144dd11b0(this->f0x9c_32);
        return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 ^ 1);
    }
    return 0;
}

void *sub_140575230(uint32_t a1)
{
    uint16_t v1;
    struct s_140575230_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 33) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140575230_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x218_64 + v2->f0x210_64);
        }
    }
    return NULL;
}

void *sub_140575280(uint32_t a1)
{
    uint16_t v1;
    struct s_140575280_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 26) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140575280_32 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x1a8_64 + v2->f0x1a0_64);
        }
    }
    return NULL;
}

int32_t sub_1405752d0(struct class_1461f7650 *a1)
{
    uint64_t rbp;
    uint32_t v1, v6;
    struct s_144ec2da0_0 *v2;
    struct s_1405752d0_32 *v3;
    float v4, v9, v10;
    bool v5;
    struct s_1405752d0_33 *v7;
    uint128_t v8, v11, v12;
    struct s_1405752d0_34 *v13;
    int32_t v14;
    void *v15;
    uint64_t v16, v17;
    uint8_t v18;
    uint8_t local_28[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_1405752d0_32 *)sub_145048680(v1);
    if (((uint32_t)v3->f0x10_16 & 0x1009) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v4 = as_f32((uint32_t)sub_144ec2d60(v2));
    v5 = f32_unordered(v4, 0.0f);
    if (f32_lessgreater(v4, 0.0f) || v5) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_1405752d0_33 *)sub_144eb3750(v6);
    if (v7 != NULL) {
        if (-0.5f > v7->f0x68_f32) {
            rbp = v6;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140575510(((struct s_1400016d0_33 *)(a1))) == 0 && (v3->f0x10_8 & 2) == 0), 0)) {
        if (sub_14528e820(v6) != 0) {
            rbp = v6;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        if (a1->f0xfa_8 == 8) {
            if (sub_143d3eb30(a1->f0x9c_32) != 0) {
                rbp = v6;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    }
    if (__builtin_expect(!!((v3->f0x10_8 & 2) == 0), 0)) {
        if ((uint8_t)sub_14528e9b0(v3->f0x8_64, 0, 0) == 0) {
            rbp = v6;
            goto L_b11;
        }
        if ((uint8_t)sub_1411deb20(((struct s_1400016d0_33 *)(a1))) == 0) {
            rbp = v6;
            goto L_b11;
        }
        if ((uint8_t)sub_1405755a0(v3->f0x8_64) != 0) {
            rbp = v6;
            goto L_b11;
        }
    }
    rbp = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    v8 = sub_14528ea30(a1->f0x9c_32, 1);
    if (__builtin_expect(!!(v3->f0xbc_8 != 0), 0)) {
        v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v9 = v3->f0x54_f32;
    v10 = f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) * 0.025f;
    if (as_f32((uint32_t)v8) - v10 > v9) {
        return rbp;
    }
    if (v9 > v10 + as_f32((uint32_t)v8)) {
        return rbp;
    }
L_b11:
    sub_144ec2da0(v2, ((struct s_140005030_32 *)(local_28)), 0xaec0682700000000);
    v11 = sub_144ec2d90(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    if (f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)) > 0.1f) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    sub_144ec2da0(v2, ((struct s_140005030_32 *)(local_28)), 0xbe0320700000000);
    v12 = sub_144ec2d90(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (as_f32((uint32_t)v12) > 0.0f) {
        return rbp;
    }
    v13 = (struct s_1405752d0_34 *)sub_14515d910(a1->f0x9c_32);
    if (v13 == NULL) {
        rbp = 0;
        return rbp;
    }
    v14 = v13->f0x94_32;
    if (v14 >= 1) {
        v15 = (void *)v13->f0x98_64;
        v16 = (int64_t)v14 - 1;
        v17 = 0;
        for (;;) {
            v18 = (*(uint8_t *)(*(uint64_u *)(((char *)(v15)) + (v17 << 3)) + 4505) & 8) >> 3;
            rbp = (rbp & 0xffffffffffffff00) | v18;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                return rbp;
            }
            if (v16 == v17) {
                return rbp;
            }
            v17 = v17 + 1;
        }
    }
    rbp = 0;
    return rbp;
}
