#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144ead3c0(struct s_144ead3c0_0 *a1, struct s_144ead3c0_1 *a2, uint64_t a3)
{
    struct s_144ead3c0_32 *v1;
    struct s_144ead3c0_33 *v2;
    int32_t v3;
    uint32_t v4;
    int64_t v5;
    uint64_t v6, v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144ead3c0_32 *)a1->f0x8_64;
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_144ead3c0_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0), 0)) {
                v3 = (int32_t)(a2->f0xd0_32 << 21) >> 21;
                if (__builtin_expect(!!(v3 < 300), 0)) {
                    if (v3 != 7 && v3 != 34 && v3 != 101) goto L_b5;
                } else {
                    v4 = v3 - 300;
                    if (v4 > 6) goto L_b5;
                    if (!(((uint32_t)73 >> (v4 & 0x1f)) & 1)) goto L_b5;
                }
            }
        }
    }
    a2->f0xc5_8 = a2->f0xc5_8 & 0xbf;
    VCALL(a2, 12)(a2, a3);
    if ((a2->f0xc5_8 & 0x40) != 0) {
        if ((uint8_t)sub_140482100(((struct class_1463ca1c0 *)(a2))) == 0) {
            a1->f0xc8_8 = a1->f0xc8_8 & 0xfd;
        }
    }
L_b5:
    if (__builtin_expect(!!((int32_t)a2->f0x68_32 < 1), 1)) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)((void *)a2)) + (v5 << 3) + 32);
        v7 = *(uint64_u *)(a1->f0x0_64 + 48);
        if (v7 != (uint64_t)class_1465f5b60__vf6) {
            ((fn_t)v7)(a1, v6);
        } else {
            class_1465f5b60__vf6((struct class_1465f5b60 *)a1, ((struct s_144ead3c0_1 *)(v6)));
        }
        v5 = v5 + 1;
    } while (v5 < (int32_t)a2->f0x68_32);
    return;
}

int8_t sub_144ead4e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return *(uint64_u *)((a1 & 0xfffffffffffffff0) + 56) == (uint64_t)a2;
}

uint64_t class_1466508f0::vf12(struct s_140088f00_0 *a2)
{
    return sub_144ead560(*(uint32_u *)(this->f0x10_64 + 156), a2);
}

void class_1465f5b60__vf6(struct class_1465f5b60 *self, struct s_144ead3c0_1 *a2)
{
    uint64_t r8;
    struct s_144ead510_32 *v1;
    struct s_144ead510_33 *v2;

    v1 = (struct s_144ead510_32 *)self->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_144ead510_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL && (int8_t)v2->f0x16d_8 < 0) {
            return;
        }
    }
    sub_144ead3c0(self, a2, r8); return;
}

uint64_t sub_144ead560(uint32_t a1, struct s_144ead560_1 *a2)
{
    struct s_144ead560_32 *v1;
    struct s_144ead560_33 *v2;
    uint64_t v3;

    v1 = (struct s_144ead560_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144ead560_33 *)v1->f0x6e70_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 24);
    if (v3 != (uint64_t)class_14647cd10__vf3) {
        v1 = (struct s_144ead560_32 *)((fn_t)v3)(v2, class_14647cd10__vf3);
    } else {
        v1 = (struct s_144ead560_32 *)((int32_t (*)(FD_ANYARGS))class_14647cd10__vf3)((struct class_14647cd10 *)v2, 0);
    }
    if ((uint8_t)(uint64_t)v1 != 0) {
        a2->f0x4_8 = 1;
    }
    return (uint64_t)v1;
}

struct s_140052c00_37 *class_1463c1d50::vf12(struct s_1400554e0_0 *a2)
{
    struct s_144ead5b0_32 *v1;
    struct s_144ead5b0_33 *v2;
    struct s_144ead5b0_16 *v3;

    v1 = (struct s_144ead5b0_32 *)this->f0x10_64;
    v2 = (struct s_144ead5b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_144ead670(((struct s_144ead670_0 *)(((char *)((void *)v2)) + 0x28e0)), v1);
    v3 = (struct s_144ead5b0_16 *)v2->f0x2688_64;
    if (v3 != NULL && v3->f0x30_32 != 1) {
        a2->f0x4_8 = 1;
    }
    return v3;
}

int32_t class_14647cd10__vf3(struct class_14647cd10 *self)
{
    uint32_t v1, v3;
    void *v2;
    uint8_t local_7708[30448];

    __chkstk();
    if (__builtin_expect(!!((self->f0x50_8 & 2) != 0), 0)) {
        self->f0x3c_8 = 1;
        v1 = self->f0x14_32;
        sub_144ecf9a0(v1, ((void *)(self->f0x18_64)));
        sub_144ecfad0(((struct s_144ecfa30_0 *)(local_7708)), ((struct s_14020ed90_0 *)(((char *)((void *)self)) + 16)));
        v2 = (void *)self->f0x48_64;
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 38))(v2);
        sub_144ecfa30(((struct s_144ecfa30_0 *)(local_7708)));
        self->f0x3c_8 = 0;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_144ead670(struct s_144ead670_0 *a1, struct s_144ead670_1 *a2)
{
    void *v1;
    uint64_t v2, v6, v9, v10;
    struct s_144ead670_32 *v3;
    uint128_t v4, v7, v11, v12, v13;
    struct s_144ead670_33 *v5;
    uint32_t v8;
    float v14, v15;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x380_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 152);
        if (__builtin_expect(!!(v2 != (uint64_t)sub_144eadc90), 0)) {
            ((fn_t)v2)(v1, a2, a1);
        } else {
            sub_144eadc90(__noarg, a2, a1);
        }
    }
    v3 = (struct s_144ead670_32 *)sub_144e63d10(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v5 = (struct s_144ead670_33 *)v3->f0x860_64;
        if (v5 == NULL) {
            sub_144e40a00(v3, local_88);
            v4 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v3)) + 2096));
        } else if ((v5->f0x1d_8 & 2) != 0) {
            v6 = v3->f0x688_64;
            local_90 = 0xffffffff00000000;
            *(uint64_u *)local_88 = v6;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
            v8 = (uint32_t)(uint16_t)v7 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_88, &local_90, v8) == 0) {
                sub_144e40a00(v3, local_88);
                v4 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v3)) + 2096));
            } else {
                sub_144e40a00(v3, local_88);
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v9 = local_90;
                local_78 = local_58;
                sub_14551dd20(v9, &local_48, &local_78, v8);
                v4 = v_fsub32x4(*(uint128_t *)local_88, local_48);
            }
        } else {
            sub_144e40a00(v3, local_88);
            v4 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)(((char *)((void *)v3)) + 2096));
        }
    }
    v10 = sub_144ead850(a2);
    v11 = v_fmul32x4(v4, v4);
    if ((uint8_t)v10 != 0) {
        v12 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    } else {
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    }
    v15 = as_f32(rsqrtss(as_u32(v14)));
    a1->f0x198_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    return;
}

int32_t sub_144ead850(struct s_144ead890_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ead8e0(a1, 1);
    if ((uint8_t)v1 == 0) {
        v1 = sub_144ead890(a1);
        if ((uint8_t)v1 == 0) {
            return sub_144eada10(a1);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_144ead890(struct s_144ead890_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x7ec1e531);
            v4 = v3;
        }
        v1 = (v2 != 0) & v4;
    }
    return v1;
}

int32_t sub_144ead8e0(struct s_144ead8e0_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    uint64_t v1;
    uint32_t v2;
    struct s_144ead8e0_32 *v3;

    if ((uint8_t)sub_144ead980(a1) == 0) {
        return 0;
    }
    if (a2 != 0) {
        v1 = sub_144eadac0(a1, 0);
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
        if ((uint8_t)sub_144ead940(a1->f0x9c_32) != 0) {
            return v2;
        }
    }
    v3 = (struct s_144ead8e0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return (uint32_t)v3->f0xec8_8;
    }
    return 0;
}

int32_t sub_144ead940(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x5b754813);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != 0) & (uint8_t)v2);
}

int32_t sub_144ead980(struct s_144ead980_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_144fb8950_0 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    v3 = (struct s_144fb8950_0 *)sub_144fab120(a1->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_140066da0(v3) != 0) {
            return v2;
        }
        if ((uint8_t)sub_144eadaa0(v3) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_144ead9e0(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144ead9f0(a1) ^ 1;
    return v1;
}

int8_t sub_144ead9f0(uint32_t a1)
{
    return (a1 != 0xf6a70676) & (a1 != 0);
}

int32_t sub_144eada10(struct s_144eada10_0 *a1)
{
    uint32_t v1, v5;
    struct s_144eada10_32 *v2, *v3, *v4;
    uint64_t v6;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144eada10_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = (struct s_144eada10_32 *)__clobbered_rcx;
            v4 = v2;
        } else {
            v5 = v2->f0x14_32;
            v6 = sub_144eada70(v5, v2->f0x40_8, 4);
            if ((uint8_t)v6 != 0) {
                v3 = (struct s_144eada10_32 *)(uint64_t)v5;
                v4 = (struct s_144eada10_32 *)((v6 & 0xffffffffffffff00) | 1);
            } else {
                v4 = (struct s_144eada10_32 *)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v2, 4, 4);
                v3 = v2;
            }
        }
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v4);
    }
    return v1;
}

int8_t sub_144eada70(uint32_t a1, uint8_t a2, uint32_t a3)
{
    return (a1 == a3) & (a2 ^ 1);
}

int8_t sub_144eada80(struct s_144eada80_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x18_32 != a2), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x40_8 != 0), 0)) {
        return 1;
    }
    return a1->f0x14_32 != a2;
}

int8_t sub_144eadaa0(struct s_144fb8950_0 *a1)
{
    struct s_144eadaa0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144eadaa0_32 *)sub_144fb8950(a1);
    v2 = *(uint8_t *)(((char *)(sub_144db6300(v1->f0x20_64, v1->f0x28_64))) + 61);
    return v2;
}

int32_t sub_144eadac0(struct s_144eadac0_0 *a1, uint32_t a2)
{
    struct s_144eadac0_33 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_140066b50_0 *v6;
    void *v7;
    uint8_t local_24[4];

    v1 = (struct s_144eadac0_33 *)sub_144d9f7c0(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 0)) {
        v3 = v1->f0x149c_32;
        if (v3 != 0) {
            if (v3 - 1 <= 3) goto L_b7;
            if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), local_24, 0, 0)) != 0) goto L_b7;
        }
        if ((uint8_t)sub_144eadc30(((struct class_1462e6510 *)(a1))) == 0) {
            if ((uint8_t)sub_144ead940(a1->f0x9c_32) == 0) {
                return 0;
            }
        }
    }
L_b7:
    v4 = sub_144e6ea40(a1->f0x9c_32);
    if (v4 == 0) {
        v5 = v4;
    } else {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = sub_140066b50(v6, 0x16b5102bc);
        if ((uint8_t)v5 != 0 || (uint8_t)a2 != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | ((v4 != 0) & (uint8_t)v5);
        }
        v5 = sub_140066b50(v6, 0x6b5102bc);
        if (__builtin_expect(!!(!v2 && (uint8_t)v5 == 0), 1)) {
            v7 = ((char *)((void *)v1)) + 8144;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v5 = sub_140066d60(((struct s_140030170_0 *)(v7)), 0x171acc5b, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v4 != 0) & (uint8_t)v5);
}

int32_t sub_144eadc30(struct s_144eadc30_0 *a1)
{
    uint64_t rsi;
    uint64_t rax;
    uint64_t v1, v3;
    struct s_140066b50_0 *v2;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    }
    rax = sub_144e6ea40(a1->f0x9c_32);
    if (rax != 0) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(rax)));
        v3 = sub_140066b50(v2, 0x1a4b10595);
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            rax = (v3 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
        }
        rax = sub_140066b50(v2, 0xa7580441);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
}

uint64_t sub_144eadc90(uint64_t a1, struct s_144eadc90_1 *a2, void *a3)
{
    struct s_144eadd50_3 *v1;
    uint64_t v2;

    v1 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(a2->f0x38_64)));
    if (*(uint8_t *)(((char *)(a3)) + 912) != 1 || *(uint8_t *)(((char *)(a3)) + 1024) != 1) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_144eadd20(((struct s_140066dc0_0 *)(((char *)(a3)) + 928)), v1);
    }
    if (*(uint8_t *)(((char *)(a3)) + 1056) == 1 && *(uint8_t *)(((char *)(a3)) + 1168) == 1) {
        v2 = sub_144eadd20(((struct s_140066dc0_0 *)(((char *)(a3)) + 1072)), v1);
    }
    if (*(uint8_t *)(((char *)(a3)) + 1200) != 1 || *(uint8_t *)(((char *)(a3)) + 1312) != 1) {
        return v2;
    }
    return sub_144eadd20(((struct s_140066dc0_0 *)(((char *)(a3)) + 1216)), v1);
}

uint64_t sub_144eadd20(struct s_144eadd20_0 *a1, struct s_144eadd50_3 *a2)
{
    uint8_t v1;

    v1 = a1->f0x24_8;
    sub_140066dc0(a1);
    return sub_144eadd50(a1, a1, v1, a2);
}
