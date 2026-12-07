#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/physics/physics_14124ca80.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5270.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/camera/camera_142f7f190.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e0c0.h"

void class_14633efb0::vf3(struct s_14000a5e0_0 *a2)
{
    uint32_t v1, v2, v5;
    struct s_141430000_32 *v3;
    uint8_t v4;

    v1 = this->f0x8_32;
    v2 = this->f0xc_32;
    v3 = (struct s_141430000_32 *)a2->f0x8_64;
    v4 = (uint32_t)1 << (v3->f0x30_8 & 0x1f);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((v4 & 0x1c) != 0) {
            if (this->f0x10_8 == 1) {
                sub_141430730(v3, v1, v2); return;
            }
            sub_142f7f190(v3, v1, v2); return;
        }
    } else if ((v4 & 0x1c) != 0) {
        v5 = v3->f0x9c_32;
        if (this->f0x10_8 == 1) {
            sub_1414300b0(v5, v1); return;
        }
        sub_141430060(v5, v1); return;
    }
    return;
}

void sub_141430060(uint32_t a1, uint32_t a2)
{
    struct s_141430060_32 *v1;

    v1 = (struct s_141430060_32 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141430090(((void *)(v1->f0x1e0_64)), a2); return;
}

void sub_141430090(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_1414300a0(a1, a2); return;
    }
    return;
}

int32_t sub_1414300a0(void *a1, uint32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 2248) = 0;
    return a2;
}

void sub_1414300b0(uint32_t a1, uint32_t a2)
{
    struct s_1414300b0_32 *v1;

    v1 = (struct s_1414300b0_32 *)sub_140a0aa60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1414300e0(((void *)(v1->f0x1e0_64)), a2); return;
}

void sub_1414300e0(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_1414300f0(a1, a2); return;
    }
    return;
}

int32_t sub_1414300f0(void *a1, uint32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 2480) = 0;
    return a2;
}

uint64_t class_14633edd0::vf3(struct s_141430100_1 *a2)
{
    struct s_141430100_32 *v1;
    uint32_t v2, v4, v5, v9;
    uint64_t v3, v6;
    uint8_t v7;
    struct s_141430100_33 *v8;

    v1 = (struct s_141430100_32 *)a2->f0x8_64;
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(!(((uint32_t)28 >> (v2 & 0x1f)) & 1)), 0)) {
        return v2;
    }
    if (this->f0xb_8 == 1) {
        return sub_141430200(v1);
    }
    v3 = a2->f0x0_64;
    if (this->f0xc_8 != 0) {
        v4 = v3;
    } else {
        v4 = this->f0x8_16;
    }
    sub_141430210(v1, (uint16_t)(((uint16_t)v4 < 0xffea ? v4 : (uint32_t)(((uint64_t)v4 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v4 + 22))) + 1), this->f0xd_8);
    sub_141430390(v1, 41, (this->f0xa_8 ^ 1) | (this->f0xd_8 != 0), 0);
    v5 = v1->f0x9c_32;
    v6 = ((uint64_t)(sub_144de6230(v5)));
    v7 = (v6 == v3) | (v6 == 0);
    if (__builtin_expect(!!(v7 != 0), 0)) {
        return (v6 & 0xffffffffffffff00) | v7;
    }
    v8 = (struct s_141430100_33 *)sub_140a0aa60(v5);
    if (v8 != NULL) {
        v9 = v8->f0x180_32;
        if (!((v9 >> 21) & 1)) {
            v8->f0x180_32 = v9 | 0x200000;
            if ((v8->f0x198_64 | v8->f0x188_64) != 0) {
                return ((fn_t)v8->f0x1a0_64)(((char *)((void *)v8)) + 392, 21);
            }
        }
    }
    return (uint64_t)v8;
}

uint64_t sub_141430200(struct s_141430270_0 *a1)
{
    return ((uint64_t)(sub_141430270(a1, 0)).reg[0]);
}

void sub_141430210(struct s_141430210_0 *a1, uint16_t a2, uint8_t a3)
{
    struct s_141430210_32 *v1;

    if (a1 == NULL) {
        return;
    }
    sub_141430270(a1, 1);
    if (a2 != 0) {
        if ((uint8_t)sub_141430260(a2) == 0) {
            v1 = (struct s_141430210_32 *)sub_140a0aa60(a1->f0x9c_32);
            if (v1 != NULL) {
                v1->f0x318_16 = a2;
                v1->f0x320_8 = a3;
            }
        }
    }
    return;
}

int8_t sub_141430260(uint16_t a1)
{
    return a1 > 0xffea;
}

__regs_t sub_141430270(struct s_141430270_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    void *rax;
    struct s_141430270_32 *v1;
    uint32_t v2, v4;
    void *v3, *v5;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (struct s_141430270_32 *)sub_140a0aa60(a1->f0x9c_32);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (v1 != NULL) {
            v2 = v1->f0x180_32;
            if ((v2 >> 8) & 1) {
                v1->f0x180_32 = v2 & 0xfffffeff;
                if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                    v3 = ((char *)((void *)v1)) + 392;
                    ((fn_t)v1->f0x1a0_64)(v3, 8,   &xmm0);
                }
            }
        }
    } else {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            ((void (*)(FD_ANYARGS))sub_14052a0c0)(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5,   &xmm0);
            v1 = (struct s_141430270_32 *)sub_140a0aa60(a1->f0x9c_32);
            if (v1 == NULL) goto L_b5;
        }
        v4 = v1->f0x180_32;
        if (__builtin_expect(!!(!((v4 >> 8) & 1)), 0)) {
            v1->f0x180_32 = v4 | 0x100;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                v5 = ((char *)((void *)v1)) + 392;
                ((fn_t)v1->f0x1a0_64)(v5, 8,   &xmm0);
            }
        }
    }
L_b5:
    rax = (void *)sub_1450da490(a1->f0x9c_32);
    if (__builtin_expect(!!(rax != NULL), 0)) {
        return __tailcall(sub_14003d1e0(((struct s_14003d1e0_0 *)(((char *)(rax)) + 3120))));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

uint64_t sub_141430390(struct s_141430390_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14052a0c0_0 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v12;
    uint32_t v5, v11;
    void *v9, *v13;

    v1 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
    v2 = a2;
    if (a4 != 0) {
        v3 = ((uint64_t)(sub_141ac5270(v1, a1)));
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = v3 + ((uint64_t)(a2 >> 6) << 3) + 288;
            *(uint64_u *)v4 = (*(uint64_u *)v4 & ~((uint64_t)1 << (v2 & 0x3f))) | (((uint64_t)1 << ((uint8_t)a2 & 0x3f)) & -(uint64_t)a3);
        }
    } else {
        v5 = a1->f0x9c_32;
        v6 = a3;
        v7 = v6 << 32;
        if ((uint8_t)sub_1451a3820(v5) == 0) {
            v3 = sub_140651480(v1, a1, 34, 0, 1, 5);
            if (v3 != 0) {
                v8 = *(uint64_u *)(v3 + 112);
                v9 = (void *)((v3 + 31) & 0xfffffffffffffff0);
                if (v8 != 0) {
                    ((fn_t)v8)(v9);
                }
                if (v9 != NULL) {
                    *(uint64_u *)v9 = v7 | v2;
                    *(ptr_u *)(((char *)(v9)) + 8) = a1;
                }
                *(ptr_u *)(v3 + 96) = (void *)sub_142f7ef20;
                *(ptr_u *)(v3 + 104) = (void *)sub_1408d04c0;
                *(ptr_u *)(v3 + 112) = (void *)sub_140004380;
            }
        } else {
            v3 = ((uint64_t)(sub_140a0aa60(v5)));
            v10 = v3 + ((uint64_t)(a2 >> 6) << 3) + 288;
            *(uint64_u *)v10 = (*(uint64_u *)v10 & ~((uint64_t)1 << (v2 & 0x3f))) | (((uint64_t)1 << ((uint8_t)a2 & 0x3f)) & -v6);
        }
    }
    if (a2 != 13) {
        return v3;
    }
    v11 = a1->f0x9c_32;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1451a3890(v11) == 0), 1)) {
            v3 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 33, 0, 1, 5);
            if (v3 == 0) {
                return v3;
            }
            v12 = *(uint64_u *)(v3 + 112);
            v13 = (void *)((v3 + 31) & 0xfffffffffffffff0);
            if (v12 != 0) {
                ((fn_t)v12)(v13);
            }
            if (v13 != NULL) {
                *(ptr_u *)(((char *)(v13)) + 8) = a1;
            }
            *(ptr_u *)(v3 + 96) = (void *)sub_142f7ef80;
            *(ptr_u *)(v3 + 104) = (void *)sub_1408d04c0;
            *(ptr_u *)(v3 + 112) = (void *)sub_140004380;
            return (uint64_t)sub_142f7ef80;
        }
        v3 = ((uint64_t)(sub_1450da490(v11)));
    } else {
        v3 = ((uint64_t)(sub_1450da490(v11)));
        if (v3 == 0) {
            return v3;
        }
    }
    return sub_14575e0c0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 240))), v3);
}

uint64_t class_14633ee90::vf3(struct s_1414305d0_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v2;
    struct s_1414305d0_33 *v3;
    struct s_1414305d0_32 *v4, *v9;
    uint32_t v5, v6, v10;
    uint64_t v7;
    void *v8;

    v1 = this->f0x8_8;
    a2->f0x14_8 = v1;
    v2 = v1 ^ 1;
    v3 = (struct s_1414305d0_33 *)((rax & 0xffffffffffffff00) | v2);
    a2->f0x15_8 = v2;
    if (__builtin_expect(!!(this->f0x9_8 == 1), 0)) {
        v4 = (struct s_1414305d0_32 *)a2->f0x8_64;
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            if (((uint32_t)28 >> (v5 & 0x1f)) & 1) {
                v6 = v4->f0x9c_32;
                if ((uint8_t)sub_1451a3820(v6) == 0) {
                    v3 = (struct s_1414305d0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v4, 34, 0, 1, 5);
                    if (v3 != NULL) {
                        v7 = *(uint64_u *)(((char *)((void *)v3)) + 112);
                        v8 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
                        if (v7 != 0) {
                            ((fn_t)v7)(v8, a2);
                        }
                        if (v8 != NULL) {
                            *(ptr_u *)(((char *)(v8)) + 8) = v4;
                        }
                        *(ptr_u *)(((char *)((void *)v3)) + 96) = (void *)sub_142f7e6d0;
                        *(ptr_u *)(((char *)((void *)v3)) + 104) = (void *)sub_1408d04c0;
                        *(ptr_u *)(((char *)((void *)v3)) + 112) = (void *)sub_140004380;
                        v3 = (struct s_1414305d0_33 *)sub_142f7e6d0;
                    }
                } else {
                    v3 = (struct s_1414305d0_33 *)sub_140a0aa60(v6);
                    v3->f0x2b0_8 = 1;
                }
            } else {
                v3 = (struct s_1414305d0_33 *)(uint64_t)v5;
            }
        }
    }
    if (a2->f0x18_8 != 1) {
        return (uint64_t)v3;
    }
    v9 = (struct s_1414305d0_32 *)a2->f0x8_64;
    if (v9 != NULL) {
        v10 = v9->f0x30_32;
        if (((uint32_t)28 >> (v10 & 0x1f)) & 1) {
            sub_141430390(v9, 22, this->f0x8_8, 0);
            v3 = (struct s_1414305d0_33 *)sub_14509ce30(v9, this->f0x8_8, 0, 0);
            if ((uint8_t)(uint64_t)v3 != 0) {
                return ((uint64_t)(sub_141430800(v9, 24, 1, 0)));
            }
        } else {
            v3 = (struct s_1414305d0_33 *)(uint64_t)v10;
        }
    }
    return (uint64_t)v3;
}

void sub_141430730(struct s_141430730_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_141430730_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v1) != 0) {
        sub_1440cbcc0(((struct s_141bffd90_0 *)(sub_140a0aa60(v1))), a2, a3); return;
    }
    v2 = (struct s_141430730_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 34, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
        *(uint32_u *)(((char *)(v4)) + 4) = a3;
        *(ptr_u *)(((char *)(v4)) + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_142ff2ee0;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
