#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453efb60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/peds/peds_14082a570.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/scene/scene_1426aefe0.h"
#include "americas/src/sub_story/game/stats/stats_145eb9280.h"

void *class_1462b03b0::vf1(struct s_14082a570_1 *a2, uint8_t a3)
{
    void *v1, *v8, *v12;
    int64_t v2, v13;
    struct s_1453efb60_32 *v3;
    uint64_t v4, v5, v17;
    int32_t v6, v10, v15, v20, v21;
    uint32_t v7, v9, v14;
    struct s_1453efb60_33 *v11;
    struct s_1453efb60_34 *v16;
    bool v18;
    uint16_t v19;
    uint64_t local_48;

    if ((a2->f0x20_8 & 8) == 0) {
        if ((int32_t)this->f0x28c_32 >= 1) {
            v1 = ((char *)((void *)this)) + 8;
            v2 = 0;
            do {
                v3 = ((struct class_14626b050 *)(*(ptr_u *)(((char *)(v1)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 588) << 4) + 8)));
                if (v3 == NULL) goto continue_b7;
                v4 = *(uint64_u *)(v3->f0x0_64 + 16);
                if (__builtin_expect(!!(v4 != (uint64_t)sub_1453efdf0), 0)) {
                    if (v4 != (uint64_t)class_14626b050__vf2) {
                        v5 = ((fn_t)v4)(v3);
                    } else {
                        v5 = class_14626b050__vf2((struct class_14626b050 *)v3, a2);
                    }
                } else {
                    v5 = sub_1453efdf0(v3, a2);
                }
                if ((uint8_t)v5 != 0) {
                    return (void *)v3;
                }
            continue_b7:
                v2 = v2 + 1;
            } while (v2 < (int32_t)this->f0x28c_32);
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   != 0), 0)) {
        v6 = this->f0x28c_32;
        if (v6 >= 1) {
            v7 = a2->f0x10_32;
            v8 = ((char *)((void *)this)) + 8;
            v9 = 0;
            v10 = v6;
            do {
                v11 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 588) << 4) + 8)));
                if (v11 == NULL || v11->f0x10_32 != v7) {
                    v9 = v9 + 1;
                } else {
                    this->sub_145eb9280(v9);
                    v10 = this->f0x28c_32;
                }
            } while ((int32_t)v9 < v10);
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2)   != 0), 0)) {
        this->sub_1426af010(a2);
    }
    if (__builtin_expect(!!(this->f0x28c_32 == 32), 0)) {
        this->sub_1426af100();
        if (this->f0x28c_32 == 32) {
            v12 = ((char *)((void *)this)) + 8;
            local_48 = (uint64_t)v12;
            v13 = 0;
            v14 = 0xffffffff;
            v15 = 0xffffffff;
            do {
                v16 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 588) << 4) + 8)));
                if (v16 == NULL) goto continue_b38;
                v17 = VCALL(v16, 3)(v16);
                if ((v14 == -1 || (int32_t)v17 <= v15) && (v16->f0x20_8 & 2) == 0) {
                    v18 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this)   != 0;
                    v14 = v18 ? (uint32_t)v13 : v14;
                    v15 = v18 ? (uint32_t)v17 : (uint32_t)v15;
                }
            continue_b38:
                v13 = v13 + 1;
            } while (v13 < (int32_t)this->f0x28c_32);
            if (__builtin_expect(!!(v14 == -1), 0)) {
                this->vt->vf4(this, a2);
            } else if (v15 < ((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)) {
                this->sub_145eb9280(v14);
            } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this, a2)   != 0) {
                this->sub_145eb9280(v14);
            }
            if (this->f0x28c_32 == 32) {
                return NULL;
            }
        }
    }
    if (a3 == 0) {
        a2 = (struct s_1453efb60_1 *)VCALL(a2, 1)(a2);
        if (a2 == NULL) {
            return NULL;
        }
    }
    v19 = this->f0x208_16;
    if (__builtin_expect(!!(v19 == 32), 0)) {
        v20 = 0xffffffff;
    } else {
        this->f0x208_16 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v19 << 1) + 522);
        v20 = v19;
    }
    sub_1408cecd0(((struct s_1408cecd0_0 *)(((char *)((void *)this)) + ((int64_t)v20 << 4) + 8)), ((struct s_140032130_34 *)(a2)));
    v21 = this->f0x28c_32;
    this->f0x28c_32 = v21 + 1;
    *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v21 << 1) + 588) = v20;
    return (void *)a2;
}

int8_t sub_1453efdf0(struct s_1453efdf0_0 *a1, struct s_1453efdf0_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_1453efdf0_32 *v3;
    uint64_t v6, v7;
    float v8;
    uint128_t v9, v10, v11, v12;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a2->f0x10_32 != a1->f0x10_32), 1)) {
        return 0;
    }
    v1 = VCALL(a1, 57)(a1);
    if (v1 == VCALL(a2, 57)(a2)) {
        v2 = VCALL(a1, 61)(a1);
        if (v2 == VCALL(a2, 61)(a2)) {
            v3 = (struct s_1453efdf0_32 *)VCALL(a1, 147)(a1);
            v4 = a1->f0x90_32;
            v5 = a2->f0x90_32;
            v6 = v5 - v4;
            v7 = v6 < 0 ? v4 - v5 : (uint64_t)v6;
            if ((uint32_t)v7 < v3->f0x6c_32) {
                v8 = v3->f0x40_f32;
                v9 = (uint128_t)as_u32(v8 * v8);
                VCALL(a1, 153)(a1, &local_48, v7);
                VCALL(a2, 153)(a2, &local_58);
                v10 = v_fsub32x4(local_58, local_48);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}
