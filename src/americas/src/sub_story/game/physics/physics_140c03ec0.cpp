#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/physics/physics_1403dc190.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/audio/audio_14067ec80.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/physics/physics_1408dc360.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/physics/physics_140c05c30.h"
#include "americas/src/sub_story/game/control/control_140d114c0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/physics/physics_141fedc80.h"
#include "americas/src/sub_story/game/physics/physics_141fedcc0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/animation/animation_142b8e310.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/audio/audio_1431bd370.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/camera/camera_143333520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"
#include "americas/src/sub_story/game/audio/audio_145103030.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/script/script_1451d3e50.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/scene/scene_14542d4b0.h"
#include "americas/src/sub_story/game/physics/physics_1454941d0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/physics/physics_145876ea0.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

void sub_140c03ec0(struct s_140c03ec0_0 *a1)
{
    void *v1, *v3;
    struct s_140c03f40_0 *v2;

    v1 = (void *)a1->f0x1dc0_64;
    v2 = (struct s_140c03f40_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_140c03f40(v2); return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, v2)   == 0), 1)) {
        return;
    }
    v3 = (void *)a1->f0x1dc0_64;
    if (v3 != NULL) {
        VCALL(v3, 3)(v3, 1);
    }
    a1->f0x1dc0_64 = 0;
    sub_1459bb790(((char *)((void *)a1)) + 8144, 6, 0);
    v2 = (struct s_140c03f40_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140c03f40(v2); return;
}

void sub_140c03f40(struct s_140c03f40_0 *a1)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint8_t local_19;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
    if ((uint8_t)sub_140066b50(v2, 0x92b621ae) == 0) {
        if ((uint8_t)sub_140c04030(a1->f0x9c_32) == 0) {
            return;
        }
    }
    if (*(uint32_u *)&g_147f00600 != 0) {
        sub_1404b8950(v2, 0x46603a7b, &g_147f00600, 2);
    }
    if (*(uint32_u *)&g_147f005fc != 0) {
        sub_1404b8950(v2, 0xb3826786, &g_147f005fc, 2);
    }
    sub_14017c310(v2, 0x499cb684, &g_147f00604, 2);
    if ((uint8_t)sub_140c04060(a1->f0x9c_32) == 0) {
        local_19 = 1;
        sub_140264ac0(v2, 0xeff867df, &local_19, 2);
    }
    return;
}

int8_t sub_140c04030(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (*(int8_t *)(v1 + 113) < 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 253) >> 7;
    }
    return v2;
}

int8_t sub_140c04060(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if (*(int8_t *)(v1 + 109) < 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 249) >> 7;
    }
    return v2;
}

int32_t class_1463aefc0::vf5(struct s_1400016d0_33 *a2)
{
    struct s_140066b50_0 *v1;
    struct s_140c04090_32 *v2;
    uint128_t v3;
    uint64_t v4, v6;
    struct s_140c04090_33 *v5;
    struct s_14014da20_0 *v7;
    uint32_t v8, v9;
    uint8_t local_33[3];
    uint64_t local_30;

    this->f0x12d_8 = this->f0x12d_8 & 0xdf;
    v1 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))));
    sub_140c042d0(((struct s_1400560b0_35 *)(local_33)), v1);
    if (__builtin_expect(!!(*(uint8_t *)local_33 == 1), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_140c04940(a2) == 0), 0)) {
            if ((this->f0x12d_8 & 0x10) == 0) {
                if (*(uint8_t *)&local_33[2] != 0) goto L_b1;
                if ((uint8_t)sub_140c042c0(((struct s_1400016d0_33 *)(this->f0x60_64))) != 0) goto L_b1;
            }
            if (sub_1450718b0(a2, 1) == 0) {
                return 0;
            }
            sub_140c05040(this, ((struct s_140007b80_0 *)(&local_30)), a2);
            v2 = (struct s_140c04090_32 *)local_30;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                v3 = 0;
            } else {
                v3 = sub_140c043a0(v2->f0x2e8_16, v2->f0x2ea_8);
            }
            v4 = sub_140c04380(v3);
            sub_140c04440(this, (uint32_t)v4);
            v5 = (struct s_140c04090_33 *)sub_144da6540(a2->f0x9c_32);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = (struct s_14014da20_0 *)v5->f0x10e8_64;
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v6 = ((uint64_t)(sub_14501bb00(v7, 0, 0)));
                }
            }
            sub_140c05220(this);
            v8 = this->f0x58_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = v8 - 1;
                if (v9 <= 4) {
                    switch ((uint64_t)v9) {
                    case 0:
                        sub_142fd7e10(this, a2, ((struct s_142fd7e10_2 *)(&local_30)), v6);
                        break;
                    case 1:
                        sub_142fd7f60(this, a2, ((struct s_142fd7e10_2 *)(&local_30)), v6);
                        break;
                    case 2:
                        sub_142fd8080(this, a2, &local_30);
                        break;
                    case 3:
                        sub_142fd82c0(this, a2, ((struct s_142fd7e10_2 *)(&local_30)));
                        break;
                    case 4:
                        sub_142fd83c0(this, a2, &local_30, v6);
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                sub_140c04400(this, &local_30, v6);
            }
            sub_140c05360(this);
            sub_140c04710(this, a2);
            return 0;
        }
    }
L_b1:
    sub_140c04490(this, 0);
    if ((uint8_t)sub_140066b50(v1, 0x92b621ae) != 0) {
        sub_140c04710(this, a2);
    } else if ((uint8_t)sub_140c04030(a2->f0x9c_32) != 0) {
        sub_140c04710(this, a2);
    }
    sub_1454941d0(this);
    sub_140c04290(this);
    return 0;
}

void sub_140c04290(struct class_1463aefc0 *a1)
{
    uint32_t local_4;

    if (a1->f0x12c_8 != 0) {
        a1->f0x12c_8 = 0;
        local_4 = a1->f0x68_32;
        sub_1406ccf10(((struct s_1400bdeb0_32 *)(&local_4)));
    }
    return;
}

int8_t sub_140c042c0(struct s_144efd1d0_0 *a1)
{
    return sub_140e1c4e0(a1);
}

int32_t sub_140c042d0(struct s_140c042d0_0 *a1, struct s_140066b50_0 *a2)
{
    struct s_140c042d0_0 *v1, *v2, *v3;
    uint64_t v4;

    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    if ((uint8_t)sub_140066b50(a2, 0x163df0b6) != 0) {
        a1->f0x0_8 = 1;
        v1 = ((struct s_1400560b0_35 *)(((char *)((void *)a1)) + 1));
    } else {
        if ((uint8_t)sub_140066b50(a2, 0x2163df0b6) == 0) {
            if ((uint8_t)sub_140066b50(a2, 0x2368ecf6) != 0) {
                v2 = a1;
                v2->f0x0_8 = 1;
                goto L_b4;
            }
            if ((uint8_t)sub_140066b50(a2, 0x22368ecf6) != 0) {
                v3 = a1;
                v3->f0x0_8 = 1;
                goto L_b4;
            }
            goto L_b4;
        }
        a1->f0x0_8 = 1;
        v1 = ((struct s_1400560b0_35 *)(((char *)((void *)a1)) + 1));
    }
    v1->f0x0_8 = 1;
L_b4:
    v4 = sub_140066b50(a2, 0x11893bd2);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        v4 = sub_140066b50(a2, 0x211893bd2);
        if ((uint8_t)v4 == 0) {
            return v4;
        }
    }
    a1->f0x2_8 = 1;
    return v4;
}

int32_t sub_140c04380(float a1)
{
    return a1 > 0.7f ? (uint32_t)0x3a423fe8 : 0xa9207597;
}

uint128_t sub_140c043a0(uint16_t a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t local_18;

    if (a2 != 0) {
        if (a1 != 0) {
            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_18, a1, a2);
            v1 = *(uint32_u *)&g_14a9b3f50;
            return sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), v1);
        }
    }
    return 0;
}

void sub_140c04400(struct class_1463aefc0 *a1, void *a2, uint64_t a3)
{
    if (__builtin_expect(!!((uint8_t)sub_140c048c0(a1->f0x12d_8, a2, 0) != 0), 0)) {
        sub_140c04490(a1, 2 - (uint32_t)(a3 == 0)); return;
    }
    return;
}

void sub_140c04440(struct class_1463aefc0 *a1, uint32_t a2)
{
    if (a1->f0x5c_32 != a2) {
        sub_140a00ca0(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x60_64 + 156)))) + 8144)));
        a1->f0x5c_32 = a2;
        sub_142fd7ce0(a1->f0x58_32, a2); return;
    }
    return;
}

__regs_t sub_140c04490(struct class_1463aefc0 *a1, uint64_t a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    uint64_t v1, v8, v9, v11, v12;
    struct s_140c04490_32 *v2;
    uint32_t v3, v6, v10;
    struct s_140c04490_33 *v4;
    struct s_140c04490_34 *v5;
    struct s_140c04490_35 *v7;
    struct s_145224ba0_1 *v13;
    uint8_t local_42[1];
    uint8_t local_41[1];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    if (__builtin_expect(!!(a1->f0x58_32 == (uint32_t)a2), 1)) {
        return __regs(  rax,   xmm0);
    }
    v1 = (uint32_t)a2;
    sub_140a00ca0(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x60_64 + 156)))) + 8144)));
    v2 = (struct s_140c04490_32 *)a1->f0x60_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140c04490_33 *)sub_144e6ea40(v3);
    v5 = (struct s_140c04490_34 *)sub_144e6e9f0(v4);
    v6 = a1->f0x58_32;
    if (v6 == 3) {
        a1->f0x12d_8 = a1->f0x12d_8 & 0xf3;
    } else if (v6 == 4) {
        v7 = (struct s_140c04490_35 *)sub_144da6540(v3);
        if (__builtin_expect(!!(v7 != NULL && (v7->f0x2ee0_64 == 0 || v7->f0x2ee8_64 == 0)), 1)) {
            sub_142844ac0(((struct class_14640af60 *)(((char *)((void *)v7)) + 0x2e50)));
            v2 = (struct s_140c04490_32 *)a1->f0x60_64;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        }
        a1->f0x128_32 = 0x1ffff;
        sub_142fd7810(v2->f0x9c_32);
        if ((uint32_t)sub_1403dc190(v4->f0x40e4_32, ((void *)(v4->f0x40e8_64)), 0xf81de2f0) == -1) {
            v8 = 0xf81de2f0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_14542d4b0)(v4, 0xf81de2f0, 0xf81de2f0);
            sub_140d114c0(&local_40, ((struct s_14011cb40_33 *)(((char *)((void *)v5)) + 0x4088)));
            sub_140438010(v5->f0x13d0_32, ((void *)(v5->f0x13e0_64)), 0xf81de2f0);
            sub_140465670(((struct s_14002cd70_36 *)(local_40)));
            v4 = (struct s_140c04490_33 *)&local_40;
            v8 = __clobbered_r8;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        }
        v9 = *(int32_u *)(g_146754850 + (v1 << 2)) + (uint64_t)g_146754850;
        a1->f0x12d_8 = (a1->f0x12d_8 & 0xf2) + 1;
        v10 = *(uint32_u *)&g_14abbef40;
        a1->f0x7c_32 = v10;
        switch (v1) {
        case 0:
            goto L_b21;
        case 1:
            goto L_b23;
        case 2:
            goto L_b14;
        case 3: case 4:
            goto L_b13;
        case 5:
            goto L_b16;
        default:
            __indirect_jump(__undef64(),   v9,   v10,   g_146754850,   v4,   v3,   a1,   v5,   v8,   r10,   r11,   a1,   v1,   v2);
        }
    }
    a1->f0x7c_32 = *(uint32_u *)&g_14abbef40;
    v11 = *(int32_u *)(g_146754850 + (v1 << 2)) + (uint64_t)g_146754850;
    switch (v1) {
    case 0:
        goto L_b21;
    case 1:
        goto L_b23;
    case 2:
        goto L_b14;
    case 3: case 4:
        goto L_b13;
    case 5:
        break;
    default:
        __indirect_jump(__undef64(),   v11,   g_146754850,   a2,   v4,   v3,   a1,   v5,   r8,   r9,   r10,   r11,   a1,   v1,   v2);
    }
L_b16:
    sub_140c05180(a1, ((struct s_1400016d0_33 *)(a1->f0x60_64)));
    sub_143333520(0);
    sub_1454941d0(a1);
    v12 = (uint64_t)local_42;
    goto L_b17;
L_b13:
    sub_1454941d0(a1);
L_b14:
    sub_142fd7900(a1);
    sub_143333520((__clobbered_rcx & 0xffffffffffffff00) | 1);
    v13 = (struct s_145224ba0_1 *)sub_14167ee90(a1->f0x10_32);
    ((struct class_1463aef00 *)(a1))->sub_142fd70e0(((struct s_1400016d0_33 *)(a1->f0x60_64)), v13);
    goto L_b15;
L_b23:
    sub_14576b9f0(a1);
    sub_142fd7900(a1);
    sub_142fd7970(a1);
    sub_143333520((__clobbered_rcx & 0xffffffffffffff00) | 1);
    goto L_b19;
L_b21:
    sub_14576b9f0(a1);
    sub_140c05180(a1, ((struct s_1400016d0_33 *)(a1->f0x60_64)));
    sub_143333520(0);
    sub_1454941d0(a1);
    if (a1->f0x58_32 != 5) {
        v12 = (uint64_t)local_41;
    L_b17:
        *(uint8_t *)v12 = 1;
        sub_140264ac0(((struct s_14004d4a0_0 *)(v5)), 0xd156b987, ((void *)(v12)), 1);
    }
    ((struct class_1463aef00 *)(a1))->sub_142fd7240(*(uint32_u *)(a1->f0x60_64 + 156));
L_b19:
    if (sub_14167ee90(a1->f0x10_32) != 0) {
        sub_142fd7860(a1);
    }
L_b15:
    a1->f0x58_32 = a2;
    ((void (*)(FD_ANYARGS))sub_142fd7ce0)((uint32_t)a2, a1->f0x5c_32,   &xmm0,   &rax);
    return __regs(  rax,   xmm0);
}

void sub_140c04710(struct class_1463aefc0 *a1, struct s_140c04710_1 *a2)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_27;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))));
    local_25 = a1->f0x58_32 != 0;
    sub_140264ac0(v1, 0xf95c0205, &local_25, 2);
    local_26 = a1->f0x58_32 == 2;
    sub_140264ac0(v1, 0xcf5e7657, &local_26, 2);
    if ((uint8_t)sub_140c04060(a2->f0x9c_32) == 0) {
        if (__builtin_expect(!!(a1->f0x58_32 == 0), 1)) {
            if ((uint8_t)sub_140c04800(((struct s_140c04800_0 *)(sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1->f0x20_32)))) != 0) goto L_b4;
        }
        local_27 = 1;
        sub_140264ac0(v1, 0xeff867df, &local_27, 2);
    }
L_b4:
    local_24 = 0x561c881b;
    sub_1404b8950(v1, 0xec0d2ea5, &local_24, 2);
    ((struct class_1463aefc0 *)(a1))->vf8(a2); return;
}

uint64_t sub_140c04800(struct s_140c04800_0 *a1)
{
    uint64_t v1;
    struct s_140c04800_32 *v2;
    float v3;

    if (a1 == NULL || a1->f0x614_8 != 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_140c04880(((struct s_1400552e0_1 *)(a1))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140c04800_32 *)sub_145103000(((struct s_1400552e0_1 *)(a1)));
    if (v2 != NULL) {
        v3 = v2->f0x360_f32;
        if (v3 != 3.4028235e38f) {
            v1 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v3), 0x42700000) & v_fcmp_olt32x4(0x40a00000, (uint128_t)as_u32(v3)));
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_140c04880(struct s_145103080_0 *a1)
{
    return sub_140c04890(a1);
}

int32_t sub_140c04890(struct s_145103080_0 *a1)
{
    struct s_140c04890_32 *v1, *v3;
    struct s_1408dc360_0 *v2;

    v1 = (struct s_140c04890_32 *)sub_145103030(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1408dc360_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v2 = (struct s_1408dc360_0 *)v1->f0x2f0_64;
        v3 = (struct s_140c04890_32 *)sub_1408dc360(v2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_140c048c0(uint8_t a1, void *a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_140c048c0_32 *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    bool v5;

    v1 = ((struct class_1464de9c0 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 0;
    } else if ((a3 | ((a1 & 2) == 0)) != 1) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = sub_145071430(v1, 0, 0, 1);
        v4 = ((struct class_1464de9c0 *)(*(ptr_u *)a2));
        v5 = v4->f0x70_32 - 2 < 5;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v5 | (uint8_t)v3) & (as_f32((uint32_t)sub_140c043a0(v4->f0x2e8_16, v4->f0x2ea_8)) > 0.05f));
    }
    return v2;
}

uint64_t sub_140c04940(struct s_140c04940_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_142fd6c20(v1) != 0) {
        return 11;
    }
    if ((uint8_t)sub_141fedc80(v1) != 0) {
        return 5;
    }
    if ((uint8_t)sub_14534c8f0(a1) != 0) {
        v2 = 4;
    } else if (sub_1452e6fb0(a1, 1, 1) != 0) {
        v2 = 3;
    } else {
        if ((uint8_t)sub_141fedcc0(a1->f0x9c_32) == 0) {
            return sub_142fd6c50(a1);
        }
        v2 = 10;
    }
    return v2;
}

uint64_t class_1463aefc0::vf8(struct s_1400016d0_33 *a2)
{
    struct s_140066b50_0 *v1;
    uint32_t v2;
    float v3, v7, v8, v10, v11, v12, v13, v14;
    struct s_140c049d0_32 *v4;
    uint8_t v5;
    uint64_t v6, v15;
    uint128_t v9;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];

    ((struct class_1463aef00 *)((struct class_1463aef00 *)this))->vf8(a2);
    this->f0x12d_8 = this->f0x12d_8 & 0xef;
    v1 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))));
    local_a0 = 0;
    sub_1450e5730(((struct s_1450e5730_0 *)(local_98)));
    *(uint32_u *)&local_98[28] = *(uint32_u *)&g_147f005f8;
    v2 = this->f0x20_32;
    if (v2 == 0) {
        v3 = 0.0f;
    } else {
        v4 = (struct s_140c049d0_32 *)sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v2);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            this->f0x20_32 = 0;
            v3 = 0.0f;
        } else {
            if (v4->f0x614_8 != 1) {
                v5 = 0;
            } else {
                v6 = sub_140c04880(((struct s_1400552e0_1 *)(v4)));
                v5 = (uint8_t)v6 << 4;
            }
            this->f0x12d_8 = (this->f0x12d_8 & 0xef) | v5;
            v7 = v4->f0x63c_f32;
            v8 = as_f32((as_u32(v7) & 0x7fffff) | 0x3f800000);
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v7) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v3 = as_f32((uint32_t)(~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < -42.0f), 0, 32) & insert128(0x3daaaaab, as_u32(f32_fma(f32_min_x86(-30.0f, as_f32((uint32_t)v9)), 0.083333336f, 3.5f)), 0, 32)));
            local_a0 = as_u32(v3);
        }
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        *(float_u *)&g_147f00604 = v3;
    }
    if ((uint8_t)sub_14027f120(v1, 0x499cb684, &local_9c) != 0) {
        v10 = as_f32(local_9c);
        v11 = *(float_u *)&g_14abbef4c;
        if (v3 > v10) {
            v12 = f32_fma(v11, 0.5f, v10);
            v13 = v12;
            v14 = v3;
        } else {
            if (__builtin_expect(!!(!(v10 > v3)), 1)) {
                v3 = v10;
                goto L_b10;
            }
            v12 = f32_fma(v11, -0.5f, v10);
            v13 = v3;
            v14 = v12;
        }
        if (!(v13 > v14)) {
            v3 = v12;
        }
    L_b10:
        local_a0 = as_u32(v3);
    }
    v15 = sub_14017c310(v1, 0x499cb684, &local_a0, 2);
    if (__builtin_expect(!!((this->f0x12d_8 & 0x10) == 0), 0)) {
        v15 = sub_140066b50(v1, 0x73b290e9);
        if ((uint8_t)v15 == 0) {
            v15 = sub_140066b50(v1, 0x273b290e9);
            if ((uint8_t)v15 == 0) {
                return v15;
            }
        }
        this->f0x12d_8 = this->f0x12d_8 | 0x10;
    }
    return v15;
}

uint64_t class_1463aef00::vf8(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v3, v7, v9, v12;
    struct s_140c04c20_32 *v4;
    struct s_140317510_0 *v5;
    struct s_140c04c20_33 *v6;
    struct s_140c04c20_34 *v8;
    struct s_140c04c20_35 *v10;
    struct s_1404b8950_0 *v11;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = 0x52286504;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf9)(this)   != 0), 0)) {
        this->vt->vf10(this, a2);
    }
    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = 0x52286504;
        v3 = 0x1d632ba1;
    } else {
        v4 = (struct s_140c04c20_32 *)sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v1);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            this->f0x8_32 = 0;
            v2 = 0x52286504;
            v3 = 0x1d632ba1;
        } else {
            v5 = (struct s_140317510_0 *)sub_145103000(((struct s_1400552e0_1 *)(v4)));
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v3 = 0x1d632ba1;
            } else {
                v6 = (struct s_140c04c20_33 *)sub_140317510(v5);
                if (v6 == NULL) {
                    v3 = 0x1d632ba1;
                } else {
                    v7 = v6->f0x8_32 - 1;
                    if (v7 > 4) {
                        v3 = 0x1d632ba1;
                    } else {
                        v3 = *(uint32_u *)(g_1463b6b68 + ((uint64_t)v7 << 2));
                    }
                }
                v8 = (struct s_140c04c20_34 *)sub_140c04e60(v5);
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v9 = v8->f0x8_32;
                    local_34 = v9;
                    if (v9 != 0x52286504) {
                        v2 = v9;
                        goto L_b11;
                    }
                }
            }
            v10 = (struct s_140c04c20_35 *)v4->f0x380_64;
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v2 = 0;
            } else {
                v2 = v10->f0x8_32;
            }
            local_34 = v2;
        }
    }
L_b11:
    v11 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))));
    sub_140c04e00(&local_30, v2);
    sub_1404b8950(v11, 0x46603a7b, &local_30, 2);
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        v12 = local_30;
        *(uint32_u *)&g_147f005fc = v2;
        *(uint32_u *)&g_147f00600 = v12;
    }
    local_2c = v3;
    sub_1404b8950(v11, 0xd6cfe00d, &local_2c, 2);
    return sub_1404b8950(v11, 0xb3826786, &local_34, 2);
}

int8_t class_1463aefc0::vf9()
{
    if (this->f0x20_32 != 0) {
        return ((struct class_1463aef00 *)((struct class_1463aef00 *)this))->vf9();
    }
    return 1;
}

int8_t class_1463aef00::vf9()
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = 1;
    if (this->f0x8_32 != 0) {
        v2 = this->f0xc_32;
        if (v2 != 0) {
            v3 = sub_144dc06c0(v2);
            v1 = (uint32_t)v3 > 250;
        }
    }
    return v1;
}

void sub_140c04e00(void *a1, uint32_t a2)
{
    uint16_t v1, v4;
    struct s_140c04e00_32 *v2;
    void *v3, *v5;
    uint64_t v6, v7;

    v1 = *(uint16_u *)&g_147f005f0;
    if (v1 == 0) {
        v2 = (struct s_140c04e00_32 *)&g_147f005e0;
        *(uint32_u *)a1 = v2->f0x0_32;
        return;
    }
    v2 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_147f005e8));
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    do {
        v4 = v2->f0x10_16;
        if (v4 == 0) goto continue_140c04e47;
        v5 = (void *)v2->f0x8_64;
        v6 = (uint32_t)v4 << 2;
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + v7) == a2) {
                *(uint32_u *)a1 = v2->f0x0_32;
                return;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    continue_140c04e47:
        v2 = ((struct s_140609a20_1 *)(((char *)((void *)v2)) + 24));
    } while (v2 != v3);
    v2 = (struct s_140c04e00_32 *)&g_147f005e0;
    *(uint32_u *)a1 = v2->f0x0_32;
    return;
}

uint64_t sub_140c04e60(struct s_140c04ee0_0 *a1)
{
    struct s_140c04e60_32 *v1;
    uint32_t v2, v4;
    struct s_140c04e60_33 *v3;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_140c04e60_32 *)sub_140c04ee0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144dd3330(((void *)(v1->f0x58_32)), &local_c);
        v2 = local_c;
        v3 = (struct s_140c04e60_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v2, 10);
        if (v3 != NULL) {
            sub_144dd3330(((void *)(v3->f0x4c_32)), &local_10);
            v4 = local_10;
            return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v4, 21)));
        }
    }
    return 0;
}

uint64_t sub_140c04ee0(struct s_140c04ee0_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v4, v7;
    void *v3, *v6;
    uint64_t v5;

    if (__builtin_expect(!!(a1->f0xdc_32 == 0), 0)) {
        return 0;
    }
    v1 = VCALL(a1, 17)(a1);
    v2 = a1->f0xdc_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0xe0_64;
    v4 = f64_to_i64_trunc(as_f64((uint64_t)v1) * 1000.0);
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v3)) + (v5 << 3);
        if (*(uint32_u *)v6 <= v4) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return 0;
        }
    }
    v7 = *(uint32_u *)(((char *)(v6)) + 4);
    return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v7, 12)));
}

uint64_t class_1463aefc0::vf10(uint64_t a2)
{
    struct s_1451d3e50_0 *v1;
    struct s_140c04f60_32 *v2;
    struct s_140c04f60_33 *v3;
    uint8_t local_78[28];

    ((struct class_1463aef00 *)((struct class_1463aef00 *)this))->vf10(a2);
    this->f0x20_32 = 0;
    sub_1450e5730(((struct s_1450e5730_0 *)(local_78)));
    v1 = ((struct s_1407af4e0_0 *)(*(ptr_u *)&g_14ab5cdf8));
    *(uint64_u *)&local_78[16] = a2;
    *(uint32_u *)&local_78[24] = 0x41c80000;
    v2 = (struct s_140c04f60_32 *)sub_1403174f0(v1, ((struct s_140219d90_2 *)(local_78)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140c04f60_33 *)v2->f0x360_64;
    if (v3 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140c04f60_32 *)(uint64_t)v3->f0x8_32;
    }
    this->f0x20_32 = (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}

int32_t class_1463aef00::vf10(uint64_t a2)
{
    struct s_140240e40_0 *v1;
    struct s_140c04fd0_32 *v2;
    uint32_t v3, v5;
    struct s_140c04fd0_33 *v4;
    uint8_t local_78[28];

    this->f0x8_32 = 0;
    sub_1450e5730(((struct s_1450e5730_0 *)(local_78)));
    v1 = ((struct s_140240e40_0 *)(*(ptr_u *)&g_14ab5cdf8));
    *(uint64_u *)&local_78[16] = a2;
    *(uint32_u *)&local_78[24] = 0x41c80000;
    v2 = (struct s_140c04fd0_32 *)sub_145103010(v1, ((struct s_140219d90_2 *)(local_78)));
    if (v2 == NULL) {
        v3 = *(uint32_u *)&g_14abbef40;
        this->f0xc_32 = v3;
        return v3;
    }
    v4 = (struct s_140c04fd0_33 *)v2->f0x360_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = v4->f0x8_32;
    }
    this->f0x8_32 = v5;
    v3 = *(uint32_u *)&g_14abbef40;
    this->f0xc_32 = v3;
    return v3;
}

void sub_140c05040(struct class_1463aefc0 *a1, struct s_140c05040_1 *a2, struct s_140c05040_2 *a3)
{
    uint64_t v1, v2, v9;
    uint8_t v3, v4, v6, v7, v8, v10;
    bool v5;
    uint8_t local_68[64];

    if (__builtin_expect(!!(a1->f0x58_32 != 0), 0)) {
        sub_142fd7900(a1);
    } else {
        sub_140c05180(a1, a3);
    }
    a2->f0x8_64 = 0;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a3);
    v1 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd92ed99e, ((struct s_1404e9720_34 *)(local_68)))));
    a2->f0x0_64 = v1;
    v2 = sub_144ef6280(a3->f0x9c_32);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = v1 == 0;
    } else {
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 138) & 0x10) != 0), 0)) {
            v4 = 0;
        } else {
            v4 = (*(uint8_t *)(v2 + 278) & 0x10) == 0;
        }
        v5 = v1 == 0;
        v3 = v5;
        if (!v5 && v4 == 0) {
            sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), ((void *)(v1)), 0xf9b887a1, 0);
            v3 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x58_32 != 0), 0)) {
        a2->f0x8_64 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x41e53227, ((struct s_1404e9720_34 *)(local_68)))));
    }
    v6 = a1->f0x12d_8;
    v7 = v6;
    if (__builtin_expect(!!((v6 & 2) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v8 = v7 & 0xfd;
        a1->f0x12d_8 = v8;
        return;
    }
    v9 = sub_140c048c0(v6, a2, 1);
    v10 = a1->f0x12d_8;
    v7 = v10;
    if ((uint8_t)v9 != 0) {
        v8 = v10 | 1;
        a1->f0x12d_8 = v8;
        return;
    }
    if ((v10 & 1) == 0) {
        return;
    }
    v8 = v7 & 0xfd;
    a1->f0x12d_8 = v8;
    return;
}

void sub_140c05180(struct class_1463aefc0 *a1, struct s_145224ba0_1 *a2)
{
    uint16_t local_5a;
    uint8_t local_58[4];

    if (a1->f0x12c_8 != 1) {
        a1->f0x12c_8 = 1;
        *(uint32_u *)local_58 = a1->f0x68_32;
        sub_1406ccf10(((struct s_1400bdeb0_32 *)(local_58)));
        local_5a = 0;
        sub_1419cfa60(((struct s_1437ac7c0_0 *)(local_58)), 0, 0xc4f0d463, 0, ((uint64_t)(&local_5a)));
        a1->f0x68_8 = *(uint8_t *)local_58;
        a1->f0x69_8 = *(uint8_t *)&local_58[1];
        a1->f0x6a_16 = *(uint16_u *)&local_58[2];
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
        sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x41e53227, ((struct s_1404e9720_34 *)(local_58)));
    }
    return;
}

void sub_140c05220(struct class_1463aefc0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_140c05220_32 *v3;
    void *v6, *v8, *v10;
    struct s_140c05220_33 *v7;
    uint64_t v9;

    v1 = a1->f0x12d_8;
    if (__builtin_expect(!!((v1 & 4) == 0), 1)) {
        return;
    }
    v2 = a1->f0x74_32;
    if (v2 == 0x1ffff) {
        a1->f0x12d_8 = v1 & 0xf3;
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        a1->f0x12d_8 = v1 & 0xf3;
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        a1->f0x12d_8 = v1 & 0xf3;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a1->f0x12d_8 = v1 & 0xf3;
        return;
    }
    v7 = (struct s_140c05220_33 *)a1->f0x60_64;
    v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_142fd6d30(v7, ((struct s_1400016d0_33 *)(v8))) == 0), 1)) {
        a1->f0x12d_8 = v1 & 0xf3;
        return;
    }
    if ((uint8_t)sub_145876f50(a1->f0x58_32) != 0) {
        return;
    }
    if ((uint8_t)sub_144db7770(a1->f0x78_32 + 3000) != 0) {
        a1->f0x12d_8 = v1 & 0xf3;
        return;
    }
    v9 = ((uint64_t)(sub_144da6540(v7->f0x9c_32)));
    if (v9 != 0) {
        v10 = (void *)(v9 + 0x2e50);
        if ((uint8_t)sub_1428449f0(v10, 3, 1) == 0) {
            sub_142842e40(((struct s_142842e40_0 *)(v10)), v7, ((struct s_14002fc40_0 *)(v8)), 3);
            if ((uint8_t)sub_1428449f0(v10, 3, 1) == 0) {
                a1->f0x12d_8 = a1->f0x12d_8 & 0xf3;
                return;
            }
        }
    }
    sub_142fd8810(a1, v8);
    ((struct class_1463aefc0 *)(a1))->vf7(1);
    sub_140c04490(a1, 3); return;
}

void sub_140c05360(struct class_1463aefc0 *a1)
{
    uint32_t v1;
    struct s_140c05360_32 *v2;
    struct s_140c05360_33 *v3;
    float v4, v7, v8;
    struct s_140c05760_0 *v5;
    struct s_140c05760_0 *v6;
    uint64_t v9;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_140c05360_32 *)sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v1);
    if (v2 == NULL || v2->f0x614_8 != 1) {
        return;
    }
    if ((uint8_t)sub_140c04880(((struct s_1400552e0_1 *)(v2))) == 0) {
        return;
    }
    v3 = (struct s_140c05360_33 *)sub_145103000(((struct s_1400552e0_1 *)(v2)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x360_f32;
    if (v4 == 3.4028235e38f) {
        return;
    }
    local_30 = 0x7f7fffff;
    v5 = (struct s_140c05760_0 *)sub_1452503a0(*(uint32_u *)(a1->f0x60_64 + 156));
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140c05570(v5, &local_30) == 0), 1)) {
        v6 = (struct s_140c05760_0 *)sub_140c054c0(*(uint32_u *)(a1->f0x60_64 + 156));
        if (v6 == NULL) {
            return;
        }
        if ((uint8_t)sub_140c05570(v6, &local_30) == 0) {
            return;
        }
    }
    v7 = as_f32(local_30);
    if (v7 == 3.4028235e38f) {
        return;
    }
    v8 = as_f32((uint32_t)sub_140c05a50(v4, v7));
    local_2c = as_u32(v8);
    if ((int32_t)(as_u32(v8) & 0x7fffffff) > 2139095039) {
        return;
    }
    if (!(v8 > 1.2f)) {
        if (!(0.8f > v8)) {
            v9 = sub_144e6ea40(*(uint32_u *)(a1->f0x60_64 + 156));
            if (v9 != 0) {
                sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v9))))), 0x30033d0c, &local_2c, 1);
            }
        }
    }
    return;
}

void *sub_140c054c0(uint32_t a1)
{
    struct s_140c054c0_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_140c054c0_33 *v4;
    struct s_14046c730_0 *v5;

    v1 = (struct s_140c054c0_32 *)sub_140c05540(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x68_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = 0;
    do {
        if (v3 >= v1->f0x68_32) goto continue_b6;
        v4 = ((struct s_140c054c0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v3 << 3) + 32)));
        if (v4 == NULL || (v4->f0xd0_32 & 0x7fe) != 282) goto continue_b6;
        v5 = (struct s_14046c730_0 *)v4->f0x290_64;
        if (v5 != NULL) {
            if ((uint32_t)sub_14046c730(v5) == 2) {
                return (void *)v4;
            }
        }
    continue_b6:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return NULL;
}

uint64_t sub_140c05540(uint32_t a1)
{
    struct s_140c05540_32 *v1;

    v1 = (struct s_140c05540_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f3ea40(((struct class_146628a10 *)(v1->f0x668_64)), 267);
}

int32_t sub_140c05570(struct s_140c05760_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v14;
    struct s_140c05570_32 *v2;
    struct s_140c05570_33 *v3;
    uint64_t v4, v5, v12, v13, v18;
    int32_t v6, v8, v10, v16, v17;
    struct s_140c05570_34 *v7;
    uint32_t v9, v11, v15;
    float v19, v21, v22, v23;
    uint128_t v20;
    uint8_t local_98[44];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (void *)sub_140c05760(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140c05570_32 *)VCALL(v1, 37)(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140c05570_33 *)v2->f0x40_64;
    v4 = (((uint64_t)(v3->f0x1c_32 & 0x7fffffff) << 2) + 15) & 0x3fffffff0;
    __chkstk();
    v5 = (uint64_t)local_98 - v4;
    *(ptr_u *)local_98 = v3;
    *(uint64_u *)&local_98[8] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_98[40] = 0xcb00af1;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_98)));
    v6 = *(uint32_u *)&local_98[8];
    if (v6 < *(int32_u *)&local_98[16]) {
        return 0;
    }
    v7 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
    v8 = v7->f0x1c_32 & 0x7fffffff;
    if (v6 >= v8) {
        return 0;
    }
    v9 = v6;
    v10 = v8;
    v11 = 0;
    for (;;) {
        v12 = v7->f0x20_64;
        if (v12 == 1) break;
        v13 = v12 + (uint64_t)v7;
        v14 = (void *)(v13 + 32);
        if (v13 == -32) break;
        v15 = v11 + 1;
        *(uint32_u *)(v5 + ((uint64_t)v11 << 2)) = *(uint32_u *)(((char *)(v14)) + (uint64_t)(uint32_t)((int32_t)(v9 + *(uint32_u *)&local_98[12]) % v10) * 80 + 72);
        sub_14549f490(((struct s_14549f490_0 *)(local_98)));
        v16 = *(uint32_u *)&local_98[8];
        if (v16 < *(int32_u *)&local_98[16]) {
            v11 = v15;
            break;
        }
        v7 = ((struct s_140014650_34 *)(*(ptr_u *)local_98));
        v17 = v7->f0x1c_32 & 0x7fffffff;
        if (v16 >= v17) {
            v11 = v15;
            break;
        }
        v9 = v16;
        v10 = v17;
        v11 = v15;
    }
    if (v11 > 1) {
        v18 = v11;
        sub_140c05c30(((void *)(v5)), ((void *)(v5 + (v18 << 2))), v18);
        v19 = *(float_u *)v5;
        v20 = VCALL(v2, 4)(v2);
        v21 = *(float_u *)(v5 + 4);
        v22 = as_f32((uint32_t)v20) * v19;
        v23 = f32_fma(v21, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)), -v22);
        if (v23 > 0.01f) {
            *(float_u *)a2 = 60.0f / v23;
            return ((uint64_t)local_98 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

uint64_t sub_140c05760(struct s_140c05760_0 *a1)
{
    struct s_1404294a0_0 *v1;

    v1 = (struct s_1404294a0_0 *)a1->f0x290_64;
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140c05790(v1, a1->f0x6fc_8, a1->f0x704_32)));
}

void *sub_140c05790(struct s_1404294a0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_140c05810_0 *v2;
    void *v4;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1404294a0(a1, &local_2c, a3, a2);
    v1 = local_2c;
    if (v1 != 0) {
        v2 = (struct s_140c05810_0 *)sub_140c05930(v1);
        if (v2 != NULL) {
            sub_140c05860(a1, &local_30, a3, a2);
            v3 = local_30;
            if (v3 != 0) {
                v4 = (void *)sub_140c05810(v2, v3, 1);
                return v4;
            }
        }
    }
    return NULL;
}

void *sub_140c05810(struct s_140c05810_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;

    if (__builtin_expect(!!((a3 & 1) == 0), 1)) {
        return ((void *)(sub_142b8e310(((struct s_142b8e310_0 *)(a1)), a2)));
    }
    for (;;) {
        v1 = (void *)sub_142b8e310(((struct s_142b8e310_0 *)(a1)), a2);
        if (v1 != NULL) break;
        a1 = (struct s_140c05810_0 *)a1->f0x38_64;
        if (a1 == NULL) {
            v1 = NULL;
            break;
        }
    }
    return v1;
}

void sub_140c05860(struct s_140c05860_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_140c05860_32 *v1;
    uint32_t v2, v4, v5, v7, v8;
    uint64_t v3;
    struct s_145300410_0 *v6;
    struct s_145300410_0 *v9;
    uint32_t local_2c;

    v1 = (struct s_140c05860_32 *)a1->f0x88_64;
    v2 = (int8_t)a4;
    if (__builtin_expect(!!((((int32_t)a3 < 0) | (v1 == NULL)) == 0 && v1->f0x8_16 > a3), 1)) {
        v3 = (uint64_t)a3 * 80 + v1->f0x0_64;
        if ((uint8_t)a4 == 255) {
            v4 = *(uint32_u *)(v3 + 28);
            *(uint32_u *)a2 = v4;
            v5 = v4;
        } else {
            v6 = ((struct s_1431c2d70_0 *)(*(ptr_u *)(v3 + 32)));
            if (v6 == NULL) {
                v7 = *(uint32_u *)(v3 + 28);
                *(uint32_u *)a2 = v7;
                v5 = v7;
            } else {
                sub_1431bea00(v6, &local_2c, v2, *(uint32_u *)(v3 + 28));
                v8 = local_2c;
                *(uint32_u *)a2 = v8;
                v5 = v8;
                a4 = (uint32_t)a4;
            }
        }
        if (v5 != 0) {
            return;
        }
    }
    if ((uint8_t)a4 != 255) {
        v9 = (struct s_145300410_0 *)a1->f0x60_64;
        if (v9 != NULL) {
            sub_1431bea00(v9, a2, v2, a1->f0x5c_32); return;
        }
    }
    *(uint32_u *)a2 = a1->f0x5c_32;
    return;
}

void *sub_140c05930(uint32_t a1)
{
    struct s_140c05930_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v19;
    void *v3, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_14a9582c0));
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x18_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != a1) goto continue_140c059a2;
                    v15 = v14 | (v8 << 4);
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        v4 = v2 << 4;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(((char *)(v3)) + (v16 + 16) + 8);
                        }
                        return NULL;
                    }
                    v17 = v2 << 4;
                    if (v15 == v17) {
                        v4 = v15;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(((char *)(v3)) + (v16 + 16) + 8);
                        }
                        return NULL;
                    }
                    v4 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_140c05a3a;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(((char *)(v3)) + (v16 + 16) + 8);
                        }
                        return NULL;
                    continue_140c05a3a:
                        v18 = v4 + 1;
                        v4 = v18;
                    } while (v17 != v4);
                    v4 = v17;
                    v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                    if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                        return *(ptr_u *)(((char *)(v3)) + (v16 + 16) + 8);
                    }
                    return NULL;
                continue_140c059a2:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
        return *(ptr_u *)(((char *)(v3)) + (v16 + 16) + 8);
    }
    return NULL;
}

uint64_t sub_140c05a50(uint128_t a1, float a2)
{
    float v1, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19;
    uint128_t v2, v3, v4, v5, v10, v15, v20, v22, v24, v26;
    bool v21;
    uint32_t v23;
    uint64_t v25, v27;
    uint8_t local_38[20];

    v1 = as_f32((uint32_t)a1) / a2;
    v2 = insert128(a1, as_u32(v1), 0, 32);
    v3 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), u128(0x3fd5555540200000, 0x3fc0000040000000));
    *(float_u *)local_38 = v1;
    *(uint128_u *)&local_38[4] = v3;
    if (as_f32((uint32_t)v3) >= 1.8f) {
        v4 = v2;
        *(uint32_u *)&local_38[4] = v4;
    } else if (0.45f >= as_f32((uint32_t)v3)) {
        v4 = insert128(a1, as_u32(v1 * 4.0f), 0, 32);
        *(uint32_u *)&local_38[4] = v4;
    } else {
        v4 = v3;
    }
    v5 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    if (as_f32((uint32_t)v5) >= 1.8f) {
        v6 = 0.75f;
        v7 = v1 * v6;
        *(float_u *)&local_38[8] = v7;
        v5 = insert128(a1, as_u32(v7), 0, 32);
    } else if (0.45f >= as_f32((uint32_t)v5)) {
        v8 = 3.0f;
        v9 = v1 * v8;
        *(float_u *)&local_38[8] = v9;
        v5 = insert128(a1, as_u32(v9), 0, 32);
    }
    v10 = v_shuffle64x2(v3, v3, 1, 2);
    if (__builtin_expect(!!(as_f32((uint32_t)v10) >= 1.8f), 0)) {
        v11 = 1.25f;
        v12 = v1 * v11;
        *(float_u *)&local_38[12] = v12;
        v10 = insert128(a1, as_u32(v12), 0, 32);
    } else if (0.45f >= as_f32((uint32_t)v10)) {
        v13 = 5.0f;
        v14 = v1 * v13;
        *(float_u *)&local_38[12] = v14;
        v10 = insert128(a1, as_u32(v14), 0, 32);
    }
    v15 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    if (as_f32((uint32_t)v15) >= 1.8f) {
        v16 = 0.8333333f;
        v17 = v1 * v16;
        *(float_u *)&local_38[16] = v17;
        v15 = insert128(a1, as_u32(v17), 0, 32);
    } else if (0.45f >= as_f32((uint32_t)v15)) {
        v18 = 3.3333333f;
        v19 = v1 * v18;
        *(float_u *)&local_38[16] = v19;
        v15 = insert128(a1, as_u32(v19), 0, 32);
    }
    v20 = v_fadd32x4(v_shuffle32x4(v4, v2, 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 7, 7)) > as_f32((uint32_t)v20);
    v22 = v_fadd32x4(v_shuffle32x4(v5, (uint128_t)*(uint32_u *)(local_38 + ((uint64_t)v21 << 2)), 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = !(as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 7, 7)) > as_f32((uint32_t)v22)) ? (uint32_t)v21 : 2;
    v24 = v_fadd32x4(v_shuffle32x4(v10, (uint128_t)*(uint32_u *)(local_38 + ((uint64_t)v23 << 2)), 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v25 = !(as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 7, 7)) > as_f32((uint32_t)v24)) ? v23 : 3;
    v26 = v_fadd32x4(v_shuffle32x4(v15, (uint128_t)*(uint32_u *)(local_38 + (v25 << 2)), 0, 4, 2, 3), u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v27 = !(as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 7, 7)) > as_f32((uint32_t)v26)) ? v25 : 4;
    return (v27 << 32) | *(uint32_u *)(local_38 + (v27 << 2));
}
