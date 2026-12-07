#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b11ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/audio/audio_1443b9760.h"
#include "americas/src/sub_story/game/control/control_144a46350.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/text/text_1458cde50.h"

int32_t class_1466d6180::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_144b12020(this);
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b12130(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b120f0(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b12290(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b12210(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_144b125b0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b12480(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b123f0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_144b127a0(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_144b12650(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b125f0(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int8_t class_1466d6180::vf28()
{
    bool v1;

    v1 = sub_1443b9760(this) == 0;
    return v1;
}

int32_t sub_144b12020(struct class_1466d6180 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    float v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (void *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1443b9760(a1)));
    if (v2 == 0) {
        v3 = 1;
    } else {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(v2 + 96)));
        local_48 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_144b12ea0(a1, local_38);
        sub_1451b9ca0(((char *)((void *)a1)) + 512, local_38);
        v4 = *(float_u *)&g_14a94bb20;
        v5 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 528));
        v6 = (uint128_t)as_u32(v4 * v4);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + 1);
        v3 = 0;
    }
    return v3;
}

void sub_144b120f0(uint32_t a1)
{
    struct s_1415bd7a0_0 *v1;
    uint8_t local_10[16];

    v1 = (struct s_1415bd7a0_0 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        *(uint64_u *)&local_10[8] = 2;
        *(uint64_u *)local_10 = 0x3f000000bf800000;
        sub_1415bd7a0(v1, 0, ((uint64_t)(local_10)));
    }
    return;
}

void sub_144b12130(struct class_1466d6180 *a1)
{
    void *v1;
    struct s_1415bd3b0_0 *v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 528;
    v2 = (struct s_1415bd3b0_0 *)a1->f0x10_64;
    local_58 = *(uint128_t *)v1;
    sub_1415bd5d0(local_68, v2, &local_58);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_48)));
    sub_1415bd3b0(v2, local_68, ((struct s_140007b80_0 *)(local_48)));
    v3 = *(float_u *)&g_14a94bb20;
    local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v4 = (uint128_t)as_u32(v3 * v3);
    sub_144dc3790(&local_88, &local_78);
    v5 = v_fsub32x4(local_78, *(uint128_u *)v1);
    v6 = v_fmul32x4(v5, v5);
    v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

void sub_144b12210(struct class_1466d6180 *a1)
{
    struct s_144b12210_33 *v1;
    void *v2, *v3;

    v1 = (struct s_144b12210_33 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x1d9_8 = 1;
        v1->f0x1bc_64 = *(uint64_u *)&g_14a94bb5c;
    }
    v2 = ((char *)((void *)a1)) + 496;
    v3 = ((char *)((void *)a1)) + 528;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7) != 0) {
        *(uint128_t *)v2 = *(uint128_t *)v3;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_144b12290(struct class_1466d6180 *a1)
{
    struct s_1415bd3b0_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    void *v7, *v13;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1415bd3b0_0 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = ((char *)((void *)a1)) + 496;
    v8 = v_fsub32x4(*(uint128_t *)v7, local_38);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_88)));
    local_48 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(rsqrtps(v11), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2));
    sub_1415bd3b0(v1, &local_48, ((struct s_140007b80_0 *)(local_88)));
    v12 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_78 = *(uint128_t *)v7;
    local_68 = v12;
    if ((uint8_t)sub_144b12a90(&local_68, &local_78) != 0) {
        if ((uint8_t)sub_144b12d60(a1) == 0) {
            v13 = ((char *)((void *)a1)) + 480;
            sub_144b12bd0(a1, ((struct s_140008a30_3 *)(local_88)));
            sub_1451b9ca0(v13, local_88);
        } else {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_144b123f0(struct class_1466d6180 *a1)
{
    uint32_t v1, v4, v5;
    struct s_144b123f0_33 *v2;
    struct s_144b123f0_34 *v3;
    uint8_t local_28[16];

    sub_144b12bd0(a1, ((struct s_140008a30_3 *)(local_28)));
    sub_1451b9ca0(((char *)((void *)a1)) + 480, local_28);
    sub_144b12d40(a1);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_144b123f0_33 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b123f0_34 *)sub_140569300(v1);
    if (v3 == NULL) {
        v4 = 0x3f800000;
    } else {
        v4 = v3->f0x74_32;
    }
    v5 = a1->f0x284_32;
    v2->f0x1d9_8 = 1;
    v2->f0x1bc_32 = v5;
    v2->f0x1c0_32 = v4;
    return;
}

void sub_144b12480(struct class_1466d6180 *a1)
{
    void *v1;
    struct s_144b12480_32 *v2;
    float v3, v4;
    struct s_144b12480_33 *v5;
    uint8_t local_68[12];
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b12800(a1);
    v1 = (void *)sub_1443b9760(a1);
    v2 = (struct s_144b12480_32 *)a1->f0x10_64;
    local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_58, local_68);
    v3 = *(float_u *)&local_68[8];
    VCALL(v1, 6)(v1, local_68);
    v4 = *(float_u *)&local_68[8] - v3;
    if (*(float_u *)&g_14a94bb2c > as_f32(as_u32(v4) & 0x7fffffff)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), local_68);
        if (*(float_u *)&g_14a94bb30 > as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_68[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
            sub_144ecf9b0();
            return;
        }
    }
    v5 = (struct s_144b12480_33 *)sub_144d9f7c0(v2->f0x9c_32);
    v5->f0x165c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < -20.0f), u128(0xc1a00000c1a00000, 0xc1a00000c1a00000), insert128(0x41a00000, as_u32(f32_min_x86(20.0f, v4)), 0, 32));
    v5->f0x1708_8 = v5->f0x1708_8 | 0x20;
    sub_144ecf9b0();
    return;
}

void sub_144b125b0(struct class_1466d6180 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x100000) {
        sub_144b127d0(*(uint32_u *)(a1->f0x10_64 + 156));
    }
    sub_144ecf9b0(); return;
}

void sub_144b125f0(struct class_1466d6180 *a1)
{
    struct s_144b125f0_32 *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144b125f0_32 *)sub_1443b9760(a1);
    if (v1 != NULL) {
        local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)(((char *)((void *)a1)) + 736) = local_28;
        a1->f0x2f0_32 = v1->f0x314_32;
    }
    return;
}

int32_t sub_144b12650(struct class_1466d6180 *a1)
{
    struct s_144b12650_32 *v1;
    struct s_144b12650_33 *v2;
    void *v3;
    uint128_t v4, v5, v6;
    uint32_t v7;
    float v8;
    struct s_144b12650_34 *v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b12800(a1);
    v1 = (struct s_144b12650_32 *)a1->f0x10_64;
    v2 = (struct s_144b12650_33 *)sub_1443b9760(a1);
    if (v2 != NULL) {
        v3 = ((char *)((void *)a1)) + 752;
        VCALL(v2, 6)(v2, &local_58);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 736);
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v5 = local_68;
        v6 = local_58;
        local_a8 = v4;
        local_98 = v5;
        local_b8 = v6;
        if ((uint8_t)sub_144b12990(&local_98, &local_a8, &local_b8, v3) != 0) {
            v7 = 1;
            sub_144ecf9b0();
            return v7;
        }
    }
    local_c8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_c8, &local_78);
    *(uint128_t *)(((char *)((void *)a1)) + 736) = local_78;
    v8 = v2->f0x330_f32;
    v9 = (struct s_144b12650_34 *)sub_144d9f7c0(v1->f0x9c_32);
    v9->f0x165c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < -20.0f), u128(0xc1a00000c1a00000, 0xc1a00000c1a00000), insert128(0x41a00000, as_u32(f32_min_x86(20.0f, v8)), 0, 32));
    v9->f0x1708_8 = v9->f0x1708_8 | 0x20;
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}

void sub_144b127a0(struct class_1466d6180 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b127d0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_144ecf9b0(); return;
}

void sub_144b127d0(uint32_t a1)
{
    struct s_144b127d0_32 *v1;

    v1 = (struct s_144b127d0_32 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v1->f0x1d9_8 = 0;
        v1->f0x1bc_64 = 0;
    }
    return;
}

uint64_t sub_144b12800(struct class_1466d6180 *a1)
{
    struct s_144b12800_32 *v1, *v6;
    void *v2;
    uint128_t v3, v4, v5, v7, v9;
    struct s_1415bd7a0_0 *v8;
    uint8_t local_e8[25];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144b12800_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)a1)) + 496;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_78 = v3;
    local_68 = v4;
    if ((uint8_t)sub_144b12a90(&local_68, &local_78) == 0) {
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        local_98 = v4;
        local_88 = v5;
        local_a8 = v3;
        if ((uint8_t)sub_144b12b00(&local_88, &local_98, &local_a8) == 0) goto L_b3;
    }
    sub_144b12bd0(a1, ((struct s_140008a30_3 *)(local_e8)));
    sub_1451b9ca0(((char *)((void *)a1)) + 480, local_e8);
    v1 = (struct s_144b12800_32 *)a1->f0x10_64;
    v3 = *(uint128_t *)v2;
L_b3:
    *(uint128_t *)local_e8 = v3;
    sub_1458cde50(v1, local_e8);
    v6 = (struct s_144b12800_32 *)a1->f0x10_64;
    local_b8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_b8, &local_58);
    v7 = v_fsub32x4(*(uint128_t *)v2, local_58);
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_e8[24] = 2;
    local_c8 = v7;
    sub_1452444e0(local_e8, &local_c8);
    sub_1409d4f80(v6, ((struct s_144e2c710_1 *)(local_e8)));
    v8 = (struct s_1415bd7a0_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint64_u *)&local_e8[8] = 2;
    *(uint64_u *)local_e8 = 0x3f000000bf800000;
    sub_1415bd7a0(v8, 0, ((uint64_t)(local_e8)));
    ((void (*)(FD_ANYARGS))sub_140929320)(a1,   &v9);
    return sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), v9);
}

int8_t sub_144b12990(void *a1, void *a2, void *a3, void *a4)
{
    float v1, v7, v8, v10, v12;
    uint128_t v2, v3, v4, v5, v6, v9, v11;
    uint8_t v13;

    v1 = *(float_u *)a4;
    if (!(0.0f > v1)) {
        v2 = *(uint128_t *)a3;
        v3 = *(uint128_t *)a2;
        v4 = v_fsub32x4(*(uint128_t *)a1, v2);
        v5 = sub_144f7b090(v4, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        v6 = v_fsub32x4(v3, v2);
        v7 = as_f32((uint32_t)v5) - as_f32((uint32_t)sub_144f7b090(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v9 = fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
        v12 = f32_fma(f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11)), -57.295776f, v1);
        *(float_u *)a4 = v12;
        v13 = 0.0f >= v12;
    } else {
        v13 = 0;
    }
    return v13;
}

int8_t sub_144b12a90(void *a1, void *a2)
{
    float v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, &local_28);
    v1 = *(float_u *)&g_14a94bb24;
    v2 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7), v_shuffle32x4(0, local_28, 4, 5, 2, 7));
    v3 = (uint128_t)as_u32(v1 * v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_144b12b00(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    local_48 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7), v_shuffle32x4(0, local_38, 4, 5, 2, 7));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(rsqrtps(v5), v2), v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_144b12bd0(struct class_1466d6180 *a1, struct s_144b12bd0_1 *a2)
{
    struct s_144b12bd0_32 *v1;
    uint128_t v2, v3, v5, v6, v10, v12, v14, v15;
    float v4, v7, v8, v9, v11, v13, v16;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_144b12bd0_32 *)sub_1443b9760(a1);
    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, &local_88);
    VCALL(v1, 6)(v1, a2);
    v2 = *(uint128_t *)a2;
    v3 = local_88;
    v4 = a2->f0x4_f32;
    v5 = v_fsub32x4(v3, v2);
    v6 = atan2f(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v7 = *(float_u *)&g_14a94bb28;
    if (v1->f0x328_8 != 0) {
        v7 = as_f32(as_u32(v7) ^ 0x80000000);
    }
    v8 = v7 + as_f32((uint32_t)v6);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v13 = v1->f0x2f4_f32;
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32));
    v15 = sinf(v14);
    v16 = f32_fma(v13, as_f32((uint32_t)as_u128(cosf(v14))), v4);
    a2->f0x0_f32 = f32_fma(-v13, as_f32((uint32_t)v15), as_f32((uint32_t)v2));
    a2->f0x4_f32 = v16;
    return;
}

void sub_144b12d40(struct class_1466d6180 *a1)
{
    sub_1443b9760(a1);
    a1->f0x284_32 = 0x3f800000;
    return;
}

int8_t sub_144b12d60(struct class_1466d6180 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (void *)sub_1443b9760(a1);
    v2 = (void *)a1->f0x10_64;
    local_78 = *(uint128_t *)(((char *)(v2)) + 112);
    sub_144dc3790(&local_78, local_58);
    v3 = *(uint128_t *)(((char *)(v2)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v7, v7);
    VCALL(v1, 6)(v1, local_68, v7, v8);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v8, v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0, 0, 1, 6, 3);
    *(uint32_u *)&local_58[8] = 0;
    *(uint32_u *)&local_68[8] = 0;
    v10 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)local_68);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(rsqrtps(v16), v9), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(rsqrtps(v13), v10)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    return ((v_fcmp_ugt32x4(0, v19) | v_fcmp_ugt32x4(v19, u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_144b12ea0(struct class_1466d6180 *a1, void *a2)
{
    struct s_144b12ea0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_144b12ea0_32 *)sub_1443b9760(a1);
    local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_88, local_58);
    *(uint32_u *)&local_58[8] = 0;
    VCALL(v1, 6)(v1, local_68);
    *(uint32_u *)&local_68[8] = 0;
    v2 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)local_68);
    v3 = v1->f0x2f4_32;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v7, v2);
    VCALL(v1, 6)(v1, &local_78, v7, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    *(uint128_t *)a2 = v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_78);
    return;
}
