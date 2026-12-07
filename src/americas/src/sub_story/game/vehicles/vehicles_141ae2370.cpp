#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/text/text_1418a3020.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270c710.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_1449e1340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"
#include "americas/src/sub_story/game/system/system_1458300f0.h"

int32_t class_14653ad30::vf28()
{
    struct s_141ae2370_32 *v1;
    struct s_141ae2370_33 *v2;
    struct s_141637680_0 *v3;
    uint64_t v4;
    struct s_141ae2370_34 *v5;
    uint32_t v6;
    uint128_t local_38;

    v1 = (struct s_141ae2370_32 *)this->f0x10_64;
    v2 = (struct s_141ae2370_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14501bf10(v2) == 0) {
        return 1;
    }
    if (sub_141ae2af0(this->f0x158_32) == 0) {
        return 1;
    }
    if ((this->f0x1d4_8 & 0x20) == 0) {
        if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(this)), 18) == 0) {
            v3 = (struct s_141637680_0 *)sub_140fa3a60(v1);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = sub_141637680(v3);
                if (v4 != 0) {
                    this->f0x1d4_8 = this->f0x1d4_8 | 0x20;
                    v5 = (struct s_141ae2370_34 *)sub_1418a3020(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
                    if (v5 != NULL) {
                        local_38 = *(uint128_t *)(v4 + 16);
                        sub_1449e1340(((struct class_1463ca1c0 *)(v5)), &local_38);
                        v6 = v5->f0x140_32;
                        if (!((v6 >> 18) & 1)) {
                            v5->f0x140_32 = v6 | 0x40000;
                        }
                        v5->f0x904_8 = 1;
                    }
                }
            }
        }
    }
    sub_141ae2830(this);
    sub_141ae2df0(this);
    sub_141ae2b70(this);
    sub_141ae24a0(this);
    sub_141ae24e0(this);
    sub_141ae2580(this);
    sub_141ae26d0(this);
    v2->f0x39_8 = v2->f0x39_8 | 0x10;
    return 0;
}

void sub_141ae24a0(struct class_14653ad30 *a1)
{
    uint64_t v1;

    v1 = sub_14176f160(*(uint32_u *)(a1->f0x10_64 + 156));
    a1->f0x1d4_16 = (a1->f0x1d4_32 & 0xfffffffb) + ((uint64_t)(uint8_t)v1 << 2);
    return;
}

void sub_141ae24e0(struct class_14653ad30 *a1)
{
    uint16_t v1;

    v1 = a1->f0x1d4_16;
    a1->f0x1d4_16 = (uint32_t)v1 & 0xfffffff7;
    if (__builtin_expect(!!(!(12.0f > a1->f0x1a0_f32)), 1)) {
        return;
    }
    if (!(144.0f > a1->f0x1b4_f32)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141ae29e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32) == 0), 1)) {
        if (!(12.0f > a1->f0x19c_f32)) {
            return;
        }
        if (!(144.0f > a1->f0x1b0_f32)) {
            return;
        }
    }
    a1->f0x1d4_16 = v1 | 8;
    return;
}

uint64_t sub_141ae2580(struct class_14653ad30 *a1)
{
    uint32_t v1, v6, v9;
    struct s_141ae2580_32 *v2;
    void *v3, *v4;
    uint64_t v5;
    struct s_142d4aac0_1 *v7;
    struct s_141ae2580_33 *v8;
    struct s_141ae2580_34 *v10;
    struct s_141ae2580_35 *v11;
    struct s_141ae2580_36 *v12;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0xc0000) {
        return v1;
    }
    v2 = (struct s_141ae2580_32 *)sub_144f200a0(a1->f0x158_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)sub_144f3aef0(v2->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = ((char *)(v3)) + 16;
    v5 = sub_1450e52e0(v4, 145);
    v6 = *(uint32_u *)&g_14abbef40;
    if (*(uint32_u *)&g_1492dc6a8 + (uint32_t)v5 > v6) {
        return v5;
    }
    v7 = (struct s_142d4aac0_1 *)((void * (*)(FD_ANYARGS))sub_141ae2ab0)(a1->f0x158_32, 145);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = (struct s_141ae2580_33 *)a1->f0x10_64;
    v9 = v8->f0x9c_32;
    v10 = (struct s_141ae2580_34 *)sub_144dd7510(v9);
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = (struct s_141ae2580_35 *)sub_144fe39f0(v10->f0x9c_32);
    if (v11 == NULL) {
        return (uint64_t)v11;
    }
    v12 = (struct s_141ae2580_36 *)sub_144eb7510(((struct class_146628a10 *)(v11->f0x78_64)), 507);
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    if ((v12->f0x268_8 & 4) == 0) {
        return (uint64_t)v12;
    }
    v2 = (struct s_141ae2580_32 *)sub_14075afb0(v2->f0x9c_32, v8, 1);
    if ((uint32_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141ae2580_32 *)sub_141097450((uint32_t)(uint64_t)v2, 13);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_141ae2580_32 *)sub_144dd30d0(v9);
        if (v2 != NULL) {
            v2 = (struct s_141ae2580_32 *)sub_140870ba0(v4, 145, v6, (uint32_t)v5);
            if ((uint32_t)v5 == (uint32_t)(uint64_t)v2) {
                return sub_142d4aac0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v7);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_141ae26d0(struct class_14653ad30 *a1)
{
    uint32_t v1, v4, v9;
    struct s_141ae26d0_32 *v2;
    struct s_141ae26d0_37 *v3;
    struct s_141ae26d0_33 *v5;
    struct s_141ae26d0_34 *v6;
    void *v7;
    uint64_t v8, v13;
    struct s_141ae26d0_35 *v10;
    struct s_141ae26d0_36 *v11;
    int32_t v12;
    struct s_141ae26d0_38 *v14;

    v1 = a1->f0x1d4_32;
    v2 = (struct s_141ae26d0_32 *)a1->f0x10_64;
    if ((v1 >> 8) & 1) {
        v3 = (struct s_141ae26d0_37 *)sub_1418a3020(v2, a1->f0xd0_32);
        if (v3 == NULL) {
            v4 = v1 & 0xfeff;
        } else if (v3->f0x8f2_16 == 3 || v3->f0x8f0_16 == 3) {
            v4 = v1;
        } else {
            v4 = v1 & 0xfeff;
        }
    } else {
        v4 = v1;
    }
    a1->f0x1d4_16 = v4 & 0xff7f;
    v5 = (struct s_141ae26d0_33 *)sub_144dd7510(v2->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_141ae26d0_34 *)sub_144eb3780(v5->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)((void *)v6)) + 64;
    v8 = sub_144db6280(v6->f0x8_64);
    v9 = 0;
    for (;;) {
    continue_b4:
        if (v9 == (uint32_t)v8) break;
        v10 = (struct s_141ae26d0_35 *)sub_144db6390(v7, v9);
        if (__builtin_expect(!!((((void *)v10 == v2) | (v10 == NULL)) == 0), 0)) {
            v11 = (struct s_141ae26d0_36 *)sub_144da10f0(v10->f0x9c_32);
            if (v11 == NULL) {
                v9 = v9 + 1;
            } else if ((v11->f0x3c3_8 & 8) == 0) {
                v9 = v9 + 1;
            } else {
                v12 = v11->f0x3b8_32;
                if (v12 < 1) {
                    v9 = v9 + 1;
                } else {
                    v13 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v11)) + (v13 << 2) + 850) << 16 == 0x19b0000) break;
                        v13 = v13 + 1;
                        if ((uint64_t)v12 == v13) {
                            v9 = v9 + 1;
                            goto continue_b4;
                        }
                    }
                    v14 = (struct s_141ae26d0_38 *)sub_144f3ea40(((struct class_146628a10 *)(v11->f0x650_64)), 411);
                    if (v14 == NULL) {
                        v9 = v9 + 1;
                    } else {
                        if ((v14->f0x1cc_8 & 4) != 0) {
                            a1->f0x1d4_16 = v4 | 0x80;
                            break;
                        }
                        v9 = v9 + 1;
                    }
                }
            }
        } else {
            v9 = v9 + 1;
        }
    }
    return;
}

void sub_141ae2830(struct class_14653ad30 *a1)
{
    uint128_t v1, v6;
    uint16_t v2;
    uint32_t v3, v5;
    uint8_t v4;

    ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)), 56,   &v1);
    v2 = a1->f0x1d4_16;
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v1), 0.0f) || f32_unordered(as_f32((uint32_t)v1), 0.0f)), 0)) {
        if (((uint8_t)v2 & 0x10) != 0) {
            a1->f0x1d4_16 = v2 & 0xffef;
            a1->f0x1b8_32 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_1458300f0)(a1, 56);
        }
    } else {
        a1->f0x1d4_16 = (uint32_t)v2 | 0x10;
    }
    if ((uint8_t)sub_141ae2a20(a1) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a1->f0x1c8_f32 = a1->f0x1c8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    v3 = a1->f0x1d4_32;
    v4 = (uint8_t)sub_141ae29e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32);
    v5 = v4 | (v3 & 0xfffffffe);
    a1->f0x1d4_16 = v5;
    if (((~v4 | (uint8_t)v3) & 1) == 0) {
        v6 = sub_1458300f0(a1);
    } else {
        if (((((uint8_t)v3 & 1) == 0) | v4) == 0) {
            if (((uint8_t)v3 & 2) != 0) {
                a1->f0x1d4_16 = v5 & 0xfffd;
                a1->f0x1c8_32 = 0;
                return;
            }
            a1->f0x1b8_32 = 0;
            return;
        }
        if (v4 != 0) {
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v6 = (uint128_t)as_u32(a1->f0x1b8_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    }
    a1->f0x1b8_32 = v6;
    return;
}

int8_t sub_141ae29e0(struct s_1418a3020_0 *a1, uint32_t a2)
{
    struct s_141ae29e0_32 *v1;

    if ((a2 & 0x1fc0000) == 0xc0000) {
        v1 = (struct s_141ae29e0_32 *)sub_1418a3020(a1, a2);
        if (v1 != NULL) {
            return (v1->f0xd0_32 & 0x1fc0000) == 0x180000;
        }
    }
    return 0;
}

int8_t sub_141ae2a20(struct s_141ae2a20_0 *a1)
{
    struct s_141ae2a20_33 *v1;
    uint8_t v2;

    if ((a1->f0x1d4_8 & 0x10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)))), 72) != 0) {
        return 0;
    }
    v1 = (struct s_141ae2a20_33 *)((void * (*)(FD_ANYARGS))sub_141ae2ab0)(a1->f0x158_32, 72);
    if (v1 != NULL) {
        v2 = v1->f0xfa_8;
        if (v2 != 0) {
            if (v2 > 14) goto L_b10;
            if (!(((uint32_t)0x718c >> ((uint32_t)v2 & 0x1f)) & 1)) goto L_b10;
        }
        if (v2 <= 11) {
            return 1;
        }
    }
L_b10:
    v1 = (struct s_141ae2a20_33 *)sub_14581b4e0(v1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    return 0;
}

void *sub_141ae2ab0(uint32_t a1)
{
    struct s_141ae2ab0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141ae2ab0_32 *)sub_141ae2af0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        if (v2 == 2) {
            return (void *)v1;
        }
        if (v2 == 3) {
            return ((void *)(sub_144dd7510(v1->f0x9c_32)));
        }
    }
    return NULL;
}

uint64_t sub_141ae2af0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_141ae2af0_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
            if (__builtin_expect(!!(((uint32_t)28 >> (*(uint32_u *)(((char *)(v6)) + 48) & 0x1f)) & 1), 1)) {
                return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1406497b0)(v6, 28)));
            }
        }
    }
    return 0;
}

void sub_141ae2b70(struct class_14653ad30 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141ae2b70_33 *v3;
    void *v6, *v7;
    uint8_t v8;
    struct s_141ae2b70_39 *v9;
    float v10, v14;
    struct s_141ae2b70_37 *v11;
    struct s_141ae2b70_38 *v12;
    struct s_140872830_3 *v13;
    uint128_t v15, v16, v17, v18;
    struct s_1450cb0e0_0 *v19;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = a1->f0x158_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 != 3) {
        if (__builtin_expect(!!(v8 != 2), 1)) {
            return;
        }
        v9 = (struct s_141ae2b70_39 *)sub_144eb3780(*(uint32_u *)(((char *)(v7)) + 156));
        if (v9 == NULL) {
            return;
        }
        if (v9->f0x41_8 == 0) {
            return;
        }
    } else if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v7)) + 156)) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = a1->f0x1c4_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x1c4_f32 = v10;
    if (*(float_u *)&g_1492dc69c > v10) {
        return;
    }
    v11 = (struct s_141ae2b70_37 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    v12 = (struct s_141ae2b70_38 *)sub_144e9dbe0(v11->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451ba590(v12->f0x60_8) == 0) {
        return;
    }
    v13 = (struct s_140872830_3 *)sub_141ae2af0(a1->f0x158_32);
    if (v13 == NULL) {
        return;
    }
    local_1d8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
    sub_144dc3790(&local_1d8, &local_1b8);
    v14 = *(float_u *)&g_1492dc6a0;
    local_1e8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
    v15 = (uint128_t)as_u32(v14 * v14);
    sub_144dc3790(&local_1e8, &local_1c8);
    v16 = v_fsub32x4(local_1b8, local_1c8);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        ((struct class_14625dc00 *)((struct class_14625dc00 *)&local_168))->ctor_2(v11, v13);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
        a1->f0x1c4_32 = 0;
        local_168 = (uint64_t)&g_1467149b0;
        v19 = (struct s_1450cb0e0_0 *)local_68;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    }
    return;
}

void sub_141ae2df0(struct class_14653ad30 *a1)
{
    struct s_141ae2df0_33 *v1;
    struct s_141ae2df0_34 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v29, v30, v38, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_144e40a00_0 *v7;
    float v27, v28, v31, v32, v33, v36, v39;
    bool v34, v41;
    struct s_141ae2df0_35 *v35;
    struct s_141ae2df0_36 *v37;
    struct s_141ae2df0_37 *v40;
    struct s_144fe3410_0 *v42;
    struct s_141ae2df0_38 *v55;
    struct s_141ae2df0_39 *v56;
    uint32_t v57, v58;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_141ae2df0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_e8, &local_b8);
    v2 = (struct s_141ae2df0_34 *)sub_141ae2af0(a1->f0x158_32);
    local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_f8, &local_c8);
    v3 = v_shuffle32x4(v_fsub32x4(local_c8, local_b8), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    a1->f0x194_32 = v6;
    v7 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        *(uint128_t *)local_108 = 0;
        v8 = 0;
    } else {
        sub_144e40a00(v7, local_108);
        v8 = *(uint128_t *)local_108;
    }
    *(uint32_u *)&local_108[8] = 0;
    v9 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v10 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v11 = v_fmul32x4(v10, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v9), 0, 0, 1, 6, 3);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v3, rsqrtps(v6));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22), v_fmul32x4(rsqrtps(v22), v10), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19) & v_fmul32x4(v16, rsqrtps(v19)))), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    a1->f0x198_32 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v26))), 0, 32));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    a1->f0x1a0_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_d8);
    v29 = local_d8;
    local_110 = 0x41f00000;
    v30 = v_fmul32x4(v29, v29);
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    v33 = f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31;
    v34 = 1.1754944e-38f <= v31;
    v35 = (struct s_141ae2df0_35 *)sub_145056860(v1->f0x9c_32);
    if (__builtin_expect(!!(v35 == NULL), 0)) {
        sub_1405cd7e0(v1, local_10c, &local_110);
        v36 = as_f32(local_110);
    } else {
        v37 = (struct s_141ae2df0_36 *)v35->f0x18_64;
        if (__builtin_expect(!!(v37 == NULL), 0)) {
            v36 = as_f32((uint32_t)sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v35)) + 16))));
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v35->f0x8c_f32 * v37->f0x9c_f32,   &v38);
            v36 = as_f32((uint32_t)v38);
        }
    }
    v39 = as_f32((uint32_t)-(int32_t)v34 & as_u32(v33));
    a1->f0x1a4_f32 = f32_max_x86(0.0f, v36 - v39);
    a1->f0x1a8_32 = 0;
    v40 = (struct s_141ae2df0_37 *)sub_141ae2ab0(a1->f0x158_32);
    v41 = v40 == NULL;
    if (!v41) {
        v42 = (struct s_144fe3410_0 *)sub_144ec2d10(v40->f0x9c_32);
        if (v42 != NULL) {
            a1->f0x1a8_32 = (uint32_t)sub_144fe3410(v42);
        }
    }
    v43 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), 0, 0, 1, 6, 3);
    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_shuffle32x4(v_fmul32x4(v23, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(v48, rsqrtps(v51))), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    a1->f0x1ac_32 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v54))), 0, 32));
    v55 = (struct s_141ae2df0_38 *)sub_144e24670(v1->f0x9c_32);
    if (__builtin_expect(!!(v41), 0)) {
        v56 = NULL;
    } else {
        v56 = (struct s_141ae2df0_39 *)sub_144e24670(v40->f0x9c_32);
    }
    a1->f0x19c_f32 = v39;
    if (v55 == NULL) {
        v57 = 0;
    } else {
        v57 = v55->f0x109c_32;
    }
    a1->f0x1b0_32 = v57;
    if (v56 == NULL) {
        v58 = 0;
    } else {
        v58 = v56->f0x109c_32;
    }
    a1->f0x1b4_32 = v58;
    return;
}
