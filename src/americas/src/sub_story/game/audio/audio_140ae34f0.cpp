#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/stats/stats_1406553c0.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174c0.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/control/control_141bbd220.h"
#include "americas/src/sub_story/game/audio/audio_141cbc350.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286dfc0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0b60.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

int32_t class_14637cc70::vf4()
{
    uint64_t v1, v4;
    struct s_14504fd40_0 *v2;
    void *v3;

    v1 = this->vt->vf71(this);
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v3 = (void *)sub_140a8a5a0(v2);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 45))(v3, v1, 1)   < 18) {
                return 0;
            }
        }
    }
    v4 = sub_140ae3570(((void *)(this->f0xf8_64)), this->f0x100_16);
    if ((uint8_t)v4 != 0) {
        return (v4 & 0xffffffffffffff00) | 1;
    }
    return this->sub_140ae35d0();
}

int8_t sub_140ae3570(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (*(uint32_u *)&g_146d3189c != -1) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_149e24f51 & 8) != 0), 1)) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(((char *)(a1)) + v2);
        if (v3 != NULL) {
            v4 = VCALL(v3, 4)(v3);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
        v2 = v2 + 8;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return 0;
        }
    }
}

int32_t class_14637cc70::sub_140ae35d0()
{
    struct s_140ae3e90_0 *v1;
    struct s_140ae35d0_32 *v2;
    struct s_140ae35d0_33 *v3;
    uint32_t v4, v5;

    v1 = (struct s_140ae3e90_0 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if ((uint8_t)sub_140ae3e90(v1, 1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_140ae35d0_32 *)this->vt->vf71(this);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140ae35d0_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x40_64 + 52);
    v5 = this->f0xcc_32;
    if (((((uint8_t)v5 & 0x5e) == 0) | (((uint8_t)v4 & 1) == 0) | ((v4 & 0x280000) == 0x80000)) != 1) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    return (v5 & 0x20) >> 5;
}

int32_t class_1462f94e0::vf45(struct s_140ae3660_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8;
    struct s_140ae3660_32 *v2;
    uint8_t v7;
    uint16_t v9;
    struct s_140ae5020_1 *v10;
    uint32_t v11, v12, v13;
    struct s_1450cb0e0_0 *v14;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[40];
    uint64_t local_80;

    v1 = a3;
    v2 = (struct s_140ae3660_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        if (v2 == NULL) {
            v3 = (v1 & 0xffffffffffffff00) | 1;
            goto L_b5;
        }
        v4 = *(uint64_u *)(v2->f0x40_64 + 24);
        if (v4 != 0) {
            v5 = sub_140c82270(v4);
            if (v5 != 0) {
                v6 = this->vt->vf45(this, a2, 0);
                v7 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf45)(this, v5, 0);
                return (uint64_t)(v7 < 19 ? (uint32_t)(uint8_t)v6 : (uint32_t)v7);
            }
        }
    } else if (v2 == NULL) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
        goto L_b5;
    }
    v8 = (v1 & 0xffffffffffffff00) | 13;
    v9 = *(uint16_u *)(v2->f0x40_64 + 32);
    if (v9 == 5 || v9 == 9) {
        return v8;
    }
    v3 = 0;
L_b5:
    VCALL(a2, 15)(a2, &local_b8);
    local_c8 = local_b8;
    sub_145335670(&local_c8, &local_d0);
    sub_140ae3860(((struct s_140ae39c0_0 *)(local_a8)), local_d0);
    v10 = (struct s_140ae5020_1 *)this->f0x108_64;
    if (v10 != NULL) {
        v11 = (uint32_t)sub_140ae38a0(((struct s_1401b1440_32 *)(local_a8)), v10);
        if (v11 != 0) {
            v12 = v11 - 2;
            if (v12 > 7) {
                v8 = (v3 & 0xffffffffffffff00) | 13;
                goto L_b12;
            }
            switch ((uint64_t)v12) {
            case 0:
                v8 = (v3 & 0xffffffffffffff00) | 14;
                goto L_b12;
            case 1:
                v8 = (v3 & 0xffffffffffffff00) | 15;
                goto L_b12;
            case 2:
                v8 = (v3 & 0xffffffffffffff00) | 34;
                goto L_b12;
            case 3:
                v8 = (v3 & 0xffffffffffffff00) | 16;
                goto L_b12;
            case 4:
                v8 = (v3 & 0xffffffffffffff00) | 35;
                goto L_b12;
            case 5:
                v8 = (v3 & 0xffffffffffffff00) | 36;
                goto L_b12;
            case 6:
                v8 = (v3 & 0xffffffffffffff00) | 37;
                goto L_b12;
            case 7:
                v8 = (v3 & 0xffffffffffffff00) | 38;
                goto L_b12;
            default:
                __unreachable();
            }
        }
    }
    if ((uint8_t)v3 != 0) {
        v8 = (v3 & 0xffffffffffffff00) | 13;
    } else if ((v2->f0x97_8 & 2) != 0) {
        v8 = (v3 & 0xffffffffffffff00) | 34;
    } else {
        v13 = *(uint32_u *)(v2->f0x40_64 + 52);
        if ((uint8_t)sub_1406553c0(v13) != 0) {
            v8 = (v3 & 0xffffffffffffff00) | 38;
        } else if (((uint8_t)v13 & ((v13 & 0x280000) != 0x80000)) == 0) {
            if ((a2->f0x36_8 & 6) != 0) {
                v8 = (v3 & 0xffffffffffffff00) | 13;
            } else {
                v8 = (v3 & 0xffffffffffffff00) | 35;
                if ((a2->f0x31_8 & 0x41) != 0) {
                    v8 = (v8 & 0xffffffffffffff00) | 13;
                }
            }
        } else {
            v8 = (v3 & 0xffffffffffffff00) | 13;
        }
    }
L_b12:
    v14 = (struct s_1450cb0e0_0 *)local_80;
    if (v14 == NULL) {
        return v8;
    }
    sub_1450cb0e0(v14, &local_80);
    return v8;
}

void sub_140ae3860(struct s_140ae39c0_0 *a1, uint64_t a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a951b88)));
    sub_140ae39c0(a1, ((struct s_140ae39c0_1 *)(sub_140c841f0(a2))));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a951b88))); return;
}

int32_t sub_140ae38a0(struct s_140ae38a0_0 *a1, struct s_140ae5020_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t v4, v5, v6;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_140c84110(a1) == 0), 1)) {
        return 0;
    }
    v1 = sub_140c81e50(a1->f0x20_64);
    if (v1 == 0) {
        return 0;
    }
    sub_140198500(a1->f0x20_64, &local_70);
    v2 = (uint32_t)sub_140ae3980(local_70);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_68, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return sub_140ae3b50(a1, a2);
        }
        v3 = 0;
    }
    return v3;
}

int32_t sub_140ae3980(uint64_t a1)
{
    uint32_t v1, v2;
    struct s_140ae3980_32 *v3;

    v1 = *(uint32_u *)&g_14a951bb0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((struct s_140ae3980_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a951ba8 + ((a1 % v1) << 3))));
        for (;;) {
            if (v3 == NULL) {
                v2 = 0;
                break;
            }
            if (v3->f0x0_64 == a1) {
                v2 = v3->f0x8_32;
                break;
            }
            v3 = (struct s_140ae3980_32 *)v3->f0x10_64;
        }
    }
    return v2;
}

struct s_140ae39c0_0 *sub_140ae39c0(struct s_140ae39c0_0 *a1, struct s_140ae39c0_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = ((char *)((void *)a1)) + 48;
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    *(uint128_t *)&a1->f0x20_64 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        a1->f0x70_8 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        a1->f0x71_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x70_16 = 0;
    a1->f0x74_64 = 0xbf80000000000000;
    a1->f0x7c_8 = (a1->f0x7c_8 & 0xf8) | 4;
    a1->f0x72_8 = 0;
    a1->f0x20_64 = a2->f0x20_64;
    if ((void *)a1 != a2) {
        sub_14106b6a0(((char *)((void *)a1)) + 40, ((struct s_1400016d0_33 *)(a2->f0x28_64)));
    }
    a1->f0x3d_64 = a2->f0x3d_64;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 72)));
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x70_8 = a2->f0x70_8;
    a1->f0x71_8 = a2->f0x71_8;
    a1->f0x72_8 = a2->f0x72_8;
    a1->f0x7c_8 = a2->f0x7c_8;
    a1->f0x74_64 = a2->f0x74_64;
    return a1;
}

int32_t sub_140ae3b50(struct s_140ae3b50_0 *a1, struct s_140ae5020_1 *a2)
{
    struct s_140ae3b50_32 *v1;
    uint64_t v2, v6;
    struct s_140ae3b50_33 *v3;
    struct s_140ae3b50_34 *v4;
    uint32_t v5;
    struct s_140ae3b50_35 *v7;
    struct s_140ae3b50_36 *v8;
    uint8_t v9;

    v1 = (struct s_140ae3b50_32 *)sub_140c81e50(a1->f0x20_64);
    if (v1 == NULL) {
        return 1;
    }
    v2 = a1->f0x28_64;
    v3 = (struct s_140ae3b50_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == 0 || v3 == NULL) {
        return 1;
    }
    v4 = (struct s_140ae3b50_34 *)v3->f0x40_64;
    if (__builtin_expect(!!((v4->f0x36_8 & 0x30) != 0), 0)) {
        v5 = 3;
    } else if ((uint8_t)sub_140ae3c40(a1->f0x71_8, a1->f0x72_8) != 0) {
        v5 = 8;
    } else {
        if ((v3->f0x97_8 & 2) != 0) {
            return 4;
        }
        v6 = v4->f0x18_64;
        if (v6 != 0) {
            v7 = (struct s_140ae3b50_35 *)sub_140c82270(v6);
            if (v7 != NULL) {
                v8 = (struct s_140ae3b50_36 *)sub_144fbbe70(v7->f0x9c_32);
                if (v8 != NULL && (v8->f0x97_8 & 2) != 0) {
                    return 4;
                }
            }
        }
        v9 = a1->f0x7c_8;
        if (__builtin_expect(!!((v9 & 2) == 0 || v4->f0x20_16 != 1), 0)) {
            v5 = ((uint64_t)(uint8_t)sub_140ae5020(a1, a2) << 2) + 5;
        } else {
            v5 = 6 - (uint32_t)((v9 & 4) == 0);
        }
    }
    return v5;
}

int8_t sub_140ae3c40(uint8_t a1, uint8_t a2)
{
    return (~a2 & a1) != 0;
}

int8_t class_14637c770::vf4()
{
    struct s_140ae3c50_32 *v1;
    struct s_140ae3c50_33 *v2;

    v1 = (struct s_140ae3c50_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_140ae3c50_33 *)this->f0x100_64;
        if (__builtin_expect(!!(((v2 == NULL) | (this->f0x190_32 != 0)) != 0), 1)) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_140ae3cd0(v1->f0x214_32) != 0 || this->f0x190_32 != 0) {
            return 0;
        }
        v2 = (struct s_140ae3c50_33 *)this->f0x100_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return v1->f0x160_64 != 0;
        }
    }
    return v2->f0xdc_32 == 0;
}

int8_t sub_140ae3cd0(uint32_t a1)
{
    if ((a1 >> 27) & 1) {
        return 1;
    }
    return sub_1400fce80(0xe3fa8c02);
}

void class_14637e0e0::vf7()
{
    uint32_t v1, v2, v8, v10, v11;
    uint64_t v3, v6, v13;
    void *v4, *v5, *v7, *v12, *v14;
    struct s_140ae3cf0_32 *v9;
    uint8_t local_148[21];
    uint8_t local_130[32];
    uint8_t local_108[125];
    uint8_t local_88[21];
    uint8_t local_70[32];

    sub_140ae4a50(((struct s_140ae4a50_0 *)(local_108)));
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    sub_140ae40b0(this, ((struct s_140ae40b0_1 *)(local_108)));
    this->f0x244_32 = (uint32_t)sub_140ae45c0(((struct s_1400b9980_0 *)(local_108)), this->f0x244_32);
    v1 = this->f0x228_32;
    *(uint8_t *)&local_108[124] = 1;
    v2 = this->f0xe4_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    if (v1 != 1) {
        v4 = ((char *)((void *)this)) + 240;
        for (;;) {
            if (*(uint32_u *)v4 != 0) {
                sub_1411a3ea0(v4, 0);
            }
            if (v3 == 40) {
                return;
            }
            v4 = ((char *)(v4)) + 40;
            v3 = v3 - 40;
        }
    }
    v5 = ((char *)((void *)this)) + 240;
    v6 = 0;
    do {
        v7 = ((char *)((void *)this)) + v6;
        v8 = *(uint32_u *)(((char *)(v7)) + 232);
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        if ((*(uint32_u *)(((char *)(v7)) + 244) & 0xfffffffe) == 2) {
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_148)), ((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32)));
                            v13 = *(uint64_u *)&local_148[13];
                            *(uint128_t *)local_88 = *(uint128_t *)local_148;
                            *(uint64_u *)&local_88[13] = v13;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_70)), ((struct s_1400028d0_0 *)(local_130)));
                            *(uint64_u *)&local_70[24] = *(uint64_u *)&local_130[24];
                            v14 = ((char *)(v7)) + 240;
                            *(uint32_u *)v14 = (uint32_t)sub_140ae45c0(((struct s_1400b9980_0 *)(local_108)), *(uint32_u *)v14);
                            goto continue_b8;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v7)) + 240) != 0), 0)) {
            sub_1411a3ea0(((char *)(v5)) + v6, 0);
        }
    continue_b8:
        v6 = v6 + 40;
    } while (v3 != v6);
    return;
}

int8_t sub_140ae3e90(struct s_140ae3e90_0 *a1, uint8_t a2)
{
    struct s_140ae4000_0 *v1;
    uint16_t v2;
    void *v3, *v13;
    uint64_t v4, v5, v12, v15;
    uint8_t v6;
    struct s_140ae3e90_32 *v7;
    uint32_t v8, v9, v10, v11;
    struct s_140ae3e90_33 *v14;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_140ae4000_0 *)a1->f0x168_64;
    if ((uint8_t)sub_140ae4000(v1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140ae4020(((struct s_14002eb40_36 *)(v1))) == 0), 1)) {
            if ((uint8_t)sub_140ae4010((uint16_t)a1->f0x214_32, a1->f0x48d_8) != 0) {
                v2 = a1->f0xb8_16;
                if (v2 != 0) {
                    v3 = (void *)a1->f0xb0_64;
                    v4 = (uint32_t)v2 << 3;
                    v5 = 0;
                    v6 = 0;
                    do {
                        v7 = ((struct s_140ae3e90_32 *)(*(ptr_u *)(((char *)(v3)) + v5)));
                        v8 = v7->f0xf8_32;
                        if (__builtin_expect(!!(v8 != 0), 0)) {
                            if (v8 != 1) goto continue_b8;
                            v7 = (struct s_140ae3e90_32 *)sub_140ae4040(((struct s_140ae4040_0 *)(v7->f0x18_64)));
                            if ((uint8_t)(uint64_t)v7 != 0) {
                                return 0;
                            }
                        } else if ((v6 & 1) == 0) {
                            v7 = (struct s_140ae3e90_32 *)sub_140ae4040(((struct s_140ae4040_0 *)(v7->f0x18_64)));
                            v6 = (uint8_t)(uint64_t)v7 != 0 ? 1 : (uint32_t)v6;
                        }
                    continue_b8:
                        v5 = v5 + 8;
                    } while (v4 != v5);
                    if ((v6 & 1) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_44);
    v9 = local_44;
    if (v9 == 0) {
        return 0;
    }
    v10 = *(uint32_u *)&g_14ab76970;
    if (v10 == 0) {
        return 0;
    }
    v11 = v10;
    v12 = 0;
    v13 = (void *)&g_14ab767f0;
    do {
        if (v12 >= v11) goto continue_b25;
        v14 = ((struct s_1401b13b0_0 *)(*(ptr_u *)v13));
        if (v14 == NULL || (void *)v14 == a1) goto continue_b25;
        sub_140ae4080(v14->f0x294_32, v14->f0x2b8_32, &local_48);
        if (local_48 != v9) goto continue_b25;
        v15 = sub_140ae3e90(v14, 0);
        if ((uint8_t)v15 != 0) {
            return 1;
        }
        v11 = *(uint32_u *)&g_14ab76970;
    continue_b25:
        v12 = v12 + 1;
        v13 = ((char *)(v13)) + 8;
    } while (v10 != v12);
    return 0;
}

int8_t sub_140ae4000(struct s_140ae4000_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x18_32 == 0;
}

int8_t sub_140ae4010(uint16_t a1, uint8_t a2)
{
    return !((a1 >> 10) & 1) & (a2 ^ 1);
}

int8_t sub_140ae4020(struct s_140ae4020_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x28_64 != 0;
}

int8_t sub_140ae4040(struct s_140ae4040_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 9);
        if ((uint8_t)v1 != 0) {
            return a1->f0xa0_8;
        }
    }
    return 0;
}

int8_t sub_140ae4070(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 9);
}

void sub_140ae4080(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_140ae4080_32 *v1;

    if ((uint32_t)a2 == 0) {
        v1 = (struct s_140ae4080_32 *)sub_140698610(a1);
        if (v1 == NULL) {
            a2 = 0;
        } else {
            a2 = v1->f0x11c_32;
        }
    }
    *(uint32_u *)a3 = a2;
    return;
}

uint64_t sub_140ae40b0(struct s_140ae40b0_0 *a1, struct s_140ae40b0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v15, v20;
    uint64_t v2, v14, v18, v19;
    struct s_140ae40b0_33 *v3;
    void *v7, *v9;
    v256_t v8, v16, v21;
    struct s_140ae40b0_35 *v11;
    struct s_14286dfc0_1 *v12;
    struct s_140ae40b0_34 *v13;
    struct s_14286dfc0_1 *v17;
    uint32_t local_12c;
    uint8_t local_128[128];
    uint8_t local_a8[21];
    uint8_t local_90[32];
    uint8_t local_68[44];

    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    VCALL(a1, 18)(a1, local_68);
    v1 = *(uint32_u *)&local_68[40];
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6 || v3->f0x0_64 == 0) {
        return v6;
    }
    sub_140ae4a50(((struct s_140ae4a50_0 *)(local_128)));
    sub_145072400(((struct s_1400ff690_0 *)(local_a8)), ((struct s_1404e9720_34 *)(local_68)));
    v7 = ((char *)((void *)a2)) + 32;
    a2->f0x8_32 = *(uint32_u *)&local_128[8];
    a2->f0x0_64 = *(uint64_u *)local_128;
    v8 = *(v256_u *)&local_128[49];
    *(v256_u *)v7 = *(v256_u *)&local_128[32];
    v9 = ((char *)((void *)a2)) + 49;
    *(v256_u *)v9 = v8;
    a2->f0x60_8 = *(uint8_t *)&local_128[96];
    a2->f0x64_32 = *(uint32_u *)&local_128[100];
    *(uint128_t *)(((char *)((void *)a2)) + 112) = *(uint128_t *)&local_128[112];
    *(uint128_t *)(((char *)((void *)a2)) + 128) = *(uint128_t *)local_a8;
    a2->f0x8d_64 = *(uint64_u *)&local_a8[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 152)), ((struct s_1400028d0_0 *)(local_90)));
    a2->f0xb0_64 = *(uint64_u *)&local_90[24];
    a2->f0x8_32 = 2;
    VCALL(a1, 39)(a1, &local_12c);
    v10 = local_12c;
    if (__builtin_expect(!!(v10 != 0), 1)) {
        v11 = (struct s_140ae40b0_35 *)sub_14019bad0(v10);
        if (v11 != NULL) {
            v12 = (struct s_14286dfc0_1 *)v11->f0x18_64;
            if (v12 != NULL) {
                ((struct class_1462f8c70 *)((struct class_1462f8c70 *)local_128))->ctor_5(v12);
                *(ptr_u *)local_128 = (void *)&g_1462f9ce8;
                *(uint8_t *)&local_128[80] = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v13 = NULL;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v14);
                    v13 = (struct s_140ae40b0_34 *)((v14 & 0xffffffffffffff00) | *(uint8_t *)&local_128[80]);
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v15 = 0;
                } else {
                    v15 = *(uint32_u *)&local_128[84];
                }
                v16 = *(v256_u *)&local_128[16];
                *(v256_u *)v9 = *(v256_u *)&local_128[33];
                *(v256_u *)v7 = v16;
                a2->f0x60_8 = (uint8_t)(uint64_t)v13;
                a2->f0x64_32 = v15;
                return (uint64_t)v13;
            }
        }
    }
    v13 = (struct s_140ae40b0_34 *)a1->f0x18_64;
    if (v13 == NULL) {
        return (uint64_t)v13;
    }
    v17 = (struct s_14286dfc0_1 *)v13->f0x60_64;
    if (v17 == NULL) {
        return (uint64_t)v13;
    }
    ((struct class_1462f8c70 *)((struct class_1462f8c70 *)local_128))->ctor_5(v17);
    *(ptr_u *)local_128 = (void *)&g_1462f9ce8;
    *(uint8_t *)&local_128[80] = 1;
    v18 = *(uint32_u *)&g_146e08b2c;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + (v18 << 3)) + 8) != 0) {
        v13 = (struct s_140ae40b0_34 *)((v18 & 0xffffffffffffff00) | 1);
    } else {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v19);
        v13 = (struct s_140ae40b0_34 *)((v19 & 0xffffffffffffff00) | *(uint8_t *)&local_128[80]);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v20 = 0;
    } else {
        v20 = *(uint32_u *)&local_128[84];
    }
    v21 = *(v256_u *)&local_128[16];
    *(v256_u *)v9 = *(v256_u *)&local_128[33];
    *(v256_u *)v7 = v21;
    a2->f0x60_8 = (uint8_t)(uint64_t)v13;
    a2->f0x64_32 = v20;
    return (uint64_t)v13;
}

uint64_t sub_140ae4360(struct class_14637cc70 *a1, struct s_140ae43a0_1 *a2)
{
    struct s_140ae4360_32 *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_140ae4360_33 *v4;
    uint128_t local_18;

    v1 = (struct s_140ae4360_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_140ae4360_33 *)v1->f0x18_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v2 = *(uint128_t *)(((char *)((void *)v4)) + 16);
            v3 = v4->f0x4_32;
        }
    }
    local_18 = v2;
    return sub_140ae43a0(a1, a2, &local_18, v3, 1);
}

uint64_t sub_140ae43a0(void *a1, struct s_140ae43a0_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    struct s_140ae43a0_32 *v1;
    int32_t v2, v18;
    uint8_t v3, v19;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    sub_145118560(((struct s_1401013c0_1 *)(a2)));
    v1 = (struct s_140ae43a0_32 *)VCALL(a1, 71)(a1);
    if (v1 != NULL) {
        if (a4 == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
                local_b8 = *(uint128_t *)a3;
                sub_14096b6e0(a2, v1, &local_b8, 0);
            } else {
                sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v1, 0);
            }
        } else {
            v2 = v1->f0x30_32;
            v3 = a5;
            if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
                local_a8 = *(uint128_t *)a3;
                v4 = sub_141029040(a2, v1, a4, &local_a8);
            } else {
                v4 = v2;
            }
            if (__builtin_expect(!!(v3 == 0), 0)) {
                return v4;
            }
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a2))) == 0) {
                sub_145224ba0(((struct s_1401013c0_1 *)(a2)), v1, 0);
            }
        }
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(a2))) == 0) {
        VCALL(a1, 15)(a1, &local_d8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
            VCALL(a1, 20)(a1, local_98);
            v5 = *(uint128_t *)&local_98[48];
            v6 = *(uint128_t *)local_98;
            v7 = *(uint128_t *)&local_98[16];
            v8 = *(uint128_t *)&local_98[32];
            v9 = v_fsub32x4(local_d8, v5);
            v10 = v_shuffle32x4(v_fmul32x4(v6, v9), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v7, v9), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v8, v9), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7)), *(uint128_u *)a3);
            v16 = (uint32_t)v15;
            v17 = v_fmuladd32x4(v8, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v5)));
            local_d8 = v17;
        } else {
            v17 = local_d8;
        }
        v18 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        v19 = ~(uint8_t)v18;
        if ((v19 & 7) == 0) {
            return ((uint64_t)v18 & 0xffffffffffffff00) | v19;
        }
        local_c8 = local_d8;
        sub_145338810(((struct s_1401013c0_1 *)(a2)), &local_c8);
    }
    v4 = ((uint64_t)(sub_144f200a0(a2->f0x28_32)));
    if (v4 != 0) {
        return v4;
    }
    a2->f0x14_8 = a2->f0x14_8 | 1;
    return v4;
}

int32_t sub_140ae45c0(struct s_140ae45c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9, v13, v14, v15, v19, v20, v22, v27, v31, v32, v34, v35;
    uint64_t v2, v3, v10, v11, v16, v17, v26, v28, v29;
    uint8_t v4;
    struct s_140ae45c0_34 *v5;
    void *v7, *v8, *v23, *v24, *v25;
    struct s_140ae45c0_35 *v12;
    struct s_140ae45c0_36 *v18;
    struct s_140ae45c0_32 *v21;
    struct s_140ae45c0_33 *v30;
    v256_t v33;
    uint8_t local_b2;
    uint8_t local_b1;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[128];

    v1 = a2;
    local_b0 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v2 = sub_140ae4920(a2, &local_b2, &local_b1);
    if (__builtin_expect(!!(local_b1 != 0), 1)) {
        v3 = sub_140ae4970(a1);
        v4 = local_b2;
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            if ((v4 & 1) != 0) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e24f60));
                v6 = (uint32_t)v2 & 0x1ffff;
                if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0) goto L_b29;
                v7 = (void *)v5->f0x0_64;
                if (v7 == NULL) goto L_b29;
                v8 = ((char *)(v7)) + v6 * v5->f0x8_32;
                v9 = *(uint32_u *)v8;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    v11 = 0;
                } else {
                    v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v12 == NULL) {
                        v11 = 0;
                    } else {
                        v13 = v12->f0x30_32;
                        v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                        v11 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0;
                    }
                }
                v15 = a1->f0xa8_32;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 == 0x1ffff) {
                    v17 = 0;
                } else {
                    v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v18 == NULL) {
                        v17 = 0;
                    } else {
                        v19 = v18->f0x30_32;
                        v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                        v17 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0;
                    }
                }
                if (v11 != v17) goto L_b29;
                sub_140ae4e10(((struct s_140703c50_45 *)(v8)), a1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                return v1;
            }
        } else if ((v4 & 1) != 0) goto L_b29;
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e24f58));
        v22 = (uint32_t)v2 & 0x1ffff;
        if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & v21->f0x30_32) == 0), 1)) {
            v23 = (void *)v21->f0x0_64;
            if (v23 != NULL) {
                v24 = ((char *)(v23)) + v22 * v21->f0x8_32;
                v25 = ((char *)(v24)) + 28;
                if (sub_144ff0c50(*(uint32_u *)v25) != 0) {
                    v26 = ((uint64_t)(sub_1450fb340(*(uint32_u *)(((char *)(v24)) + 16))));
                    if (__builtin_expect(!!(v26 == 0), 0)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v24)) & 7) == 0) goto L_b29;
                    }
                    v27 = a1->f0xa8_32;
                    v28 = (uint64_t)v27 & 0x1ffff;
                    if (v28 == 0x1ffff) {
                        v29 = 0;
                    } else {
                        v30 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                        if (v30 == NULL) {
                            v29 = 0;
                        } else {
                            v31 = v30->f0x30_32;
                            v32 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
                            v29 = (((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v30->f0x8_32 * (uint32_t)v28 + v30->f0x0_64 : 0;
                        }
                    }
                    if (v26 == v29) {
                        local_ac = 0;
                        *(uint32_u *)&local_a8[8] = a1->f0x8_32;
                        *(uint64_u *)local_a8 = a1->f0x0_64;
                        v33 = *(v256_u *)(((char *)((void *)a1)) + 49);
                        *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)((void *)a1)) + 32);
                        *(v256_u *)&local_a8[49] = v33;
                        *(ptr_u *)&local_a8[16] = (void *)&g_1462f9ce8;
                        *(uint8_t *)&local_a8[96] = a1->f0x60_8;
                        *(uint32_u *)&local_a8[100] = a1->f0x64_32;
                        *(uint128_t *)&local_a8[112] = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_140ae4b00(((struct s_140ae4b00_0 *)(local_a8)), &local_ac);
                        v34 = *(uint32_u *)v25;
                        v35 = local_ac;
                        if (v34 != v35) {
                            *(uint32_u *)v25 = v35;
                            sub_140ae53d0(v34);
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                        return v1;
                    }
                }
            }
        }
    L_b29:
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
        sub_1411a3ea0(&local_b0, 0);
        return sub_1400b9980(a1);
    }
    v1 = (uint32_t)sub_1400b9980(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
    return v1;
}

int32_t sub_140ae4920(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1478b22a4;
    if (v1 == 0) {
        *(uint8_t *)a3 = 0;
        return 0;
    }
    v2 = *(uint32_u *)&g_1478b22a8;
    if (v2 != 0) {
        if (a1 != 0 && v2 + v1 >= a1) {
            *(uint8_t *)a3 = 1;
            *(uint8_t *)a2 = v1 >= a1;
            return (v1 < a1 ? ~v1 : 0xffffffff) + a1;
        }
    }
    *(uint8_t *)a3 = 0;
    return 0;
}

int8_t sub_140ae4970(struct s_140ae4970_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_140ae4970_32 *v3;
    float v7, v8, v10, v11;
    bool v9, v12;
    uint8_t local_d8[124];
    uint8_t local_58[72];

    v1 = a1->f0xa8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 0;
    }
    sub_140ae4a50(((struct s_140ae4a50_0 *)(local_d8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    if (*(uint32_u *)local_d8 != a1->f0x0_32 || *(uint32_u *)&local_d8[4] != a1->f0x4_32) {
        return 0;
    }
    v6 = *(uint32_u *)&local_d8[112];
    if (v6 != a1->f0x70_32) {
        return 0;
    }
    v7 = *(float_u *)&local_d8[116];
    v8 = a1->f0x74_f32;
    v9 = f32_unordered(v7, v8);
    if (f32_lessgreater(v7, v8) || v9) {
        return 0;
    }
    v10 = *(float_u *)&local_d8[120];
    v11 = a1->f0x78_f32;
    v12 = f32_unordered(v10, v11);
    if (!f32_lessgreater(v10, v11) && !v12) {
        if (a1->f0x50_8 == 0) {
            return 1;
        }
    }
    return 0;
}

struct s_140ae4a50_0 *sub_140ae4a50(struct s_140ae4a50_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 49) = v256(0, 0, 0, 0);
    a1->f0x10_64 = (uint64_t)&g_1462f9ce8;
    a1->f0x60_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x64_32 = 0;
    }
    a1->f0x70_32 = 0;
    a1->f0x74_64 = 0xbf800000bf800000;
    a1->f0x7c_16 = 0;
    a1->f0x7e_8 = 0;
    a1->f0x7f_8 = a1->f0x7f_8 & 0xfc;
    return a1;
}

void sub_140ae4b00(struct s_140ae4b00_0 *a1, void *a2)
{
    uint128_t v1, v3;
    uint16_t v2, v17;
    uint32_t v4, v5;
    void *v6, *v9, *v11, *v13, *v18;
    uint64_t v7, v8, v10, v14;
    int64_t v12;
    uint8_t v15;
    struct s_140ae5990_0 *v16;
    v256_t v19;
    uint8_t local_28[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    *(uint32_u *)a2 = 0;
    if ((uint8_t)sub_140ae4ce0(a1, a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
    }
    sub_140ee7860(((struct s_1400f8e20_33 *)(local_28)));
    v1 = *(uint64_u *)&local_28[8];
    v2 = *(uint16_u *)&g_1478b2210;
    v3 = v_shuffle64x2(v1, v1, 0, 0) ^ *(uint128_u *)local_28;
    v4 = v3 ^ v_shuffle32x4(v3, v3, 1, 1, 1, 1);
    v5 = v4 + (v4 == 0);
    if (__builtin_expect(!!(*(uint8_t *)&g_1478b2200 == 0), 0)) {
        if (v2 != 0) {
            v6 = *(ptr_u *)&g_1478b2208;
            v7 = (uint64_t)((uint32_t)v2 << 4) * 9;
            v8 = 0;
            do {
                if (*(uint32_u *)(((char *)(v6)) + v8) == v5) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
                }
                v8 = v8 + 144;
            } while (v7 != v8);
        }
    } else if (v2 != 0) {
        v9 = *(ptr_u *)&g_1478b2208;
        v10 = v2;
        v11 = v9;
        v12 = v2;
        do {
            v10 = v10 >> 1;
            v13 = ((char *)(v11)) + v10 * 144;
            if (*(uint32_u *)v13 < v5) {
                v10 = ~v10 + v12;
                v11 = ((char *)(v13)) + 144;
            }
            v12 = v10;
        } while (v12 > 0);
        if ((uint64_t)v11 != (uint64_t)v9 + ((uint32_t)((uint64_t)v2 * 9) << 4) && *(uint32_u *)v11 == v5) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
        }
    }
    *(uint8_t *)&g_1478b2200 = 0;
    if (__builtin_expect(!!(v2 == *(uint16_u *)&g_1478b2218), 1)) {
        sub_140ae6bf0((uint64_t)v2 + 16, v2);
        v14 = *(uint16_u *)&g_1478b2210;
        v15 = *(uint8_t *)&g_1478b2200;
    } else {
        v14 = v2;
        v15 = 0;
    }
    v16 = ((struct s_140ae53d0_33 *)(*(ptr_u *)&g_1478b2208));
    v17 = v14 + 1;
    *(uint16_u *)&g_1478b2210 = v17;
    v18 = ((char *)((void *)v16)) + ((uint32_t)((uint64_t)(uint16_t)v14 * 9) << 4);
    *(uint32_u *)v18 = v5;
    *(uint32_u *)(((char *)(v18)) + 24) = a1->f0x8_32;
    *(uint64_u *)(((char *)(v18)) + 16) = a1->f0x0_64;
    v19 = *(v256_u *)(((char *)((void *)a1)) + 49);
    *(v256_u *)(((char *)(v18)) + 48) = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)(((char *)(v18)) + 65) = v19;
    *(uint8_t *)(((char *)(v18)) + 112) = a1->f0x60_8;
    *(uint32_u *)(((char *)(v18)) + 116) = a1->f0x64_32;
    *(uint128_t *)(((char *)(v18)) + 128) = *(uint128_t *)(((char *)((void *)a1)) + 112);
    if ((v15 & 1) == 0) {
        if (v17 != 0) {
            sub_140ae5990(v16, ((char *)((void *)v16)) + ((uint32_t)((uint64_t)v17 * 9) << 4), v17);
        }
        *(uint8_t *)&g_1478b2200 = 1;
    }
    *(uint32_u *)a2 = v5;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
}

int32_t sub_140ae4ce0(struct s_140ae4d90_1 *a1, void *a2)
{
    int16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_140ae4d90_0 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v1 = *(uint16_u *)&g_1478b2210;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
        return v2;
    }
    v3 = *(ptr_u *)&g_1478b2208;
    if (v3 == NULL) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ae4d90(((struct s_140ae4d90_0 *)(((char *)(v3)) + 16)), a1) != 0), 0)) {
        v4 = 0;
    } else {
        v5 = (uint64_t)v1 - 1;
        v4 = 0;
        v6 = ((struct s_140ae4d90_0 *)(((char *)(v3)) + 160));
        do {
            if (v5 == v4) {
                v2 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
                return v2;
            }
            v7 = sub_140ae4d90(v6, a1);
            v4 = v4 + 1;
            v6 = ((struct s_140ae4d90_0 *)(((char *)((void *)v6)) + 144));
        } while ((uint8_t)v7 == 0);
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(v3)) + v4 * 144);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78)));
    return v2;
}

int8_t sub_140ae4d90(struct s_140ae4d90_0 *a1, struct s_140ae4d90_1 *a2)
{
    uint8_t v1, v2, v8;
    uint32_t v3;
    float v4, v5, v7, v9;
    bool v6, v10;

    if (a1->f0x0_32 != a2->f0x0_32 || a1->f0x4_32 != a2->f0x4_32 || a1->f0x8_32 != a2->f0x8_32) {
        return 0;
    }
    v1 = a2->f0x7d_8;
    v2 = a1->f0x7d_8;
    if (((v1 ^ v2) & 0x3f) != 0 || v2 != v1 || a1->f0x7c_8 != a2->f0x7c_8 || a1->f0x7e_8 != a2->f0x7e_8 || ((a2->f0x7f_8 ^ a1->f0x7f_8) & 3) != 0) {
        return 0;
    }
    v3 = a1->f0x70_32;
    if (v3 != a2->f0x70_32) {
        return 0;
    }
    v4 = a1->f0x74_f32;
    v5 = a2->f0x74_f32;
    v6 = f32_unordered(v4, v5);
    if (!f32_lessgreater(v4, v5) && !v6) {
        v7 = a1->f0x78_f32;
        v8 = 1;
        v9 = a2->f0x78_f32;
        v10 = f32_unordered(v7, v9);
        if (!f32_lessgreater(v7, v9) && !v10) {
            return v8;
        }
    }
    return 0;
}

void sub_140ae4e10(struct s_140ae4e10_0 *a1, struct s_140ae4e10_1 *a2)
{
    uint32_t v1, v3, v5, v6, v11;
    uint64_t v2;
    struct s_140ae4e10_32 *v4;
    void *v7, *v8;
    uint8_t v9, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_140ae4e10_33 *v10;

    v1 = a2->f0xa8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0x1ffff;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0x1ffff;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0x1ffff;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        v9 = *(uint8_t *)(((char *)(v8)) + 48);
                        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
                        v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                        v3 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    a1->f0x0_32 = v3;
    a1->f0x4_32 = a2->f0x8_32;
    a1->f0x8_8 = a2->f0x7c_8;
    v12 = (a1->f0x9_8 & 0xfe) | (a2->f0x7d_8 & 1);
    a1->f0x9_8 = v12;
    v13 = (v12 & 0xfd) | (a2->f0x7d_8 & 2);
    a1->f0x9_8 = v13;
    v14 = (v13 & 0xfb) | (a2->f0x7d_8 & 4);
    a1->f0x9_8 = v14;
    v15 = (v14 & 0xf7) | (a2->f0x7d_8 & 8);
    a1->f0x9_8 = v15;
    v16 = (v15 & 0xef) | (a2->f0x7d_8 & 0x10);
    a1->f0x9_8 = v16;
    v17 = (v16 & 0xdf) | (a2->f0x7d_8 & 0x20);
    a1->f0x9_8 = v17;
    v18 = (v17 & 0xbf) | (a2->f0x7d_8 & 0x40);
    a1->f0x9_8 = v18;
    a1->f0x9_8 = (v18 & 0x7f) | (a2->f0x7d_8 & 0x80);
    v19 = (a1->f0xa_8 & 0xfe) | a2->f0x7e_8;
    a1->f0xa_8 = v19;
    v20 = (v19 & 0xfd) | ((a2->f0x7f_8 << 1) & 2);
    a1->f0xa_8 = v20;
    a1->f0xa_8 = (v20 & 0xfb) | ((a2->f0x7f_8 << 1) & 4);
    return;
}

int32_t class_14637c770::vf7()
{
    uint64_t v1;
    uint8_t local_138[12];
    uint8_t local_128[64];
    uint32_t local_e8;
    uint8_t local_68[72];

    sub_140ae4a50(((struct s_140ae4a50_0 *)(&local_e8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140ae40b0(((struct class_14637e0e0 *)(this)), ((struct s_140ae40b0_1 *)(&local_e8)));
    local_e8 = 0xc77f0ba6;
    v1 = sub_140ae45c0(((struct s_1400b9980_0 *)(&local_e8)), this->f0x19c_32);
    this->f0x19c_32 = v1;
    if (__builtin_expect(!!(this->f0x1a0_32 == 0), 0)) {
        sub_1411174c0(((struct s_1402e1a80_40 *)(local_138)));
        sub_145072400(((struct s_1400ff690_0 *)(local_128)), ((struct s_1404e9720_34 *)(local_68)));
        *(uint32_u *)&local_138[8] = 2;
        v1 = sub_140ae5f50(((struct s_140ae5f50_0 *)(local_138)));
        this->f0x1a0_32 = v1;
    }
    return v1;
}

int32_t sub_140ae5020(struct s_140ae5020_0 *a1, struct s_140ae5020_1 *a2)
{
    uint64_t rdi;
    struct s_140ae5020_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    uint8_t v4, v5;

    v1 = (struct s_140ae5020_32 *)sub_140c81e80(a1->f0x20_64);
    if (!(v1 == NULL)) {
        v3 = sub_140ae5160(v1);
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v2;
        }
        v4 = a1->f0x71_8;
        if ((uint8_t)sub_140ae5100(v4, a1->f0x72_8) != 0) {
            return v2;
        }
        v5 = a1->f0x7c_8;
        v6 = v1->f0x34_32;
        if ((uint8_t)sub_140ae50e0(v5, v1->f0x20_16, v6) == 0) {
            if ((uint8_t)sub_140ae51a0(a1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140ae50e0(v5, v1->f0x20_16, v6) == 0), 0)) {
                    return sub_140ae5130(((void *)(a1->f0x28_64)), v5, v6, a2->f0x9c_32);
                }
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140ae50d0(uint8_t a1, uint8_t a2)
{
    if ((a2 & 4) == 0) {
        return 0;
    }
    return sub_140c82fd0(a1, 2);
}

int32_t sub_140ae50e0(uint8_t a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1 & 4) == 0 || a2 != 1), 1)) {
        v1 = 0;
    } else {
        v1 = (a3 & 0x200200) == 512;
    }
    return v1;
}

int8_t sub_140ae5100(uint8_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140c82fd0(a1, 4) != 0), 0)) {
        v1 = sub_140c82fd0(a2, 4);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140ae5130(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    if (__builtin_expect(!!((((a3 & 0x200800) == 2048) & (a2 >> 2)) == 1), 0)) {
        return sub_1412c7460(a4, a1);
    }
    return 0;
}

int8_t sub_140ae5160(struct s_140ae5160_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140ae51e0(a1) != 0), 0)) {
        v1 = a1->f0x34_32;
        if (__builtin_expect(!!((v1 & 0x200080) == 128), 0)) {
            v2 = 1;
        } else {
            v3 = v1 & 0x200040;
            v2 = v3 == 64;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_140ae51a0(void *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((*(uint8_t *)(((char *)(a1)) + 124) & 4) == 0), 0)) {
        v1 = 0;
    } else if ((uint8_t)sub_140c82fd0(*(uint8_t *)(((char *)(a1)) + 113), 0) != 0) {
        v2 = sub_140c82fd0(*(uint8_t *)(((char *)(a1)) + 114), 0);
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_140ae51e0(struct s_140ae51e0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    uint128_t v3;
    struct s_140ae51e0_32 *v4;
    struct s_140ae51e0_33 *v5;

    v1 = a1->f0x34_32;
    if ((v1 & 0x300000) != 0) {
        return 0;
    }
    v2 = a1->f0x20_16;
    if (v2 > 10) {
        return 0;
    }
    if (__builtin_expect(!!(!(((uint32_t)1090 >> ((uint32_t)v2 & 0x1f)) & 1)), 0)) {
        return 0;
    }
    if ((v1 & 0x800c1) == 1) {
        return 0;
    }
    if (v2 == 10 || v2 == 6) {
        __unknown("unlifted vcvtph2ps",   a1->f0xea_16,   &v3);
        if (0.0f > as_f32((uint32_t)v3)) {
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (!(0.005f > as_f32((uint32_t)v3))) {
            return 0;
        }
    }
    v4 = (struct s_140ae51e0_32 *)sub_1454aa3e0(a1->f0x2c_32);
    if (v4 == NULL) {
        return 1;
    }
    v5 = (struct s_140ae51e0_33 *)sub_144fbbe70(v4->f0x9c_32);
    if (v5 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140e7c070(((struct class_146303640 *)(v5->f0x40_64)), (uint8_t)*(uint16_u *)(v5->f0x50_64 + 6)) == 0) {
        return 1;
    }
    return 0;
}

uint64_t class_14637cc70::vf7()
{
    struct s_140ae52a0_32 *v1;
    uint64_t v2, v3;
    uint8_t local_118[127];
    uint8_t local_98[21];
    uint8_t local_80[32];
    uint8_t local_58[21];
    uint8_t local_40[32];

    sub_140ae4a50(((struct s_140ae4a50_0 *)(local_118)));
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    sub_140ae40b0(((struct class_14637e0e0 *)(this)), ((struct s_140ae40b0_1 *)(local_118)));
    if (__builtin_expect(!!((uint8_t)this->sub_140ae35d0() == 0), 0)) {
        if ((uint8_t)sub_140ae3570(((void *)(this->f0xf8_64)), this->f0x100_16) != 0) {
            *(uint8_t *)&local_118[126] = 1;
        }
    } else {
        *(uint32_u *)local_118 = 0xc77f0ba6;
    }
    this->f0x11c_32 = (uint32_t)sub_140ae45c0(((struct s_1400b9980_0 *)(local_118)), this->f0x11c_32);
    v1 = (struct s_140ae52a0_32 *)this->vt->vf71(this);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140ae52a0_32 *)sub_144fbbe70(v1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 64)));
        v2 = *(uint64_u *)(((char *)((void *)v1)) + 24);
        if (v2 != 0) {
            v1 = (struct s_140ae52a0_32 *)sub_140c82270(v2);
            if (v1 != NULL) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(v1)));
                v3 = *(uint64_u *)&local_58[13];
                *(uint128_t *)local_98 = *(uint128_t *)local_58;
                *(uint64_u *)&local_98[13] = v3;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_80)), ((struct s_1400028d0_0 *)(local_40)));
                *(uint64_u *)&local_80[24] = *(uint64_u *)&local_40[24];
                v1 = (struct s_140ae52a0_32 *)sub_140ae45c0(((struct s_1400b9980_0 *)(local_118)), this->f0x120_32);
                this->f0x120_32 = (uint32_t)(uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_140ae53d0(uint32_t a1)
{
    struct s_140ae53d0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v19;
    void *v3, *v4, *v18, *v20, *v21, *v25;
    uint16_t v9, v14;
    bool v10;
    struct s_140ae53d0_33 *v11, *v12, *v16;
    uint64_t v13, v15, v24, v26, v27;
    int64_t v17;
    v256_t v22;
    int32_t v23;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1e78)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e24f58));
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x0_64;
            if (v3 != NULL) {
                v4 = (void *)v1->f0x28_64;
                v5 = v1->f0x30_32;
                v6 = 0;
                do {
                    v7 = v6 & 0x1ffff;
                    if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & v5) == 0 && *(uint32_u *)(((char *)(v3)) + v7 * v1->f0x8_32 + 28) == a1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
                    }
                    v8 = v6 + 1;
                    v6 = v8;
                } while (v2 != v6);
            }
        }
    }
    v9 = *(uint16_u *)&g_1478b2210;
    v10 = *(uint8_t *)&g_1478b2200 == 0;
    if (v10) {
        if (v9 == 0) {
            *(uint8_t *)&g_1478b2200 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
        }
        v11 = ((struct s_140ae53d0_33 *)(*(ptr_u *)&g_1478b2208));
        v12 = v11;
        v13 = 0;
        while (v12->f0x0_32 != a1) {
            v13 = v13 + 1;
            if (__builtin_expect(!!(v9 == v13), 0)) {
                v14 = v9;
                goto L_b15;
            }
            v12 = ((struct s_140ae53d0_33 *)(((char *)((void *)v12)) + 144));
        }
    } else {
        if (v9 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
        }
        v11 = ((struct s_140ae53d0_33 *)(*(ptr_u *)&g_1478b2208));
        v15 = v9;
        v16 = v11;
        v17 = v9;
        do {
            v15 = v15 >> 1;
            v18 = ((char *)((void *)v16)) + v15 * 144;
            if (*(uint32_u *)v18 < a1) {
                v15 = ~v15 + v17;
                v16 = ((struct s_140ae53d0_33 *)(((char *)(v18)) + 144));
            }
            v17 = v15;
        } while (v17 > 0);
        if ((uint64_t)v16 == ((uint32_t)((uint64_t)v9 * 9) << 4) + (uint64_t)v11 || v16->f0x0_32 != a1) {
            v14 = v9;
            goto L_b15;
        }
        v13 = ((uint64_t)v16 - (uint64_t)v11) / 144;
    }
    if ((int32_t)v13 < 0) {
        v14 = v9;
    } else {
        if (v10) {
            v19 = (uint32_t)v9 - 1;
            *(uint16_u *)&g_1478b2210 = v19;
            v20 = ((char *)((void *)v11)) + ((uint32_t)((uint64_t)(uint16_t)v19 * 9) << 4);
            v21 = ((char *)((void *)v11)) + ((uint32_t)((uint64_t)(uint16_t)v13 * 9) << 4);
            *(uint32_u *)v21 = *(uint32_u *)v20;
            *(uint32_u *)(((char *)(v21)) + 24) = *(uint32_u *)(((char *)(v20)) + 24);
            *(uint64_u *)(((char *)(v21)) + 16) = *(uint64_u *)(((char *)(v20)) + 16);
            v22 = *(v256_u *)(((char *)(v20)) + 65);
            *(v256_u *)(((char *)(v21)) + 48) = *(v256_u *)(((char *)(v20)) + 48);
            *(v256_u *)(((char *)(v21)) + 65) = v22;
            *(uint8_t *)(((char *)(v21)) + 112) = *(uint8_t *)(((char *)(v20)) + 112);
            *(uint32_u *)(((char *)(v21)) + 116) = *(uint32_u *)(((char *)(v20)) + 116);
            *(uint128_t *)(((char *)(v21)) + 128) = *(uint128_t *)(((char *)(v20)) + 128);
            v14 = v19;
            goto L_b30;
        }
        v23 = (uint32_t)v9 - 1;
        if (v23 > (uint16_t)v13) {
            v24 = (uint16_t)v13;
            v25 = ((char *)((void *)v11)) + ((uint32_t)(v24 * 9) << 4) + 272;
            v26 = (uint32_t)v23 - v24;
            do {
                *(uint32_u *)(((char *)(v25)) - 272) = *(uint32_u *)(((char *)(v25)) - 128);
                *(uint64_u *)(((char *)(v25)) - 256) = *(uint64_u *)(((char *)(v25)) - 112);
                *(uint32_u *)(((char *)(v25)) - 248) = *(uint32_u *)(((char *)(v25)) - 104);
                *(v256_u *)(((char *)(v25)) - 224) = *(v256_u *)(((char *)(v25)) - 80);
                *(v256_u *)(((char *)(v25)) - 207) = *(v256_u *)(((char *)(v25)) - 63);
                *(uint8_t *)(((char *)(v25)) - 160) = *(uint8_t *)(((char *)(v25)) - 16);
                *(uint32_u *)(((char *)(v25)) - 156) = *(uint32_u *)(((char *)(v25)) - 12);
                *(uint128_t *)(((char *)(v25)) - 144) = *(uint128_t *)v25;
                v25 = ((char *)(v25)) + 144;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        *(uint16_u *)&g_1478b2210 = v23;
        v14 = v23;
    }
L_b15:
    if (!v10) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
    }
L_b30:
    if (v14 == 0) {
        *(uint8_t *)&g_1478b2200 = 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
    }
    v27 = v14;
    sub_140ae5990(v11, ((char *)((void *)v11)) + ((uint32_t)(v27 * 9) << 4), v27);
    *(uint8_t *)&g_1478b2200 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1e78))); return;
}

uint64_t class_14637cc70::vf18(struct s_1400ff690_0 *a2)
{
    void *v1, *v5;
    struct s_140ae5660_32 *v2;
    struct s_140ae5660_33 *v3;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32;
    struct s_140ae5660_34 *v6;
    uint8_t v7;
    uint64_t v33;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (struct s_140ae5660_32 *)this->vt->vf71(this);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return sub_140ae4360(this, a2);
    }
    v3 = (struct s_140ae5660_33 *)this->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (void *)v3->f0x18_64;
        if (v5 != NULL) {
            v4 = *(uint128_t *)(((char *)(v5)) + 16);
        } else {
            v4 = 0;
        }
    }
    VCALL(v2, 65)(v2, &local_f8);
    v6 = (struct s_140ae5660_34 *)sub_14106b3a0(v2->f0x9c_32);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v7 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(&v6->f0x10_64, 29))(((char *)((void *)v6)) + 16)   != 0) {
        VCALL(&v6->f0x10_64, 18)(((char *)((void *)v6)) + 16, &local_e8, 0);
        local_f8 = local_e8;
        v7 = 1;
    } else {
        v7 = 0;
    }
    v8 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v9 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    local_c8 = v9;
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    sub_144dc3790(&local_c8, &local_e8);
    local_d8 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_d8, &local_98);
    v14 = v_fsub32x4(local_e8, local_98);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(v8, v_fcmp_olt32x4(0, v17) & v_fmul32x4(rsqrtps(v17), v14))), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 0.0f), 0)) {
        v20 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v20 = v4;
    }
    v21 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v22 = *(uint128_t *)(((char *)((void *)v2)) + 64);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v9);
    v25 = v_fsub32x4(local_f8, v24);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v22), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v25, v8), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v25, v21), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7)), v_shuffle32x4(v4, v20, 0, 5, 2, 3));
    local_f8 = v31;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v32 = (uint32_t)v31;
        local_f8 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v21, v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v8, v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v22, v24)));
        local_a8 = local_f8;
        v33 = sub_140c86180(a2, v2, &local_a8, 1);
    } else {
        local_b8 = local_f8;
        v33 = sub_14096b6e0(a2, v2, &local_b8, 1);
    }
    return v33;
}

void sub_140ae5990(struct s_140ae5990_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v5, *v15;
    int64_t v2;
    struct s_140ae5990_32 *v3;
    v256_t v4, v11, v16, v19;
    struct s_140ae5990_0 *v6, *v7, *v8, *v17;
    uint64_t v9, v14;
    uint32_t v10, v13, v18;
    uint8_t v12;
    uint8_t local_108[200];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 4751) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_142827630(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 145) {
                    return;
                }
                v3 = ((struct s_140ae5990_32 *)(((char *)(a2)) - 144));
                for (;;) {
                    *(uint32_u *)local_108 = v3->f0x0_32;
                    *(uint32_u *)&local_108[24] = v3->f0x18_32;
                    *(uint64_u *)&local_108[16] = v3->f0x10_64;
                    *(ptr_u *)&local_108[32] = (void *)&g_1462f8c70;
                    v4 = *(v256_u *)(((char *)((void *)v3)) + 48);
                    *(v256_u *)&local_108[65] = *(v256_u *)(((char *)((void *)v3)) + 65);
                    *(v256_u *)&local_108[48] = v4;
                    *(ptr_u *)&local_108[32] = (void *)&g_1462f9ce8;
                    *(uint8_t *)&local_108[112] = v3->f0x70_8;
                    *(uint32_u *)&local_108[116] = v3->f0x74_32;
                    *(uint128_t *)&local_108[128] = *(uint128_t *)(((char *)((void *)v3)) + 128);
                    sub_142827940(a1, v3, v3, ((struct s_140ae5990_32 *)(local_108)));
                    v2 = v2 - 144;
                    if (v2 <= 144) {
                        return;
                    }
                    v3 = ((struct s_140ae5990_32 *)(((char *)((void *)v3)) - 144));
                }
            }
            sub_142827bc0(((struct s_142827bc0_0 *)(local_108)), a1, a2);
            v5 = *(ptr_u *)local_108;
            v6 = ((struct s_140ae53d0_33 *)(*(ptr_u *)&local_108[8]));
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v5 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v6)), 0)) {
                sub_140ae5990(v6, a2, a3);
                v1 = v5;
                a2 = v5;
                v6 = a1;
            } else {
                sub_140ae5990(a1, v5, a3);
                v1 = a2;
                a1 = v6;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 4752) {
                a1 = v6;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x90_32 == a2) {
        return;
    }
    v7 = a1;
    v8 = ((struct s_140ae53d0_33 *)(((char *)((void *)a1)) + 144));
    v9 = 144;
    for (;;) {
        v10 = v7->f0x90_32;
        *(uint32_u *)&local_108[196] = v7->f0xa8_32;
        *(uint64_u *)&local_108[188] = v7->f0xa0_64;
        v11 = *(v256_u *)(((char *)((void *)v7)) + 192);
        *(v256_u *)&local_108[25] = *(v256_u *)(((char *)((void *)v7)) + 209);
        *(v256_u *)&local_108[8] = v11;
        v12 = v7->f0x100_8;
        v13 = v7->f0x104_32;
        *(uint128_u *)&local_108[160] = *(uint128_u *)(((char *)((void *)v7)) + 272);
        if (v10 < a1->f0x0_32) {
            v14 = v9;
            do {
                v15 = ((char *)((void *)a1)) + v14;
                *(uint32_u *)v15 = *(uint32_u *)(((char *)(v15)) - 144);
                *(uint64_u *)(((char *)(v15)) + 16) = *(uint64_u *)(((char *)(v15)) - 128);
                *(uint32_u *)(((char *)(v15)) + 24) = *(uint32_u *)(((char *)(v15)) - 120);
                *(v256_u *)(((char *)(v15)) + 48) = *(v256_u *)(((char *)(v15)) - 96);
                *(v256_u *)(((char *)(v15)) + 65) = *(v256_u *)(((char *)(v15)) - 79);
                *(uint8_t *)(((char *)(v15)) + 112) = *(uint8_t *)(((char *)(v15)) - 32);
                *(uint32_u *)(((char *)(v15)) + 116) = *(uint32_u *)(((char *)(v15)) - 28);
                *(uint128_t *)(((char *)(v15)) + 128) = *(uint128_t *)(((char *)(v15)) - 16);
                v14 = v14 - 144;
            } while (v14 != 0);
            a1->f0x0_32 = v10;
            a1->f0x10_64 = *(uint64_u *)&local_108[188];
            a1->f0x18_32 = *(uint32_u *)&local_108[196];
            v16 = *(v256_u *)&local_108[25];
            *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)&local_108[8];
            *(v256_u *)(((char *)((void *)a1)) + 65) = v16;
            v17 = a1;
        } else {
            v18 = *(uint32_u *)(((char *)((void *)v8)) - 144);
            v17 = v8;
            for (;;) {
                if (v10 >= v18) break;
                v17->f0x0_32 = v18;
                v17->f0x10_64 = *(uint64_u *)(((char *)((void *)v17)) - 128);
                v17->f0x18_32 = *(uint32_u *)(((char *)((void *)v17)) - 120);
                *(v256_u *)(((char *)((void *)v17)) + 48) = *(v256_u *)(((char *)((void *)v17)) - 96);
                *(v256_u *)(((char *)((void *)v17)) + 65) = *(v256_u *)(((char *)((void *)v17)) - 79);
                v17->f0x70_8 = *(uint8_t *)(((char *)((void *)v17)) - 32);
                v17->f0x74_32 = *(uint32_u *)(((char *)((void *)v17)) - 28);
                *(uint128_t *)(((char *)((void *)v17)) + 128) = *(uint128_t *)(((char *)((void *)v17)) - 16);
                v18 = *(uint32_u *)(((char *)((void *)v17)) - 288);
                v17 = ((struct s_140ae53d0_33 *)(((char *)((void *)v17)) - 144));
            }
            v17->f0x0_32 = v10;
            v17->f0x10_64 = *(uint64_u *)&local_108[188];
            v17->f0x18_32 = *(uint32_u *)&local_108[196];
            v19 = *(v256_u *)&local_108[25];
            *(v256_u *)(((char *)((void *)v17)) + 48) = *(v256_u *)&local_108[8];
            *(v256_u *)(((char *)((void *)v17)) + 65) = v19;
        }
        v17->f0x70_8 = v12;
        v17->f0x74_32 = v13;
        *(uint128_u *)(((char *)((void *)v17)) + 128) = *(uint128_u *)&local_108[160];
        if ((void *)&v8->f0x90_32 != a2) {
            v7 = v8;
            v8 = ((struct s_140ae53d0_33 *)(((char *)((void *)v8)) + 144));
            v9 = v9 + 144;
        } else {
            break;
        }
    }
    return;
}

void sub_140ae5d10(void *a1)
{
    uint16_t v1, v15;
    struct s_140ae5d10_32 *v2, *v5, *v13, *v17;
    uint32_t v3, v20;
    uint64_t v4, v8, v14, v16, v21, v22, v26, v31;
    int64_t v6, v18;
    void *v7, *v19, *v23, *v25, *v28, *v29;
    struct s_141cbc350_0 *v9;
    uint8_t v10, v11;
    bool v12;
    uint128_t v24, v30;
    int32_t v27;

    if (__builtin_expect(!!(*(uint32_u *)a1 == 0), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1a40)));
    v1 = *(uint16_u *)&g_1478b1a70;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40))); return;
    }
    v2 = ((struct s_140ae5d10_32 *)(*(ptr_u *)&g_1478b1a68));
    v3 = *(uint32_u *)a1;
    v4 = v1;
    v5 = v2;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v4 * 9 + v4 * 18 + v4);
        if (*(uint32_u *)v7 < v3) {
            v4 = ~v4 + v6;
            v5 = ((struct s_140ae5d10_32 *)(((char *)(v7)) + 28));
        }
        v6 = v4;
    } while (v6 > 0);
    v8 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1 + (uint64_t)v2;
    if ((uint64_t)v5 == v8 || v5->f0x0_32 != v3) {
        *(uint32_u *)a1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40))); return;
    }
    v9 = (struct s_141cbc350_0 *)sub_1404e2c40(v5->f0x14_32);
    v10 = v5->f0x18_8;
    v11 = *(uint8_t *)&g_1478b1a60;
    v12 = v11 == 0;
    if (__builtin_expect(!!(v12), 0)) {
        v13 = v2;
        v14 = 0;
        while (v13->f0x0_32 != v3) {
            v14 = v14 + 1;
            if (v1 == v14) {
                v15 = v1;
                goto L_b22;
            }
            v13 = ((struct s_140ae5d10_32 *)(((char *)((void *)v13)) + 28));
        }
    } else {
        v16 = v1;
        v17 = v2;
        v18 = v1;
        do {
            v16 = v16 >> 1;
            v19 = ((char *)((void *)v17)) + (v16 * 9 + v16 * 18 + v16);
            if (*(uint32_u *)v19 < v3) {
                v16 = ~v16 + v18;
                v17 = ((struct s_140ae5d10_32 *)(((char *)(v19)) + 28));
            }
            v18 = v16;
        } while (v18 > 0);
        if ((uint64_t)v17 == v8 || v17->f0x0_32 != v3) {
            v15 = v1;
            goto L_b22;
        }
        v14 = mulhi_u64(((uint64_t)v17 - (uint64_t)v2) >> 2, 0x4924924924924925) >> 1;
    }
    if ((int32_t)v14 < 0) {
        v15 = v1;
    } else {
        if (v12) {
            v20 = (uint32_t)v1 - 1;
            *(uint16_u *)&g_1478b1a70 = v20;
            v21 = (uint16_t)v20;
            v22 = (uint16_t)v14;
            v23 = ((char *)((void *)v2)) + (v21 * 9 + v21 * 18 + v21);
            v24 = *(uint128_u *)v23;
            v25 = ((char *)((void *)v2)) + (v22 * 9 + v22 * 18 + v22);
            *(uint128_u *)(((char *)(v25)) + 12) = *(uint128_u *)(((char *)(v23)) + 12);
            *(uint128_u *)v25 = v24;
            v15 = v20;
            goto L_b23;
        }
        v26 = (uint16_t)v14;
        v27 = (uint32_t)v1 - 1;
        if (v27 > (uint16_t)v14) {
            v28 = ((char *)((void *)v2)) + (v26 * 9 + v26 * 18 + v26);
            do {
                v29 = ((char *)(v28)) + 28;
                v30 = *(uint128_u *)v29;
                v26 = v26 + 1;
                *(uint128_u *)(((char *)(v28)) + 12) = *(uint128_u *)(((char *)(v28)) + 40);
                *(uint128_u *)v28 = v30;
                v28 = v29;
            } while (v26 < (uint32_t)v27);
        }
        *(uint16_u *)&g_1478b1a70 = v27;
        v15 = v27;
    }
L_b22:
    if (v11 == 0) {
    L_b23:
        if (v15 != 0) {
            v31 = v15;
            sub_140ae66c0(v2, ((char *)((void *)v2)) + (v31 * 9 + v31 * 18 + v31), v31);
        }
        *(uint8_t *)&g_1478b1a60 = 1;
    }
    if (__builtin_expect(!!(((v9 == NULL) | (v10 ^ 1)) == 0), 0)) {
        sub_142813ad0(v9);
    }
    if (v10 == 0) {
        sub_141cbc350(v9);
    }
    *(uint32_u *)a1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40))); return;
}

int32_t sub_140ae5f50(struct s_140ae5f50_0 *a1)
{
    uint128_t v1, v3;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v15, v20, v39, v41, v43, v44, v49;
    uint64_t v6, v9, v18, v19, v22, v26, v27, v28, v29, v34, v35, v40;
    struct s_140ae5f50_32 *v10;
    void *v14, *v17, *v21, *v23, *v25, *v38, *v45, *v46;
    uint16_t v16, v30, v31;
    int64_t v24, v37;
    struct s_140ae66c0_0 *v32;
    struct s_140ae5f50_33 *v33, *v36;
    struct s_140ae5f50_34 *v42;
    int8_t v47;
    struct s_140ae5f50_35 *v48;
    uint8_t local_48[24];

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16))) == 0) {
        return 0;
    }
    if (a1->f0x8_32 == -1) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1a40)));
    sub_140ee7860(((struct s_1400f8e20_33 *)(local_48)));
    v1 = *(uint64_u *)&local_48[8];
    v2 = a1->f0x38_32;
    v3 = v_shuffle64x2(v1, v1, 0, 0) ^ *(uint128_u *)local_48;
    v4 = v3 ^ v_shuffle32x4(v3, v3, 1, 1, 1, 1);
    v5 = v4 + (v4 == 0);
    v6 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
        v7 = a1->f0x4_32;
        v8 = a1->f0x0_32;
        v9 = a1->f0x8_64;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v8 = a1->f0x0_32;
            v7 = a1->f0x4_32;
            v9 = a1->f0x8_64;
        } else {
            v11 = v10->f0x30_32;
            v12 = a1->f0x0_32;
            v9 = a1->f0x8_64;
            v7 = a1->f0x4_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + (v6 << 2));
            v14 = (void *)((((v2 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v6 + v10->f0x0_64 : 0);
            if (__builtin_expect(!!(v14 == NULL || v12 != 0), 0)) {
                v8 = v12;
            } else {
                sub_140ae6410(local_48, ((struct s_1400016d0_33 *)(v14)), 1);
                v15 = *(uint32_u *)local_48;
                if (v15 == 0) {
                    v8 = *(uint32_u *)&g_1478b1ec8;
                } else {
                    v8 = v15;
                }
            }
        }
    }
    if (v7 == 0) {
        v7 = *(uint32_u *)&g_1478b1fb8;
    }
    sub_140ae6310(((struct s_140958260_33 *)(local_48)));
    v16 = *(uint16_u *)&g_1478b1a70;
    if (__builtin_expect(!!(*(uint8_t *)&g_1478b1a60 == 0), 0)) {
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = *(ptr_u *)&g_1478b1a68;
            v18 = (uint64_t)v16 * 9 + (uint64_t)v16 * 18 + v16;
            v19 = 0;
            do {
                if (*(uint32_u *)(((char *)(v17)) + v19) == v5) {
                    v20 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)));
                    return v20;
                }
                v19 = v19 + 28;
            } while (v18 != v19);
        }
    } else if (v16 != 0) {
        v21 = *(ptr_u *)&g_1478b1a68;
        v22 = v16;
        v23 = v21;
        v24 = v16;
        do {
            v22 = v22 >> 1;
            v25 = ((char *)(v23)) + (v22 * 9 + v22 * 18 + v22);
            if (*(uint32_u *)v25 < v5) {
                v22 = ~v22 + v24;
                v23 = ((char *)(v25)) + 28;
            }
            v24 = v22;
        } while (v24 > 0);
        if (__builtin_expect(!!((uint64_t)v23 != (uint64_t)v21 + ((uint64_t)v16 * 9 + (uint64_t)v16 * 18 + v16) && *(uint32_u *)v23 == v5), 0)) {
            v20 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)));
            return v20;
        }
    }
    *(uint8_t *)&g_1478b1a60 = 0;
    if (__builtin_expect(!!(v16 == *(uint16_u *)&g_1478b1a72), 0)) {
        sub_140ae6b40((uint64_t)v16 + 16, v16);
        v26 = *(uint16_u *)&g_1478b1a70;
    } else {
        v26 = v16;
    }
    v27 = *(uint64_u *)&g_1478b1a68;
    *(uint16_u *)&g_1478b1a70 = v26 + 1;
    v28 = (uint16_t)v26;
    v29 = v27 + (v28 * 9 + v28 * 18 + v28);
    *(uint32_u *)v29 = v5;
    *(uint64_u *)(v29 + 20) = *(uint64_u *)&local_48[16];
    *(uint128_u *)(v29 + 4) = *(uint128_u *)local_48;
    v30 = *(uint16_u *)&g_1478b1a70;
    if (*(uint8_t *)&g_1478b1a60 != 0) {
        v31 = v30;
    } else {
        if (__builtin_expect(!!(v30 == 0), 0)) {
            v31 = 0;
        } else {
            v32 = ((struct s_140ae5d10_32 *)(*(ptr_u *)&g_1478b1a68));
            sub_140ae66c0(v32, ((char *)((void *)v32)) + ((uint64_t)v30 * 9 + (uint64_t)v30 * 18) + v30, v30);
            v31 = *(uint16_u *)&g_1478b1a70;
        }
        *(uint8_t *)&g_1478b1a60 = 1;
    }
    if (v31 == 0) {
        v20 = v5;
    } else {
        v33 = ((struct s_140ae5f50_33 *)(*(ptr_u *)&g_1478b1a68));
        v34 = v31;
        v35 = v34;
        v36 = v33;
        v37 = v34;
        do {
            v35 = v35 >> 1;
            v38 = ((char *)((void *)v36)) + (v35 * 9 + v35 * 18 + v35);
            if (*(uint32_u *)v38 < v5) {
                v35 = ~v35 + v37;
                v36 = ((struct s_140ae5f50_33 *)(((char *)(v38)) + 28));
            }
            v37 = v35;
        } while (v37 > 0);
        if ((uint64_t)v36 == (uint64_t)v33 + (v34 * 9 + v34 * 18 + v34) || v36->f0x0_32 != v5) {
            v20 = v5;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)));
            return v20;
        }
        v36->f0x4_32 = v8;
        v36->f0x8_32 = v7;
        v36->f0xc_64 = v9;
        v39 = a1->f0x38_32;
        v40 = (uint64_t)v39 & 0x1ffff;
        if (v40 == 0x1ffff) {
            v41 = 0x1ffff;
        } else {
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                v41 = 0x1ffff;
            } else {
                v43 = *(uint32_u *)(v42->f0x28_64 + (v40 << 2));
                if (((v43 >> 17) & 0x3ff) != v39 >> 22) {
                    v41 = 0x1ffff;
                } else {
                    v44 = v42->f0x30_32;
                    if ((v43 & v44) != v44) {
                        v41 = 0x1ffff;
                    } else {
                        v45 = (void *)v42->f0x0_64;
                        if (v45 == NULL) {
                            v41 = 0x1ffff;
                        } else {
                            v46 = ((char *)(v45)) + (uint32_t)v40 * v42->f0x8_32;
                            v47 = *(uint8_t *)(((char *)(v46)) + 48);
                            v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3))));
                            v49 = (uint32_t)(((uint64_t)v46 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
                            v41 = (((uint32_t)v47 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        v36->f0x14_32 = v41;
        sub_140ae6340(((struct s_140ae6340_0 *)(((char *)((void *)v36)) + 4)));
        v20 = v5;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40)));
    return v20;
}

struct s_140ae6310_0 *sub_140ae6310(struct s_140ae6310_0 *a1)
{
    sub_1411174c0(((struct s_1402e1a80_40 *)(a1)));
    a1->f0x10_32 = 0x1ffff;
    a1->f0x14_16 = 0;
    return a1;
}

void sub_140ae6340(struct s_140ae6340_0 *a1)
{
    uint32_t v1;
    struct s_140ae6340_32 *v2;
    uint64_t v3, v4, v5;
    int32_t v6, v7, v9;
    void *v8;

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b1a40)));
    if (*(uint16_u *)&g_1478b1a70 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40))); return;
    }
    v1 = 0;
    v2 = (struct s_140ae6340_32 *)&g_1478b1a60;
    do {
        v3 = v1;
        v4 = v2->f0x8_64 + (v3 * 9 + v3 * 18 + v3);
        if (v4 + 4 != (uint64_t)a1) {
            v5 = ((uint64_t)(sub_1404e2c40(*(uint32_u *)(v4 + 20))));
            if (v5 == ((uint64_t)(sub_1404e2c40(a1->f0x10_32)))) {
                *(uint8_t *)(v4 + 24) = 1;
                a1->f0x14_8 = 1;
                v6 = a1->f0x8_32;
                v7 = *(uint32_u *)(v4 + 12);
                a1->f0x15_8 = a1->f0x15_8 | (v6 <= v7);
                v8 = (void *)(v4 + 25);
                *(uint8_t *)v8 = *(uint8_t *)v8 | (v6 > v7);
            }
        }
        v9 = v1 + 1;
        if (v9 < v2->f0x10_16) {
            v1 = v9;
        } else {
            v1 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b1a40))); return;
}

void sub_140ae6410(void *a1, struct s_140ae6410_1 *a2, uint8_t a3)
{
    uint32_t v1, v9, v12, v26;
    uint8_t v2, v3, v5, v17, v18, v24;
    struct s_140ae6410_32 *v4;
    struct s_140ae6410_33 *v6;
    uint16_t v7;
    uint64_t v8, v13, v14, v16, v21, v23, v25;
    struct s_140ae6410_34 *v10;
    struct s_140ae6410_35 *v11;
    void *v15, *v19, *v20;
    bool v22;
    struct s_140ae6410_36 *v27;
    struct s_140ae6410_37 *v28;
    uint16_t local_2e;
    uint32_t local_2c;

    v1 = *(uint32_u *)((uint8_t)sub_140606b60(a2, 1, 1, 1) != 0 ? (uint64_t)&g_1478b1ef8 : (uint64_t)&g_1478b1ec8);
    if (a3 != 0) {
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2->f0x30_8;
    if (__builtin_expect(!!(v2 != 3), 0)) {
        v3 = v2;
    } else {
        sub_1427ff0f0(&local_2e, a2, 0);
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = (struct s_140ae6410_33 *)sub_144f68b80(v4->f0x9c_32);
            if (v6 == NULL) {
                v5 = 0;
            } else if ((int32_t)v6->f0x5f2c_32 > 0) {
                v5 = 1;
            } else {
                v5 = (uint8_t)sub_1402eb170(v4);
            }
        }
        v7 = local_2e;
        if (((uint8_t)v7 & 0x20) != 0) {
            v8 = 120;
            v9 = *(uint32_u *)(g_1478b1ea0 + v8);
            *(uint32_u *)a1 = v9;
            return;
        }
        if ((int8_t)v7 < 0) {
            v8 = 112;
            v9 = *(uint32_u *)(g_1478b1ea0 + v8);
            *(uint32_u *)a1 = v9;
            return;
        }
        if ((v7 >> 8) & 1) {
            v8 = 124;
            v9 = *(uint32_u *)(g_1478b1ea0 + v8);
            *(uint32_u *)a1 = v9;
            return;
        }
        v3 = a2->f0x30_8;
        v1 = *(uint32_u *)(g_1478b1ea0 + (v5 == 0 ? ((uint64_t)(((uint8_t)v7 & 0x1a) != 0) << 2) + 96 : 116));
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v3 == 2), 1)) {
        v11 = (struct s_140ae6410_35 *)a2->f0x20_64;
        if (v11 != NULL) {
            v13 = v11->f0x60_64;
            v12 = *(uint32_u *)&g_1478b2288;
            if (((v13 == 0) | (v12 == 0)) == 0) {
                v14 = *(uint64_u *)&g_1478b2280;
                v15 = (void *)(v14 + ((uint64_t)((v12 - 1) & (uint32_t)v13) << 3));
                v16 = *(uint64_u *)v15;
                v17 = v16 == 0;
                v18 = v17;
                if (((v16 == v13) | v17) == 0) {
                    v19 = (void *)(v14 + ((uint64_t)v12 << 3));
                    do {
                        v20 = ((char *)(v15)) + 8;
                        v15 = (void *)(v20 == v19 ? v14 : (uint64_t)v20);
                        v21 = *(uint64_u *)v15;
                        v22 = v21 == 0;
                        v18 = v22;
                    } while (!v22 && v21 != v13);
                }
                if (v18 == 0) {
                    v9 = *(uint32_u *)&g_1478b1ee4;
                    *(uint32_u *)a1 = v9;
                    return;
                }
            }
        }
    }
    v23 = sub_1427ff400();
    v24 = a2->f0x30_8;
    if ((uint8_t)v23 != 0) {
        if (v24 != 2) {
            if (__builtin_expect(!!(v24 == 3), 1)) {
                if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
                    v9 = *(uint32_u *)&g_1478b1ed0;
                    *(uint32_u *)a1 = v9;
                    return;
                }
            }
            *(uint32_u *)a1 = 0;
            return;
        }
        v9 = *(uint32_u *)&g_1478b1ed0;
        *(uint32_u *)a1 = v9;
        return;
    }
    if (v24 == 2) {
        v25 = sub_144eb3750(a2->f0x9c_32);
        if (v25 != 0) {
            if ((uint8_t)sub_1427ff440(((void *)(v25)), a2) != 0) {
                sub_140ae6410(&local_2c, ((struct s_1400016d0_33 *)(sub_144eb3750(a2->f0x9c_32))), 0);
                v26 = local_2c;
                if (v26 == *(uint32_u *)&g_1478b1f18) {
                    v9 = v26;
                    *(uint32_u *)a1 = v9;
                    return;
                }
            }
        }
    }
    if (v10 != NULL) {
        if (a2->f0x30_8 == 3) {
            v27 = (struct s_140ae6410_36 *)sub_145226dc0(v10->f0x9c_32);
            if (v27 != NULL) {
                if ((uint8_t)sub_1439a4d80(v27->f0x8_64, v27->f0x680_32, a2) != 0) {
                    v9 = *(uint32_u *)&g_1478b1f18;
                    *(uint32_u *)a1 = v9;
                    return;
                }
            }
            if ((void *)v10 != a2) {
                if ((uint8_t)sub_140e8d610(a2) != 0) {
                    v9 = *(uint32_u *)&g_1478b1f18;
                    *(uint32_u *)a1 = v9;
                    return;
                }
            }
        }
        v28 = (struct s_140ae6410_37 *)sub_140a8a5a0(v10);
        if (__builtin_expect(!!(v28 != NULL && v28->f0x118_64 == (uint64_t)a2), 0)) {
            v9 = *(uint32_u *)&g_1478b1edc;
            *(uint32_u *)a1 = v9;
            return;
        }
    }
    if ((uint8_t)sub_1427fef10(a2) != 0) {
        v1 = *(uint32_u *)&g_1478b1ed0;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_140ae66c0(struct s_140ae66c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v11, v16, v17, v31, v36, v44;
    void *v2, *v3, *v12, *v18, *v20, *v23, *v25, *v26, *v27, *v38, *v40, *v41, *v43, *v46, *v48, *v49;
    struct s_140ae66c0_0 *v4, *v50, *v51, *v53, *v54;
    int64_t v7, v10, v14, v15, v22, v30, v32, v33, v34, v35, v37, v45;
    uint32_t v13, v28, v52;
    uint128_t v19, v21, v24, v29, v39, v42, v47, v55;
    uint8_t local_58[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 923), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142813c00(((struct s_140095400_0 *)(local_58)), a1, a2);
                v3 = *(ptr_u *)local_58;
                v4 = ((struct s_140ae5d10_32 *)(*(ptr_u *)&local_58[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140ae66c0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140ae66c0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 924) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) * 0x6db6db6db6db6db7;
        v6 = v5 - 1;
        v8 = v5 + (v6 * 9 + v6 * 18) - 1 + (uint64_t)a1;
        v7 = v6 >> 1;
        v9 = v7 * 9 + v7 * 18 + (uint64_t)a1 + v7;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)((void *)a1)) + (v10 + (v11 * 9 + v11 * 18) - 1);
            v13 = *(uint32_u *)v12;
            *(uint64_u *)&local_58[16] = *(uint64_u *)(((char *)(v12)) + 20);
            *(uint128_t *)local_58 = *(uint128_u *)(((char *)(v12)) + 4);
            if (__builtin_expect(!!(v10 > v7), 1)) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + (v17 * 9 + v17 * 18 + v16 + 2)) >= *(uint32_u *)(((char *)((void *)a1)) + (v14 * 9 + v14 * 18 + v16 + 1))) {
                        v14 = v17;
                    }
                    v18 = ((char *)((void *)a1)) + (v14 * 9 + v14 * 18 + v14);
                    v19 = *(uint128_u *)v18;
                    v20 = ((char *)((void *)a1)) + (v15 * 9 + v15 * 18 + v15);
                    *(uint128_u *)(((char *)(v20)) + 12) = *(uint128_u *)(((char *)(v18)) + 12);
                    *(uint128_u *)v20 = v19;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v21 = *(uint128_u *)v8;
                *(uint128_u *)(v9 + 12) = *(uint128_u *)(v8 + 12);
                *(uint128_u *)v9 = v21;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v22 = (v14 - 1) >> 1;
                    v23 = ((char *)((void *)a1)) + (v22 * 9 + v22 * 18 + v22);
                    if (*(uint32_u *)v23 >= v13) break;
                    v24 = *(uint128_u *)v23;
                    v25 = ((char *)((void *)a1)) + (v14 * 9 + v14 * 18 + v14);
                    *(uint128_u *)(((char *)(v25)) + 12) = *(uint128_u *)(((char *)(v23)) + 12);
                    *(uint128_u *)v25 = v24;
                    if (v22 < v10) {
                        v14 = v22;
                        goto continue_b28;
                    }
                    v14 = v22;
                }
            }
        continue_b28:
            v26 = ((char *)((void *)a1)) + (v14 * 9 + v14 * 18 + v14);
            *(uint32_u *)v26 = v13;
            *(uint128_u *)(((char *)(v26)) + 4) = *(uint128_t *)local_58;
            *(uint64_u *)(((char *)(v26)) + 20) = *(uint64_u *)&local_58[16];
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 29), 0)) {
            return;
        }
        do {
            v27 = ((char *)(a2)) - 28;
            v28 = *(uint32_u *)v27;
            *(uint64_u *)&local_58[16] = *(uint64_u *)(((char *)(a2)) - 8);
            *(uint128_t *)local_58 = *(uint128_u *)(((char *)(a2)) - 24);
            v29 = *(uint128_u *)(((char *)((void *)a1)) + 12);
            *(uint128_u *)v27 = *(uint128_u *)a1;
            *(uint128_u *)(((char *)(a2)) - 16) = v29;
            v30 = (uint64_t)v27 - (uint64_t)a1;
            v31 = (v30 >> 2) * 7905747460161236407;
            v32 = v31 - 1;
            v33 = v32 >> 1;
            if (__builtin_expect(!!(v33 < 1), 0)) {
                v34 = 0;
            } else {
                v35 = 0;
                do {
                    v36 = v35 << 1;
                    v37 = v36 + 2;
                    v34 = v36 + 1;
                    if (*(uint32_u *)(((char *)((void *)a1)) + (v37 * 9 + v37 * 18 + v36 + 2)) >= *(uint32_u *)(((char *)((void *)a1)) + (v34 * 9 + v34 * 18 + v36 + 1))) {
                        v34 = v37;
                    }
                    v38 = ((char *)((void *)a1)) + (v34 * 9 + v34 * 18 + v34);
                    v39 = *(uint128_u *)v38;
                    v40 = ((char *)((void *)a1)) + (v35 * 9 + v35 * 18 + v35);
                    *(uint128_u *)(((char *)(v40)) + 12) = *(uint128_u *)(((char *)(v38)) + 12);
                    *(uint128_u *)v40 = v39;
                    v35 = v34;
                } while (v35 < v33);
            }
            if (((uint8_t)v31 & 1) == 0 && v34 == v33) {
                v41 = ((char *)((void *)a1)) + (v32 * 9 + v32 * 18 + v32);
                v42 = *(uint128_u *)v41;
                v43 = ((char *)((void *)a1)) + (v33 * 9 + v33 * 18 + v33);
                *(uint128_u *)(((char *)(v43)) + 12) = *(uint128_u *)(((char *)(v41)) + 12);
                *(uint128_u *)v43 = v42;
                v34 = v32;
            }
            if (v34 < 1) goto continue_b45;
            for (;;) {
                v44 = v34 - 1;
                v45 = v44 >> 1;
                v46 = ((char *)((void *)a1)) + (v45 * 9 + v45 * 18 + v45);
                if (*(uint32_u *)v46 >= v28) break;
                v47 = *(uint128_u *)v46;
                v48 = ((char *)((void *)a1)) + (v34 * 9 + v34 * 18 + v34);
                *(uint128_u *)(((char *)(v48)) + 12) = *(uint128_u *)(((char *)(v46)) + 12);
                *(uint128_u *)v48 = v47;
                if (v44 <= 1) {
                    v34 = 0;
                    break;
                }
                v34 = v45;
            }
        continue_b45:
            v49 = ((char *)((void *)a1)) + (v34 * 9 + v34 * 18 + v34);
            *(uint32_u *)v49 = v28;
            *(uint128_u *)(((char *)(v49)) + 4) = *(uint128_t *)local_58;
            *(uint64_u *)(((char *)(v49)) + 20) = *(uint64_u *)&local_58[16];
            a2 = v27;
        } while (v30 > 28);
        return;
    }
L_b1:
    if (__builtin_expect(!!((((void *)&a1->f0x1c_32 == a2) | (a1 == a2)) != 0), 0)) {
        return;
    }
    v50 = a1;
    v51 = ((struct s_140ae5d10_32 *)(((char *)((void *)a1)) + 28));
    for (;;) {
        v52 = v50->f0x1c_32;
        *(uint64_u *)&local_58[16] = v51->f0x14_64;
        *(uint128_t *)local_58 = *(uint128_u *)(((char *)((void *)v51)) + 4);
        if (__builtin_expect(!!(v52 >= a1->f0x0_32), 0)) {
            if (v52 >= *(uint32_u *)(((char *)((void *)v51)) - 28)) {
                v53 = v51;
            } else {
                v54 = v51;
                for (;;) {
                    v53 = ((struct s_140ae5d10_32 *)(((char *)((void *)v54)) - 28));
                    v55 = *(uint128_u *)v53;
                    *(uint128_u *)(((char *)((void *)v54)) + 12) = *(uint128_u *)(((char *)((void *)v54)) - 16);
                    *(uint128_u *)v54 = v55;
                    if (v52 >= *(uint32_u *)(((char *)((void *)v54)) - 56)) break;
                    v54 = v53;
                }
            }
        } else {
            sub_145744e50(a1, v51, ((char *)((void *)v50)) + 56);
            v53 = a1;
        }
        v53->f0x0_32 = v52;
        *(uint128_u *)(((char *)((void *)v53)) + 4) = *(uint128_t *)local_58;
        v53->f0x14_64 = *(uint64_u *)&local_58[16];
        if ((void *)&v51->f0x1c_32 == a2) {
            return;
        }
        v50 = v51;
        v51 = ((struct s_140ae5d10_32 *)(((char *)((void *)v51)) + 28));
    }
}

void sub_140ae6b40(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4, *v7;

    v1 = a1;
    v2 = *(ptr_u *)&g_1478b1a68;
    v3 = v1 * 9 + v1 * 18 + v1;
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a2;
    v6 = v5 * 9 + v5 * 18 + v5;
    memcpy(v4, v2, v6);
    if (a2 != a1) {
        v7 = ((char *)(v4)) + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                sub_140ae6310(((struct s_140958260_33 *)(((char *)(v7)) + 4)));
            }
            v7 = ((char *)(v7)) + 28;
            v8 = v8 - 28;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint16_u *)&g_1478b1a72 = a1;
    *(ptr_u *)&g_1478b1a68 = v4;
    return;
}

void sub_140ae6bf0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v13, v15;
    void *v2, *v6, *v9, *v10, *v11, *v14;
    v256_t v12;

    v1 = a1;
    v2 = *(ptr_u *)&g_1478b2208;
    v3 = (v1 << 4) + (v1 << 7);
    v4 = sub_144d9c140(16, v3);
    v5 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v6 = ((char *)(v2)) + 128;
        v7 = (v5 << 4) + (v5 << 7);
        v8 = 0;
        for (;;) {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                v10 = ((char *)(v6)) + v8;
                *(uint32_u *)v9 = *(uint32_u *)(((char *)(v10)) - 128);
                *(uint64_u *)(((char *)(v9)) + 16) = *(uint64_u *)(((char *)(v10)) - 112);
                *(uint32_u *)(((char *)(v9)) + 24) = *(uint32_u *)(((char *)(v10)) - 104);
                v11 = ((char *)(v9)) + 32;
                *(ptr_u *)v11 = (void *)&g_1462f8c70;
                v12 = *(v256_u *)(((char *)(v10)) - 63);
                *(v256_u *)(((char *)(v9)) + 48) = *(v256_u *)(((char *)(v10)) - 80);
                *(v256_u *)(((char *)(v9)) + 65) = v12;
                *(ptr_u *)v11 = (void *)&g_1462f9ce8;
                *(uint8_t *)(((char *)(v9)) + 112) = *(uint8_t *)(((char *)(v10)) - 16);
                *(uint32_u *)(((char *)(v9)) + 116) = *(uint32_u *)(((char *)(v10)) - 12);
                *(uint128_t *)(((char *)(v9)) + 128) = *(uint128_t *)v10;
            }
            v8 = v8 + 144;
            if (v7 == v8) break;
        }
    }
    if (a2 != a1) {
        v13 = (v5 << 4) + (v5 << 7);
        v14 = (void *)(v4 + v13);
        v15 = v3 - v13;
        do {
            if (v14 != NULL) {
                sub_140ae4a50(((struct s_140ae4a50_0 *)(((char *)(v14)) + 16)));
            }
            v14 = ((char *)(v14)) + 144;
            v15 = v15 - 144;
        } while (v15 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint16_u *)&g_1478b2218 = a1;
    *(uint64_u *)&g_1478b2208 = v4;
    return;
}
