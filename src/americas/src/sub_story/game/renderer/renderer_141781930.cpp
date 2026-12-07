#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/peds/peds_14130c490.h"
#include "americas/src/sub_story/game/animation/animation_14138b9e0.h"
#include "americas/src/sub_story/game/network/network_141632f60.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141777260.h"
#include "americas/src/sub_story/game/renderer/renderer_141783f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/system/system_141d12f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d2a650.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/script/script_142f6e1f0.h"
#include "americas/src/sub_story/game/script/script_142f6e360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/scene/scene_143d139a0.h"
#include "americas/src/sub_story/game/scene/scene_143d139b0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_14509b330.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_14513ba80.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c0100.h"
#include "americas/src/sub_story/game/scene/scene_1457c0130.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c01a0.h"
#include "americas/src/sub_story/game/audio/audio_1457c0b40.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a6ee0.h"
#include "americas/src/sub_story/game/scene/scene_145b11e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2e240.h"

int32_t class_1466c03b0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141781930_33 *v1;
    uint32_t v2;
    uint8_t local_21;

    v1 = (struct s_141781930_33 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140f1af80(&local_21, ((struct class_1463fa7c0 *)(this)), (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0);
        sub_140f1af60(local_21);
        v2 = 1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141781bf0(this) != 0), 0)) {
            return 0;
        }
        if ((int32_t)a2 < 0) {
            if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
                return 0;
            }
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
        } else if (a2 != 2) {
            if (a2 > 7) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                } else if (a3 != 1) {
                    if (a3 == 0) {
                        sub_1457c05a0(this, v1);
                    }
                } else {
                    sub_1457c0480(this, v1);
                }
                break;
            case 1:
                if (__builtin_expect(!!(a3 != 1), 0)) {
                    if (a3 != 2) {
                        if (a3 == 0) {
                            sub_1457c02d0(this, v1);
                        }
                    } else {
                        this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    }
                } else {
                    sub_141783970(this, v1);
                }
                break;
            case 2:
                return 1;
            case 3:
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                } else if (a3 == 1) {
                    sub_14499c1e0(this, v1);
                } else if (a3 == 0) {
                    ((void (*)(FD_ANYARGS))sub_14499c130)(this, 8);
                }
                break;
            case 4:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    ((void (*)(FD_ANYARGS))sub_14499c420)(*(uint32_u *)(this->f0x10_64 + 156), 8);
                } else if (a3 == 1) {
                    sub_14499c3d0(this, v1);
                } else if (a3 == 0) {
                    ((void (*)(FD_ANYARGS))sub_14499c380)(*(uint32_u *)(this->f0x10_64 + 156), 8);
                }
                break;
            case 5:
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    return sub_1457c01a0(this, v1);
                }
                if (__builtin_expect(!!(a3 != 2), 1)) {
                    if (a3 == 0) {
                        sub_1457c0b40(this, v1);
                    }
                } else {
                    sub_1457c0960(this, v1);
                }
                break;
            case 6:
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    ((void (*)(FD_ANYARGS))sub_14499c6c0)(this, 8);
                } else if (a3 == 1) {
                    sub_14499c590(this, v1);
                } else if (a3 == 0) {
                    sub_14499c470(this, v1);
                }
                break;
            case 7:
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                } else {
                    if (a3 == 1) {
                        return sub_14499c6d0(this, v1);
                    }
                    if (a3 == 0) {
                        ((void (*)(FD_ANYARGS))sub_14499c130)(this, 8);
                    }
                }
                break;
            default:
                __unreachable();
            }
        } else if (a3 != 1) {
            if (__builtin_expect(!!(a3 != 2), 1)) {
                if (a3 == 0) {
                    sub_1457c0390(this, v1);
                }
            } else {
                sub_1457c0100(v1->f0x9c_32);
            }
        } else {
            sub_141781c30(this, v1);
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_141781bf0(struct class_1466c03b0 *a1)
{
    if (__builtin_expect(!!(a1->f0x540_8 == 1), 0)) {
        a1->f0x540_8 = 0;
        if ((a1->f0xc0_8 & 4) == 0 && ((uint32_t)a1->f0xd2_16 & 0x1fc) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
            return 1;
        }
    }
    return 0;
}

void sub_141781c30(struct class_1466c03b0 *a1, struct s_141781c30_1 *a2)
{
    uint32_t v1;
    struct s_141781c30_32 *v2;
    uint32_t local_1c;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141782460(a1, a2);
    v1 = a1->f0x544_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
    } else {
        a1->f0x544_32 = v1 & 0xffffeffe;
        if (!((v1 >> 13) & 1)) {
            sub_141781da0(a1, a2);
        }
        local_1c = a1->f0x1d4_32;
        sub_1417820d0(a1, a2, &local_1c);
        v2 = (struct s_141781c30_32 *)sub_144e24670(a2->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x6e8_16 = *(uint16_u *)(v2->f0x700_64 + 5620);
        }
        sub_141781eb0(a1, a2);
        if (__builtin_expect(!!((v1 >> 13) & 1), 0)) {
            sub_141783000(a1, a2, &local_1c);
        } else if ((uint8_t)sub_1402f5120(a2) != 0) {
            local_1c = 0;
            a1->f0x550_64 = 0x900000000;
        } else {
            sub_141783000(a1, a2, &local_1c);
            sub_141782a10(a1, &local_1c);
        }
        sub_141781f50(a1, a2);
        sub_141782bf0(a1, a2, local_1c);
        sub_1417821e0(a1, a2);
        sub_141782610(a2, local_1c);
        sub_141782320(a1);
        sub_141781e30(a1, a2);
    }
    sub_144ecf9b0();
    return;
}

void sub_141781da0(struct class_1466c03b0 *a1, struct s_140e9aa80_0 *a2)
{
    struct s_141781da0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141781da0_32 *)sub_140e942c0(a2);
    if (v1 != NULL) {
        sub_1453e5ef0(a1, sub_140e8f680(v1, 0));
        v2 = sub_141781e10(((struct s_1406d1780_2 *)(v1->f0x80_64)), v1->f0x194_16);
        a1->f0x544_32 = ((uint32_t)(uint8_t)v2 << 18) | (a1->f0x544_32 & 0xfffbffff);
    }
    return;
}

int8_t sub_141781e10(struct s_141781e10_0 *a1, uint16_t a2)
{
    if (a1->f0x4c_32 <= a2) {
        return 0;
    }
    return *(uint8_t *)(a1->f0x50_64 + (uint64_t)a2 * 240 + 104);
}

void sub_141781e30(struct class_1466c03b0 *a1, struct s_141781e30_1 *a2)
{
    if ((uint8_t)sub_14138b9e0(a2) != 0 || (a1->f0x544_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)sub_14130c590(a2) != 0) {
        return;
    }
    if ((uint8_t)sub_14130c720(a1, a2) == 0) {
        if (a1->f0x554_32 != 0) {
            if (__builtin_expect(!!(!(a1->f0x550_f32 > 100.0f)), 1)) {
                return;
            }
        }
        sub_141782800(a1, a2->f0x9c_32); return;
    }
    return;
}

void sub_141781eb0(struct class_1466c03b0 *a1, void *a2)
{
    struct s_141781eb0_32 *v1;
    struct s_140830a10_0 *v2;
    uint8_t v3;
    uint128_t v4;
    uint128_t local_58;
    uint64_t local_48;

    if (__builtin_expect(!!(a1->f0x558_64 == 0), 1)) {
        return;
    }
    v1 = (struct s_141781eb0_32 *)sub_140c45dd0(a2);
    if (v1 != NULL && (v1->f0xc_8 & 1) != 0) {
        v2 = (struct s_140830a10_0 *)v1->f0x0_64;
        v3 = v1->f0x2b4_8;
        sub_1417446b0(v2, v3, &local_48);
        sub_140c42c30(v2, v3, ((struct s_140005a50_0 *)(&local_58)));
        v4 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a1->f0x558_64 + 16), local_58), (uint128_t)local_48);
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            a1->f0x558_64 = 0;
        }
    }
    return;
}

void sub_141781f50(struct class_1466c03b0 *a1, struct s_141781f50_1 *a2)
{
    struct s_141781f50_32 *v1;
    struct s_141781f50_33 *v2;
    void *v3;
    uint128_t v4, v5, v6;
    bool v7, v9;
    uint64_t v8;
    uint128_t local_48;

    v1 = (struct s_141781f50_32 *)sub_141782080(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141782060(v1->f0x8_64) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_145b11ea0(a2) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x554_32 != 3), 0)) {
        v2 = (struct s_141781f50_33 *)sub_140c45dd0(a2);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x270_64;
            if (v3 != NULL) {
                v4 = *(uint128_t *)(((char *)(v3)) + 16);
                sub_140c42ab0(*(uint32_u *)(v2->f0x0_64 + 156), v2->f0x2b4_8, ((struct s_140005a50_0 *)(&local_48)));
                v5 = v_fsub32x4(local_48, v4);
                v6 = v_fmul32x4(v5, v5);
                v7 = !(6400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
                goto L_b6;
            }
        }
        if (v1->f0x2c_32 == 0) {
            sub_14499c810(a1, a2); return;
        }
        v8 = 0;
        sub_1457c0130(v1, v8);
        sub_14499c810(a1, a2); return;
    }
    v7 = !(80.0f >= a1->f0x550_f32);
L_b6:
    v9 = !v7;
    if (v9 ^ (v1->f0x2c_32 != 0)) {
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v9;
        sub_1457c0130(v1, v8);
    }
    sub_14499c810(a1, a2); return;
}

int8_t sub_141782060(uint64_t a1)
{
    return *(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 248) + 1228) > -1;
}

void *sub_141782080(uint32_t a1)
{
    uint16_t v1;
    struct s_141782080_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 5) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140596da0_47 *)(*(ptr_u *)&g_14abbe000));
            return (void *)(v1 * v2->f0x58_64 + v2->f0x50_64);
        }
    }
    return NULL;
}

void sub_1417820d0(struct class_1466c03b0 *a1, struct s_1417820d0_1 *a2, void *a3)
{
    struct s_1417820d0_32 *v1;
    struct s_1417820d0_33 *v2;
    uint128_t v3, v4;
    uint32_t v5;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[39];

    v1 = (struct s_1417820d0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1417820d0_33 *)v1->f0x700_64;
    VCALL(a2, 138)(a2, &local_88, (a1->f0x544_32 & 0x10) >> 4);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_78);
    if (__builtin_expect(!!(1e-6f > *(float_u *)a3), 0)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_68);
        v3 = *(uint128_t *)local_68;
        v4 = v_fmul32x4(v3, v3);
        if (__builtin_expect(!!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) && v2->f0x1730_8 != 0), 0)) {
            return;
        }
    }
    v5 = v1->f0x10a8_32;
    *(uint128_t *)local_68 = local_88;
    *(ptr_u *)&local_68[16] = local_78;
    *(ptr_u *)&local_68[24] = a3;
    *(uint32_u *)&local_68[32] = v5;
    *(uint16_u *)&local_68[36] = 257;
    *(uint8_t *)&local_68[38] = 0;
    VCALL(v2, 14)(v2, a2, local_68);
    return;
}

void sub_1417821e0(struct class_1466c03b0 *a1, struct s_140520fa0_0 *a2)
{
    uint64_t v1;
    struct s_1417821e0_34 *v2;
    struct s_1417821e0_35 *v3;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    if ((uint8_t)sub_144f982f0(a1->f0x588_32) != 0) {
        return;
    }
    sub_1417825f0(a1);
    local_248 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_248, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0x141700000;
    *(uint8_t *)&local_218[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab7758c;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[48] = 0x20000;
    *(uint32_u *)&local_218[60] = 2;
    *(uint64_u *)&local_218[64] = v1;
    v2 = (struct s_1417821e0_34 *)sub_1417c9d20(((struct s_140004850_16 *)(local_238)));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 != a1->f0x584_32) {
        v3 = (struct s_1417821e0_35 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 177);
        if (v3 != NULL) {
            a1->f0x584_32 = v2->f0x10_32;
            if (v3->f0x8_32 == 0) {
                sub_140520fa0(a2, 0x289de69c, 0, 0);
            }
        }
    }
    return;
}

void sub_141782320(struct class_1466c03b0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2;
    float v3, v4;
    uint128_t v5;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = a1->f0x554_32 - 2;
    if (v1 <= 6) {
        switch ((uint64_t)v1) {
        case 0:
            if (1.0f > a1->f0x550_f32) {
                v2 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            break;
        case 1:
            if (0.25f > a1->f0x550_f32) {
                v2 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            break;
        case 2: case 3:
            if (1.0f > a1->f0x550_f32) {
                v2 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            break;
        case 4: case 5:
            break;
        case 6:
            v3 = a1->f0x15c_f32;
            v4 = a1->f0x550_f32;
            if (((uint8_t)(v_fcmp_ole32x4((uint128_t)as_u32(v3), 0x358637bd) & v_fcmp_olt32x4((uint128_t)as_u32(v4), 0x3f800000)) & 1) != 0 || v3 > v4) {
                v2 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a1->f0x546_8 & 0x10) == 0) {
        return;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        local_28 = v5;
        sub_142f6e1f0(&local_2c, &local_28, 10000.0f);
        v6 = local_2c;
        if (v6 != 0) {
            if (sub_142f6e360(v6) != 0) {
                a1->f0x5d0_32 = v6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            }
        }
    }
    return;
}

void sub_141782460(struct class_1466c03b0 *a1, struct s_141782460_1 *a2)
{
    uint32_t v1, v5;
    uint8_t v2;
    int16_t v3;
    void *v4;
    struct s_141782460_33 *v6;
    uint8_t local_a8[120];

    v1 = a1->f0x544_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 4) != 0), 1)) {
        v2 = v1;
    } else if ((uint8_t)sub_14130c5e0(a1, a2->f0x9c_32, 0) != 0) {
        a1->f0x544_32 = v1 | 4;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a8[64] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(v256_u *)&local_a8[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a8[112] = 0x100000000;
        *(uint32_u *)&local_a8[72] = 0x3fff;
        sub_1457c06d0(a1, ((struct s_1406e80b0_32 *)(local_a8)), a2);
        v3 = a1->f0x478_16;
        v4 = ((char *)((void *)a1)) + 656;
        if ((int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 864))) - 1) <= v3) {
            sub_1410e2e00(((struct s_14012eab0_0 *)(v4)), ((struct s_1410e2e00_1 *)(local_a8)));
            v2 = a1->f0x544_32;
        } else {
            *(uint32_u *)&local_a8[116] = (int16_t)a1->f0x478_16;
            sub_14057c110(((struct s_14012eab0_0 *)(v4)), ((struct s_14057c110_1 *)(local_a8)));
            v5 = a1->f0x544_32 | 8;
            a1->f0x544_32 = v5;
            v2 = v5;
        }
    } else {
        v2 = v1;
    }
    if ((v2 & 4) != 0) {
        sub_141783a20(a1, a2); return;
    }
    v6 = (struct s_141782460_33 *)sub_144e24670(a2->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    sub_1402f4040(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 656)), (uint16_t)*(uint32_u *)(v6->f0x700_64 + 5620));
    sub_1402f4050(((struct s_1402f4050_0 *)(((char *)((void *)v6)) + 7428)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 864))); return;
}

void sub_1417825f0(struct class_1466c03b0 *a1)
{
    a1->f0x588_32 = *(uint32_u *)&g_14abbef40 + 3000;
    return;
}

uint64_t sub_141782610(struct s_141782610_0 *a1, float a2)
{
    struct s_141782610_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v8;
    uint128_t v4, v6, v7, v9, v10, v11, v12;
    uint64_t v13, v14;
    void *v15, *v16;
    uint8_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141782610_32 *)sub_140c45dd0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x2b4_8 & 1;
    if (v2 == 0) {
        v3 = as_u32(a2);
    } else {
        v3 = as_u32(a2) ^ 0x80000000;
    }
    v1->f0x8_32 = v3;
    if (__builtin_expect(!!(v1->f0x10_16 != 0xffff && v1->f0x14_16 != 0xffff && (v1->f0xc_8 & 2) == 0), 1)) {
        return (uint64_t)v1;
    }
    v1->f0xc_8 = v1->f0xc_8 & 0xfd;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v4)) & 7) == 0), 0)) {
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_d8, &local_f8);
        v4 = local_f8;
        v5 = a1->f0x9c_32;
        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        sub_140a06b20(&local_e8, v5, &local_f8);
        v6 = local_f8;
    } else {
        v7 = v_fsub32x4(v4, *(uint128_u *)(((char *)((void *)v1)) + 48));
        v8 = a1->f0x9c_32;
        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        sub_140a06b20(&local_c8, v8, &local_78);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), local_78);
    }
    if (!(v2 != 0)) {
        local_108 = 0;
        local_a8 = v6;
        local_b8 = v4;
        v13 = (uint64_t)&local_b8;
        v14 = (uint64_t)&local_a8;
        v15 = ((char *)((void *)v1)) + 16;
        v16 = ((char *)((void *)v1)) + 20;
    } else {
        local_108 = 0;
        local_88 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_98 = v4;
        v13 = (uint64_t)&local_98;
        v14 = (uint64_t)&local_88;
        v15 = ((char *)((void *)v1)) + 20;
        v16 = ((char *)((void *)v1)) + 16;
    }
    v1 = (struct s_141782610_32 *)sub_141777260(((void *)(v13)), ((void *)(v14)), v15, v16, local_108);
    return (uint64_t)v1;
}

void sub_141782800(struct class_1466c03b0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = ((uint64_t)(((char *)(sub_144da0df0(a2))) + 20));
    v2 = atomic_or32(v1, 1);
    v3 = atomic_or32(v1, 16);
    a1->f0x240_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

int8_t class_1463cd450::vf14(struct s_14000a690_32 *a2, struct s_14005c700_37 *a3)
{
    struct class_1463cd450 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v10;
    v256_t v7, v8, v9;
    uint8_t v11;
    uint128_t local_48;

    v1 = (void *)a3->f0x18_64;
    v2 = (void *)a3->f0x10_64;
    v3 = ((char *)((void *)self)) + 5712;
    self->f0x1670_8 = 0;
    *(uint128_t *)v3 = *(uint128_t *)a3;
    v4 = ((char *)((void *)self)) + 5728;
    *(uint128_t *)v4 = 0;
    self->f0x1671_16 = 1;
    self->f0x167c_32 = 0;
    self->f0x1680_16 = 0;
    self->f0x1684_64 = 0xffffffffffffffff;
    self->f0x168c_64 = 0;
    v5 = ((char *)((void *)self)) + 5792;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    self->f0x1674_32 = 0;
    self->f0x1678_32 = self->f0x15f0_32;
    VCALL(a2, 142)(a2, &local_48, 0);
    *(uint128_t *)v4 = local_48;
    if (__builtin_expect(!!((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v3))) == 0), 0)) {
        self->f0x1684_32 = 0;
    } else {
        self->f0x1670_8 = 1;
        sub_144ed2800(((struct class_1463cd390 *)(self)), (uint16_t)(self->f0x1684_32 + 1));
        v6 = ((char *)((void *)self)) + 5824;
        self->f0x1600_32 = 0x40a00000;
        v7 = *(v256_u *)v3;
        v8 = *(v256_u *)&self->f0x1670_8;
        v9 = *(v256_u *)v5;
        *(v256_u *)&self->f0x1700_32 = *(v256_u *)(((char *)((void *)self)) + 5776);
        *(v256_u *)(((char *)((void *)self)) + 5856) = v8;
        *(v256_u *)v6 = v7;
        v10 = ((char *)((void *)self)) + 5904;
        *(v256_u *)v10 = v9;
        self->f0x16ec_32 = 0x40a00000;
        if (__builtin_expect(!!((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v6))) != 0 || self->f0x16f1_8 != 0), 1)) {
            *(uint128_t *)v2 = *(uint128_t *)v10;
            *(uint128_t *)(((char *)((void *)self)) + 5680) = *(uint128_t *)v10;
            self->f0x1730_8 = 1;
            v11 = *(uint8_t *)(sub_144e24670(a2->f0x9c_32) + 3425);
            sub_1451bb880(((struct class_1463cd390 *)(self)), v11, v1);
            ((struct class_1463cd210 *)(self))->sub_1451bd320(self->f0x16f4_32, self->f0x1700_32);
            return 1;
        }
        self->f0x16f4_32 = 0;
        self->f0x1730_8 = 0;
    }
    return 0;
}

void sub_141782a10(struct class_1466c03b0 *a1, void *a2)
{
    float v1, v2, v3, v4, v5, v9, v10, v11, v12, v13;
    struct s_141782a10_32 *v6;
    uint128_t v7, v8;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x545_8 & 0x10) != 0), 1)) {
        return;
    }
    v1 = *(float_u *)a2 + a1->f0x568_f32;
    *(float_u *)a2 = v1;
    if (__builtin_expect(!!(a1->f0x579_8 != 1), 1)) {
        *(float_u *)a2 = v1 * a1->f0x570_f32;
        return;
    }
    v2 = a1->f0x56c_f32;
    if (!(0.65f > v2)) {
        *(float_u *)a2 = v1 * a1->f0x570_f32;
        return;
    }
    if (0.15f >= v2) {
        if (!(v1 > 0.0f)) {
            return;
        }
        *(uint32_u *)a2 = 0;
        a1->f0x550_64 = 0xa00000000;
        return;
    }
    if (!(0.39000002f >= v2)) {
        v3 = a1->f0x56c_f32;
        v4 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f266666, as_u32(f32_min_x86(0.65f, v3)), 0, 32)));
        v5 = v4 * *(float_u *)a2;
        *(float_u *)a2 = v5;
        return;
    }
    v6 = (struct s_141782a10_32 *)sub_142864cf0(a1->f0x574_32, a1->f0x578_8);
    if (v6 != NULL) {
        if ((uint8_t)sub_1406ca1d0(v6, 0) != 0) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6->f0x9c_32))), &local_38);
            v7 = local_38;
            v8 = v_fmul32x4(v7, v7);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v11 = f32_fma(a1->f0x56c_f32, 2.857143f, -0.42857146f);
            v12 = *(float_u *)a2;
            v13 = f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(0x4036db6e, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32), u128(0xc0000000c0000000, 0xc0000000c0000000), insert128(0x40000000, as_u32(f32_fma(f32_min_x86(1.0f, v11), 2.0f, -2.0f)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)));
            v5 = f32_min_x86(v13, v12);
            if (!(v12 > v13)) {
                *(float_u *)a2 = v5;
                return;
            }
            a1->f0x550_64 = 0xa00000000;
            *(float_u *)a2 = v5;
            return;
        }
    }
    v3 = a1->f0x56c_f32;
    v4 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f266666, as_u32(f32_min_x86(0.65f, v3)), 0, 32)));
    v5 = v4 * *(float_u *)a2;
    *(float_u *)a2 = v5;
    return;
}

void sub_141782bf0(struct class_1466c03b0 *a1, struct s_141782bf0_1 *a2, uint128_t a3)
{
    struct s_141782f90_0 *v1;
    void *v2;
    struct s_141782bf0_32 *v3;
    uint64_t v4, v11, v13, v15, v20;
    uint128_t v5, v19, v21, v23, v24, v25, v27, v28;
    uint32_t v6, v7, v9, v10, v12, v18, v22;
    struct s_141782bf0_34 *v8;
    float v14, v26;
    struct s_141782bf0_33 *v16;
    struct s_141782bf0_35 *v17;
    uint8_t local_b8[17];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (struct s_141782f90_0 *)sub_141782080(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (3.0f > a1->f0xd4_f32) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141782bf0_32 *)sub_140c45dd0(a2);
    if (v3 == NULL) {
        sub_140c42af0(((struct s_140bc68d0_0 *)(sub_144e2a320(a2->f0x9c_32))), ((struct s_140005a50_0 *)(local_b8)));
        v4 = (uint64_t)local_b8;
    } else {
        sub_140c42ba0(((struct s_1400016d0_33 *)(v3->f0x0_64)), v3->f0x2b4_8, ((struct s_140005a50_0 *)(local_b8)));
        v4 = (uint64_t)local_b8;
    }
    v5 = *(uint128_t *)v4;
    v6 = a1->f0x544_32 & 0xc000;
    v7 = a1->f0x57c_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    if (__builtin_expect(!!(v6 != 0x8000), 1)) {
        v12 = a1->f0x554_32;
        if (v12 != 7) {
            if (__builtin_expect(!!(v11 != 0 || v12 == 6), 1)) {
                sub_143d139b0(v1);
                v13 = sub_144e24670(a2->f0x9c_32);
                if (v13 == 0) {
                    return;
                }
                sub_14051f9f0(((struct s_14051f9f0_0 *)(local_b8)));
                *(uint64_u *)local_b8 = v11;
                *(uint32_u *)&local_b8[12] = 3;
                *(uint8_t *)&local_b8[16] = 1;
                *(uint8_t *)&local_b8[9] = *(uint8_t *)&local_b8[9] | 0x40;
                sub_14051fcb0(((struct s_14051fcb0_0 *)(v13 + 7856)), ((struct s_14051fcb0_1 *)(local_b8)), 0);
                return;
            }
            if (v12 == 3) {
                v14 = a1->f0x550_f32;
                if (150.0f > v14) {
                    if ((uint8_t)sub_141782f90(v1, 2) != 0) {
                        v15 = 2;
                        sub_141783f50(v1, v15); return;
                    }
                    return;
                }
                if (!(v14 > 300.0f)) {
                    return;
                }
            }
            if ((uint8_t)sub_141782f90(v1, 0) == 0) {
                return;
            }
            v15 = 0;
            sub_141783f50(v1, v15); return;
        }
    }
    if ((uint8_t)sub_141782f90(v1, 3) == 0) {
        return;
    }
    v16 = (struct s_141782bf0_33 *)sub_144eb3640(a2->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    if (v6 != 0x8000) {
        if (v16->f0x3eb5_8 != 1) {
            return;
        }
        v17 = (struct s_141782bf0_35 *)sub_144dc3fb0(v16->f0x3e04_32);
        if (v17 == NULL) {
            return;
        }
        v18 = v17->f0x9c_32;
        if ((uint8_t)sub_144e52850(v18) == 0) {
            return;
        }
        if ((uint8_t)sub_144e23920(v18) != 0) {
            return;
        }
        v19 = *(uint128_t *)(((char *)((void *)v17)) + 112);
        v20 = (uint64_t)local_78;
    } else {
        v19 = *(uint128_t *)(((char *)(v2)) + 112);
        v20 = (uint64_t)local_88;
    }
    *(uint128_t *)v20 = v19;
    sub_144dc3790(((void *)(v20)), local_b8);
    v21 = *(uint128_t *)local_b8;
    v22 = a1->f0x58c_32;
    if (v22 != 0) {
        if ((uint32_t)sub_144dc06c0(v22) < 1501) {
            return;
        }
    }
    v23 = v_fsub32x4(v21, v5);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (5625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
        v26 = as_f32((uint32_t)a3) * 10.0f;
        v27 = v_fsub32x4(v5, v21);
        v28 = v_fmul32x4(v27, v27);
        if (v26 * v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
            sub_143d139b0(v1); return;
        }
    }
    return;
}

int8_t sub_141782f90(struct s_141782f90_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 3), 0)) {
        return sub_143d139a0(a1->f0x3c_32, a1->f0x40_32);
    }
    return sub_141782fc0(a1->f0x8_64, a1->f0x44_32);
}

int8_t sub_141782fc0(uint64_t a1, uint32_t a2)
{
    struct s_141782fc0_32 *v1;
    uint8_t v2;

    v1 = (struct s_141782fc0_32 *)sub_14506c3d0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 > a2), 0)) {
        v2 = 1;
    } else if (v1 != NULL && v1->f0x33c_32 == 0) {
        v2 = v1->f0x749_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_141783000(struct class_1466c03b0 *a1, struct s_141783000_1 *a2, void *a3)
{
    struct s_141783000_32 *v1;
    uint64_t v2, v57, v68, v69, v70, v77;
    uint128_t v3, v9, v10, v13, v14, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41,
        v42, v44, v47, v48, v49, v51, v52, v53, v63, v72, v73, v76, v81;
    struct s_141783000_33 *v4;
    struct s_141783000_34 *v5;
    struct s_141783000_35 *v6;
    uint32_t v7, v56, v65, v79;
    uint8_t v8;
    void *v11, *v20, *v21, *v36, *v58, *v71;
    float v12, v15, v16, v22, v23, v24, v25, v26, v54, v55, v60, v61, v62, v64, v66, v67, v75, v78, v80;
    bool v17, v45;
    struct s_141783000_36 *v18;
    int32_t v19, v35, v43, v46, v50;
    struct s_141783000_38 *v59;
    struct s_141783000_39 *v74;
    uint128_t local_158;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint32_t local_124;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint8_t local_b8[16];

    v1 = (struct s_141783000_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    ((void (*)(FD_ANYARGS))sub_14499c940)(v2,   &v3);
    a1->f0x550_64 = 0x7f7fffff;
    v4 = (struct s_141783000_33 *)sub_144e24670(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_141783000_34 *)v4->f0x700_64;
    }
    v6 = (struct s_141783000_35 *)sub_140c45dd0(a2);
    if (__builtin_expect(!!(v5 == NULL || v6 == NULL), 0)) {
        return;
    }
    v7 = a1->f0x544_32;
    v8 = (((uint8_t)v7 & 0x20) == 0) & a1->f0x535_8;
    if ((int8_t)v7 < 0 || !((v7 >> 8) & 1)) {
        if (v8 != 0) {
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_f8, &local_158);
            if (((v7 & 0x10) | (a1->f0x140_32 & 0x400)) == 0) {
                v10 = 0;
            } else {
                v11 = (void *)sub_14105dc80(a2);
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    local_108 = *(uint128_t *)(((char *)(v11)) + 112);
                    sub_144dc3790(&local_108, &local_158);
                    VCALL(v11, 142)(v11, local_138, 1);
                    v10 = *(uint128_t *)local_138;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
                VCALL(a2, 142)(a2, local_138, 0);
                v10 = *(uint128_t *)local_138;
            }
            v12 = v5->f0x1604_f32;
            if (as_f32((uint32_t)v3) > v12) {
                v13 = v_fsub32x4(local_158, v9);
                v14 = v_fmul32x4(v13, v13);
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15));
            }
            v17 = (int8_t)v7 > -1;
            if (__builtin_expect(!!(!v17), 0)) {
                v18 = (struct s_141783000_36 *)v6->f0x250_64;
                v19 = v6->f0x264_32;
                v20 = (void *)v18->f0x8_64;
                if (((v20 == NULL) | ((v19 >= v18->f0x10_16) | (v19 < 0))) == 0) {
                    v21 = ((char *)(v20)) + (uint64_t)(uint32_t)v19 * 48;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v21)) & 7) == 0) {
                        v22 = f32_fma(a1->f0x564_f32, -0.5f, *(float_u *)(((char *)(v21)) + 20));
                        v23 = as_f32((uint32_t)(insert128(0xbf000000, as_u32(v22), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
                        v24 = f32_max_x86(v23, v22);
                        if (!(v22 > v23)) {
                            v25 = v22 + v12;
                            v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(v24 + v25, v25)));
                        } else {
                            sub_1417446b0(((struct s_1400016d0_33 *)(v6->f0x0_64)), v6->f0x2b4_8, local_138);
                            if (!(v24 >= v12)) {
                                v26 = v22 + v12;
                            } else {
                                v27 = v_fmul32x4(v_fsub32x4(v9, local_158), (uint128_t)*(uint64_u *)local_138);
                                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
                                    v26 = v22 + v12;
                                } else {
                                    v26 = v22 - v12;
                                }
                            }
                            v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(v24 + v26, v26)));
                        }
                    }
                }
            }
            if (a1->f0x550_f32 > v12) {
                a1->f0x554_32 = (uint64_t)v17 * 5 + 3;
                a1->f0x550_f32 = v12;
                if (20.0f > v12) {
                    v28 = v_fsub32x4(v9, local_158);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v10, v28), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32)), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                        a1->f0x550_32 = 0;
                    }
                }
            }
        }
        v35 = v5->f0x15f4_32;
        if (v35 >= 0) {
            sub_140c42ab0(*(uint32_u *)(v6->f0x0_64 + 156), v6->f0x2b4_8, ((struct s_140005a50_0 *)(&local_158)));
            if ((a1->f0x141_8 & 4) != 0 || (a1->f0x544_8 & 0x10) != 0) {
                v36 = (void *)sub_14105dc80(a2);
                if (v36 != NULL) {
                    VCALL(v36, 138)(v36, &local_158, 1);
                }
            }
            if (v35 < (int32_t)(v5->f0x15f0_32 - 1)) {
                v37 = *(uint128_t *)(((char *)((void *)v5)) + (int64_t)v35 * 160 + 16);
                v38 = v_fsub32x4(v37, local_158);
                v39 = *(uint128_t *)(((char *)((void *)v5)) + (uint64_t)(uint32_t)(v35 + 1) * 160 + 16);
                sub_1417446b0(((struct s_1400016d0_33 *)(v6->f0x0_64)), v6->f0x2b4_8, local_138);
                v40 = *(uint64_u *)local_138;
                v41 = v_fmul32x4(v38, v40);
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
                    v42 = v_fmul32x4(v40, v_fsub32x4(v39, v37));
                    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
                        a1->f0x545_8 = a1->f0x545_8 & 0xfd;
                        a1->f0x550_64 = 0x500000000;
                    }
                }
            }
            if (a1->f0x554_32 != 5 && (a1->f0x544_8 & 0x20) != 0) {
                v43 = v5->f0x15f0_32;
                if (v43 < 1) {
                    local_118 = 0;
                } else {
                    local_118 = *(uint128_t *)(((char *)((void *)v5)) + (uint64_t)(uint32_t)(v43 - 1) * 160 + 48);
                }
                sub_140c42ba0(((struct s_1400016d0_33 *)(v6->f0x0_64)), v6->f0x2b4_8, ((struct s_140005a50_0 *)(local_b8)));
                v44 = sub_14051fa90(v5, local_b8, &local_118, local_138);
                v45 = f32_unordered(as_f32((uint32_t)v44), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v44), 0.0f) && !v45) {
                    v44 = v5->f0x1604_32;
                }
                if (20.0f > as_f32((uint32_t)v44)) {
                    v46 = v5->f0x15f0_32;
                    if (v46 < 1) {
                        v47 = 0;
                    } else {
                        v47 = *(uint128_t *)(((char *)((void *)v5)) + (uint64_t)(uint32_t)(v46 - 1) * 160 + 48);
                    }
                    v48 = local_158;
                    sub_1417446b0(((struct s_1400016d0_33 *)(v6->f0x0_64)), v6->f0x2b4_8, &local_c8);
                    v49 = v_fmul32x4(v_fsub32x4(v47, v48), (uint128_t)local_c8);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 0.0f)) {
                        v44 = 0;
                    } else {
                        v50 = v5->f0x15f0_32;
                        if (v50 < 1) {
                            v51 = 0;
                        } else {
                            v51 = *(uint128_t *)(((char *)((void *)v5)) + (uint64_t)(uint32_t)(v50 - 1) * 160 + 48);
                        }
                        v52 = v_fsub32x4(v48, v51);
                        v53 = v_fmul32x4(v52, v52);
                        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                        v55 = as_f32(rsqrtss(as_u32(v54)));
                        v44 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v54), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54), 0, 32);
                    }
                }
                if (a1->f0x550_f32 > as_f32((uint32_t)v44)) {
                    a1->f0x545_8 = a1->f0x545_8 | 2;
                    a1->f0x554_32 = 5;
                    a1->f0x550_32 = v44;
                }
            }
        }
    } else {
        v56 = v6->f0x4c_32;
        v57 = v6->f0x278_64;
        if (__builtin_expect(!!((uint8_t)sub_143127fe0(v56, v57) == 0 || v57 == a1->f0x558_64), 1)) {
            if (v56 != 0) {
                v58 = ((char *)((void *)v6)) + ((uint64_t)v6->f0x268_32 << 4);
                v59 = ((struct s_140218480_32 *)(*(ptr_u *)(((char *)(v58)) + 80)));
                if (*(uint8_t *)(((char *)((void *)v59)) + *(uint8_t *)(((char *)(v58)) + 88) + 52) == 1) {
                    v60 = v6->f0x2b0_f32 + 1.0f;
                    if (!(v59->f0x38_f32 > v60)) {
                        v61 = 0.0f;
                    } else {
                        v62 = v6->f0x40_f32;
                        v61 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v62 < v60) & (uint128_t)as_u32(v60 - v62)));
                    }
                    if (__builtin_expect(!!(a1->f0x550_f32 > v61), 0)) {
                        a1->f0x554_32 = 4;
                        a1->f0x550_f32 = v61;
                    }
                }
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_143127f60)(v6,   &v63);
            v64 = as_f32((uint32_t)v63) + -1.0f;
            v65 = as_u32(v64);
            if (a1->f0x550_f32 > v64) {
                a1->f0x554_32 = 3;
                a1->f0x550_32 = v65;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141ffc700(v6) != 0), 0)) {
        v66 = (float)(int32_t)((uint32_t)sub_14582c9f0(a2->f0x9c_32) * 10);
        v67 = as_f32((uint32_t)sub_145d2e240(v6)) - v66;
        if (a1->f0x550_f32 > v67) {
            a1->f0x554_32 = 2;
            a1->f0x550_f32 = v67;
        }
    }
    if ((uint8_t)sub_144eb5740(a1->f0x360_16, a1->f0x368_16) != 0) {
        v68 = sub_14513ba80(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 864)), 0, 21);
        if ((int32_t)v68 >= 1) {
            v69 = sub_144eb7050(((char *)((void *)a1)) + 864, (uint32_t)v68);
            if (v69 != 0) {
                local_120 = 0;
                local_158 = *(uint128_u *)v69;
                v70 = ((uint64_t)(sub_141d12f20(&local_158, &local_120, 3.4028235e38f)));
                if (v70 != 0) {
                    local_158 = *(uint128_t *)v70;
                    v71 = (void *)(v70 + 16);
                    *(uint128_t *)local_138 = *(uint128_t *)v71;
                    local_d8 = *(uint128_t *)v70;
                    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v5, &local_d8, 1,   &v72);
                    local_e8 = *(uint128_t *)v71;
                    local_13c = v72;
                    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v5, &local_e8, 1,   &v73);
                    local_124 = v73;
                    if (as_f32((uint32_t)v72) > as_f32((uint32_t)v73)) {
                        sub_140135d00(&local_158, local_138);
                        sub_144e9ec20(&local_13c, &local_124);
                    }
                    v74 = (struct s_141783000_39 *)sub_144e24640(a2->f0x9c_32);
                    if (v74 == NULL) {
                        v75 = 3.4028235e38f;
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v76);
                        v75 = as_f32((uint32_t)v76) / v74->f0x7b8_f32;
                    }
                    if (as_f32(local_13c) > v75) {
                        if ((uint8_t)sub_143804550(((struct s_140163360_0 *)(*(uint64_u *)(local_120 + 112))), 0xc50c6348) == 0) {
                            *(uint128_t *)(((char *)((void *)a1)) + 1440) = local_158;
                            a1->f0x546_8 = a1->f0x546_8 | 0x10;
                        }
                    }
                }
            }
        }
    }
    v77 = sub_14499c970(a1, a2, a3);
    v78 = a1->f0x550_f32;
    if (v78 > as_f32((uint32_t)v3)) {
        return;
    }
    v79 = a1->f0x544_32;
    if ((((a2->f0xe8_32 & 0x380000) != 0x180000) & !((v79 >> 18) & 1)) == 0) {
        a1->f0x544_32 = v79 | 0x1000;
        v80 = *(float_u *)a3;
        if ((uint8_t)v77 != 0) {
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v80) ^ u128(0x8000000080000000, 0x8000000080000000))), v80)) {
                return;
            }
        }
        ((void (*)(FD_ANYARGS))sub_141632f60)(a1, a2->f0x20_64, v78, v80,   &v81);
        *(uint32_u *)a3 = v81;
    }
    return;
}

void sub_141783970(struct class_1466c03b0 *a1, struct s_141783a20_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    float v4;
    struct s_14058af50_0 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_141783a20(a1, a2);
    v2 = a1->f0x544_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = ((uint64_t)((v2 >> 19) & 1) << 2) + 2;
    } else {
        if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 0)) {
            v4 = a1->f0xd4_f32;
            if (((v4 > 5.0f) | (a1->f0x528_32 == 8)) != 1 || !(v4 > 1.0f)) {
                sub_144ecf9b0(); return;
            }
            v5 = (struct s_14058af50_0 *)a1->f0x520_64;
            if (v5 != NULL) {
                sub_14058af30(v5);
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0(); return;
        }
        v3 = 7 - (uint32_t)((v2 >> 19) & 1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    a1->f0x546_8 = a1->f0x546_8 & 0xf7;
    sub_144ecf9b0(); return;
}

int32_t sub_141783a20(struct class_1466c03b0 *a1, struct s_141783a20_1 *a2)
{
    uint64_t rbp;
    struct s_141783a20_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v12, v19, v25;
    void *v5, *v11, *v15;
    uint64_t v6, v9, v10, v13, v14, v22, v23;
    uint128_t v16, v17;
    struct s_141783a20_34 *v18;
    v256_t v20, v21;
    struct s_141783a20_33 *v24;
    uint8_t local_d8[32];
    uint8_t local_b8[140];

    if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 656))) != 1) {
        return 0;
    }
    if ((a1->f0x544_8 & 8) == 0) {
        v1 = (struct s_141783a20_32 *)sub_140c45dd0(a2);
        if (v1 != NULL) {
            v1->f0xc_8 = v1->f0xc_8 | 4;
        }
    }
    v2 = a1->f0x544_32;
    v3 = v2 & 0xfffffffb;
    a1->f0x544_32 = v3;
    v4 = a1->f0x298_32;
    if (v4 != 8) {
        if (v4 != 7) {
            return 0;
        }
        v5 = ((char *)((void *)a1)) + 864;
        a1->f0x544_32 = v2 & 0xffffffdb;
        v6 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v5)));
        v7 = a1->f0x544_32;
        if (((uint8_t)v7 & 0x40) != 0) {
            if ((int32_t)v6 < 3) {
                v8 = v7;
            } else {
                v9 = (uint64_t)(uint32_t)v6 - 2;
                v10 = 0;
                for (;;) {
                    v11 = ((char *)((void *)a1)) + (v10 << 3);
                    if (*(uint32_u *)(((char *)(v11)) + 880) == *(uint32_u *)(((char *)(v11)) + 864)) break;
                    v10 = v10 + 1;
                    if (v9 == v10) {
                        v8 = v7;
                        goto L_b24;
                    }
                }
                sub_14509b330(((struct s_14000e2a0_36 *)(v5)), (uint32_t)(v10 + 2) - 1);
                v8 = a1->f0x544_32;
            }
        L_b24:
            v12 = v8 & 0xffffffbf;
        } else {
            if ((int32_t)v6 < 3) goto L_b26;
            v13 = (uint64_t)(uint32_t)v6 - 2;
            v14 = 0;
            while ((v15 = ((void *)((uint64_t)a1 + (v14 << 3))), *(uint32_u *)(((char *)(v15)) + 880) != *(uint32_u *)(((char *)(v15)) + 864))) {
                v14 = v14 + 1;
                if (v13 == v14) goto L_b26;
            }
            sub_144f9f580(((struct s_14000e2a0_36 *)(v5)), v14 + 2);
            v12 = a1->f0x544_32 | 0x20;
        }
        a1->f0x544_32 = v12;
    L_b26:
        sub_1406481d0(((struct class_146544240 *)(sub_144e24670(a2->f0x9c_32))), ((struct s_14000e2a0_36 *)(v5)));
        ((void (*)(FD_ANYARGS))sub_1459a6ee0)(a1, a2,   &v16,   &v17);
        v18 = (struct s_141783a20_34 *)a1->f0x520_64;
        if (v18 != NULL) {
            sub_141d2a650(a2, ((char *)((void *)v18)) + 164, v18->f0x3c8_32);
            return (rbp & 0xffffffffffffff00) | 1;
        }
        v19 = (rbp & 0xffffffffffffff00) | 1;
        if ((a1->f0x545_8 & 1) == 0) {
            return v19;
        }
        v20 = concat256_128(v16, v17);
        v21 = v_eq32x8(v20, v20);
        *(v256_u *)&local_b8[108] = v21;
        *(v256_u *)&local_b8[96] = v21;
        *(v256_u *)&local_b8[64] = v21;
        *(v256_u *)&local_b8[32] = v21;
        *(v256_u *)local_b8 = v21;
        v22 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v5)));
        if ((int32_t)v22 >= 1) {
            v23 = 0;
            do {
                *(uint32_u *)(local_d8 + (v23 << 2) + 32) = *(uint32_u *)(((char *)(v5)) + (v23 << 3));
                v23 = v23 + 1;
            } while ((uint32_t)v22 != v23);
        }
        sub_141d2a650(a2, local_b8, (uint32_t)v22);
        return v19;
    }
    v24 = (struct s_141783a20_33 *)sub_144e24670(a2->f0x9c_32);
    if (v24 == NULL) {
        v25 = v3;
    } else {
        sub_1406481d0(((struct class_146544240 *)(v24)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 864)));
        sub_14038b5b0(((void *)(v24->f0x700_64)));
        v25 = a1->f0x544_32;
    }
    a1->f0x544_32 = (v25 & 0xfffffff4) | 3;
    return 0;
}
