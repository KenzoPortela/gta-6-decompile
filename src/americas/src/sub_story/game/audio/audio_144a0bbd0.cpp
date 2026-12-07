#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a0bbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_1402ede60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/physics/physics_142a777c0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/script/script_14311dd80.h"
#include "americas/src/sub_story/game/camera/camera_143867f90.h"
#include "americas/src/sub_story/game/peds/peds_1444db290.h"
#include "americas/src/sub_story/game/task/ai_1449c6ef0.h"
#include "americas/src/sub_story/game/task/ai_1449e13f0.h"
#include "americas/src/sub_story/game/task/ai_1449f2ce0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/task/ai_14589cc50.h"
#include "americas/src/sub_story/game/network/network_14589cde0.h"

int32_t class_1466b2bf0::vf27(uint32_t a2, uint64_t a3)
{
    struct s_144a0bbd0_32 *v1;

    v1 = (struct s_144a0bbd0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 6), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a0c190(this, v1);
            } else {
                if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                    return 0;
                }
                sub_144a0c140(this, v1);
            }
            break;
        case 1:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a0c430(this, v1);
            } else {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144a0c1f0(this, v1->f0xfa_8);
            }
            break;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_144a0c6c0(this, v1);
            } else {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144a0c470(this, v1);
            }
            break;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_144a0cca0(v1->f0x9c_32);
            } else if ((uint32_t)a3 == 1) {
                sub_144a0cae0(this, v1);
            } else {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144a0c8f0(this);
            }
            break;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_144a0cee0(this, v1);
            } else {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144a0ccd0(this, v1, a3);
            }
            break;
        case 5:
            if ((uint32_t)a3 == 2) {
                sub_144a0d320(this);
            } else if ((uint32_t)a3 == 1) {
                sub_144a0d2c0(this, v1);
            } else {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144a0d030(this, v1);
            }
            break;
        case 6:
            if ((uint32_t)a3 == 2) {
                sub_144a0d7c0(v1->f0x9c_32);
            } else if ((uint32_t)a3 == 1) {
                sub_144a0d610(this, v1);
            } else {
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_144a0d330(this, v1);
            }
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1466b2bf0::vf28()
{
    struct s_144a0bd80_32 *v1;
    uint32_t v2, v4;
    struct s_144a0bd80_33 *v3;

    v1 = (struct s_144a0bd80_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        sub_144a0bec0(this->f0xd0_32, this->f0x25c_8, v1->f0x9c_32);
        sub_144a0bfa0(this, v1);
        if ((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v1->f0x20_64))) == 0) {
            return 0;
        }
        v3 = (struct s_144a0bd80_33 *)sub_144e24670(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x10_32;
            if (((uint8_t)v4 & 0x10) != 0) {
                v2 = 0;
            } else {
                v3->f0x10_32 = v4 | 0x10;
                if ((v3->f0x30_64 | v3->f0x20_64) == 0) {
                    v2 = 0;
                } else {
                    ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 4);
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}

void class_1466b2bf0::vf138()
{
    struct s_144a0be10_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_144a0be10_33 *v3;
    struct s_144a0be10_34 *v5;

    v1 = (struct s_144a0be10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a0be10_33 *)sub_144fe39f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x61_8 = v3->f0x61_8 & 0x7f;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_144a0be10_34 *)sub_144e24670(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x14_32;
    if ((v6 >> 9) & 1) {
        v5->f0x14_32 = v6 & 0xfffffdff;
        if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
            ((fn_t)v5->f0x38_64)(((char *)((void *)v5)) + 32, 41);
        }
    }
    v7 = v5->f0x10_32;
    if (((uint8_t)v7 & 0x10) != 0) {
        v5->f0x10_32 = v7 & 0xffffffef;
        if ((v5->f0x30_64 | v5->f0x20_64) != 0) {
            ((fn_t)v5->f0x38_64)(((char *)((void *)v5)) + 32, 4); return;
        }
    }
    return;
}

void sub_144a0bec0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_144a0bec0_32 *v1;
    uint32_t v2, v6, v7, v8, v9;
    uint8_t v3, v5;
    struct s_144a0bec0_33 *v4;

    v1 = (struct s_144a0bec0_32 *)sub_144e24670(a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (int32_t)(a1 << 7) >> 25;
    if (v2 == 3) {
        v3 = 1;
    } else if (v2 != 2) {
        v3 = 0;
    } else {
        v3 = (a2 & 1) == 0;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) != 0) {
        v4 = (struct s_144a0bec0_33 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if (v4 != NULL) {
            v5 = v3 & (v4->f0x2b_8 < 2);
            v6 = v1->f0x14_32;
            if ((uint8_t)((v6 >> 9) & 1) == v5) {
                return;
            }
            v7 = v6;
            v8 = (uint32_t)v5 << 9;
            goto L_b11;
        }
    }
    v9 = v1->f0x14_32;
    if (!((v9 >> 9) & 1)) {
        return;
    }
    v7 = v9;
    v8 = 0;
L_b11:
    v1->f0x14_32 = (v7 & 0xfffffdff) | v8;
    if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
        ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 41); return;
    }
    return;
}

uint64_t sub_144a0bfa0(struct class_1466b2bf0 *a1, struct s_144a0bfa0_1 *a2)
{
    uint32_t v1, v4, v11, v14, v15, v16, v17;
    struct s_144a0bfa0_32 *v2;
    struct s_1449e13f0_0 *v3;
    uint64_t v5;
    struct s_144ec2da0_0 *v6;
    uint8_t v7;
    uint128_t v8, v10, v12, v13;
    bool v9;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144a0bfa0_32 *)sub_144e4f2a0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144a0bfa0_32 *)sub_144fe39f0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1449e13f0_0 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x78_64)), 475);
    if (v3 == NULL) {
        v4 = v1;
    } else if ((uint8_t)sub_1449e13f0(v3) == 0) {
        v4 = v1;
    } else {
        a1->f0x260_32 = 0;
        sub_143867f90(a2->f0x9c_32);
        v4 = a2->f0x9c_32;
    }
    v5 = sub_1450c9980(((struct class_146628a10 *)(v2->f0x90_64)), 557);
    v6 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    if (v6 == NULL) {
        if ((uint8_t)v5 == 0) {
            v7 = 0;
        } else {
            v7 = a1->f0x260_32 != 0;
        }
    } else {
        v8 = sub_144ec2d60(v6);
        v9 = f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) >= 0.1f;
        v7 = v9;
        if (!v9) {
            if ((uint8_t)v5 == 1) {
                v7 = a1->f0x260_32 != 0;
            }
        }
    }
    sub_144fe3470(&local_38, a2, 0);
    v10 = local_38;
    v11 = *(uint32_u *)&g_14abbef40;
    v12 = v_fmul32x4(v10, v10);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (v7 == 0 || !(0.010000001f > as_f32((uint32_t)v13))) {
        v14 = a1->f0x264_32;
        if (__builtin_expect(!!(v14 != 0 || a1->f0x260_32 == 0), 1)) {
            v15 = v11 - v14;
            if (v15 <= (0.010000001f > as_f32((uint32_t)v13) ? (uint32_t)100 : 2000)) {
                v2 = (struct s_144a0bfa0_32 *)(uint64_t)v15;
            } else {
                a1->f0x260_64 = 0;
                v2 = (struct s_144a0bfa0_32 *)(uint64_t)v15;
            }
        } else {
            a1->f0x264_32 = v11;
            v2 = (struct s_144a0bfa0_32 *)(uint64_t)v11;
        }
    } else {
        v16 = a1->f0x260_32;
        if (v16 == 0) {
            a1->f0x260_32 = v11;
            v2 = (struct s_144a0bfa0_32 *)(uint64_t)v11;
        } else {
            v17 = v11 - v16;
            if (__builtin_expect(!!(v17 < 7501), 0)) {
                v2 = (struct s_144a0bfa0_32 *)(uint64_t)v17;
            } else {
                a1->f0x260_32 = 0;
                v2 = (struct s_144a0bfa0_32 *)sub_143867f90(a2->f0x9c_32);
            }
        }
        a1->f0x264_32 = 0;
    }
    return (uint64_t)v2;
}

void sub_144a0c140(struct class_1466b2bf0 *a1, struct s_144a0c140_1 *a2)
{
    uint32_t v1, v3;
    struct s_144a0c140_32 *v2;
    struct s_144a0c140_33 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144a0c140_32 *)sub_144fe39f0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x61_8 = v2->f0x61_8 | 0x80;
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_144a0c140_33 *)sub_144eb3780(v3);
    if (v4 != NULL && (v4->f0x15_8 & 0x10) != 0) {
        a1->f0x25c_8 = a1->f0x25c_8 | 1;
    }
    return;
}

void sub_144a0c190(struct class_1466b2bf0 *a1, struct s_144a0d7f0_1 *a2)
{
    if (a1->f0x254_32 != 4) {
        if ((uint8_t)sub_144a0e1b0(a2) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    if ((uint8_t)sub_144a0d7f0(a1, a2) == 0) {
        return;
    }
    sub_144a0d880(a1, a1->f0x254_32); return;
}

void sub_144a0c1f0(struct class_1466b2bf0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint8_t local_238[305];
    uint8_t local_f0[212];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
    *(ptr_u *)local_238 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_238[48] = 0;
    *(uint32_u *)&local_238[64] = v1;
    *(uint32_u *)&local_238[88] = 0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint32_u *)&local_238[92] = a1->f0x15c_32;
    *(uint32_u *)&local_238[96] = 0;
    *(uint8_t *)&local_238[100] = 0;
    *(uint128_t *)&local_238[112] = 0;
    *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_238[144] = 0;
    *(uint8_t *)&local_238[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_238[168] = 0;
    *(uint8_t *)&local_238[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_238[208] = 0;
    *(uint128_t *)&local_238[192] = 0;
    *(uint32_u *)&local_238[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_238[216] = 0;
    *(uint8_t *)&local_238[220] = 0;
    *(uint128_t *)&local_238[224] = 0;
    *(uint32_u *)&local_238[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_238[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_238[256] = 0;
    *(uint128_t *)&local_238[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_238[288] = 0;
    *(uint8_t *)&local_238[304] = a1->f0x230_8;
    if ((v1 >> 26) & 1) {
        v2 = v1 & 0xfbffffff;
        *(uint32_u *)&local_238[64] = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = v3 | 3;
    v5 = ((uint8_t)v3 & 4) == 0 ? v4 : v4 & 0xfbfffffb;
    if ((((v5 & 0x40010010) ^ 0x40000000) | ((v3 & 7) ^ 3)) != 0) {
        v6 = (~v5 & 0x40000000) | (v5 & 0xfbffffef);
        *(uint32_u *)&local_238[64] = (v5 >> 16) & 1 ? v6 & 0xfbfeffef : v6;
    }
    *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_f0 = (void *)&g_146714220;
    *(uint32_u *)&local_f0[40] = 0;
    *(uint128_u *)&local_f0[48] = 0;
    *(uint32_u *)&local_f0[64] = 3;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint8_t *)&local_f0[100] = 0;
    *(uint128_u *)&local_f0[104] = 0;
    *(uint32_u *)&local_f0[120] = 0;
    *(uint8_t *)&local_f0[132] = 0;
    *(uint128_u *)&local_f0[136] = 0;
    *(uint32_u *)&local_f0[152] = 0;
    *(uint8_t *)&local_f0[164] = 0;
    *(uint128_u *)&local_f0[168] = 0;
    *(uint128_u *)&local_f0[192] = 0;
    *(uint32_u *)&local_f0[208] = 3;
    *(uint64_u *)&local_f0[92] = 0x41a00000;
    *(uint64_u *)&local_f0[124] = 0xbf800000;
    *(uint64_u *)&local_f0[156] = 0x40800000;
    *(uint8_t *)&local_f0[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f0)), 6);
    sub_144a0d920(a1, a2, ((struct class_146714218 *)(local_238)), ((struct class_146714220 *)(local_f0)));
    return;
}

void sub_144a0c430(struct class_1466b2bf0 *a1, struct s_144a0d7f0_1 *a2)
{
    if (a1->f0x250_32 != a1->f0x254_32) {
        if ((uint8_t)sub_144a0d7f0(a1, a2) != 0) {
            sub_144a0d880(a1, a1->f0x254_32); return;
        }
    }
    return;
}

void sub_144a0c470(struct class_1466b2bf0 *a1, struct s_144a0c470_1 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t local_268[16];
    uint8_t local_258[305];
    uint8_t local_110[212];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_258))->ctor();
    *(ptr_u *)local_258 = (void *)&g_146714218;
    *(uint32_u *)&local_258[64] = a1->f0x140_32;
    *(uint128_t *)&local_258[48] = 0;
    *(uint32_u *)&local_258[88] = 0;
    *(uint128_u *)&local_258[72] = 0;
    *(uint32_u *)&local_258[92] = a1->f0x15c_32;
    *(uint32_u *)&local_258[96] = 0;
    *(uint8_t *)&local_258[100] = 0;
    *(uint128_t *)&local_258[112] = 0;
    *(uint128_t *)&local_258[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_258[144] = 0;
    *(uint8_t *)&local_258[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_258[168] = 0;
    *(uint8_t *)&local_258[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_258[208] = 0;
    *(uint128_t *)&local_258[192] = 0;
    *(uint32_u *)&local_258[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_258[216] = 0;
    *(uint8_t *)&local_258[220] = 0;
    *(uint128_t *)&local_258[224] = 0;
    *(uint32_u *)&local_258[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_258[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_258[256] = 0;
    *(uint128_t *)&local_258[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_258[288] = 0;
    *(uint8_t *)&local_258[304] = a1->f0x230_8;
    sub_144a0e030(a1, local_268);
    sub_1452fe1a0(local_258, local_268);
    v1 = *(uint32_u *)&local_258[64];
    v2 = v1 | 0x4000003;
    v3 = ((uint8_t)v1 & 4) == 0 ? v2 : v2 & 0xfffffffb;
    if (((v3 & 0x10) | ((v1 & 0x4000007) ^ 0x4000003)) != 0) {
        *(uint32_u *)&local_258[64] = v3 & 0xffffffef;
    }
    *(uint32_u *)&local_110[40] = 0;
    *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_110 = (void *)&g_146714220;
    *(uint128_u *)&local_110[48] = 0;
    *(uint128_u *)&local_110[72] = 0;
    *(uint32_u *)&local_110[64] = 3;
    *(uint32_u *)&local_110[88] = 0;
    *(uint8_t *)&local_110[100] = 0;
    *(uint128_u *)&local_110[104] = 0;
    *(uint32_u *)&local_110[120] = 0;
    *(uint8_t *)&local_110[132] = 0;
    *(uint128_u *)&local_110[136] = 0;
    *(uint32_u *)&local_110[152] = 0;
    *(uint8_t *)&local_110[164] = 0;
    *(uint128_u *)&local_110[168] = 0;
    *(uint128_u *)&local_110[192] = 0;
    *(uint32_u *)&local_110[208] = 3;
    *(uint64_u *)&local_110[92] = 0x41a00000;
    *(uint64_u *)&local_110[124] = 0xbf800000;
    *(uint64_u *)&local_110[156] = 0x40800000;
    *(uint8_t *)&local_110[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_110)), ((uint32_t)a1->f0x25c_8 & 1) ^ 9);
    sub_144a0d920(a1, a2->f0xfa_8, ((struct class_146714218 *)(local_258)), ((struct class_146714220 *)(local_110)));
    return;
}

void sub_144a0c6c0(struct class_1466b2bf0 *a1, struct s_144a0c6c0_1 *a2)
{
    struct s_142a77fc0_0 *v1;
    uint8_t v2, v8, v15;
    uint64_t v3, v6, v14;
    struct s_1410497a0_0 *v4, *v5;
    uint32_t v7;
    uint128_t v9;
    float v10, v13;
    struct s_144a0c6c0_32 *v11, *v12;
    uint64_t local_78;
    uint64_t local_60;

    sub_140936f40(&local_78);
    sub_140b84d70(&local_78, ((struct s_140b84d70_1 *)(&local_60)), 0);
    v1 = (struct s_142a77fc0_0 *)local_60;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_142a77fc0(v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    if (a1->f0x68_32 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1410497a0_0 *)a1->f0x20_64;
    }
    v5 = (uint8_t)sub_1410497a0(v4) != 0 ? v4 : NULL;
    if (a1->f0x250_32 != a1->f0x254_32) {
        v6 = sub_144a0d7f0(a1, a2);
        v7 = a1->f0x254_32;
        v8 = v7 != 3;
        if ((v2 | ((uint8_t)v6 ^ 1) | v8) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a2, 1,   &v9);
            if (v5 == NULL) {
                sub_142a777c0(((struct s_140594db0_1 *)(&local_78)), ((void *)(local_60)));
                v10 = *(float_u *)(local_78 + 0x2fa78);
            } else if ((uint8_t)sub_144a0e150(((struct s_144a0e150_0 *)(v5))) == 0) {
                sub_142a777c0(((struct s_140594db0_1 *)(&local_78)), ((void *)(local_60)));
                v10 = *(float_u *)(local_78 + 0x2fa78);
            } else {
                v11 = (struct s_144a0c6c0_32 *)sub_144e24670(a2->f0x9c_32);
                if (v11 == NULL) goto L_b6;
                v12 = (struct s_144a0c6c0_32 *)v11->f0x700_64;
                if ((int32_t)v12->f0x15f0_32 < 1) goto L_b6;
                v13 = v12->f0x1608_f32;
                sub_142a777c0(((struct s_140594db0_1 *)(&local_78)), ((void *)(local_60)));
                v10 = f32_min_x86(*(float_u *)(local_78 + 0x2fa78), v13);
            }
            if (__builtin_expect(!!(v10 > f32_max_x86(95.0f, as_f32((uint32_t)v9) * 5.0f) + 50.0f), 1)) {
                v14 = a1->f0x254_32;
                sub_144a0d880(a1, v14);
                return;
            }
        } else if (((uint8_t)v6 & v8) == 1) {
            v14 = v7;
            sub_144a0d880(a1, v14);
            return;
        }
    }
L_b6:
    v15 = a1->f0x25d_8;
    if ((v15 & 1) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0x25d_8 = v15 & 0xfe;
        return;
    }
    if (v5 == NULL) {
        return;
    }
    if ((a1->f0x25c_8 & 1) != 0) {
        if ((uint8_t)sub_1449f7470(a2, v5) == 0) {
            if ((uint8_t)sub_1449f74c0(a2) == 0) {
                return;
            }
            a1->f0x254_32 = 5;
            sub_144a0d880(a1, 5);
            sub_1449f74f0(a2);
            return;
        }
    } else if ((uint8_t)sub_144a0e170(a2, ((struct class_1466beb80 *)(v5))) == 0) {
        return;
    }
    a1->f0x254_32 = 6;
    v14 = 6;
    sub_144a0d880(a1, v14);
    return;
}

void sub_144a0c8f0(struct class_1466b2bf0 *a1)
{
    uint32_t v1, v8;
    struct s_144a0c8f0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    uint8_t local_168[16];
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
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
    sub_144a0e030(a1, local_168);
    sub_1452fe1a0(local_158, local_168);
    v1 = *(uint32_u *)&local_158[64];
    if ((~v1 & 0x4000003) != 0) {
        *(uint32_u *)&local_158[64] = v1 | 0x4000003;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0x23000, 1.0f);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_144a0cae0(struct class_1466b2bf0 *a1, struct s_144a0cae0_1 *a2)
{
    uint8_t v1;
    struct s_142a77fc0_0 *v2;
    uint128_t v3;
    float v4, v5;
    struct s_144a0cae0_33 *v6;
    struct s_144a0cae0_34 *v7;
    uint64_t local_88;
    uint64_t local_70;

    if (a1->f0x250_32 != a1->f0x254_32) {
        if ((uint8_t)sub_144a0d7f0(a1, a2) != 0) {
            if ((uint8_t)sub_144a0dbe0(a1, a2) != 0) {
                sub_144a0d880(a1, a1->f0x254_32); return;
            }
            sub_144a0da40(a1, a2, __noarg);
        }
    }
    v1 = a1->f0x25d_8;
    if ((v1 & 1) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0x25d_8 = v1 & 0xfe;
    } else {
        sub_140936f40(&local_88);
        sub_140b84d70(&local_88, ((struct s_140b84d70_1 *)(&local_70)), 0);
        v2 = (struct s_142a77fc0_0 *)local_70;
        if (v2 == NULL) {
            return;
        }
        if ((uint8_t)sub_142a77fc0(v2) == 0) {
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a2, 1,   &v3);
        v4 = f32_max_x86(95.0f, as_f32((uint32_t)v3) * 2.5f);
        sub_142a777c0(((struct s_140594db0_1 *)(&local_88)), ((void *)(local_70)));
        v5 = *(float_u *)(local_88 + 0x2fa78);
        if (v4 > v5) {
            if ((uint8_t)sub_144a0d7f0(a1, a2) != 0) {
                if ((uint8_t)sub_144a0dbe0(a1, a2) != 0) {
                    sub_144a0d880(a1, 2);
                    return;
                }
            }
            if (f32_max_x86(65.0f, as_f32((uint32_t)v3) * 1.5f) > v5) {
                sub_144a0d880(a1, 2);
                return;
            }
            sub_144a0da40(a1, a2, __noarg);
        }
        v6 = (struct s_144a0cae0_33 *)sub_144dc4490(a2->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_144a0cae0_34 *)v6->f0x3e88_64;
            if (v7 != NULL) {
                v7->f0x2a4c0_f32 = v5;
            }
        }
    }
    return;
}

void sub_144a0cca0(uint32_t a1)
{
    struct s_144a0cca0_32 *v1;
    struct s_144a0cca0_33 *v2;

    v1 = (struct s_144a0cca0_32 *)sub_144dc4490(a1);
    if (v1 != NULL) {
        v2 = (struct s_144a0cca0_33 *)v1->f0x3e88_64;
        if (v2 != NULL) {
            v2->f0x2a4c0_32 = 0x7f7fffff;
        }
    }
    return;
}

void sub_144a0ccd0(struct class_1466b2bf0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v11;
    struct s_144a0ccd0_32 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14;
    uint8_t local_168[16];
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
    if ((v1 >> 9) & 1) {
        v2 = v1;
    } else {
        v3 = v1 | 0x200;
        *(uint32_u *)&local_158[64] = v3;
        v2 = v3;
    }
    if ((v2 & 0x10003) != 3) {
        v4 = ~v2;
        *(uint32_u *)&local_158[64] = (v4 & 2) | ((v4 & 1) | (v2 & 0xfffeffff));
    }
    VCALL(a2, 138)(a2, local_168, 1);
    sub_1452fe1a0(local_158, local_168);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0x23000, 1.0f);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_144a0cee0(struct class_1466b2bf0 *a1, struct s_144a0cee0_1 *a2)
{
    struct s_144a0cee0_32 *v1;
    int32_t v2, v3;
    uint64_t v4;
    struct s_144a0cee0_33 *v5;
    struct s_144a0cee0_34 *v6;
    struct s_144a0cee0_35 *v7;
    struct s_144a0cee0_36 *v8;
    uint128_t v9, v10, v11;
    uint128_t local_38;

    v1 = (struct s_144a0cee0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return;
    }
    v2 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488))) - 1;
    v3 = (int32_t)(int16_t)v1->f0x6e8_16 + 5;
    v4 = sub_144eb7050(((char *)((void *)v1)) + 1488, (uint32_t)(v3 >= v2 ? v2 : v3));
    if (v4 != 0 && *(int8_t *)(v4 + 17) <= -1 && (*(uint8_t *)(v4 + 50) & 0x20) != 0) {
        return;
    }
    v5 = (struct s_144a0cee0_33 *)sub_1451ba7f0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    if (v5 == NULL || v5->f0x1b_8 != 0) {
        v6 = (struct s_144a0cee0_34 *)sub_144a0dff0(a2->f0x9c_32);
        if (v6 != NULL && (v6->f0x5d8_8 & 4) != 0) {
            return;
        }
        v7 = (struct s_144a0cee0_35 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        v8 = (struct s_144a0cee0_36 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if (__builtin_expect(!!(v7 == NULL || v8 == NULL), 0)) {
            return;
        }
        if (v7->f0x2c_8 > 2) {
            return;
        }
        if (v8->f0x2c_8 >= 3) {
            return;
        }
    } else {
        sub_144a0db20(a1, a2, 0.0, 1);
        sub_144fe3470(&local_38, a2, 1);
        v9 = local_38;
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 6.25f) {
            return;
        }
    }
    if ((uint8_t)sub_144a0d7f0(a1, a2) != 0) {
        sub_144a0d880(a1, a1->f0x254_32);
    }
    return;
}

void sub_144a0d030(struct class_1466b2bf0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v19;
    bool v11, v18;
    struct s_144a0d030_32 *v12;
    uint8_t v13;
    uint64_t v14, v15, v16, v17, v20;
    void *v21, *v22;
    uint8_t local_168[16];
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
    v2 = v1 | 0x40000000;
    v3 = (~v1 & 4) | (v2 & 0xfffeffff);
    v4 = ((uint8_t)v1 & 1) == 0 ? v3 : v3 & 0xfffefffe;
    v5 = (v1 & 0x10005) ^ 4;
    v6 = v4 & 2;
    v7 = v6 == 0 ? v4 : v4 & 0xfffefffd;
    v8 = v7 & 0x10;
    v9 = v8 == 0 ? v7 : v7 & 0xfffeffef;
    v10 = (v9 & 0x4000000) | v8 | v6 | v5;
    v11 = v10 != 0;
    if (!((v1 >> 30) & 1) || v10 != 0) {
        *(uint32_u *)&local_158[64] = v11 ? v9 & 0xfbffffff : v2;
    }
    VCALL(a2, 138)(a2, local_168, 1, v5);
    sub_1452fe1a0(local_158, local_168);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = a1->f0x25c_8;
    v14 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v12->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v12->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v20 = v12->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v12->f0x30_32;
            v21 = (void *)v12->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v12->f0x8_32 * (uint32_t)v14;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v22);
            }
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v22))->ctor(((struct s_140fdecc0_1 *)(local_158)), ((uint32_t)((v13 & 2) >> 1) << 18) | 0x7000, 1.0f);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

void sub_144a0d2c0(struct class_1466b2bf0 *a1, struct s_144a0d7f0_1 *a2)
{
    if (a1->f0x250_32 == a1->f0x254_32) {
        return;
    }
    if ((uint8_t)sub_144a0d7f0(a1, a2) != 0) {
        if ((uint8_t)sub_144a0d990(a1, a2) == 0) {
            sub_144a0da40(a1, a2, __noarg); return;
        }
        sub_144a0d880(a1, a1->f0x254_32); return;
    }
    return;
}

void sub_144a0d320(struct class_1466b2bf0 *a1)
{
    a1->f0x25c_8 = a1->f0x25c_8 & 0xfd;
    return;
}

void sub_144a0d330(struct class_1466b2bf0 *a1, struct s_144a0d330_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7;
    void *v4;
    struct s_14589cde0_0 *v8, *v9;
    uint128_t local_248;
    uint8_t local_238[305];
    uint8_t local_f0[212];

    if (a1->f0x254_32 != 5) {
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
    *(ptr_u *)local_238 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_238[48] = 0;
    *(uint32_u *)&local_238[64] = v1;
    *(uint32_u *)&local_238[88] = 0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint32_u *)&local_238[92] = a1->f0x15c_32;
    *(uint32_u *)&local_238[96] = 0;
    *(uint8_t *)&local_238[100] = 0;
    *(uint128_t *)&local_238[112] = 0;
    *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_238[144] = 0;
    *(uint8_t *)&local_238[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_238[168] = 0;
    *(uint8_t *)&local_238[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_238[208] = 0;
    *(uint128_t *)&local_238[192] = 0;
    *(uint32_u *)&local_238[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_238[216] = 0;
    *(uint8_t *)&local_238[220] = 0;
    *(uint128_t *)&local_238[224] = 0;
    *(uint32_u *)&local_238[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_238[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_238[256] = 0;
    *(uint128_t *)&local_238[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_238[288] = 0;
    *(uint8_t *)&local_238[304] = a1->f0x230_8;
    if ((v1 >> 26) & 1) {
        v2 = v1 & 0xfbffffff;
        *(uint32_u *)&local_238[64] = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = ((char *)((void *)a1)) + 256;
    v5 = v3 | 3;
    v6 = ((uint8_t)v3 & 4) == 0 ? v5 : v5 & 0xfbfffffb;
    if ((((v6 & 0x40010010) ^ 0x40000000) | ((v3 & 7) ^ 3)) != 0) {
        v7 = (~v6 & 0x40000000) | (v6 & 0xfbffffef);
        *(uint32_u *)&local_238[64] = (v6 >> 16) & 1 ? v7 & 0xfbfeffef : v7;
    }
    local_248 = 0;
    sub_1452fe1a0(v4, &local_248);
    v8 = (struct s_14589cde0_0 *)sub_144eb34d0(a2->f0x9c_32);
    if (v8 != NULL) {
        sub_14589cde0(v8, 1);
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x30023, 1, 1, 1, 1, 5);
        v9 = (struct s_14589cde0_0 *)sub_144eb34d0(a2->f0x9c_32);
        if (v9 != NULL) {
            sub_14589cde0(v9, 1);
        }
    }
    *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_f0 = (void *)&g_146714220;
    *(uint32_u *)&local_f0[40] = 0;
    *(uint128_u *)&local_f0[48] = 0;
    *(uint32_u *)&local_f0[64] = 3;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint8_t *)&local_f0[100] = 0;
    *(uint128_u *)&local_f0[104] = 0;
    *(uint32_u *)&local_f0[120] = 0;
    *(uint8_t *)&local_f0[132] = 0;
    *(uint128_u *)&local_f0[136] = 0;
    *(uint32_u *)&local_f0[152] = 0;
    *(uint8_t *)&local_f0[164] = 0;
    *(uint128_u *)&local_f0[168] = 0;
    *(uint128_u *)&local_f0[192] = 0;
    *(uint32_u *)&local_f0[208] = 3;
    *(uint64_u *)&local_f0[92] = 0x41a00000;
    *(uint64_u *)&local_f0[124] = 0xbf800000;
    *(uint64_u *)&local_f0[156] = 0x40800000;
    *(uint8_t *)&local_f0[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f0)), 6);
    sub_144a0d920(a1, a2->f0xfa_8, ((struct class_146714218 *)(local_238)), ((struct class_146714220 *)(local_f0)));
    return;
}

void sub_144a0d610(struct class_1466b2bf0 *a1, struct s_144a0d610_1 *a2)
{
    uint32_t v1, v3, v15;
    struct s_144a0d610_32 *v2;
    struct s_144a0d610_33 *v4;
    int8_t v5;
    uint128_t v6, v7, v8;
    struct s_144a0d610_35 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    void *v17, *v18;
    uint128_t local_28;

    if (a1->f0x254_32 != a1->f0x250_32) {
        if ((uint8_t)sub_144a0d7f0(a1, a2) != 0) {
            v1 = a1->f0x254_32;
            sub_144a0d880(a1, v1);
            if (v1 == 6) {
                return;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
        }
    }
    v2 = (struct s_144a0d610_32 *)a1->f0x20_64;
    if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    if ((v2->f0xd0_32 & 0x7ff) == 519) {
        return;
    }
    if (a1->f0x250_32 != 6) {
        v3 = a2->f0x9c_32;
        v4 = (struct s_144a0d610_33 *)sub_144e24670(v3);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x10_32;
        if ((v4->f0x15_8 & 0x10) != 0) {
            if ((int8_t)(v5 | *(uint8_t *)(((char *)(sub_144eb34d0(v3))) + 16)) > -1) {
                return;
            }
        } else if (v5 >= 0) {
            return;
        }
    } else {
        sub_1453e5ef0(v2, 0.0);
        sub_144fe3470(&local_28, a2, 1);
        v6 = local_28;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(6.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
            return;
        }
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v18))->ctor(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_144a0d7c0(uint32_t a1)
{
    struct s_14589cde0_0 *v1;

    v1 = (struct s_14589cde0_0 *)sub_144eb34d0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14589cde0(v1, 0); return;
    }
    return;
}

int32_t sub_144a0d7f0(struct class_1466b2bf0 *a1, struct s_144a0d7f0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4;
    struct s_144a0d7f0_32 *v3;
    struct s_144a0d7f0_33 *v5;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = a1->f0x254_32;
    if ((v1 & 0xfffffffe) != 2) {
        v2 = v1;
    } else {
        sub_140936f40(local_40);
        sub_140b84d70(local_40, ((struct s_140b84d70_1 *)(&local_38)), 0);
        v3 = (struct s_144a0d7f0_32 *)local_38;
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_142a77fb0(v3->f0x10_32) == 0) {
            return 0;
        }
        rsi = (uint64_t)local_40;
        v2 = a1->f0x254_32;
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 != 5) {
        return v4;
    }
    v5 = (struct s_144a0d7f0_33 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x10_8 & 0x82) == 0), 0)) {
        return v4;
    }
    return 0;
}

uint64_t sub_144a0d880(struct class_1466b2bf0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;

    v1 = a2 - 1;
    if (v1 <= 5) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0xd0_32 & 0x1fc0000;
            if (__builtin_expect(!!(v2 != 0x40000), 1)) {
                v3 = 1;
                goto L_b11;
            }
            v4 = v2;
            break;
        case 1:
            v5 = a1->f0xd0_32 & 0x1fc0000;
            if (v5 != 0x80000) {
                v3 = 2;
                goto L_b11;
            }
            v4 = v5;
            break;
        case 2:
            v3 = 3;
            goto L_b11;
        case 3:
            v3 = 5;
            goto L_b11;
        case 4: case 5:
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v3 = 6;
            goto L_b11;
        default:
            __unreachable();
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        a1->f0x250_32 = a2;
        return v4;
    }
    v3 = 0;
L_b11:
    v4 = sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    a1->f0x250_32 = a2;
    return v4;
}

void sub_144a0d920(struct class_1466b2bf0 *a1, uint8_t a2, struct class_146714218 *a3, struct class_146714220 *a4)
{
    struct s_144a0d920_32 *v1;
    uint16_t v2;

    v1 = (struct s_144a0d920_32 *)sub_141854320(a2, ((struct s_140fdecc0_1 *)(a3)), a4);
    if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 462) {
        v2 = v1->f0x2f0_16;
        if (!((v2 >> 9) & 1)) {
            v1->f0x2f0_16 = v2 | 0x200;
        }
        sub_1449f7f80(v1, 0x2710);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0); return;
}

int32_t sub_144a0d990(struct class_1466b2bf0 *a1, struct s_144a0d990_1 *a2)
{
    uint64_t rbx;
    struct s_144a0d990_32 *v1;
    uint32_t v2;
    struct s_144eb5520_1 *v3;
    struct s_144eb5520_2 *v4;
    struct s_144a0d990_33 *v5;

    v1 = (struct s_144a0d990_32 *)sub_144e24670(a2->f0x9c_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return v2;
    }
    v3 = (struct s_144eb5520_1 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    v4 = (struct s_144eb5520_2 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
    if (((v4 == NULL) | (v3 == NULL)) == 0) {
        v5 = (struct s_144a0d990_33 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), v3, v4);
        if (v5 == NULL || v5->f0x1b_8 != 0) {
            return sub_144a0dbe0(a1, a2);
        }
    }
    return 0;
}

void sub_144a0da40(struct class_1466b2bf0 *a1, struct s_144a0da40_1 *a2, uint64_t a3)
{
    uint128_t xmm0;
    struct s_144a0da40_32 *v1;
    struct s_144a0da40_33 *v2;
    struct s_144a0da40_34 *v3;
    uint128_t v4;

    v1 = (struct s_144a0da40_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v1->f0xd0_32 & 0x7ff) == 466) {
        sub_1449c6ef0(v1, 0x40000, (a3 & 0xffffffffffffff00) | 1);
    }
    v2 = (struct s_144a0da40_33 *)sub_144e24670(a2->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) != 0) {
            v3 = (struct s_144a0da40_34 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
            if (v3 != NULL) {
                v4 = sub_144a0db00(insert128(xmm0, v3->f0x24_16, 0, 16));
                sub_144a0db20(a1, a2, insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.9f), 0, 32), a1->f0x254_32 != 1); return;
            }
        }
    }
    return;
}

float sub_144a0db00(float a1)
{
    uint128_t v1;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v1);
    return f32_max_x86(as_f32((uint32_t)v1) * 1.3f, 17.5f);
}

void sub_144a0db20(struct class_1466b2bf0 *a1, struct s_144fe3470_1 *a2, uint128_t a3, uint8_t a4)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7, v9;
    bool v8;
    uint128_t local_38;

    sub_144fe3470(&local_38, a2, 1);
    v1 = (void *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v2 = local_38;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5;
    v8 = 1.1754944e-38f <= v5;
    if (a4 != 0) {
        v9 = 0.92f;
    } else {
        v9 = 0.94f;
    }
    sub_1453e5ef0(v1, insert128(a3, as_u32(f32_max_x86(as_f32((uint32_t)a3), as_f32((uint32_t)-(int32_t)v8 & as_u32(v7)) * v9)), 0, 32));
    return;
}

int32_t sub_144a0dbe0(struct class_1466b2bf0 *a1, struct s_144a0dbe0_1 *a2)
{
    uint64_t rbx;
    uint128_t xmm0;
    uint32_t v1, v2, v3, v7, v29;
    struct s_144a0dbe0_32 *v4;
    struct s_144a0dbe0_33 *v5;
    struct s_144a0dbe0_34 *v6;
    uint128_t v8, v9, v10, v11, v13, v15, v16, v17, v18, v24, v25, v26, v27, v28, v33, v34, v35, v36,
        v37, v38, v39;
    float v12, v19, v30, v40, v41;
    struct s_144a0dbe0_35 *v14;
    uint64_t v20, v31;
    struct s_144a0dbe0_36 *v21;
    struct s_144a0dbe0_37 *v22;
    bool v23;
    struct s_144a0dbe0_38 *v32;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x254_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 <= 6 && ((uint32_t)88 >> (v1 & 0x1f)) & 1), 1)) {
        return v2;
    }
    v3 = a2->f0x9c_32;
    local_e0 = (uint64_t)a2;
    v4 = (struct s_144a0dbe0_32 *)sub_144e24670(v3);
    if (v4 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144eb5740(v4->f0x5d0_16, v4->f0x5d8_16) == 0) {
        return v2;
    }
    v5 = (struct s_144a0dbe0_33 *)sub_144a0dff0(v3);
    if (v5 != NULL && (v5->f0x5d8_32 & 0x404) != 1024) {
        return 0;
    }
    v6 = (struct s_144a0dbe0_34 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v4)) + 96)), 17);
    if (v6 == NULL) {
        v7 = v1;
    } else {
        sub_144eb3690(&local_d8, v6->f0x9c_32);
        v8 = local_d8;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
        VCALL(v6, 138)(v6, &local_d8, 0);
        v14 = (struct s_144a0dbe0_35 *)local_e0;
        VCALL(v14, 138)(v14, &local_c8, 0);
        v15 = v_fsub32x4(local_d8, local_c8);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32(rsqrtss((uint32_t)v18));
        v20 = ((int8_t (*)(FD_ANYARGS))sub_1402ede60)(v14, v13, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32))) + 2.0f, 1.0f,   &xmm0);
        if ((uint8_t)v20 == 0) {
            return 0;
        }
        v7 = a1->f0x254_32;
    }
    v21 = (struct s_144a0dbe0_36 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v4)) + 1488)));
    v22 = (struct s_144a0dbe0_37 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v4)) + 1488)));
    if (((v22 == NULL) | (v21 == NULL)) != 0) {
        return 0;
    }
    if ((v21->f0xc_32 & 0x80000010) == 16) {
        return 0;
    }
    v23 = v7 == 5;
    if (!v23 && v21->f0x2c_8 > 2) {
        return 0;
    }
    v24 = sub_144a0db00(insert128(xmm0, v22->f0x24_16, 0, 16));
    sub_144fe3470(&local_d8, ((struct s_1400016d0_33 *)(local_e0)), 1);
    v25 = local_d8;
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > as_f32((uint32_t)v24) * as_f32((uint32_t)v24)) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(local_e0, 8.0f, 1.0f, 0.0f,   &v28);
    v2 = ((uint64_t)&local_d8 & 0xffffffffffffff00) | 1;
    v29 = (int16_t)v4->f0x6e8_16;
    v30 = 0.0f;
    do {
        if ((int32_t)v29 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v4)) + 1488)))) {
            return v2;
        }
        v31 = sub_144eb7050(((char *)((void *)v4)) + 1488, ((int32_t)v29 > 1 ? v29 : 1) - 1);
        v32 = (struct s_144a0dbe0_38 *)sub_144eb7050(((char *)((void *)v4)) + 1488, v29);
        if (v31 == 0 || v32 == NULL) {
            return v2;
        }
        if ((v32->f0xc_32 & 0x80000010) != 16 && (v23 || v32->f0x2c_8 <= 2)) goto continue_144a0df91;
        sub_144fe3470(&local_d8, ((struct s_1400016d0_33 *)(local_e0)), 1);
        v33 = local_d8;
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 25.0f) {
            return 0;
        }
    continue_144a0df91:
        v36 = v_fsub32x4(*(uint128_u *)v32, *(uint128_u *)v31);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32(rsqrtss((uint32_t)v39));
        v41 = v30 + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v39)), 0, 32) & insert128(v39, as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * as_f32((uint32_t)v39), 0.5f), v40, v40) * as_f32((uint32_t)v39)), 0, 32)));
        v29 = v29 + 1;
        v30 = v41;
    } while (!(v30 > as_f32((uint32_t)v28)));
    return v2;
}

void *sub_144a0dff0(uint32_t a1)
{
    struct s_144a0dff0_32 *v1;
    void *v2;
    struct s_144a0dff0_33 *v3;
    uint64_t v4;

    v1 = (struct s_144a0dff0_32 *)sub_14548bea0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_144a0dff0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x10a0_64;
        }
        v2 = (void *)(v4 == 0 ? v4 : v4 + 0x3580);
    }
    return v2;
}

void sub_144a0e030(struct class_1466b2bf0 *a1, void *a2)
{
    uint128_t v1;
    struct s_142a77fc0_0 *v2;
    void *v3;
    int16_t v4;
    struct s_14126ceb0_0 *v5;
    uint8_t local_94[4];
    uint8_t local_90[16];
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_50;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    sub_140936f40(local_90);
    sub_140b84d70(local_90, ((struct s_140b84d70_1 *)(&local_50)), 0);
    v2 = (struct s_142a77fc0_0 *)local_50;
    if (v2 == NULL) {
        *(uint128_t *)a2 = v1;
        return;
    }
    if ((uint8_t)sub_142a77fc0(v2) == 0) {
        *(uint128_t *)a2 = v1;
        return;
    }
    sub_142a777c0(((struct s_140594db0_1 *)(local_90)), v2);
    v3 = *(ptr_u *)&local_90[8];
    sub_142a77e50(v3, local_94, *(uint32_u *)v3 - 1);
    a1->f0x258_32 = *(uint32_u *)local_94;
    if ((a1->f0x25c_8 & 1) != 0) {
        sub_142a77e90(v3, a2);
        return;
    }
    *(uint32_u *)local_94 = 0xffffffff;
    local_68 = v1;
    if ((uint8_t)sub_14014cc50(&local_68, local_94, 0) != 0) {
        v4 = *(uint16_u *)local_94;
        if (v4 < *(uint16_u *)&g_14a951d10) {
            v5 = ((struct s_140de6b10_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v4 << 3))));
            if (v5 != NULL) {
                local_78 = v1;
                if (__builtin_expect(!!((uint8_t)sub_14126ceb0(v5, &local_78, 0) != 0), 0)) {
                    *(uint128_t *)a2 = v1;
                    return;
                }
            }
        }
    }
    v3 = *(ptr_u *)&local_90[8];
    sub_142a77e90(v3, a2);
    return;
}

int8_t sub_144a0e150(struct s_144a0e150_0 *a1)
{
    if ((a1->f0x143_8 & 4) == 0 || (a1->f0x2d9_8 & 2) == 0) {
        return 0;
    }
    return a1->f0x488_32 == 4;
}

int8_t sub_144a0e170(struct s_1449f78d0_0 *a1, struct s_1449f7c50_0 *a2)
{
    if ((uint8_t)sub_1449f78d0(a1, a2) == 0) {
        if ((uint8_t)sub_1449f7a90(a1, a2) == 0) {
            return sub_1449f7bf0(a1, a2);
        }
    }
    return 1;
}

uint64_t sub_144a0e1b0(struct s_144a0e1b0_0 *a1)
{
    uint64_t v1, v2, v7;
    uint128_t v3, v4, v5, v6;
    int32_t v8;
    uint64_t local_78;
    uint8_t local_68[16];

    v1 = sub_144e24670(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_144fe3470(local_68, a1, 0);
        VCALL(a1, 142)(a1, &local_78, 0);
        v3 = v_fmul32x4((uint128_t)local_78, (uint128_t)*(uint64_u *)local_68);
        v4 = *(uint128_t *)local_68;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = sub_14522b240(((void *)(v1 + 4288)), 3, 0.0f);
        v8 = v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & v_fcmp_olt32x4(0x41c80000, v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v2 = ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & (uint8_t)v7);
    }
    return v2;
}
