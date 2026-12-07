#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438d0a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cccf0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/task/ai_1438d0780.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_143c93ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14651b180::vf27(uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 3), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_1438d0b30(this);
                return 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
                sub_1438d0c20(this, __noarg, a3, a4);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1438d0bc0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                sub_1438d1110(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438d1090(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1438d0e70(this);
            return 0;
        case 3:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1438d1250(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1438d1120(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14651b180::vf28()
{
    struct s_1438d0af0_32 *v1;
    struct s_1438d0af0_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1438d0af0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1438d0af0_33 *)sub_144e371c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x14_8 = v2->f0x14_8 & 0xf9;
        }
        sub_1411cccf0(v1);
    }
    sub_144ecf9b0();
    return 0;
}

void sub_1438d0b30(struct class_14651b180 *a1)
{
    uint64_t v1;

    a1->f0x158_32 = 0;
    v1 = ((uint64_t)(sub_145203a10(((void *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1632))), 239)));
    if (v1 != 0) {
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 472)), ((struct class_1461bf888 *)(v1 + 312)));
        if ((uint8_t)sub_1451565c0(a1->f0x218_32, a1->f0x230_32) != 0) {
            a1->f0x158_32 = 0x40000000;
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_1438d0bc0(struct class_14651b180 *a1)
{
    float v1, v3;
    uint64_t v2, v4;

    if (0.0f > a1->f0x158_f32) {
        v1 = a1->f0x174_f32;
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (a1->f0x194_f32 - v1) * 3.051851e-5f;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        a1->f0x158_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v3, v1);
    }
    return;
}

void sub_1438d0c20(struct class_14651b180 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    float v1, v3, v4, v7, v14, v15;
    uint64_t v2, v5, v6, v16;
    uint128_t v8, v9, v10, v12, v13;
    void *v11;
    uint128_t local_80;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = __clobbered_xmm3;
    }
    v1 = a1->f0x158_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x158_f32 = v1;
    if (!(0.0f > v1)) {
        return;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = a1->f0x14c_f32;
    v4 = v3 * 6.103702e-5f;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = -v3;
    v8 = insert128(a4, as_u32(f32_fma(v4, (float)(int32_t)((uint32_t)v6 & 0x7fff), v7)), 0, 32);
    v9 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v8, insert128(a4, as_u32(f32_fma(v4, (float)(int32_t)((uint32_t)v5 & 0x7fff), v7)), 0, 32), 0, 4, -1, -1), v8, 0, 1, -1, 4), *(uint128_u *)(((char *)((void *)a1)) + 432));
    *(uint128_t *)&a1->f0x1c0_32 = v9;
    if ((a1->f0x1d0_8 & 2) != 0) {
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3), __noarg, v8,   &v10);
        local_48 = *(uint128_t *)&a1->f0x1c0_32;
        a1->f0x1c8_32 = v10;
        if (__builtin_expect(!!((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_48, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0), 1)) {
            local_28 = *(uint128_t *)&a1->f0x1c0_32;
            if ((uint8_t)sub_1452fb540(&local_28) != 0) {
                local_38 = *(uint128_t *)&a1->f0x1c0_32;
                local_80 = 0;
                if ((uint32_t)sub_143a912a0(&local_38, ((struct s_1400044d0_16 *)(&local_68)), 15.0f, 0x1000c, 0, __unset(stack_30), __unset(stack_38)) != 0) {
                    *(uint128_t *)&a1->f0x1c0_32 = local_68;
                }
            }
        } else {
            a1->f0x1c8_32 = (uint32_t)sub_140fdba70(a1->f0x1c0_32, a1->f0x1c4_32);
        }
    }
    v11 = (void *)a1->f0x10_64;
    if (v11 != NULL) {
        local_58 = *(uint128_t *)(((char *)(v11)) + 112);
        sub_144dc3790(&local_58, &local_68);
        v12 = v_fsub32x4(local_68, *(uint128_u *)&a1->f0x1c0_32);
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        if (1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32)))) {
            v16 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16); return;
        }
    }
    v16 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16); return;
}

void sub_1438d0e70(struct class_14651b180 *a1)
{
    struct s_1438d0e70_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    uint64_t v4, v10, v11;
    uint128_t v5, v6, v7;
    uint16_t v8;
    void *v9, *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    uint128_t local_8c8;
    uint8_t local_8b8[144];
    uint8_t local_828[848];
    uint64_t local_478;
    uint8_t local_470[36];
    uint8_t local_390[16];

    v1 = (struct s_1438d0e70_32 *)a1->f0x10_64;
    sub_1411b96e0(v1->f0x9c_32, 35, 1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v2, 35);
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v2, 35)));
    v5 = a1->f0x12c_32;
    if (v4 != 0) {
        v5 = ((float (*)(FD_ANYARGS))sub_143c93ce0)(v5, 35);
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 448);
    *(uint32_u *)local_390 = v5;
    *(uint64_u *)&local_390[8] = 0x500000000;
    local_8c8 = v6;
    sub_1409c7a60(((struct s_140341340_1 *)(local_390)), v5);
    *(uint32_u *)&local_390[4] = 0x3f000000;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_828))->ctor(((struct s_140007b80_0 *)(local_390)), &local_8c8);
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v1, 0,   &v7);
    *(uint32_u *)&local_828[756] = v7;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_828)), 0x8406d56c);
    *(uint64_u *)&local_470[24] = ((a1->f0x1d0_32 << 4) & 0x10) | (*(uint64_u *)&local_470[24] & 0xffffffffffffffef);
    *(uint32_u *)&local_470[32] = *(uint32_u *)&local_470[32] | 0x802002;
    *(uint64_u *)&local_828[832] = a1->f0x1b0_64;
    *(uint32_u *)&local_828[840] = a1->f0x1b8_32;
    *(uint32_u *)&local_828[844] = a1->f0x14c_32;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor(((struct s_1403f7a80_1 *)(local_828)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_8b8)), ((struct class_14641c458 *)(local_390)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 472)), ((struct class_1461bf888 *)(local_8b8)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
    *(ptr_u *)local_828 = (void *)&g_1466e1680;
    v8 = *(uint16_u *)&local_470[18];
    if (v8 != 0) {
        v9 = *(ptr_u *)&local_470[8];
        v10 = (uint32_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v13 != NULL) {
                sub_1450cb0e0(v13, v12);
            }
            v11 = v11 + 8;
            *(uint64_u *)v12 = 0;
        } while (v10 != v11);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_470));
    if (v14 != NULL) {
        sub_1450cb0e0(v14, local_470);
    }
    *(uint64_u *)local_470 = 0;
    v15 = (struct s_1450cb0e0_0 *)local_478;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_478);
    }
    return;
}

void sub_1438d1090(struct class_14651b180 *a1)
{
    struct s_1403e5eb0_0 *v1;
    void *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = ((char *)((void *)a1)) + 472;
    if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) != 0) {
        a1->f0x158_32 = 0x3f800000;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_1438d1110(uint32_t a1)
{
    sub_1411b96e0(a1, 35, 0); return;
}

void sub_1438d1120(struct class_14651b180 *a1)
{
    struct s_14529f360_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 448);
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v3 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v3;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        local_508 = v2;
        sub_14125bef0(((struct class_1466e16d8 *)(local_4f8)), &local_508);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 472)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

void sub_1438d1250(struct class_14651b180 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 472))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        }
    }
    sub_144ecf9b0(); return;
}
