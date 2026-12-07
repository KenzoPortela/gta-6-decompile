#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14178fc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_1403ab6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/stats/stats_140d943b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_1446cf1d0.h"
#include "americas/src/sub_story/game/peds/peds_1446cf9a0.h"
#include "americas/src/sub_story/game/peds/peds_1446cfca0.h"
#include "americas/src/sub_story/game/peds/peds_1446cfd40.h"
#include "americas/src/sub_story/game/peds/peds_1446d1750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1457c18d0.h"
#include "americas/src/sub_story/game/audio/audio_1457c1940.h"

int32_t class_146669e00::vf27(uint32_t a2, uint32_t a3)
{
    struct s_14178fc50_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        v1 = (struct s_14178fc50_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141790270(this, v1);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_14178fd70(this, v1);
                return 0;
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1417917a0(v1);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_14178fe60(this, v1);
                return 0;
            }
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1457c1940(v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1446cf3e0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_1446d1750(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446cf950(v1->f0x9c_32);
            return 0;
        case 4:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return ((int8_t (*)(FD_ANYARGS))sub_1446cf460)(this->f0x20_64, this->f0x68_32, v1, 124);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446cf410(this, v1->f0x9c_32);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v2 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v2;
    }
    return 0;
}

void sub_14178fd70(struct class_146669e00 *a1, struct s_14178fd70_1 *a2)
{
    uint32_t v1;
    struct s_14178fd70_32 *v2;
    struct s_14178fd70_33 *v3;
    struct s_14178fd70_34 *v4;
    uint64_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a2 == NULL) {
        sub_144ecf9b0(); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14178fd70_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((v2->f0x10_8 & 0x20) != 0) {
            v3 = (struct s_14178fd70_33 *)v2->f0x898_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                if (a1->f0x1d0_32 == 1 && (uint8_t)(v3->f0xfa_8 - 5) < 2) {
                    v4 = (struct s_14178fd70_34 *)sub_1457c18d0(v1);
                    if (v4 != NULL) {
                        if ((uint8_t)sub_140d94e00(*(uint32_u *)(v4->f0x10_64 + 156)) != 0) {
                            if (a1->f0x1d0_32 != 5) {
                                a1->f0x1d0_32 = 5;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    if (__builtin_expect(!!((uint8_t)sub_141790090(a1, a2) != 0), 0)) {
        if ((uint8_t)sub_1446cf9a0(a1, a2) != 0) {
            v5 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            sub_144ecf9b0(); return;
        }
    } else if ((uint8_t)sub_14178fff0(a1->f0x13c_32, a1->f0x1d0_32, a2) == 0) {
        sub_144ecf9b0(); return;
    }
    v5 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
    sub_144ecf9b0(); return;
}

void sub_14178fe60(struct class_146669e00 *a1, struct s_14178fe60_1 *a2)
{
    uint32_t v1, v2, v8;
    struct s_14178fe60_32 *v3;
    struct s_14178fe60_33 *v4;
    struct s_140394a80_0 *v5;
    struct s_14178fe60_34 *v6;
    void *v7;
    uint64_t v9, v10, v14, v15;
    struct s_14178fe60_35 *v11;
    uint8_t v12, v13;
    uint8_t local_98[40];
    uint8_t local_70[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = a2->f0x9c_32;
    if (sub_144ef6280(v1) == 0) {
        v2 = v1;
    } else {
        sub_1403ab6a0(v1, 1);
        v2 = a2->f0x9c_32;
    }
    v3 = (struct s_14178fe60_32 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((v3->f0x10_8 & 0x20) == 0) {
        sub_144ecf9b0();
        return;
    }
    v4 = (struct s_14178fe60_33 *)v3->f0x898_64;
    if (v4 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v5 = (struct s_140394a80_0 *)sub_144eb3780(v4->f0x9c_32);
    if (v5 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if ((uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v5)) + 64)), a2) != -1) {
        v6 = (struct s_14178fe60_34 *)sub_1451cada0(v2);
        if (v6 != NULL) {
            v7 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(v6->f0x1420_64)), v6->f0x14c0_32);
            if (v7 != NULL) {
                *(uint64_u *)local_70 = 7;
                VCALL(v7, 39)(v7, local_70);
                v8 = *(uint32_u *)&local_70[4];
                if (v8 != 0) {
                    v9 = (uint64_t)v8 << 3;
                    v10 = 0;
                    do {
                        sub_141790170(((struct s_1400b3550_1 *)(*(uint64_u *)(local_98 + v10 + 48))));
                        v10 = v10 + 8;
                    } while (v9 != v10);
                }
            }
        }
    }
    v11 = (struct s_14178fe60_35 *)sub_140394a60(v5, a2);
    if (v11 == NULL) {
        v12 = 1;
    } else {
        v12 = (v11->f0x35_8 & 0x10) == 0;
    }
    v13 = (uint8_t)sub_141790090(a1, a2);
    if (__builtin_expect(!!(v13 != 0), 0)) {
        if ((uint8_t)sub_1446cf9a0(a1, a2) != 0) {
            v14 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
            sub_144ecf9b0();
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14178fff0(a1->f0x13c_32, a1->f0x1d0_32, a2) == 0), 0)) {
        if ((v12 | (v13 ^ 1)) == 1) {
            v15 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
        }
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_14178fff0(uint128_t a1, uint32_t a2, struct s_14178fff0_2 *a3)
{
    uint64_t rax;
    uint32_t v1;
    struct s_14178fff0_32 *v2;
    uint8_t v3;
    struct s_140394a80_0 *v4;
    struct s_14178fff0_34 *v5;
    struct s_14089e730_0 *v6;
    uint64_t v7;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(a2 != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1446cf9c0(a1) != 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    v2 = (struct s_14178fff0_32 *)sub_144dd7510(v1);
    v3 = 1;
    if (v2 != NULL) {
        v4 = (struct s_140394a80_0 *)sub_144eb3780(v2->f0x9c_32);
        if (v4 == NULL) {
            a3 = (struct s_14178fff0_2 *)__clobbered_r8;
        } else {
            v3 = (*(uint8_t *)(((char *)(sub_140394a60(v4, a3))) + 53) & 0x10) == 0;
            a3 = (struct s_14178fff0_2 *)__clobbered_r8;
        }
    }
    v5 = (struct s_14178fff0_34 *)sub_144da6540(v1);
    if (v5 != NULL) {
        v6 = (struct s_14089e730_0 *)v5->f0x10a8_64;
        if (v6 != NULL) {
            v7 = sub_14089e730(v6, v3, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 0, 0, 1);
            return v7;
        }
    }
    return 0;
}

int8_t sub_141790090(struct class_146669e00 *a1, struct s_141790090_1 *a2)
{
    uint8_t v1;
    struct s_141790090_1 *v2;
    struct s_141790090_32 *v3;
    void *v4;
    struct s_141790090_33 *v5;
    uint32_t v6, v8;
    struct s_141790090_35 *v7;

    v1 = 1;
    if (a2 == NULL) {
        v2 = a2;
    } else {
        v3 = (struct s_141790090_32 *)sub_144f3a1d0(a2->f0x9c_32);
        if (v3 == NULL) {
            v2 = a2;
        } else {
            v4 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v3->f0x1420_64)), v3->f0x14c0_32);
            if (v4 == NULL) {
                v2 = (struct s_141790090_1 *)__clobbered_rdx;
            } else {
                v5 = (struct s_141790090_33 *)VCALL(v4, 25)(v4);
                if (v5 == NULL) {
                    v2 = (struct s_141790090_1 *)__clobbered_rdx;
                } else {
                    v2 = (struct s_141790090_1 *)__clobbered_rdx;
                    v1 = (*(uint8_t *)(v5->f0x10_64 + 844) & 4) == 0;
                }
            }
        }
    }
    v6 = a1->f0x1d0_32;
    if (__builtin_expect(!!(v6 == 3), 1)) {
        if (v1 != 0 || a1->f0x119_8 == 0) {
            v7 = (struct s_141790090_35 *)(uint64_t)v6;
            return 1;
        }
    } else {
        if (v6 != 0) {
            return 0;
        }
        v8 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v8) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1446cf9c0(a1->f0x13c_32) != 0) {
            return 0;
        }
        v7 = (struct s_141790090_35 *)sub_14089f280(((struct s_14089e410_0 *)(*(uint64_u *)(((char *)(sub_144da6540(v8))) + 4264))), ((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if ((uint8_t)(uint64_t)v7 != 0) {
            if (v1 != 0) {
                return 1;
            }
            v7 = (struct s_141790090_35 *)sub_144fa1860(a2->f0x9c_32);
            if ((v7->f0xe41_8 & 0x40) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_141790170(struct s_141790170_0 *a1)
{
    struct s_141790170_32 *v1;
    struct s_141790170_33 *v2;
    struct s_141790170_34 *v3;
    uint8_t v4, v5, v7, v8, v9;
    float v6;
    uint64_t v10;

    v1 = (struct s_141790170_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_141790170_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141790170_34 *)v2->f0x10_64;
    v4 = a1->f0x1058_8;
    v5 = v4;
    v6 = v3->f0x16c_f32;
    if (v6 > 0.0f) {
        if (v4 != 7) {
            v7 = a1->f0x11c8_8;
            if ((((v4 != 0) | v7) & 1) != 0) {
                v8 = v7;
                if (((v5 == 0) & v8) == 1) {
                    sub_140dfa900(a1, (uint32_t)f32_to_i64_trunc(*(float_u *)(v2->f0x10_64 + 368) * 1000.0f) + a1->f0x30c_32); return;
                }
                return;
            }
            if ((v7 & 0x10) != 0) {
                v9 = (v7 & 0xee) + 1;
                a1->f0x11c8_8 = v9;
                v5 = 0;
                v8 = v9;
                if (((v5 == 0) & v8) == 1) {
                    sub_140dfa900(a1, (uint32_t)f32_to_i64_trunc(*(float_u *)(v2->f0x10_64 + 368) * 1000.0f) + a1->f0x30c_32); return;
                }
                return;
            }
            v10 = (uint32_t)f32_to_i64_trunc(v6 * 1000.0f) + a1->f0x30c_32;
        } else {
            v10 = (uint32_t)((uint32_t)f32_to_i64_trunc(v6 * 1000.0f) - a1->f0x310_32 + ((uint64_t)a1->f0x30c_32 << 1));
        }
        sub_140dfa900(a1, v10);
        a1->f0x1058_8 = 6;
        return;
    }
    v8 = a1->f0x11c8_8;
    if (((v5 == 0) & v8) == 1) {
        sub_140dfa900(a1, (uint32_t)f32_to_i64_trunc(*(float_u *)(v2->f0x10_64 + 368) * 1000.0f) + a1->f0x30c_32); return;
    }
    return;
}

void sub_141790270(struct class_146669e00 *a1, struct s_141790350_1 *a2)
{
    uint128_t v1;
    uint128_t local_58;
    uint8_t local_40[8];
    uint128_t local_38;
    uint128_t local_28;

    local_58 = 0;
    if (__builtin_expect(!!((uint8_t)sub_141790310(a1, a2, &local_58, local_40) == 0), 0)) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, &local_28);
        v1 = v_fadd32x4(local_28, *(uint128_u *)(((char *)((void *)a2)) + 80));
        local_58 = v1;
    } else {
        v1 = local_58;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        sub_1451b9ca0(((char *)((void *)a1)) + 416, &local_58);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int32_t sub_141790310(struct class_146669e00 *a1, struct s_141790350_1 *a2, void *a3, void *a4)
{
    return sub_141790350(a1->f0x1d0_32, a2, a3, a4, (a1->f0xd0_32 & 0x1f80000) == 0x80000, ((uint64_t)(((char *)((void *)a1)) + 352)));
}

int32_t sub_141790350(uint32_t a1, struct s_141790350_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    struct s_141790350_32 *r14;
    uint64_t rbp;
    struct s_141790350_33 *v1;
    uint32_t v2, v4, v25, v29, v137, v145, v147, v163, v173, v177, v178;
    struct s_141790350_35 *v3;
    void *v5, *v34, *v38, *v41, *v138, *v143;
    uint64_t v6, v7, v10, v16, v19, v20, v37, v150, v169, v172, v174, v175;
    uint8_t v8, v128, v144, v164;
    struct s_141790350_36 *v9;
    uint128_t v11, v12, v17, v18, v21, v22, v28, v35, v36, v39, v40, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v124, v125, v126, v127, v129, v132, v135, v140, v142, v146, v149, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v165, v166, v167, v170, v171, v179, v180, v181;
    struct s_141790350_37 *v13;
    struct s_141790350_38 *v14, *v133;
    struct s_141790350_39 *v15;
    struct s_141790350_40 *v23;
    struct s_141790350_41 *v24;
    struct s_140394a80_0 *v26;
    struct s_141790350_42 *v27;
    int32_t v30, v32, v33;
    struct s_141790350_43 *v31;
    float v72, v122, v123, v130, v131, v141;
    struct s_141790350_44 *v134;
    struct s_1405fda70_0 *v136;
    struct s_1405fda70_1 *v139;
    struct s_141790350_45 *v148;
    struct s_141790350_47 *v168;
    struct s_141790350_34 *v176;
    uint8_t local_12a0[4];
    uint32_t local_129c;
    uint128_t local_1298;
    uint8_t local_1288[144];
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint128_t local_11c8;
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint8_t local_1188[1584];
    uint8_t local_b58[572];
    uint8_t local_918[37];
    uint8_t local_8e8[2032];

    __chkstk();
    if (__builtin_expect(!!(a1 > 6), 0)) {
        return 0;
    }
    v1 = (struct s_141790350_33 *)a6;
    switch ((uint64_t)a1) {
    case 0:
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) == 0) {
            return 0;
        }
        v3 = (struct s_141790350_35 *)sub_144da6540(v2);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            r14 = (struct s_141790350_32 *)v3->f0x10c8_64;
            if (r14 != NULL) {
                v4 = r14->f0xfc0_32;
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14501bbd0)(v4, r14->f0x1010_8, 168)   != 0) {
                    v5 = ((char *)((void *)r14)) + 3936;
                    *(uint64_u *)a4 = sub_144de7c70(v4);
                    sub_141159b80(((struct s_1400028d0_0 *)(v5)), ((struct s_140005a50_0 *)(local_1188)));
                    v6 = (uint64_t)local_1188;
                    rbp = v2;
                    *(uint128_t *)a3 = *(uint128_t *)v6;
                    return (rbp & 0xffffffffffffff00) | 1;
                }
            }
        }
        v7 = sub_144ef6280(v2);
        if (v7 == 0) {
            v8 = 0;
        } else if ((*(uint8_t *)(v7 + 49) & 8) != 0) {
            v8 = 1;
        } else {
            v8 = (*(uint8_t *)(v7 + 189) & 8) >> 3;
        }
        v9 = (struct s_141790350_36 *)sub_144ee7630();
        if (v8 == 0 && v9->f0x25e_8 == 0 && v9->f0x258_32 != 3) {
            v10 = ((uint64_t)(sub_144ee7630()));
            v11 = *(uint128_t *)(v10 + 432);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a3 = v_fmuladd32x4(u128(0x41f0000041f00000, 0x41f0000041f00000), *(uint128_u *)(v10 + 400), v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11));
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v13 = (struct s_141790350_37 *)sub_144f3a1d0(v2);
        if (v13 == NULL) {
            return 0;
        }
        v14 = (struct s_141790350_38 *)sub_140b26a60(((struct s_1400016d0_33 *)(v13->f0x1420_64)), v13->f0x14c0_32);
        if (v14 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14527f5c0(a2, 1, 0, 1) != 0) {
            v15 = (struct s_141790350_39 *)sub_1406becf0();
            if (v15 != NULL) goto L_b38;
        }
        v15 = (struct s_141790350_39 *)sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())));
        if (v15 == NULL) {
            local_11d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_11d8, local_1288);
            v16 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            v15 = NULL;
            goto L_b39;
        }
    L_b38:
        v17 = *(uint128_t *)(((v15->f0x29c_8 & 2) == 0 ? (uint64_t)v15 + 32 : (uint64_t)v15 + 208) + 48);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_1288 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v16 = 0;
    L_b39:
        v19 = sub_144eb9ab0(((struct class_1465b6020 *)(sub_145073c10())));
        if ((uint8_t)v16 == 0) {
            if ((((uint8_t)v19 ^ 1) | a5) == 0) {
                v20 = VCALL(v15, 6)(v15);
            } else {
                v20 = ((v15->f0x29c_8 & 2) == 0 ? (uint64_t)v15 + 32 : (uint64_t)v15 + 208) + 16;
            }
        } else {
            v20 = ((uint64_t)(((char *)(sub_145073c10())) + 400));
        }
        v21 = *(uint128_t *)v20;
        v22 = *(uint128_t *)local_1288;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14)   == 9 && (int32_t)v14->f0x78_32 >= 1) {
            v14 = (struct s_141790350_38 *)v14->f0x40_64;
        }
        v23 = (struct s_141790350_40 *)sub_144dd7540(a2->f0x9c_32);
        if (__builtin_expect(!!((v23->f0x10_8 & 0x20) == 0), 0)) {
            v24 = NULL;
        } else {
            v24 = (struct s_141790350_41 *)v23->f0x898_64;
        }
        v25 = (v16 & 0xffffffffffffff00) | (uint8_t)(v24 != NULL);
        if (v24 == NULL) {
            return v25;
        }
        v26 = (struct s_140394a80_0 *)sub_144eb3780(v24->f0x9c_32);
        if (v26 == NULL) {
            *(uint32_u *)local_12a0 = 0;
        } else {
            v27 = (struct s_141790350_42 *)sub_140394a60(v26, a2);
            *(uint32_u *)local_12a0 = ((uint64_t)v27 & 0xffffffffffffff00) | ((v27->f0x35_8 & 0x10) >> 4);
        }
        v28 = v_fmuladd32x4(v21, u128(0x4248000042480000, 0x4248000042480000), v22);
        v29 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14);
        local_129c = v29;
        if (v29 == 8) {
            v14->f0x1d_8 = 0;
            v30 = (uint32_t)sub_140196a10(((void *)(v14->f0x10_64)), v14->f0x48_32);
            if (v30 != -1) {
                v31 = (struct s_141790350_43 *)VCALL(v24, 21)(v24);
                v32 = v31->f0x1d0_32;
                v33 = v30 - v32;
                if (v30 >= v32) {
                    v34 = ((char *)((void *)v31)) + 416;
                } else {
                    v34 = (void *)(v31->f0x18_64 + 48);
                    v33 = v30;
                }
                v35 = *(uint128_t *)(((char *)((void *)v24)) + 64);
                v36 = *(uint128_t *)(((char *)((void *)v24)) + 80);
                v37 = *(uint64_u *)v34 + ((int64_t)v33 << 6);
                v38 = (void *)(v37 + 16);
                v39 = *(uint128_t *)v38;
                v40 = *(uint128_t *)v37;
                v41 = (void *)(v37 + 32);
                v42 = *(uint128_t *)v41;
                v43 = *(uint32_u *)v37;
                v44 = *(uint32_u *)v38;
                v45 = *(uint32_u *)(v37 + 4);
                v46 = *(uint32_u *)(v37 + 20);
                v47 = *(uint32_u *)(v37 + 8);
                v48 = v_shuffle32x4(v40, v42, 0, 4, 1, 5);
                v49 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
                v50 = *(uint32_u *)(v37 + 48);
                v51 = *(uint32_u *)(v37 + 52);
                v52 = *(uint32_u *)(v37 + 56);
                v53 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v40, v42, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v49, 0, 4, 1, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
                v54 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                v55 = *(uint128_t *)(((char *)((void *)v24)) + 96);
                local_1298 = v55;
                v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v57 = *(uint32_u *)v41;
                *(uint128_t *)&local_1288[80] = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                v58 = *(uint32_u *)(v37 + 36);
                *(uint128_t *)&local_1288[64] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                v59 = *(uint32_u *)(v37 + 24);
                *(uint128_t *)&local_1288[16] = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                v60 = (uint32_t)v53;
                v61 = *(uint32_u *)(v37 + 40);
                *(uint128_t *)&local_1288[96] = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                v62 = *(uint128_t *)local_1288;
                *(uint128_t *)&local_1288[128] = v62;
                *(uint128_t *)&local_1288[112] = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(v_fmuladd32x4(v55, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v35, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v54)))), v62)), 0, 0, 1, 2, 7);
                if ((uint8_t)sub_1446cfca0(a2) != 0) {
                    v63 = v21;
                } else {
                    *(uint128_t *)&local_1288[16] = v_fmuladd32x4(v36, *(uint128_t *)&local_1288[16], v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v35));
                    *(uint64_u *)&local_1288[48] = 0x200000002;
                    *(uint64_u *)&local_1288[56] = 0x200000002;
                    *(uint64_u *)&local_1288[32] = 0x100000001;
                    *(uint64_u *)&local_1288[40] = 0x100000001;
                    v64 = local_1298;
                    v65 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, *(uint128_t *)&local_1288[80], v_fmuladd32x4(v36, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v35)))), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v_fmuladd32x4(v64, *(uint128_t *)&local_1288[64], v_fmuladd32x4(v36, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v35)))));
                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = rsqrtps(v68);
                    v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
                    v71 = v_shuffle64x2(v70, v70, 1, 2);
                    if (!(as_f32((uint32_t)v71) > -1.0f)) {
                        v72 = -1.5707964f;
                    } else if (!(1.0f > as_f32((uint32_t)v71))) {
                        v72 = 1.5707964f;
                    } else {
                        v72 = as_f32((uint32_t)as_u128(asinf(v71)));
                    }
                    v73 = v_shuffle64x2(v21, v21, 1, 2);
                    local_1298 = v_fmuladd32x4(*(uint128_t *)&local_1288[96], local_1298, *(uint128_u *)&local_1288[16]);
                    if (!(as_f32((uint32_t)v73) > -1.0f)) {
                        v74 = 0xbfc90fdb;
                    } else if (!(1.0f > as_f32((uint32_t)v73))) {
                        v74 = 0x3fc90fdb;
                    } else {
                        v74 = asinf(v73);
                    }
                    v75 = sub_1452a1570(insert128(v74, as_u32(as_f32((uint32_t)v74) - v72), 0, 32));
                    local_1198 = v21;
                    local_11a8 = v70;
                    v76 = v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < -1.134464f), 0, 32), u128(0xbf91361ebf91361e, 0xbf91361ebf91361e), insert128(0x3f91361e, as_u32(f32_min_x86(1.134464f, as_f32((uint32_t)v75))), 0, 32));
                    v77 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_11a8)), ((struct s_140005a50_0 *)(&local_1198)));
                    v78 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < -0.87266463f), 0, 32), 0xbf5f66f3, insert128(0x3f5f66f3, as_u32(f32_min_x86(0.87266463f, as_f32((uint32_t)v77))), 0, 32));
                    *(uint128_t *)local_918 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v65, v65, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7), 0x3f800000));
                    sub_145058cd0(((struct s_140822e30_0 *)(local_1188)), ((struct s_14001b8c0_0 *)(local_918)), v76);
                    v79 = *(uint128_t *)local_1188;
                    v80 = *(uint128_t *)&local_1188[16];
                    v81 = local_1298;
                    v82 = (uint32_t)v65;
                    v83 = (uint32_t)v81;
                    v84 = *(uint128_t *)&local_1188[32];
                    v85 = *(uint128_t *)&local_1288[48];
                    v86 = v_fmuladd32x4(v84, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                    v87 = v_fmuladd32x4(v84, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v79, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
                    v88 = (uint128_t)as_u32(as_f32((uint32_t)v78) * 0.63661975f);
                    v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                    v90 = v_ftosi_rtz32x4(v_fadd32x4(v89, (v89 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v91 = (uint32_t)v78;
                    v92 = v_sitof32x4(v90);
                    v93 = v_fmuladd32x4(v92, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v91, v91, 0, 0, 0, 0));
                    v94 = v_fmuladd32x4(v92, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v93);
                    v95 = v_fmul32x4(v94, v94);
                    v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v97 = v90 & *(uint128_u *)&local_1288[32];
                    v98 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
                    v99 = v_select32x4(v_eq32x4(v97, 0), v98, v96);
                    v100 = v_select32x4(v_sub32x4(0, v97), v98, v96);
                    v101 = v_select32x4(v_eq32x4(v85 & v90, 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v102 = v_select32x4(v_eq32x4(v85 & v_sub32x4(v90, v_eq32x4(v93, v93)), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v103 = v_fmul32x4(v101, v86);
                    v104 = v_fmul32x4(v101, v87);
                    v105 = v_fmul32x4(v102, v86);
                    v106 = v_fmul32x4(v102, v87);
                    v107 = v_shuffle32x4(v105, v105, 1, 0, 7, 7);
                    v108 = v_shuffle32x4(v106, v106, 1, 0, 7, 7);
                    v109 = v_fadd32x4(v103, v107);
                    v110 = v_fadd32x4(v104, v108);
                    v111 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v107, v103), v109, 0, 4, 1, 5), v_shuffle32x4(v86, v109, 2, 1, 5, 7), 2, 1, 4, 6);
                    v112 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v108, v104), v110, 0, 4, 1, 5), v_shuffle32x4(v87, v110, 2, 1, 5, 7), 2, 1, 4, 6);
                    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = rsqrtps(v115);
                    v117 = v_fmul32x4(v112, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116));
                    v118 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
                    v119 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
                    v120 = v_fmuladd32x4(v_fneg32x4(v119), v_shuffle32x4(v111, v111, 2, 0, 5, 7), v_fmul32x4(v118, v_shuffle32x4(v111, v111, 1, 2, 4, 7)));
                    v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                    v122 = f32_max_x86(as_f32((uint32_t)v76 ^ 0x80000000), as_f32((uint32_t)v76));
                    v123 = v122 + -1.134464f;
                    v124 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                    v126 = rsqrtps(v125);
                    v127 = v_fmul32x4(v120, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126));
                    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v122) ^ 0x80000000), v122)), 1.134464f) * 1e-6f >= f32_max_x86(as_f32(as_u32(v123) ^ 0x80000000), v123)) {
                        v128 = 1;
                    } else {
                        v129 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v130 = f32_max_x86(as_f32((uint32_t)v129), as_f32((uint32_t)v78));
                        v131 = v130 + -0.87266463f;
                        v128 = f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)(insert128(v129, as_u32(v130), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v130)), 0.87266463f) * 1e-6f >= f32_max_x86(as_f32(as_u32(v131) ^ 0x80000000), v131);
                    }
                    v14->f0x1d_8 = v128;
                    v63 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v127, v127, 1, 2, 4, 7)), v118, v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v119));
                }
                v132 = *(uint128_t *)&local_1288[112];
                v133 = (struct s_141790350_38 *)v14->f0x40_64;
                v134 = (struct s_141790350_44 *)v133->f0x28_64;
                v135 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                if (__builtin_expect(!!(v134 == NULL), 0)) {
                    v136 = NULL;
                } else {
                    v136 = (struct s_1405fda70_0 *)v134->f0x28_64;
                }
                v137 = v133->f0x14_32;
                v138 = (void *)v133->f0x348_64;
                if (__builtin_expect(!!(v138 == NULL), 0)) {
                    v139 = NULL;
                } else {
                    v139 = (struct s_1405fda70_1 *)VCALL(v138, 11)(v138);
                }
                v22 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)), v21, *(uint128_u *)&local_1288[128]);
                v140 = sub_1405fda70(v136, v139, v137);
                sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_918)), 0xd3fa20dc);
                *(uint64_u *)&local_1188[8] = 0xe4df46d58451f94f;
                *(uint8_t *)&local_1188[16] = 0;
                *(ptr_u *)local_1188 = (void *)&g_1466ceab0;
                *(uint32_u *)&local_1188[32] = 0;
                if ((uint8_t)sub_145334830(((struct s_1400b3550_1 *)(v133)), ((struct s_140001550_33 *)(local_918)), ((struct s_145334830_2 *)(local_1188))) != 0) {
                    v141 = *(float_u *)&local_1188[32];
                } else {
                    v141 = 1.0f;
                }
                v142 = (uint128_t)as_u32(v141 * as_f32((uint32_t)v140));
                v28 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v63, v22);
            }
        }
        *(uint128_t *)a3 = v28;
        *(uint32_u *)&local_1188[1552] = 0;
        *(uint128_u *)&local_1188[1560] = 0;
        *(ptr_u *)&local_1188[1576] = local_b58;
        *(uint32_u *)&local_1188[1568] = 6;
        *(uint64_u *)&local_b58[48] = 128;
        *(uint32_u *)&local_b58[568] = 0;
        sub_1409893b0(((struct s_140095710_0 *)(local_1188)));
        *(ptr_u *)local_918 = local_8e8;
        *(uint128_u *)&local_918[8] = 0;
        *(uint64_u *)&local_918[24] = 0x20ffffffff;
        *(uint32_u *)&local_918[32] = 0;
        *(uint8_t *)&local_918[36] = 0;
        *(v256_u *)&local_8e8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_8e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[40] = 0xffff;
        *(v256_u *)&local_8e8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[104] = 0xffff;
        *(v256_u *)&local_8e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[160] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[168] = 0xffff;
        *(v256_u *)&local_8e8[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[224] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[232] = 0xffff;
        *(v256_u *)&local_8e8[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[288] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[296] = 0xffff;
        *(v256_u *)&local_8e8[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[352] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[360] = 0xffff;
        *(v256_u *)&local_8e8[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[416] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[424] = 0xffff;
        *(v256_u *)&local_8e8[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[480] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[488] = 0xffff;
        *(v256_u *)&local_8e8[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[544] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[552] = 0xffff;
        *(v256_u *)&local_8e8[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[608] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[616] = 0xffff;
        *(v256_u *)&local_8e8[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[672] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[680] = 0xffff;
        *(v256_u *)&local_8e8[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[736] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[744] = 0xffff;
        *(v256_u *)&local_8e8[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[800] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[808] = 0xffff;
        *(v256_u *)&local_8e8[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[864] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[872] = 0xffff;
        *(v256_u *)&local_8e8[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[928] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[936] = 0xffff;
        *(v256_u *)&local_8e8[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[992] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1000] = 0xffff;
        *(v256_u *)&local_8e8[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1064] = 0xffff;
        *(v256_u *)&local_8e8[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1128] = 0xffff;
        *(v256_u *)&local_8e8[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1192] = 0xffff;
        *(v256_u *)&local_8e8[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1256] = 0xffff;
        *(v256_u *)&local_8e8[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1320] = 0xffff;
        *(v256_u *)&local_8e8[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1384] = 0xffff;
        *(v256_u *)&local_8e8[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1448] = 0xffff;
        *(v256_u *)&local_8e8[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1512] = 0xffff;
        *(v256_u *)&local_8e8[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1576] = 0xffff;
        *(v256_u *)&local_8e8[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1640] = 0xffff;
        *(v256_u *)&local_8e8[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1704] = 0xffff;
        *(v256_u *)&local_8e8[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1768] = 0xffff;
        *(v256_u *)&local_8e8[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1832] = 0xffff;
        *(v256_u *)&local_8e8[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1896] = 0xffff;
        *(v256_u *)&local_8e8[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[1960] = 0xffff;
        *(v256_u *)&local_8e8[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8e8[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_8e8[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_8e8[2024] = 0xffff;
        sub_144f65410(((struct s_140095710_0 *)(local_1188)), ((struct s_1400cb5a0_34 *)(local_918)));
        v143 = (void *)sub_144febb80(local_1188);
        local_11f8 = v28;
        local_11e8 = v22;
        sub_1451ae4b0(v143, &local_11e8, &local_11f8);
        v144 = *(uint8_t *)local_12a0;
        *(uint64_u *)&local_1188[1136] = 0x4200e1934c2;
        *(uint64_u *)&local_1188[1144] = 0x200000;
        if (v144 == 0) {
            v145 = 0;
        } else {
            v145 = (uint8_t)(v24->f0xfa_8 - 7) < 254;
        }
        sub_144f64030(((struct s_140095710_0 *)(local_1188)), a2, v145);
        if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1188)), 0) != 0 && *(uint32_u *)&local_918[32] == 4), 1)) {
            if (*(uint16_u *)&local_918[30] != 0) {
                v146 = *(uint128_t *)local_1288;
                v147 = 0;
                for (;;) {
                    v148 = ((struct s_14003aff0_32 *)(*(ptr_u *)local_918));
                    v149 = *(uint128_t *)v148;
                    v150 = sub_14540d1f0(v148->f0x20_32);
                    if (v150 == 0) break;
                    if (v150 == (uint64_t)v24) {
                        *(uint64_u *)a4 = v150;
                        goto L_b101;
                    }
                    v151 = v_fsub32x4(v149, v146);
                    v152 = v_shuffle32x4(v_fmul32x4(v151, v151), 0, 0, 1, 2, 7);
                    v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                    v154 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                    v155 = rsqrtps(v154);
                    v156 = v_fsub32x4(v149, v22);
                    v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                    v160 = rsqrtps(v159);
                    v161 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v159) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v156), v_fcmp_olt32x4(0, v154) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v154), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v151)), 0, 0, 1, 2, 7);
                    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7))))) break;
                    v163 = v147 + 1;
                    if (v163 >= *(uint16_u *)&local_918[30]) goto L_b101;
                    v147 = v163;
                }
                if (__builtin_expect(!!(*(uint8_t *)local_12a0 == 0), 0)) {
                    v164 = 1;
                } else {
                    v164 = (uint8_t)sub_144e238f0(a2->f0x9c_32);
                }
                if (((v164 ^ 1) | (local_129c != 8)) == 0) {
                    v165 = v_fsub32x4(v149, v22);
                    v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7)))) {
                        v168 = (struct s_141790350_47 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_918 + 32));
                        if (v168 != NULL) {
                            if (v168->f0x30_8 == 3) {
                                *(uint128_t *)a3 = v149;
                                goto L_b101;
                            }
                            goto L_b101;
                        }
                    }
                }
                if (v164 != 0) {
                    *(uint128_t *)a3 = v149;
                }
            }
        }
    L_b101:
        sub_144e510e0(((struct class_1463708a0 *)(local_918)));
        *(uint64_u *)&local_b58[48] = 128;
        *(uint32_u *)&local_1188[1572] = 0;
        v169 = *(uint64_u *)&local_1188[1576];
        if (__builtin_expect(!!((uint64_t)local_b58 != v169 && v169 != 0), 0)) {
            sub_144d9c130(v169);
        }
        *(uint32_u *)&local_1188[1568] = 6;
        *(uint64_u *)&local_1188[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1188)));
        return v25;
    case 1:
        *(uint64_u *)a4 = 0;
        local_11c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_11c8, local_1188, 168);
        v170 = u128(0x4248000042480000, 0x4248000042480000);
        v171 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v172 = (uint64_t)local_1188;
        *(uint128_t *)a3 = v_fmuladd32x4(v171, v170, *(uint128_u *)v172);
        return (rbp & 0xffffffffffffff00) | 1;
    case 2: case 3:
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_145311e80(v1) == 0) {
            return 0;
        }
        v173 = v1->f0x28_32;
        v174 = (uint64_t)v173 & 0x1ffff;
        if (v174 == 0x1ffff) {
            v175 = 0;
        } else {
            v176 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v173 >> 17) & 0x1f) << 3))));
            if (v176 == NULL) {
                v175 = 0;
            } else {
                v177 = v176->f0x30_32;
                v178 = *(uint32_u *)(v176->f0x28_64 + (v174 << 2));
                v175 = (((v173 >> 22) ^ ((v178 >> 17) & 0x3ff)) | ((v178 & v177) ^ v177)) == 0 ? v176->f0x8_32 * (uint32_t)v174 + v176->f0x0_64 : 0;
            }
        }
        *(uint64_u *)a4 = v175;
        sub_144fa06a0(v1, local_1188);
        v6 = (uint64_t)local_1188;
        *(uint128_t *)a3 = *(uint128_t *)v6;
        return (rbp & 0xffffffffffffff00) | 1;
    case 4:
        *(uint64_u *)a4 = 0;
        sub_144f2b0e0(local_1188);
        sub_1451fccf0(local_918);
        v170 = u128(0x41f0000041f00000, 0x41f0000041f00000);
        v171 = *(uint128_t *)local_918;
        v172 = (uint64_t)local_1188;
        *(uint128_t *)a3 = v_fmuladd32x4(v171, v170, *(uint128_u *)v172);
        return (rbp & 0xffffffffffffff00) | 1;
    case 5:
        ((void (*)(FD_ANYARGS))sub_1446cfd40)(a3, a2->f0x9c_32, 168);
        return (rbp & 0xffffffffffffff00) | 1;
    case 6:
        if (v1 != NULL) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144fa06b0)(v1, local_1188, 168)   != 0) {
                *(uint64_u *)a4 = 0;
                local_11b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_11b8, local_918);
                v179 = *(uint32_u *)local_1188;
                v180 = *(uint32_u *)&local_1188[4];
                v181 = *(uint32_u *)&local_1188[8];
                *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)local_918)));
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

void sub_1417917a0(struct s_1417917a0_0 *a1)
{
    uint32_t v1;
    struct s_1417917a0_32 *v2;
    uint8_t v3;
    struct s_1417917a0_33 *v4;
    uint64_t v5, v6;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1417917a0_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) == 0), 1)) {
            return;
        }
        v3 = 1;
    } else {
        if (__builtin_expect(!!((v2->f0x10_8 & 0x20) == 0), 0)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1417917a0_33 *)v2->f0x898_64;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) == 0), 1)) {
            return;
        }
        v3 = 1;
        if (v4 != NULL) {
            if ((uint8_t)sub_144da28f0(v1) != 0) {
                v5 = sub_1450e1ce0(v4->f0x9c_32, a1, 1, 1, 0);
                if ((uint32_t)v5 != -1) {
                    v6 = sub_145305050(v4, (uint32_t)v5);
                    v3 = (uint8_t)v6 ^ 1;
                }
            }
        }
    }
    sub_1411b96e0(v1, 33, v3); return;
}
