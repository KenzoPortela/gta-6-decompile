#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/camera/camera_144ceb590.h"
#include "americas/src/sub_story/game/camera/camera_144ceb5a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1408a9ba0_16 *sub_1408a9ba0(struct s_1408a9ba0_0 *a1, struct s_1408a9d80_0 *a2)
{
    struct s_1400746e0_0 *v1;
    struct s_1408a9ba0_40 *v2;
    struct s_1408a9ba0_41 *v3;
    struct s_1408a9ba0_42 *v4;
    struct s_1408a9ba0_43 *v5;
    struct s_1408a9ba0_35 *v6;
    struct s_1408a9ba0_36 *v7;
    struct s_1408a9ba0_37 *v8;
    struct s_1408a9ba0_38 *v9;
    uint8_t v10;
    struct s_1408a9ba0_39 *v11;
    uint32_t v12;
    struct s_1408a9ba0_16 *v13;
    uint8_t local_24[4];

    v1 = (struct s_1400746e0_0 *)sub_144e29fc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x6c8_64 + 56) + 152) + 128));
    sub_1408a9fb0(a2, 11);
    if ((a1->f0xa9d_8 & 2) == 0) {
        sub_1408aa210(a1, a2, v1);
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 6, 3,   &v2);
        v2->f0x38_32 = 0xa49bbd43;
        v2->f0x10_16 = 5;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 7, 3,   &v3);
        v3->f0x38_32 = 0xb35aba83;
        v3->f0x10_16 = 5;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 9, 3,   &v4);
        v4->f0x38_32 = 0xf612b4ca;
        v4->f0x10_16 = 5;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 10, 3,   &v5);
        v5->f0x38_32 = 0x998ce12d;
        v5->f0x10_16 = 5;
        sub_1408aa040(a2, v1);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 3,   &v6);
        v6->f0x38_32 = 0xa78f21ea;
        v6->f0x10_16 = 8;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 3,   &v7);
        v7->f0x38_32 = 0x4f97de8b;
        v7->f0x10_16 = 3;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 3,   &v8);
        v8->f0x38_32 = 0xa49bbd43;
        v8->f0x10_16 = 5;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 3,   &v9);
        v9->f0x38_32 = 0xb35aba83;
        v9->f0x10_16 = 5;
    }
    if ((uint8_t)sub_1400746e0(v1, 0x7e92b994, local_24) == 0) {
        v10 = a1->f0xa9d_8;
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 3,   &v11);
        if ((v10 & 8) == 0) {
            v11->f0x38_32 = 0xe573d531;
            v12 = 0xd9ebf9ca;
        } else {
            v11->f0x38_32 = 0xa44e7bf4;
            v12 = 0x37a6da11;
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 4, 3,   &v11);
        v11->f0x38_32 = 0x7e92b994;
        v12 = 0xc5ae0503;
    }
    v11->f0x10_16 = 5;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 5, 3,   &v13);
    v13->f0x38_32 = v12;
    v13->f0x10_16 = 5;
    return v13;
}

__regs_t sub_1408a9d80(struct s_1408a9d80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v6;
    struct class_146676d00 *v3;
    uint128_t v4, v8, v12;
    void *v5, *v7, *v11, *v15;
    v256_t v9, v10, v13, v14;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    if ((uint8_t)a3 != 3) {
        v1 = (uint8_t)a3;
        v2 = *(int32_u *)(g_14676d380 + (v1 << 2)) + (uint64_t)g_14676d380;
        switch (v1) {
        case 0:
            v3 = (struct class_146676d00 *)((void * (*)(FD_ANYARGS))sub_1408a9f50)(32,   &v4);
            if (v3 == NULL) {
                *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint16_t)a2 << 3)) = v3;
                return __regs(  (uint64_t)v3,   v4);
            }
            v3->f0x8_64 = (uint64_t)&v3->f0x18_64;
            v3->f0x10_16 = 1;
            v3->f0x12_8 = v3->f0x12_8 & 0xc0;
            v3->vt = (void *)&g_146676d00;
            v3->f0x18_64 = 0xffffffff;
            *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint16_t)a2 << 3)) = v3;
            return __regs(  (uint64_t)v3,   v4);
        case 1: case 3:
            v3 = (struct class_146676d00 *)((void * (*)(FD_ANYARGS))sub_1408a9f50)(48,   &v4);
            if (v3 == NULL) {
                *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint16_t)a2 << 3)) = v3;
                return __regs(  (uint64_t)v3,   v4);
            }
            v3->f0x8_64 = (uint64_t)&v3->f0x18_64;
            v3->f0x10_16 = 2;
            v3->f0x12_8 = (v3->f0x12_8 & 0xc0) + 1;
            *(uint64_u *)((void *)v3 + 32) = 0;
            v5 = (void *)v3 + 40;
            *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
            v3->f0x18_64 = 0xffffffffffffffff;
            v6 = (uint64_t)&g_146676d20;
            break;
        case 2:
            v3 = (struct class_146676d00 *)((void * (*)(FD_ANYARGS))sub_1408a9f50)(48,   &v4);
            if (v3 == NULL) {
                *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint16_t)a2 << 3)) = v3;
                return __regs(  (uint64_t)v3,   v4);
            }
            v3->f0x8_64 = (uint64_t)&v3->f0x18_64;
            v3->f0x10_16 = 3;
            v3->f0x12_8 = (v3->f0x12_8 & 0xc0) | 2;
            *(uint32_u *)((void *)v3 + 40) = 0;
            v7 = (void *)v3 + 44;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
            v3->f0x18_64 = 0xffffffffffffffff;
            *(uint64_u *)((void *)v3 + 32) = 0xffffffff;
            v6 = (uint64_t)&g_146676d40;
            break;
        case 4:
            v3 = (struct class_146676d00 *)((void * (*)(FD_ANYARGS))sub_1408a9f50)(104,   &v8,   &v4);
            if (v3 == NULL) {
                *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint16_t)a2 << 3)) = v3;
                return __regs(  (uint64_t)v3,   v4);
            }
            v9 = concat256_128(v8, v4);
            v10 = v_eq32x8(v9, v9);
            v3->f0x8_64 = (uint64_t)&v3->f0x18_64;
            v3->f0x10_16 = 0;
            v3->f0x12_8 = (v3->f0x12_8 & 0xc0) | 4;
            *(uint64_u *)((void *)v3 + 88) = 0;
            v11 = (void *)v3 + 96;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
            *(v256_u *)&v3->f0x18_64 = v10;
            *(v256_u *)((void *)v3 + 56) = v10;
            v6 = (uint64_t)&g_146676d80;
            v4 = trunc128_256(v10);
            break;
        default:
            __indirect_jump(__undef64(),   v2,   g_14676d380,   a2,   (uint32_t)a2,   a1,   a3,   r9,   r10,   r11);
        }
    } else {
        v3 = (struct class_146676d00 *)((void * (*)(FD_ANYARGS))sub_1408a9f50)(72,   &v12,   &v4);
        if (v3 == NULL) {
            *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint16_t)a2 << 3)) = v3;
            return __regs(  (uint64_t)v3,   v4);
        }
        v13 = concat256_128(v12, v4);
        v14 = v_eq32x8(v13, v13);
        v3->f0x8_64 = (uint64_t)&v3->f0x18_64;
        v3->f0x10_16 = 0;
        v3->f0x12_8 = (v3->f0x12_8 & 0xc0) | 3;
        *(uint64_u *)((void *)v3 + 56) = 0;
        v15 = (void *)v3 + 64;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
        *(v256_u *)&v3->f0x18_64 = v14;
        v6 = (uint64_t)&g_146676d60;
        v4 = trunc128_256(v14);
    }
    v3->vt = (void *)v6;
    *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint16_t)a2 << 3)) = v3;
    return __regs(  (uint64_t)v3,   v4);
}

void *sub_1408a9f50(uint64_t a1)
{
    uint64_t v1;

    sub_140004b40(&g_149e44fd0);
    v1 = sub_144dd62a0(&g_149e44ff0, a1, 16, 0);
    if (v1 == 0) {
        v1 = sub_144d9c140(16, a1);
    }
    sub_144d9dab0(&g_149e44fd0);
    return (void *)v1;
}

void sub_1408a9fb0(struct s_1408a9fb0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    if (a1->f0x4_32 >= a2 || a1->f0x0_32 >= a2) {
        v1 = (void *)a1->f0x8_64;
        v2 = (uint64_t)a2 << 3;
    } else {
        v2 = (uint64_t)a2 << 3;
        v1 = (void *)sub_144d9c140(8, v2);
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            memcpy(v1, a1->f0x8_64, (uint64_t)v3 << 3);
        }
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = a2;
    }
    a1->f0x4_32 = a2;
    memset(v1, 0, v2); return;
}

void sub_1408aa040(struct s_1408a9d80_0 *a1, struct s_140266500_0 *a2)
{
    v256_t v1;
    uint32_t v2;
    uint16_t v3;
    struct s_1408aa040_34 *v4;
    uint8_t local_20[6];

    if (*(int32_u *)&g_14abbeba0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14abbeba0);
        if (*(uint32_u *)&g_14abbeba0 == -1) {
            v1 = *(v256_u *)&g_146724ed0;
            *(uint64_u *)&g_14abbeb78 = 0x800000008;
            *(v256_u *)&g_14abbeb80 = v1;
            atexit(sub_144ceb590);
            sub_1455db934(&g_14abbeba0);
        }
    }
    sub_1408aa110(local_20, a2);
    v2 = *(uint32_u *)local_20;
    if (v2 != 0) {
        v3 = *(uint16_u *)&local_20[4];
        if (v3 <= 8) {
            ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a1, 8, 3,   &v4);
            v4->f0x38_32 = v2;
            v4->f0x10_16 = v3;
        }
    }
    return;
}

void sub_1408aa110(struct s_1408aa110_0 *a1, struct s_140266500_0 *a2)
{
    uint32_t v1;
    uint16_t v2;
    struct s_1408aa110_32 *v3;

    if (a2 == NULL) {
        v1 = 0;
        v2 = 8;
    } else {
        v3 = (struct s_1408aa110_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbeb9c);
        if (v3 == NULL) {
            v3 = (struct s_1408aa110_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbeb98);
            if (v3 == NULL) {
                v3 = (struct s_1408aa110_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbeb94);
                if (v3 == NULL) {
                    v3 = (struct s_1408aa110_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbeb90);
                    if (v3 == NULL) {
                        v3 = (struct s_1408aa110_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbeb8c);
                        if (v3 == NULL) {
                            v3 = (struct s_1408aa110_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbeb88);
                            if (v3 == NULL) {
                                v3 = (struct s_1408aa110_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbeb84);
                                if (v3 == NULL) {
                                    v3 = (struct s_1408aa110_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbeb80);
                                    if (v3 == NULL) {
                                        v1 = 0;
                                        v2 = 0;
                                        goto L_b19;
                                    }
                                    v2 = 1;
                                } else {
                                    v2 = 2;
                                }
                            } else {
                                v2 = 3;
                            }
                        } else {
                            v2 = 4;
                        }
                    } else {
                        v2 = 5;
                    }
                } else {
                    v2 = 6;
                }
            } else {
                v2 = 7;
            }
        } else {
            v2 = 8;
        }
        v1 = v3->f0x1c_32;
    }
L_b19:
    a1->f0x0_32 = v1;
    a1->f0x4_16 = v2;
    return;
}

void sub_1408aa210(struct s_1408aa210_0 *a1, struct s_1408a9d80_0 *a2, struct s_140266500_0 *a3)
{
    uint32_t v1;
    uint16_t v2, v3;
    struct s_1408aa210_34 *v4;
    uint8_t v5;
    uint64_t v6;
    void *v7, *v8, *v9;
    uint8_t local_30[6];

    if (*(int32_u *)&g_14abbebc0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14abbebc0);
        if (*(uint32_u *)&g_14abbebc0 == -1) {
            *(uint64_u *)&g_14abbeba4 = 0x500000005;
            *(uint32_u *)&g_14abbebbc = 0xfa0cc6e4;
            *(uint64_u *)&g_14abbebac = 0xe07293b041e5d6a1;
            *(uint64_u *)((void *)&g_14abbebac + 8) = 0x2b3fa955f242374f;
            atexit(sub_144ceb5a0);
            sub_1455db934(&g_14abbebc0);
        }
    }
    sub_1408aa330(local_30, a3);
    v1 = *(uint32_u *)local_30;
    if (v1 != 0) {
        v2 = *(uint16_u *)&local_30[4];
        if (v2 <= 8) {
            v3 = (uint32_t)v2 + 1;
            ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 3,   &v4);
            v4->f0x38_32 = v1;
            v4->f0x10_16 = v3;
            v5 = a1->f0xa9d_8 & 8;
            v6 = (uint32_t)(v5 >> 3) << 5;
            ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, (uint8_t)(4 - (v5 == 0)),   &v7);
            v8 = v7 + v6;
            *(uint32_u *)(v8 + 56) = 0x34c53e77;
            *(uint32_u *)(v8 + 60) = v1;
            v9 = v8 + 64;
            *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfe;
        }
    }
    return;
}

void sub_1408aa330(struct s_1408aa330_0 *a1, struct s_140266500_0 *a2)
{
    uint32_t v1;
    uint16_t v2;
    struct s_1408aa330_32 *v3;

    if (a2 == NULL) {
        v1 = 0;
        v2 = 5;
    } else {
        v3 = (struct s_1408aa330_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbebbc);
        if (v3 == NULL) {
            v3 = (struct s_1408aa330_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbebb8);
            if (v3 == NULL) {
                v3 = (struct s_1408aa330_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbebb4);
                if (v3 == NULL) {
                    v3 = (struct s_1408aa330_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbebb0);
                    if (v3 == NULL) {
                        v3 = (struct s_1408aa330_32 *)sub_140266500(a2, *(uint32_u *)&g_14abbebac);
                        if (v3 == NULL) {
                            v1 = 0;
                            v2 = 0;
                            goto L_b13;
                        }
                        v2 = 1;
                    } else {
                        v2 = 2;
                    }
                } else {
                    v2 = 3;
                }
            } else {
                v2 = 4;
            }
        } else {
            v2 = 5;
        }
        v1 = v3->f0x1c_32;
    }
L_b13:
    a1->f0x0_32 = v1;
    a1->f0x4_16 = v2;
    return;
}
