#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/camera/camera_1401017a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_14302b830.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/physics/physics_1455b8fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1464a6520__vf46(struct class_1464a6520 *self)
{
    struct class_146194cc0 *v1;
    struct s_1400ff5d0_32 *v2;
    int32_t v3, v4;
    uint8_t v5;
    struct s_1401004e0_0 *v6;
    struct s_1400ffa50_1 *v7;
    uint64_t v8, v9;

    self->f0xbec_8 = self->f0xbec_8 & 0xfd;
    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = (struct s_1400ff5d0_32 *)v1->vt->vf9(v1);
    v3 = self->f0xbec_32;
    v4 = v2->f0x2a8_32 == 1 ? v3 : (uint32_t)((uint8_t)v3 & 0xfa);
    v5 = (uint8_t)v4 & 0xfb;
    self->f0xbec_8 = v5;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 == NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v7 = (struct s_1400ffa50_1 *)sub_144fa45a0(((struct class_1464de9c0 *)(self)));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return (uint64_t)v7;
    }
    v8 = sub_144fa4c80(v7, 26);
    if ((uint8_t)v8 != 0) {
        return v8;
    }
    v9 = sub_140100c00(v6, v7);
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        v9 = sub_1401004e0(v6, v7, 0, 0);
        if ((uint8_t)v9 == 0) {
            v9 = sub_1400ff930(v6, v7, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v9 != 0) {
                return v9;
            }
        }
    }
    self->f0xbec_8 = self->f0xbec_8 | 4;
    return v9;
}

struct s_1400ff690_0 *sub_1400ff690(struct s_1400ff690_0 *a1, struct s_141029040_1 *a2, uint64_t a3, void *a4)
{
    uint128_t local_18;

    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 5;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 0;
    local_18 = *(uint128_t *)a4;
    sub_141029040(a1, a2, a3, &local_18);
    return a1;
}

int8_t class_1464e5b10::vf149(uint32_t a2)
{
    uint64_t rax;
    struct s_1401017a0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        rax = sub_1401017a0(v1, a2);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return 1;
        }
    }
    return (this->f0xdc_8 & 0x10) >> 4;
}

void sub_1400ff730(struct s_1400ff730_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_28);
    sub_144fa06a0(((struct s_1401013c0_1 *)(a1)), &local_38);
    v1 = v_fsub32x4(local_38, local_28);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v2, 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    a1->f0x48_32 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    a1->f0x4c_32 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return;
}

int8_t sub_1400ff7a0(struct s_1400ff7a0_0 *a1)
{
    struct s_1400ff7a0_32 *v1;
    struct s_1400ff7a0_33 *v2;
    uint64_t v3;
    uint8_t v4;

    if (__builtin_expect(!!((uint8_t)sub_1400ff800(a1->f0x24_32) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1400ff7a0_32 *)sub_144fa45a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1400ff7a0_33 *)sub_144eb3780(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0x18_8 & 0x20) == 0) {
        v3 = sub_140d23260(v1, 0);
        v4 = 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_1400ff800(int32_t a1)
{
    if (a1 > 1005518836) {
        if (a1 == 1005518837 || a1 == 1177797160) {
            return 1;
        }
    } else if (a1 == -1881609944 || a1 == 684530352) {
        return 1;
    }
    return 0;
}

int8_t class_1464a6520__vf149(struct class_1464a6520 *self)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1400ff830_32 *v3;
    struct s_1400ff830_33 *v4;
    uint8_t local_19;

    if (__builtin_expect(!!((self->f0xdc_8 & 0x10) == 0), 1)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_14ab56e38;
        v3 = (struct s_1400ff830_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(self)));
        if (__builtin_expect(!!(v2 == 0 || v3 == NULL), 0)) {
            if (self->f0xbe0_8 == 1 && (self->f0xbc0_8 & 0x20) != 0) {
                return 0;
            }
            return 1;
        }
        if (self->f0x988_32 == 1) {
            v4 = (struct s_1400ff830_33 *)sub_14546d520(((struct s_1400016d0_33 *)(v3)));
            if (v4 != NULL && (v4->f0xc4_8 & 4) != 0) {
                if ((uint8_t)sub_14003dfb0(((void *)(v2)), ((struct s_1400016d0_33 *)(v3))) != 0) {
                    if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(v3)), 19) != 0) {
                        return 0;
                    }
                }
            }
        }
        local_19 = 0;
        v3 = (struct s_1400ff830_32 *)self->vt->vf165(self, 1, &local_19);
        if ((uint8_t)(uint64_t)v3 == 0) {
            if (self->f0xbe0_8 == 1 && (self->f0xbc0_8 & 0x20) != 0) {
                return 0;
            }
            return 1;
        }
        if (local_19 != 0) {
            return 0;
        }
        v3 = (struct s_1400ff830_32 *)sub_140100030(self);
        if (v3 != NULL && (v3->f0xa5_8 & 0x40) != 0) {
            return 0;
        }
        if ((self->f0xbf4_8 & 0x14) != 0) {
            v3 = (struct s_1400ff830_32 *)sub_142ff6570(self->f0xbcc_32, 0);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return 0;
            }
        }
        if (self->f0xbe0_8 == 1 && (self->f0xbc0_8 & 0x20) != 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

int32_t sub_1400ff930(void *a1, struct s_1400ffa50_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_54;
    uint8_t local_50[44];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    sub_1400ffa50(&local_54, a2);
    v1 = local_54;
    if (v1 == 0) {
        v2 = a3;
    } else {
        *(ptr_u *)local_50 = a1;
        *(uint32_u *)&local_50[8] = 0xffffffff;
        *(uint64_u *)&local_50[24] = 1;
        *(uint32_u *)&local_50[32] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v4 = *(uint64_u *)v3;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            *(uint32_u *)&local_50[32] = 0;
        }
        *(uint32_u *)&local_50[36] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint64_u *)v3;
        }
        if (v4 == 0) {
            *(uint32_u *)&local_50[36] = 0;
        }
        *(uint32_u *)&local_50[40] = 0;
        *(ptr_u *)&local_50[16] = a2;
        v2 = sub_1400ffb50(v1, ((struct s_1400ffb50_1 *)(local_50)));
    }
    return v2;
}

void sub_1400ffa50(void *a1, struct s_1400ffa50_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v10;
    struct s_1400ffa50_32 *v2;
    struct s_1400ffa50_33 *v3;
    struct s_1400ffa50_34 *v7;
    uint64_t v9;
    uint8_t local_58[40];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        *(uint32_u *)a1 = 0;
    } else {
        v1 = a2->f0x30_32;
        if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
            *(uint32_u *)a1 = 0;
            if ((uint8_t)sub_14302b830(a1, a2) != 0) {
                return;
            }
        }
        v2 = (struct s_1400ffa50_32 *)a2->f0x20_64;
        v3 = (struct s_1400ffa50_33 *)sub_1410bf430(v2, 0);
        if (v3 != NULL && v3->f0x4_32 == -1) {
            v4 = v3->f0x8_32;
            if (v4 != 0) {
                v5 = v4;
                *(uint32_u *)a1 = v5;
                return;
            }
        }
        if (v2 == NULL) {
            v6 = 0;
        } else {
            v6 = v2->f0x68_32;
        }
        if (sub_140b49020(((struct s_140040120_33 *)(*(uint64_u *)&g_1499a9f98)), v6, 1, 0) == 0 && (uint8_t)v1 == 3) {
            v7 = (struct s_1400ffa50_34 *)sub_144e59150(a2->f0x9c_32);
            if (v7 != NULL) {
                sub_144ef63d0(((struct s_144ef63d0_0 *)(local_58)), v7);
                v8 = *(uint32_u *)(((char *)(sub_144ef6450(v7->f0x15c_16))) + 44);
                v9 = ((uint64_t)(sub_14136c410(a2->f0xf8_16, v8, ((struct s_140081f60_1 *)(local_58)))));
                if (v9 != 0) {
                    v10 = *(uint32_u *)v9;
                    if (v10 != 0) {
                        v5 = v10;
                        *(uint32_u *)a1 = v5;
                        return;
                    }
                }
            }
        }
        *(uint32_u *)a1 = v6;
    }
    return;
}

int32_t sub_1400ffb50(uint32_t a1, struct s_1400ffb50_1 *a2)
{
    struct s_140b49020_0 *v1;
    struct s_1400ffb50_32 *v2;
    struct s_1400ffb50_33 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v8, v9;

    v1 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1499a9f98));
    v2 = (struct s_1400ffb50_32 *)sub_140b49020(v1, a1, 1, 0);
    if ((a2->f0x18_8 & 0x10) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1400ffb50_33 *)sub_140b49020(v1, a1, 1, 1);
    }
    if (((uint64_t)v2 | (uint64_t)v3) == 0) {
        v2 = (struct s_1400ffb50_32 *)sub_1455b8fd0(v1, ((struct s_1455b8fd0_1 *)(a2->f0x10_64)), 0);
        v3 = (struct s_1400ffb50_33 *)sub_1455b8fd0(((struct s_140040120_33 *)(*(uint64_u *)&g_1499a9f98)), ((struct s_1455b8fd0_1 *)(a2->f0x10_64)), 1);
    }
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (((uint64_t)v3 | (uint64_t)v2) == 0) {
        return v4;
    }
    if (v2 != NULL) {
        if (v2->f0x10_16 != 0) {
            v5 = 0;
            v6 = 0;
            do {
                if ((uint8_t)sub_140b48d50(((struct s_140b48d50_0 *)(v2->f0x8_64 + v5)), a2) != 0) {
                    return v4;
                }
                v6 = v6 + 1;
                v5 = v5 + 40;
            } while (v6 < v2->f0x10_16);
        }
    }
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x10_16 == 0) {
        return 0;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = sub_140b48d50(((struct s_140b48d50_0 *)(v3->f0x8_64 + v7)), a2);
        v4 = v9;
        if ((uint8_t)v9 != 0) {
            return v4;
        }
        v8 = v8 + 1;
        v7 = v7 + 40;
    } while (v8 < v3->f0x10_16);
    return v4;
}

int32_t sub_1400ffc50(struct s_1400ffc50_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5, v8;
    struct s_1400ffc50_32 *v2;
    struct s_1400ffc50_33 *v3;
    struct s_1400ffc50_34 *v4;
    uint8_t v6;
    struct s_1400ffc50_35 *v7;
    uint128_t v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x12c4_8 != 0) {
        return v1;
    }
    v2 = (struct s_1400ffc50_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1400ffc50_33 *)sub_144da6540(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_1400ffc50_34 *)v3->f0x10b8_64;
    if (v4 == NULL || (v4->f0x14_8 & 8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143508040(v2)   != 0) {
        return 0;
    }
    v5 = a1->f0xfc0_32;
    v6 = a1->f0x1010_8;
    if ((uint8_t)sub_14501bbd0(v5, v6) == 0 || (a1->f0x106f_8 & 0x10) == 0) {
        return 0;
    }
    v7 = (struct s_1400ffc50_35 *)sub_1409cb7e0(v5, v6);
    if (v7 != NULL) {
        v8 = v7->f0x9c_32;
        if ((uint8_t)sub_144e72530(v8) == 0) {
            v9 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            local_48 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            local_38 = v9;
            if ((uint8_t)sub_143510f20(&local_38, &local_48, v8) != 0) {
                return v1;
            }
        }
    }
    return 0;
}

uint128_t sub_1400ffd30(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v7, v10;
    float v5, v6, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v2 = v_fsub32x4(local_48, local_58);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a3)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32), a3);
    v8 = as_f32((uint32_t)v7) + -2.5f;
    if (v8 != 0.0f) {
        v9 = v8 * 0.13333334f;
        v10 = ~insert128(v7, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
    } else {
        v10 = 0;
    }
    return v10;
}

uint64_t class_1464a6520__vf82(struct class_1464a6520 *self, void *a2)
{
    struct s_1400ffe30_32 *v1;
    uint64_t v2, v5, v8, v9, v11, v14;
    uint8_t v3, v20;
    uint128_t v4, v19;
    uint16_t v6, v10;
    void *v7, *v22;
    uint32_t v12, v13, v17, v18, v21;
    struct s_141029040_1 *v15;
    struct s_1400ffe30_33 *v16;
    uint128_t local_128;
    uint8_t local_118[81];
    uint8_t local_b8[64];

    v1 = (struct s_1400ffe30_32 *)sub_140100030(self);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (v1->f0x98_16 == 0) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(self->f0x464_32 != 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = self->vt->vf43(self);
    v3 = (uint8_t)((self->f0xd8_32 >> 13) & 1) & (uint8_t)v2;
    v4 = ((float (*)(FD_ANYARGS))sub_144fa4520)(self, *(uint64_u *)a2, v3,   &v5);
    v6 = v1->f0x98_16;
    if (v6 == 0) {
        return v5;
    }
    v7 = ((char *)((void *)self)) + 1136;
    v8 = 0;
    v9 = 0;
    v10 = v6;
    do {
        v11 = v1->f0x90_64 + v8;
        v12 = *(uint32_u *)v11;
        if (v12 == 0) goto continue_b12;
        v13 = self->f0x58_32;
        local_128 = 0;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) {
            v15 = NULL;
        } else {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) {
                v15 = NULL;
            } else {
                v17 = v16->f0x30_32;
                v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                if ((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0) {
                    v15 = (struct s_141029040_1 *)((uint32_t)v14 * v16->f0x8_32 + v16->f0x0_64);
                } else {
                    v15 = NULL;
                }
            }
        }
        sub_1400ff690(((struct s_1400ff690_0 *)(local_b8)), v15, v12, &local_128);
        v19 = *(uint64_u *)(v11 + 4);
        v20 = *(uint8_t *)(v11 + 12);
        sub_145072400(((struct s_1400ff690_0 *)(local_118)), ((struct s_1404e9720_34 *)(local_b8)));
        *(uint64_u *)&local_118[64] = v_select32x4(v_fcmp_olt32x4(0, v19), v19, v_shuffle32x4(0, v4, 4, 1, 2, 3));
        *(uint64_u *)&local_118[72] = 0;
        *(uint8_t *)&local_118[80] = v20;
        v21 = self->f0x464_32;
        self->f0x464_32 = v21 + 1;
        v22 = ((char *)(v7)) + (uint64_t)v21 * 96;
        sub_145072400(((struct s_1400ff690_0 *)(v22)), ((struct s_1404e9720_34 *)(local_118)));
        *(uint128_t *)(((char *)(v22)) + 64) = *(uint128_t *)&local_118[64];
        *(uint8_t *)(((char *)(v22)) + 80) = *(uint8_t *)&local_118[80];
        v10 = v1->f0x98_16;
    continue_b12:
        v9 = v9 + 1;
        v8 = v8 + 16;
    } while (v9 < v10);
    return (uint64_t)v1;
}

void *sub_140100030(struct s_140100030_0 *a1)
{
    struct s_144fa46c0_1 *v1;
    struct s_1400ff2c0_3 *v2;
    struct s_142feecc0_0 *v3;
    struct s_144fa46c0_0 *v4;
    uint128_t local_18;

    v1 = (struct s_144fa46c0_1 *)a1->f0xa28_64;
    v2 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(a1)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v4 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    local_18 = 0;
    return (void *)sub_144fa46c0(v4, v1, v3, v2, __unset(stack_28), __unset(stack_30));
}

uint64_t sub_140100070(void *a1, struct s_140100070_1 *a2, uint32_t a3, void *a4)
{
    struct s_140100070_32 *v1;
    uint8_t v2;
    struct s_1400746e0_0 *v3;
    struct s_142f95740_1 *v4;
    struct s_140100070_33 *v5;
    uint32_t v6, v8, v10, v21, v29, v30, v31;
    uint64_t v7, v18, v19, v20;
    float v9, v16, v27, v28;
    uint128_t v11, v12, v13, v14, v15, v17, v22, v23, v24, v25, v26;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = (struct s_140100070_32 *)sub_144fa4640(a3);
    v2 = a2 == NULL;
    if (((v1 == NULL) | v2) != 0) {
        v3 = (struct s_1400746e0_0 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
        *(uint32_u *)a1 = 0;
        return (uint64_t)v3;
    }
    v3 = (struct s_1400746e0_0 *)VCALL(v1, 81)(v1);
    if ((uint8_t)(uint64_t)v3 == 0) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v3;
    }
    v3 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v3;
    }
    if (a4 == NULL) {
        v4 = (struct s_142f95740_1 *)v3;
    } else {
        if ((a2->f0xa4_8 & 4) != 0) {
            v5 = ((struct s_140100070_33 *)(*(ptr_u *)&g_14ab7f650));
            v4 = (struct s_142f95740_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x328_64)), v5->f0x330_16, 0x6714a58a);
            if (v4 != NULL) {
                local_b8 = *(uint128_t *)(((char *)(a4)) + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_b8, local_a8, 138);
                sub_142f95740(a1, v4, local_a8, v1);
                v6 = *(uint32_u *)a1;
                *(uint32_u *)local_128 = 0xffffffff;
                v4 = (struct s_142f95740_1 *)sub_1400746e0(v3, v6, local_128);
                if ((uint8_t)(uint64_t)v4 != 0) {
                    if (*(uint32_u *)local_128 != -1) {
                        return (uint64_t)v4;
                    }
                }
            }
        } else {
            v4 = (struct s_142f95740_1 *)v3;
        }
        if (a2->f0x88_16 != 0) {
            local_c8 = *(uint128_t *)(((char *)(a4)) + 112);
            sub_144dc3790(&local_c8, &local_e8);
            local_12c = 0xffffffff;
            v7 = sub_1400746e0(v3, a2->f0x74_32, &local_12c);
            v8 = local_12c;
            if (((v8 != -1) & (uint8_t)v7) != 1) {
                local_130 = 0;
                v9 = 3.4028235e38f;
            } else {
                v10 = a2->f0x74_32;
                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_128 = 0x3f800000;
                *(uint32_u *)&local_128[20] = 0x3f800000;
                *(uint32_u *)&local_128[40] = 0x3f800000;
                local_130 = v10;
                VCALL(v1, 29)(v1, v8, local_128);
                v11 = v_fsub32x4(*(uint128_t *)&local_128[48], local_e8);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                sub_144f7ac60(&local_d8);
                v14 = v_shuffle32x4(v_fmul32x4(v11, local_d8), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                v9 = f32_fma(-v16, v16, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))));
            }
            if (a2->f0x88_16 != 0) {
                v17 = local_e8;
                v18 = 0;
                do {
                    v19 = v18 << 2;
                    v20 = sub_1400746e0(v3, *(uint32_u *)(a2->f0x80_64 + v19), &local_12c);
                    v21 = local_12c;
                    if (((v21 != -1) & (uint8_t)v20) != 1) goto continue_b18;
                    *(v256_u *)local_128 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_128 = 0x3f800000;
                    *(uint32_u *)&local_128[20] = 0x3f800000;
                    *(uint32_u *)&local_128[40] = 0x3f800000;
                    VCALL(v1, 29)(v1, v21, local_128);
                    v22 = v_fsub32x4(*(uint128_t *)&local_128[48], v17);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    sub_144f7ac60(&local_d8);
                    v25 = v_shuffle32x4(v_fmul32x4(v22, local_d8), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    v28 = f32_fma(-v27, v27, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
                    if (v9 > v28) {
                        local_130 = *(uint32_u *)(a2->f0x80_64 + v19);
                        v9 = v28;
                    }
                continue_b18:
                    v18 = v18 + 1;
                } while (v18 < a2->f0x88_16);
            }
            v29 = local_130;
            *(uint32_u *)a1 = v29;
            if (v29 != 0) {
                return v29;
            }
            v4 = (struct s_142f95740_1 *)(uint64_t)v29;
        }
    }
    v30 = a2->f0x74_32;
    if (v30 == 0) {
        v3 = (struct s_1400746e0_0 *)v4;
    } else {
        *(uint32_u *)local_128 = 0xffffffff;
        v3 = (struct s_1400746e0_0 *)sub_1400746e0(v3, v30, local_128);
        if ((uint8_t)(uint64_t)v3 != 0 && *(uint32_u *)local_128 != -1) {
            v31 = a2->f0x74_32;
            *(uint32_u *)a1 = v31;
            return v31;
        }
    }
    *(uint32_u *)a1 = 0;
    return (uint64_t)v3;
}

void sub_140100410(void *a1, void *a2, void *a3, struct s_140a35080_2 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    uint8_t local_138[258];

    v1 = a6;
    v2 = a5;
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[256] = 0;
    sub_144ed0120(local_138, 0, a2);
    sub_144ed0120(local_138, 1, a3);
    sub_144ed0120(local_138, 2, ((void *)(v2)));
    *(uint64_u *)&local_138[120] = v1;
    sub_140a35080(a1, ((struct s_1400704c0_1 *)(local_138)), a4);
    return;
}

int32_t sub_1401004e0(struct s_1401004e0_0 *a1, struct s_1401004e0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_1401004e0_32 *v1;
    struct s_1401004e0_37 *v2;
    struct s_1401004e0_33 *v3;
    struct s_1401004e0_34 *v4;
    uint8_t v5;
    struct s_1401004e0_35 *v6;
    struct s_1401004e0_1 *v7;
    struct s_1401004e0_36 *v8;
    uint64_t v9, v11, v12, v13;
    uint32_t v10, v14, v18;
    struct s_1410bf490_2 *v15;
    struct s_1401004e0_38 *v16;
    struct s_1401004e0_39 *v17;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_3c;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_1401004e0_32 *)sub_1450da490(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)sub_144fa4c80(a2, 15) != 0) {
                if (v1->f0x1050_64 == 0 || (a4 != 0 && (v1->f0x106d_8 & 0x10) != 0)) {
                    return 0;
                }
                v2 = (struct s_1401004e0_37 *)sub_1450da490(a1->f0x9c_32);
                if (v2 == NULL || (v2->f0x15_8 & 2) == 0) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((v1->f0x106c_8 & 0xc) != 0);
                }
                return 0;
            }
        }
        if (a3 != 0) {
            if (v1->f0x230_64 == 0) {
                if (v1->f0x248_32 == 0 && v1->f0x260_32 == 0 && v1->f0x278_32 == 0) goto L_b3;
            }
            v3 = (struct s_1401004e0_33 *)sub_1418bcb80(v1);
            if (v3 == NULL) {
                return 0;
            }
            v4 = (struct s_1401004e0_34 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = (struct s_1401004e0_35 *)v4->f0x138_64;
                if (v6 == NULL) {
                    v5 = 0;
                } else {
                    v5 = (v6->f0x52_8 & 0x10) >> 4;
                }
            }
            v7 = ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 ? a2 : NULL;
            sub_1440b7020(((struct s_141aeec50_1 *)(v3)), local_48, a1, v7);
            v8 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            sub_141aeedc0(((struct s_141aeec50_1 *)(v3)), &local_3c, a1, v7);
            v9 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v8->f0x8_64)), v8->f0x10_16, local_3c)));
            if (v5 == 0 && v9 != 0) {
                return 0;
            }
            v10 = v3->f0x100_32;
            if (v10 != 0) {
                v11 = v10;
                v12 = sub_140100770(a1, v11, 1, 0);
                return v12;
            }
            v13 = *(uint64_u *)local_48;
            local_40 = 0x3fffff;
            sub_1400bf810(v13, &local_40, 0);
            v14 = local_40;
            if ((~v14 & 0x3fffff) == 0) {
                v15 = NULL;
            } else {
                v15 = (struct s_1410bf490_2 *)sub_144e929d0(v14);
            }
            v16 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
            v17 = (struct s_1401004e0_39 *)sub_1410bf490(((struct s_1400ff550_0 *)(v16->f0x370_64)), v16->f0x378_16, v15, 0);
            if (v17 != NULL) {
                v18 = v17->f0x3c_32;
                if (v18 != 0) {
                    v11 = v18;
                    v12 = sub_140100770(a1, v11, 1, 0);
                    return v12;
                }
            }
        }
    }
L_b3:
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        sub_140100720(local_48, a2);
        v11 = *(uint32_u *)local_48;
        v12 = sub_140100770(a1, v11, 1, 0);
        return v12;
    }
    v11 = 0;
    v12 = sub_140100770(a1, v11, 1, 0);
    return v12;
}
