#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145050010.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_140165c30.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_1401964e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140997850.h"
#include "americas/src/sub_story/game/audio/audio_140fd77c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_145050010(void *a1, uint16_t a2, uint8_t a3, void *a4)
{
    struct s_145050010_32 *v1, *v2, *v5;
    uint64_t v3, v6, v7;
    bool v4;
    uint32_t v8;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = ((struct class_1465a9450 *)(*(ptr_u *)a1));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   == 0) {
            sub_140195f10(((struct class_1465a9450 *)(*(uint64_u *)a1)), 1); return;
        }
    }
    *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    v2 = ((struct class_1465a9450 *)(*(ptr_u *)a1));
    v3 = *(uint64_u *)(v2->f0x0_64 + 56);
    v4 = v3 == (uint64_t)sub_144e89130;
    if (__builtin_expect(!!(!v4), 1)) {
        if (v3 == (uint64_t)class_1465fb960__vf7) {
            ((uint64_t (*)(FD_ANYARGS))class_1465fb960__vf7)((struct class_1465fb960 *)v2, 224);
        } else if (!v4) {
            ((fn_t)v3)(v2, sub_144e89130);
        }
    }
    v5 = ((struct class_1465a9450 *)(*(ptr_u *)a1));
    v6 = *(uint64_u *)(v5->f0x0_64 + 232);
    if (v6 != (uint64_t)sub_145050110) {
        v7 = ((fn_t)v6)(v5, sub_145050110);
    } else {
        v7 = sub_145050110(v5, ((uint64_t)(sub_145050110)));
    }
    if ((uint8_t)v7 != 0) {
        v8 = *(uint32_u *)&g_149e635d4;
        *(uint32_u *)&g_149e635d4 = v8 + 1;
        *(uint16_u *)(g_149e635d8 + ((uint64_t)v8 << 1)) = a2;
    }
    sub_140195f10(((struct class_1465a9450 *)(*(uint64_u *)a1)), 1); return;
}

uint64_t class_1465fb960__vf7(struct class_1465fb960 *self)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_145050430(self, &local_28);
    *(uint128_t *)(((char *)((void *)self)) + 304) = local_28;
    return v1;
}

int32_t sub_145050110(struct s_145050110_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v6, v7;
    uint32_t v2, v5;
    struct s_145050110_32 *v3;
    struct s_145050110_33 *v8;

    v1 = *(uint64_u *)(a1->f0x0_64 + 280);
    if (!(v1 != (uint64_t)class_1465fb190__vf35)) {
        v3 = (struct s_145050110_32 *)((void * (*)(FD_ANYARGS))class_1465fb190__vf35)((struct class_1465fb190 *)a1, 0);
    } else {
        if (v1 == (uint64_t)sub_140997850) {
            v2 = 0;
            goto L_b4;
        }
        v3 = (struct s_145050110_32 *)((fn_t)v1)(a1, 1);
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_1450903f0(v3->f0xc_32) != 0) {
            v2 = 1;
        } else if ((uint8_t)sub_145050280(v3) != 0) {
            v2 = 1;
        } else {
            v2 = (uint8_t)sub_1450502a0(v3);
        }
    } else {
        v2 = 0;
    }
L_b4:
    v4 = *(uint64_u *)(a1->f0x0_64 + 288);
    if (__builtin_expect(!!(v4 == (uint64_t)sub_14503f490), 0)) {
        v5 = 0;
        if ((v5 | v2) != 0) {
            return 0;
        }
        return ((struct class_146650250 *)((struct class_146650250 *)a1))->vf29();
    }
    if (__builtin_expect(!!(v4 != (uint64_t)class_1465a9450__vf36), 0)) {
        v6 = ((fn_t)v4)(a1, 1);
    } else {
        v6 = ((uint64_t)(class_1465a9450__vf36((struct class_1465a9450 *)a1, 1)));
    }
    if (v6 == 0) {
        v5 = 0;
        if ((v5 | v2) != 0) {
            return 0;
        }
        return ((struct class_146650250 *)((struct class_146650250 *)a1))->vf29();
    }
    v7 = *(uint64_u *)(a1->f0x0_64 + 288);
    if (__builtin_expect(!!(v7 != (uint64_t)class_1465a9450__vf36), 0)) {
        v8 = (struct s_145050110_33 *)((fn_t)v7)(a1, 1);
    } else {
        v8 = (struct s_145050110_33 *)class_1465a9450__vf36((struct class_1465a9450 *)a1, 1);
    }
    v5 = v8->f0xc_32 != 0;
    if ((v5 | v2) != 0) {
        return 0;
    }
    return ((struct class_146650250 *)((struct class_146650250 *)a1))->vf29();
}

void *class_1465fb190__vf35(struct class_1465fb190 *self)
{
    uint64_t v1, v4;
    bool v2;
    struct s_144dd9c90_0 *v3;

    v1 = (uint64_t)self->vt->vf44__purecall;
    v2 = v1 == (uint64_t)sub_14504c120;
    if (v2 || v2) {
        v3 = ((struct class_146629d10 *)(((char *)((void *)self)) + 304));
    } else if (v1 != (uint64_t)class_1465fb960__vf44) {
        v3 = (struct s_144dd9c90_0 *)((fn_t)v1)(self, class_1465fb960__vf44);
    } else {
        v3 = ((struct class_146629d10 *)(((char *)((void *)self)) + 336));
    }
    v4 = ((uint64_t)(sub_144dd9c70(v3, 0x461e92af)));
    return (void *)(v4 != 0 ? v4 + 0x38a0 : v4);
}

int8_t sub_145050280(void *a1)
{
    bool v1;

    v1 = (uint32_t)sub_140196350(((struct s_140001550_33 *)(((char *)(a1)) + 1040))) != -1;
    return v1;
}

int8_t sub_1450502a0(void *a1)
{
    bool v1;

    v1 = (uint32_t)sub_140196350(((struct s_140001550_33 *)(((char *)(a1)) + 6168))) != -1;
    return v1;
}

void *class_1465a9450__vf36(struct class_1465a9450 *self, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144dd9c90_0 *v3;

    v1 = (uint64_t)self->vt->vf44__purecall;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = ((uint64_t)(sub_1452cd000(((struct class_1461d2350 *)(((fn_t)v1)(self))), 0xe41402ca)));
    } else {
        if (__builtin_expect(!!(v1 != (uint64_t)sub_14504c120), 0)) {
            v3 = (struct s_144dd9c90_0 *)((fn_t)v1)(self, sub_14504c120);
        } else {
            v3 = ((struct class_146629d10 *)(((char *)((void *)self)) + 304));
        }
        v2 = ((uint64_t)(sub_144dd9c70(v3, 0xe41402ca)));
    }
    return (void *)(v2 == 0 ? v2 : v2 + 464);
}

int8_t class_146650250::vf29()
{
    uint8_t v1, v2, v4;
    uint32_t v3, v6, v7, v8, v11;
    uint32_t v5;
    uint64_t v9, v10;
    uint32_t local_3c;

    v1 = this->f0xa4_8;
    v2 = (this->f0xa0_16 == 0xffff) | ((uint8_t)(v1 - 1) < 2);
    if (__builtin_expect(!!((v2 == 1 && v1 != 0) || v2 != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 1;
    }
    v3 = *(uint32_u *)&g_14aa31a7c;
    if (*(uint64_u *)&g_149e38b30 == 0) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_1401964e0(this);
    }
    v5 = this->f0x50_32;
    v6 = this->f0x14_32;
    v7 = this->f0x24_32;
    v8 = this->f0x34_32;
    local_3c = v5;
    v9 = this->sub_140196ad0();
    v10 = this->sub_140196a70();
    if (v4 == 0 && (uint8_t)v10 == 0) {
        if (v6 == 0 && v7 == 0 && v8 == 0 && v5 <= 0 && (uint8_t)v9 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf23)(this)   == 0) {
                v11 = this->f0x8_32;
                return (v3 - this->f0xc_32 >= v11) | (v11 == 0);
            }
        }
    }
    if (this->f0x8_32 != 0) {
        this->f0xc_32 = v3;
    }
    return 0;
}

uint64_t sub_145050430(struct class_1465fb960 *a1, void *a2)
{
    struct s_145050430_32 *v1;
    uint32_t v2, v6, v8, v11, v13, v17;
    struct s_145050430_34 *v3;
    uint128_t v4, v5;
    uint8_t v7, v9, v12, v14, v18;
    struct s_145050430_33 *v10;
    void *v15, *v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145050430_32 *)a1->f0x340_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4_32 & 3;
        if (v2 == 1) {
            v3 = (struct s_145050430_34 *)a1->f0x3c8_64;
            if (v3 == NULL) {
                v1 = (struct s_145050430_32 *)a1->f0x290_64;
                if (v1 == NULL) goto L_b2;
                v1 = ((struct s_1400f9050_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 832)));
                if (v1 == NULL) goto L_b2;
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_48, &local_78);
                v4 = local_78;
                v5 = v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            } else {
                v1 = (struct s_145050430_32 *)v3->f0x10_64;
                if (v1 == NULL) goto L_b2;
                local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_38, &local_78);
                v4 = local_78;
                v5 = v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            }
            v6 = movemask32x4(v5);
            v7 = ~(uint8_t)v6;
            v1 = (struct s_145050430_32 *)(((uint64_t)v6 & 0xffffffffffffff00) | v7);
            if ((v7 & 7) == 0) {
                *(uint128_t *)a2 = v4;
                return (uint64_t)v1;
            }
        } else {
            v1 = (struct s_145050430_32 *)(uint64_t)v2;
        }
    }
L_b2:
    if (a1->f0x3c8_64 != 0) {
        sub_1450506c0(((struct s_140165c30_0 *)(((char *)((void *)a1)) + 688)), &local_78);
        v4 = local_78;
        v8 = movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v9 = ~(uint8_t)v8;
        v1 = (struct s_145050430_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
        if (__builtin_expect(!!((v9 & 7) == 0), 1)) {
            *(uint128_t *)a2 = v4;
            return (uint64_t)v1;
        }
    }
    v10 = (struct s_145050430_33 *)a1->f0x290_64;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v4 = 0;
        *(uint128_t *)a2 = v4;
        return (uint64_t)v1;
    }
    if ((a1->f0x36c_8 & 1) != 0) {
        sub_1450506c0(((struct s_140165c30_0 *)(((char *)((void *)a1)) + 688)), &local_78);
        v4 = local_78;
        v11 = movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v12 = ~(uint8_t)v11;
        if ((v12 & 7) == 0) {
            v1 = (struct s_145050430_32 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
            *(uint128_t *)a2 = v4;
            return (uint64_t)v1;
        }
        v10 = (struct s_145050430_33 *)a1->f0x290_64;
    }
    v1 = (struct s_145050430_32 *)v10->f0x340_64;
    if (v1 != NULL) {
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_78);
        v4 = local_78;
        v13 = movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v14 = ~(uint8_t)v13;
        v1 = (struct s_145050430_32 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
        if ((v14 & 7) == 0) {
            *(uint128_t *)a2 = v4;
            return (uint64_t)v1;
        }
    }
    v15 = (void *)v10->f0x348_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v1 = (struct s_145050430_32 *)VCALL(v15, 11)(v15);
        if (v1 != NULL) {
            v16 = *(ptr_u *)(a1->f0x290_64 + 840);
            local_68 = *(uint128_t *)(VCALL(v16, 11)(v16)   + 112);
            sub_144dc3790(&local_68, &local_78);
            v4 = local_78;
            v17 = movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v18 = ~(uint8_t)v17;
            v1 = (struct s_145050430_32 *)(((uint64_t)v17 & 0xffffffffffffff00) | v18);
            if ((v18 & 7) == 0) {
                *(uint128_t *)a2 = v4;
                return (uint64_t)v1;
            }
        }
    }
    v4 = 0;
    *(uint128_t *)a2 = v4;
    return (uint64_t)v1;
}

void *sub_1450506c0(struct s_1450506c0_0 *a1, void *a2)
{
    struct s_1450506c0_32 *v1;
    void *v2;
    v256_t v3;
    uint128_t v4, v5;
    struct s_140196530_0 *v6;
    uint8_t local_58[64];

    v1 = (struct s_1450506c0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x340_64;
        if (v2 != NULL) {
            v3 = *(v256_u *)(((char *)(v2)) + 64);
            *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v2)) + 80);
            *(v256_u *)local_58 = v3;
            v4 = *(uint128_t *)(((char *)(v2)) + 112);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = 0;
            *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            sub_145050780(v1, local_58, a2);
            return a2;
        }
    }
    v6 = (struct s_140196530_0 *)a1->f0x20_64;
    if (v6 != NULL) {
        sub_140196530(v6, local_58);
        *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
        return a2;
    }
    if (a1->f0x8_64 == 0) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    sub_140165c30(a1, a2);
    return a2;
}
