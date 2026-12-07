#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/task/ai_140457e10.h"
#include "americas/src/sub_story/game/task/ai_140457e80.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c0170.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/audio/audio_14134a100.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/task/ai_14283fd90.h"
#include "americas/src/sub_story/game/task/ai_14283fde0.h"
#include "americas/src/sub_story/game/task/ai_1428409b0.h"
#include "americas/src/sub_story/game/task/ai_142840a00.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_14286ce40.h"
#include "americas/src/sub_story/game/task/ai_14286cfa0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/renderer/renderer_143a115f0.h"
#include "americas/src/sub_story/game/peds/peds_143cc39b0.h"
#include "americas/src/sub_story/game/peds/peds_143cc3f30.h"
#include "americas/src/sub_story/game/peds/peds_143cc4590.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d99320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f942f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b310.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2130.h"
#include "americas/src/sub_story/game/network/network_1456a2190.h"
#include "americas/src/sub_story/game/network/network_1456a2260.h"
#include "americas/src/sub_story/game/network/network_1456a24e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582edd0.h"
#include "americas/src/sub_story/game/peds/peds_1459e0bb0.h"

void sub_140001000(struct s_140001000_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    struct s_140001000_33 *v4;
    struct s_1400010f0_0 *v5;
    struct s_140001200_0 *v6;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint8_t *)(sub_144e59150(*(uint32_u *)v1) + 43);
    if ((v2 & 2) == 0 || (v2 & 1) != 0) {
        return;
    }
    v3 = (void *)a1 + 160;
    sub_140001550(a1->f0x308_64);
    v4 = (struct s_140001000_33 *)a1->f0x10c0_64;
    if (v4 != NULL) {
        v5 = (struct s_1400010f0_0 *)v4->f0x10_64;
        if (v5 != NULL) {
            sub_1400010f0(v5);
        }
    }
    sub_140002320(v3);
    sub_140001440(*(uint64_u *)(sub_144da6540(*(uint32_u *)v1) + 4224));
    sub_140001830();
    v6 = (struct s_140001200_0 *)a1->f0x10e8_64;
    if (v6 != NULL) {
        sub_1400012a0(v6, __noarg, __noarg);
        sub_140001200(v6, __noarg, __noarg);
        if (__builtin_expect(!!((uint8_t)sub_140494be0(*(uint64_u *)&g_14a9b3e18, 0x69474895) != 0), 0)) {
            sub_14286b850(v6);
        }
    }
    sub_1400016d0(v3);
    sub_1400019e0(v3, __noarg, __noarg);
    sub_140001340(a1);
    sub_140002080(a1); return;
}

void sub_1400010f0(struct s_1400010f0_0 *a1)
{
    struct s_1400010f0_32 *v1;
    uint32_t v2;

    sub_140001140(a1);
    sub_140001180(a1);
    v1 = (struct s_1400010f0_32 *)sub_14073f790(a1->f0x18_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x130_32;
        a1->f0x197_8 = v2 != a1->f0x190_32;
        a1->f0x190_32 = v2;
    }
    return;
}

void sub_140001140(struct s_140001140_0 *a1)
{
    struct s_140001140_32 *v1;
    void *v2;
    struct s_140002670_0 *v3;

    sub_140001e10(a1);
    v1 = (struct s_140001140_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                sub_140002670(v3, v2 + 16); return;
            }
        }
    }
    return;
}

void sub_140001180(struct s_140001180_0 *a1)
{
    struct s_140001180_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140001180_32 *)sub_14073f790(a1->f0x18_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_14501bbd0(v1->f0x70_32, v1->f0xc0_8) != 0) {
            v2 = (void *)v1 + 16;
            v3 = (void *)a1 + 32;
            a1->f0x196_8 = (uint8_t)sub_1400028d0(v2, v3) ^ 1;
            sub_14012ae30(v3, v2); return;
        }
    }
    a1->f0x196_8 = 0;
    sub_144fdb460((void *)a1 + 32); return;
}

void sub_140001200(struct s_140001200_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    struct s_140001200_32 *v2;
    struct s_140001200_33 *v4;
    uint8_t v6;
    void *v7;

    if (__builtin_expect(!!(a1->f0x57_8 == 1), 0)) {
        v1 = sub_14501bb20(a1, 0, (a3 & 0xffffffffffffff00) | 1);
    } else {
        v1 = 0;
    }
    a1->f0x57_8 = v1;
    v2 = *(ptr_u *)&g_14a9b3e18;
    v3 = sub_140bc3240(v2->f0xbf4_32, v2->f0xbf8_64, 0x4cee6f6e);
    v4 = *(ptr_u *)&g_14a9b3e18;
    v5 = sub_140bc3240(v4->f0xbf4_32, v4->f0xbf8_64, 0xf8444dbf);
    v6 = ((uint8_t)v5 | (uint8_t)v3) & a1->f0x57_8;
    a1->f0x57_8 = v6;
    v7 = *(ptr_u *)&g_14a9b3e18;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_14156df90(v7, 8, 0x2f394943); return;
    }
    sub_140addfd0(v7, 8, 0x2f394943); return;
}

void sub_1400012a0(struct s_1400012a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    struct s_1400012a0_32 *v2;
    struct s_1400012a0_33 *v4;
    uint8_t v6;
    void *v7;

    if (__builtin_expect(!!(a1->f0x59_8 == 1), 0)) {
        v1 = sub_14501bb20(a1, 0, (a3 & 0xffffffffffffff00) | 1);
    } else {
        v1 = 0;
    }
    a1->f0x59_8 = v1;
    v2 = *(ptr_u *)&g_14a9b3e18;
    v3 = sub_140bc3240(v2->f0xbf4_32, v2->f0xbf8_64, 0xa8c3c7bf);
    v4 = *(ptr_u *)&g_14a9b3e18;
    v5 = sub_140bc3240(v4->f0xbf4_32, v4->f0xbf8_64, 0x42690040);
    v6 = ((uint8_t)v5 | (uint8_t)v3) & a1->f0x59_8;
    a1->f0x59_8 = v6;
    v7 = *(ptr_u *)&g_14a9b3e18;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_14156df90(v7, 8, 0x325e1316); return;
    }
    sub_140addfd0(v7, 8, 0x325e1316); return;
}

void sub_140001340(struct s_140001340_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v7;
    struct s_140001340_32 *v4;
    uint8_t v5;
    struct s_140001340_33 *v6;
    struct s_140001340_34 *v8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 119) & 8) != 0 || (*(uint8_t *)(v3 + 259) & 8) != 0) {
            return;
        }
    }
    v4 = (struct s_140001340_32 *)sub_144e63d10(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x22c_8 & 1;
    }
    v6 = (struct s_140001340_33 *)sub_144eda820(v2);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x10_32;
    if (__builtin_expect(!!((v7 >> 22) & 1), 0)) {
        if ((v7 >> 23) & 1 || (v6->f0x16_8 & 1) == 0) {
            sub_144d99320(a1); return;
        }
        sub_143cc3f30(a1); return;
    }
    if ((~v5 & !((v7 >> 21) & 1)) == 0) {
        v8 = (struct s_140001340_34 *)sub_144d9f7c0(v2);
        if (v8 == NULL) {
            return;
        }
        if ((uint8_t)sub_140002070(v8->f0x149c_32, v8->f0x14a0_32) == 0) {
            return;
        }
        sub_140002ac0(a1); return;
    }
    if ((v7 >> 23) & 1 || (v6->f0x16_8 & 1) == 0) {
        sub_144d99320(a1); return;
    }
    sub_143cc3f30(a1); return;
}

void sub_140001440(struct s_140001440_0 *a1)
{
    void *v1;
    struct s_140494be0_0 *v2;
    struct s_140001440_32 *v3;
    struct s_140001440_33 *v4;
    uint32_t v5, v8, v9;
    struct s_1450bc1b0_1 *v6;
    struct s_140001440_34 *v7;
    uint8_t local_58[64];

    sub_1450bc1b0((void *)a1 + 232, 0);
    v1 = (void *)a1 + 216;
    sub_1450bc1b0(v1, 0);
    v2 = *(ptr_u *)&g_14a9b3e18;
    if (__builtin_expect(!!((uint8_t)sub_140494be0(v2, 0xd3562735) != 0), 0)) {
        sub_14156df90(v2, 8, 0x5b76b6e0);
    } else {
        sub_140addfd0(v2, 8, 0x5b76b6e0);
    }
    v3 = (struct s_140001440_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (struct s_140001440_33 *)sub_145226dc0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x660_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1450bc1b0_1 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    sub_1450bc1b0(v1, v6);
    if (a1->f0xe0_64 != 0) {
        sub_145224aa0(local_58, a1->f0x8_64);
        sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xc9749ac3, local_58);
    }
    return;
}

void sub_140001550(struct s_140001550_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint8_t v3, v4;
    uint64_t local_38;
    uint8_t local_24[4];
    uint32_t local_20;
    uint16_t local_1a;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e2dfb0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1478b05cc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1478b05cc);
        if (*(uint32_u *)&g_1478b05cc == -1) {
            sub_1456a24e0();
            sub_1455db934(&g_1478b05cc);
        }
    }
    v2 = sub_144e72530(a1->f0x9c_32);
    *(uint16_u *)local_24 = *(uint16_u *)&g_1478b05c8;
    sub_1405e4c60(&local_20, local_24);
    if (__builtin_expect(!!(local_20 == 0xf791597a), 0)) {
        v3 = 1;
    } else {
        local_1a = *(uint16_u *)&g_1478b05c8;
        sub_140001690(local_24, &local_1a);
        v4 = *(uint32_u *)local_24 == 0xf791597a;
        if (__builtin_expect(!!((((uint8_t)v2 ^ 1) | v4) == 0), 0)) {
            local_38 = (uint64_t)local_24;
            *(uint16_u *)local_24 = 0;
            v5 = 0xf791597a;
            sub_1419cfa60(&local_20, 0, v5, 0, local_38);
            return;
        }
        v3 = v4;
    }
    if (__builtin_expect(!!(((uint8_t)v2 | (v3 ^ 1)) == 0), 0)) {
        *(uint16_u *)local_24 = 0;
        local_38 = (uint64_t)local_24;
        v5 = 0xf5a638b9;
        sub_1419cfa60(&local_20, 0, v5, 0, local_38);
    }
    return;
}

uint64_t sub_140001690(void *a1, void *a2)
{
    sub_140004b40(&g_14ab77b98);
    sub_1441cb7a0(a1, *(uint8_t *)a2, *(uint8_t *)(a2 + 1));
    return sub_144d9dab0(&g_14ab77b98);
}

void sub_1400016d0(struct s_1400016d0_0 *a1)
{
    struct s_1400016d0_32 *v1;
    struct s_1400016d0_33 *v2;
    uint32_t v3, v6, v8;
    void *v4, *v7;
    struct s_1400016d0_34 *v5;
    struct s_141bdf310_0 *v9;
    struct s_1400016d0_35 *v10;
    struct s_141bdf310_0 *v11;

    v1 = *(ptr_u *)&g_14a9b3e18;
    v2 = (struct s_1400016d0_33 *)a1->f0x268_64;
    v3 = v1->f0xe94_32;
    v4 = (void *)v1->f0xe98_64;
    if ((uint8_t)sub_14014c9a0(v3, v4, 0xa8c3c7bf) == 0) {
        if ((uint8_t)sub_14014c9a0(v3, v4, 0x42690040) == 0) goto L_b4;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0xecc_32) >= 101) {
        sub_141d28d60(&g_14ab43450, 0x4717a05e, 0xb3f0aa0a, 0, 0, 0xc2c80000);
        a1->f0xecc_32 = *(uint32_u *)&g_14abbef40;
    }
L_b4:
    sub_14283fde0(a1);
    v5 = *(ptr_u *)&g_14a9b3e18;
    v6 = v5->f0xe94_32;
    v7 = (void *)v5->f0xe98_64;
    if ((uint8_t)sub_14014c9a0(v6, v7, 0x81734af8) == 0) {
        v8 = v6;
    } else {
        v9 = (struct s_141bdf310_0 *)sub_1451dc190(a1->f0xe90_64);
        if (v9 == NULL) {
            v8 = v6;
        } else {
            sub_141bdf310(v9);
            a1->f0xec8_32 = *(uint32_u *)&g_14abbef40;
            v10 = *(ptr_u *)&g_14a9b3e18;
            v8 = v10->f0xe94_32;
            v7 = (void *)v10->f0xe98_64;
        }
    }
    if ((uint8_t)sub_14014c9a0(v8, v7, 0x4b09b606) != 0) {
        v11 = (struct s_141bdf310_0 *)sub_1451dc190(a1->f0xea0_64);
        if (v11 != NULL) {
            sub_141bdf310(v11);
            a1->f0xec8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    sub_1407c0170(*(uint64_u *)(sub_144da6540(v2->f0x9c_32) + 4248)); return;
}

void sub_140001830(void)
{
    struct s_140001830_32 *v1;
    struct s_140001830_33 *v2;
    uint64_t v3;
    struct s_140001830_34 *v4, *v5, *v6, *v7;
    uint32_t v8, v10, v11, v13;
    struct s_140001830_35 *v9;
    struct s_140001830_36 *v12;

    v1 = (struct s_140001830_32 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0xa549d9fc);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140001830_33 *)v1->f0x1f0_64;
    v3 = sub_14139c7b0(v1->f0x58_32);
    if (((v2 == NULL) | (v3 == 0)) != 0) {
        return;
    }
    v4 = (struct s_140001830_34 *)v2->f0xc40_64;
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xd4472091)   == 0), 1)) {
        v5 = (struct s_140001830_34 *)v2->f0xc40_64;
    } else {
        v5 = (struct s_140001830_34 *)v2->f0xc40_64;
        if ((v5->f0x18_8 & 2) == 0) goto L_b25;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xd4472091)   == 0) {
            v5 = (struct s_140001830_34 *)v2->f0xc40_64;
        } else {
            v5 = (struct s_140001830_34 *)v2->f0xc40_64;
            if ((uint8_t)sub_1422d74f0(v5) != 0) goto L_b8;
        }
    }
    if (v5 == NULL) {
        return;
    }
L_b25:
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x47bd21ac)   == 0) {
        return;
    }
    v6 = (struct s_140001830_34 *)v2->f0xc40_64;
    if (v6 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x47bd21ac)   == 0) {
        return;
    }
    if ((uint8_t)sub_145268520(*(uint8_t *)(v2->f0xc40_64 + 17)) == 0) {
        return;
    }
L_b8:
    sub_1428412b0(0xa549d9fc, v3, 0, 0, 0);
    v7 = (struct s_140001830_34 *)v2->f0xc40_64;
    if (v7 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x47bd21ac)   == 0) {
        return;
    }
    if ((uint32_t)sub_140457e80() != 0) {
        v8 = 0;
        for (;;) {
            v9 = (struct s_140001830_35 *)sub_140457e10(v8);
            if (v9 != NULL && v9->f0x10_64 == v3) {
                sub_14286ce40(v8);
                v8 = v8 - 1;
            }
            v10 = v8 + 1;
            if (v10 < (uint32_t)sub_140457e80()) {
                v8 = v10;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)sub_140457ea0() == 0) {
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = (struct s_140001830_36 *)sub_14528b310(v11);
        if (v12 != NULL && v12->f0x10_64 == v3) {
            sub_14286cfa0(v11);
            v11 = v11 - 1;
        }
        v13 = v11 + 1;
        if (v13 < (uint32_t)sub_140457ea0()) {
            v11 = v13;
        } else {
            break;
        }
    }
    return;
}

void sub_1400019e0(struct s_1400019e0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v4, v14, v17;
    float v2, v3, v10;
    struct s_1400019e0_33 *v5, *v13;
    void *v6;
    struct s_1400019e0_32 *v7;
    uint128_t v8, v9, v11;
    struct s_1419fd800_0 *v12;
    uint8_t v15;
    struct s_1400019e0_34 *v16;
    uint64_t v18;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    sub_140001bf0(a1->f0x268_64, a2, a3);
    v1 = a1->f0xec0_32;
    if (v1 != 0 && *(uint32_u *)&g_14abbef40 > v1) {
        v2 = a1->f0xeb8_f32 + *(float_u *)&g_149dc5514;
        a1->f0xeb8_f32 = v2;
        v3 = *(float_u *)&g_149dc551c;
        if (__builtin_expect(!!(!(v2 >= v3)), 0)) {
            v4 = v1 + *(uint32_u *)&g_149dc5530;
        } else {
            a1->f0xeb8_f32 = v3;
            v4 = 0;
        }
        a1->f0xec0_32 = v4;
    }
    v5 = (struct s_1400019e0_33 *)a1->f0xe88_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a1 + 3712;
    if (__builtin_expect(!!((uint8_t)sub_1428409b0(v5->f0x9c_32) == 0), 0)) {
        sub_1450bc1b0(v6, 0); return;
    }
    v7 = (struct s_1400019e0_32 *)a1->f0x268_64;
    local_228 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_228, &local_208);
    local_238 = *(uint128_t *)((void *)v5 + 112);
    sub_144dc3790(&local_238, &local_218);
    v8 = v_fsub32x4(local_208, local_218);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = *(float_u *)&g_14a9ae100;
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) >= v10 * v10)) {
        return;
    }
    v12 = (struct s_1419fd800_0 *)sub_144dd30d0(v7->f0x9c_32);
    if (v12 == NULL) {
        sub_1450bc1b0(v6, 0);
        return;
    }
    if ((uint8_t)sub_142840a00(a1) == 0) {
        sub_1450bc1b0(v6, 0);
        return;
    }
    sub_1407d1e30(local_1f8);
    v13 = (struct s_1400019e0_33 *)a1->f0xe88_64;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 0x1ffff;
    } else {
        v15 = v13->f0x30_8;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
        v17 = (uint32_t)(((uint64_t)v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v14;
    local_23c = 0xfde72a41;
    sub_1419fd800(v12, &local_23c, local_1f8);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v18 = *(uint64_u *)&local_1f8[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    sub_1450bc1b0(v6, 0);
    return;
}

void sub_140001bf0(struct s_140001bf0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v7, v9, v10, v13;
    struct s_140001bf0_32 *v2;
    struct s_14501bb20_0 *v3;
    struct s_140001bf0_33 *v4;
    struct s_140001bf0_34 *v5;
    struct s_140001bf0_35 *v8;
    void *v11, *v12, *v14;
    uint128_t v15, v16, v17, v18, v19;
    float v20, v21;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[16];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ef3230(v1) == 0) {
        return;
    }
    v2 = (struct s_140001bf0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14501bb20_0 *)v2->f0x10e8_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_14501bb20(v3, 0, (a3 & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    v4 = (struct s_140001bf0_33 *)sub_144da6540(a1->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140001bf0_34 *)v4->f0x10c8_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    v6 = v5->f0x14f0_32;
    if ((uint8_t)sub_14501bbd0(v6, v5->f0x1540_8) == 0) {
        return;
    }
    v7 = v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return;
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v11 + v7 * v8->f0x8_32;
    if (*(uint8_t *)(v12 + 48) != 3) {
        return;
    }
    v13 = *(uint32_u *)(v12 + 156);
    if ((uint8_t)sub_144ed25d0(v13) == 0) {
        return;
    }
    v14 = (void *)sub_1451585e0(v13);
    if (v14 != NULL) {
        v15 = sub_145158630(v14, 3, 0);
        local_78 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_78, local_68);
        local_88 = *(uint128_t *)(v12 + 112);
        sub_144dc3790(&local_88, &local_98);
        if (f32_lessgreater(as_f32((uint32_t)v15), 0.0f) || f32_unordered(as_f32((uint32_t)v15), 0.0f)) {
            v16 = *(uint128_t *)local_68;
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_14296a760;
            *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
            *(ptr_u *)local_48 = a1;
            v17 = v_fsub32x4(v16, local_98);
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            *(uint32_u *)&local_48[8] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32);
            *(uint32_u *)&local_48[12] = v15;
            sub_1402e5b80(4, local_68);
        }
    }
    return;
}

void sub_140001e10(struct s_140001e10_0 *a1)
{
    struct s_140001e10_33 *v1, *v6, *v8, *v13;
    struct s_140001e10_34 *v2, *v14, *v16, *v17;
    struct s_140001e10_35 *v3, *v12, *v15;
    uint64_t v4, v5, v18;
    uint32_t v7;
    struct s_140001e10_38 *v9;
    struct s_14361f920_0 *v10;
    struct s_140001e10_39 *v11;
    uint8_t local_38[16];

    v1 = (struct s_140001e10_33 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140001e10_34 *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = (struct s_140001e10_35 *)v2->f0x0_64;
            if (v3 != NULL) {
                v4 = sub_145311e80((void *)v3 + 16);
                v5 = sub_14501bbd0(v2->f0x70_32, v2->f0xc0_8);
                if ((uint8_t)v4 == 0 || (uint8_t)v5 == 0) {
                    sub_14361eaf0(a1, v1->f0x0_32);
                    v6 = (struct s_140001e10_33 *)a1->f0x18_64;
                    if (v6 == NULL) {
                        v2 = NULL;
                    } else {
                        v2 = (struct s_140001e10_34 *)v6->f0x8_64;
                    }
                }
            }
        }
    }
    *(uint128_t *)local_38 = 0;
    sub_1411595e0(a1, local_38);
    v7 = *(uint32_u *)&local_38[4];
    if (v7 == 0) {
        if (a1->f0x8_16 == 0) {
            a1->f0x18_64 = 0;
            goto L_b27;
        }
        v8 = (struct s_140001e10_33 *)sub_14134a100(a1);
    } else if (v7 != 1) {
        v8 = (struct s_140001e10_33 *)sub_14361f860(a1, local_38);
    } else {
        v8 = *(ptr_u *)*(uint64_u *)&local_38[8];
    }
    a1->f0x18_64 = (uint64_t)v8;
    if (v8 != NULL) {
        if (v8->f0x8_64 != (uint64_t)v2) {
            if (*(int32_u *)&g_148ef9ac8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_148ef9ac8);
                if (__builtin_expect(!!(*(uint32_u *)&g_148ef9ac8 == -1), 0)) {
                    *(uint8_t *)&g_148ef9ac4 = (uint8_t)sub_1409d3e70(0x7012be1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    sub_1455db934(&g_148ef9ac8);
                }
            }
            v9 = (struct s_140001e10_38 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v11 = (struct s_140001e10_39 *)v9->f0x10c0_64;
                if (v11 == NULL) {
                    v10 = NULL;
                } else {
                    v10 = (struct s_14361f920_0 *)v11->f0x10_64;
                }
            }
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v12 = (struct s_140001e10_35 *)v2->f0x0_64;
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    sub_1459e0bb0(v12, (void *)v2 + 16);
                    if (v10 != NULL) {
                        sub_14361f900(v2->f0x8_64);
                        if (*(uint8_t *)&g_148ef9ac4 == 1) {
                            sub_14361f920(v10, v2->f0x8_64);
                        }
                    }
                }
            }
            v13 = (struct s_140001e10_33 *)a1->f0x18_64;
            v14 = (struct s_140001e10_34 *)v13->f0x8_64;
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                v15 = (struct s_140001e10_35 *)v14->f0x0_64;
                if (v15 != NULL) {
                    sub_14582edd0(v15, (void *)v14 + 16, __noarg, __noarg);
                    v13 = (struct s_140001e10_33 *)a1->f0x18_64;
                    if (v10 != NULL) {
                        v16 = (struct s_140001e10_34 *)v13->f0x8_64;
                        if (*(uint8_t *)(v16->f0x0_64 + 215) == 0) {
                            sub_14361f960(v16->f0x8_64);
                            v13 = (struct s_140001e10_33 *)a1->f0x18_64;
                            if (*(uint8_t *)&g_148ef9ac4 == 1) {
                                v17 = (struct s_140001e10_34 *)v13->f0x8_64;
                                if (*(uint8_t *)(v17->f0x0_64 + 216) == 1) {
                                    sub_14361f9b0(v10, v17->f0x8_64, __noarg);
                                    v13 = (struct s_140001e10_33 *)a1->f0x18_64;
                                }
                            }
                        }
                    }
                }
            }
            sub_141adc3c0(a1->f0x10_64, 0x59b103a2, v13->f0x8_64 + 304, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
        }
    }
L_b27:
    *(uint32_u *)&local_38[4] = 0;
    v18 = *(uint64_u *)&local_38[8];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return;
}

int8_t sub_140002070(uint32_t a1, float a2)
{
    if (__builtin_expect(!!(a1 == 5), 0)) {
        return 2.001f > a2;
    }
    return a1 < 4;
}

void sub_140002080(struct s_140002080_0 *a1)
{
    uint64_t v1, v4, v7, v10;
    void *v2, *v8;
    uint32_t v3, v6;
    uint128_t v5, v9;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v2) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = sub_144dc06d0(a1->f0x3308_32, v3);
    if ((uint32_t)v4 < *(uint32_u *)&g_1499f7694) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 0x3320))) & 7) == 0) {
            return;
        }
    }
    a1->f0x3308_32 = v3;
    v5 = *(uint32_u *)&g_1499f76a0;
    v6 = *(uint32_u *)&g_1499f76a8;
    v7 = sub_144d9f7c0(*(uint32_u *)v2);
    if (__builtin_expect(!!(v7 == 0), 0)) {
        local_88 = 0;
    } else {
        sub_144fb81a0(sub_144ecfea0(v7), &local_88, 1);
    }
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, local_58);
    v8 = (void *)a1 + 0x3320;
    v9 = *(uint128_t *)v8;
    if (__builtin_expect(!!((uint8_t)sub_140002c80(v8, local_58, v5, &local_88, v6) != 0), 0)) {
        if ((uint8_t)sub_143cc39b0(a1, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0)) != 0) {
            v10 = sub_144dc06d0(a1->f0x3310_32, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v10 <= *(uint32_u *)&g_1499f769c) {
                return;
            }
            local_68 = *(uint128_t *)v8;
            if ((uint8_t)sub_145289370(&local_68, 22) != 0) {
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                *(uint64_u *)((void *)a1 + 0x3340) = 0;
                *(uint64_u *)((void *)a1 + 0x3348) = 0x3f800000;
                a1->f0x3360_64 = 0;
                *(uint128_t *)((void *)a1 + 0x3350) = 0;
                a1->f0x3368_8 = 255;
                a1->f0x336c_32 = 0;
                a1->f0x3370_8 = 0;
                *(uint128_u *)((void *)a1 + 0x3378) = 0;
                a1->f0x3388_64 = 0;
            }
            a1->f0x3310_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)a1 + 0x3340) = 0;
        *(uint64_u *)((void *)a1 + 0x3348) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 0x3350) = 0;
        a1->f0x3360_64 = 0;
        a1->f0x336c_32 = 0;
        a1->f0x3368_8 = 255;
        a1->f0x3370_8 = 0;
        *(uint128_u *)((void *)a1 + 0x3378) = 0;
    } else {
        *(v256_u *)v8 = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)a1 + 0x3340) = 0;
        *(uint64_u *)((void *)a1 + 0x3348) = 0x3f800000;
        a1->f0x3360_64 = 0;
        *(uint128_t *)((void *)a1 + 0x3350) = 0;
        a1->f0x3368_8 = 255;
        a1->f0x336c_32 = 0;
        a1->f0x3370_8 = 0;
        *(uint128_u *)((void *)a1 + 0x3378) = 0;
    }
    a1->f0x3388_64 = 0;
    return;
}

void sub_140002320(struct s_140002320_0 *a1)
{
    struct s_140002320_32 *v1;
    int32_t v2;
    uint32_t v3, v12, v15, v16, v20, v24, v27, v28, v31, v32;
    uint64_t v4, v5, v13, v19, v23, v25, v29;
    void *v6, *v7, *v10, *v11, *v17, *v21, *v22, *v33;
    struct s_1452e2b10_0 *v8;
    struct s_145454950_0 *v9;
    struct s_140002320_35 *v14;
    struct s_144fdb1c0_1 *v18;
    struct s_140002320_36 *v26;
    struct s_140002320_37 *v30;
    uint64_t local_a0;
    uint128_t local_98;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[24];

    v1 = (struct s_140002320_32 *)a1->f0x268_64;
    if (*(uint16_u *)(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4200) + 88) == 0) {
        return;
    }
    v2 = a1->f0x1ac_32;
    if (v2 >= 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x1a8_32, (uint32_t)v2) == 0) goto L_b18;
    }
    a1->f0x1a8_32 = *(uint32_u *)&g_14a9ae17c;
    a1->f0x1ac_32 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x1b4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 4;
        v5 = 0;
        do {
            v6 = (void *)a1 + v5;
            v7 = v6 + 448;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                sub_1452e2b10(v8, *(uint16_u *)(v6 + 440));
            }
            *(uint64_u *)v7 = 0;
            v5 = v5 + 16;
        } while (v4 != v5);
        v1 = (struct s_140002320_32 *)a1->f0x268_64;
    }
    a1->f0x1b0_64 = 10;
    v9 = (struct s_145454950_0 *)sub_144f20050(v1->f0x9c_32);
    if (v9 != NULL) {
        sub_145454950(v9, local_78);
        v10 = *(ptr_u *)&local_78[8];
        v11 = *(ptr_u *)&local_78[16];
        if (v10 != v11) {
            local_a0 = (uint64_t)a1 + 440;
            do {
                v12 = *(uint32_u *)v10;
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) goto continue_14000247b;
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v14 == NULL) goto continue_14000247b;
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_14000247b;
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) goto continue_14000247b;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto continue_14000247b;
                *(ptr_u *)local_78 = v10;
                v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
                v19 = 0;
                for (;;) {
                    local_98 = *(uint128_t *)((void *)v18 + 112);
                    sub_144dc3790(&local_98, local_58);
                    if ((uint8_t)sub_145414f10(*(uint32_u *)(a1->f0x268_64 + 156), local_58, 0) != 0) {
                        v20 = a1->f0x1b4_32;
                        v21 = (void *)local_a0;
                        a1->f0x1b4_32 = v20 + 1;
                        v22 = v21 + ((uint64_t)v20 << 4);
                        *(uint64_u *)(v22 + 8) = 0;
                        sub_144fdb1c0(v22, v18);
                    }
                    v23 = (uint32_t)(v19 + 1);
                    v10 = v10 + 4;
                    for (;;) {
                        if (v10 == v11) goto L_b18;
                        v24 = *(uint32_u *)v10;
                        v25 = (uint64_t)v24 & 0x1ffff;
                        if (__builtin_expect(!!(v25 != 0x1ffff), 1)) {
                            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                            if (__builtin_expect(!!(v26 != NULL), 1)) {
                                v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                                if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                                    v28 = v26->f0x30_32;
                                    if ((v27 & v28) != v28) {
                                        v29 = 0;
                                        goto continue_b32;
                                    }
                                    v29 = v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64;
                                    goto continue_b32;
                                }
                            }
                        }
                        v29 = 0;
                    continue_b32:
                        if (__builtin_expect(!!(v29 != 0), 1)) {
                            if ((uint32_t)v25 == 0x1ffff) goto L_b18;
                            v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                            if (v30 == NULL) goto L_b18;
                            v31 = *(uint32_u *)(v30->f0x28_64 + (v25 << 2));
                            if (((v31 >> 17) & 0x3ff) != v24 >> 22) goto L_b18;
                            v32 = v30->f0x30_32;
                            if ((v31 & v32) != v32) goto L_b18;
                            v33 = (void *)v30->f0x0_64;
                            if (v33 == NULL) goto L_b18;
                            break;
                        }
                        v10 = v10 + 4;
                    }
                    if ((uint32_t)v19 >= 9) goto L_b18;
                    v18 = v33 + v30->f0x8_32 * (uint32_t)v25;
                    v19 = v23;
                }
            continue_14000247b:
                v10 = v10 + 4;
            } while (v10 != v11);
        }
    }
L_b18:
    if (a1->f0x1b4_32 != 0) {
        *(ptr_u *)local_78 = &local_80;
        local_80 = (uint64_t)a1;
        *(ptr_u *)&local_78[8] = (void *)sub_14283fd90;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_78);
    }
    return;
}

void sub_140002670(struct s_140002670_0 *a1, void *a2)
{
    struct s_140002670_32 *v1, *v4;
    uint8_t v2;
    float v3;
    struct s_140002670_34 *v5;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_140002670_32 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0xd8_8;
    if (v2 == 1) {
        v3 = v1->f0x50_f32;
        if (v3 != -1.0f) {
            if (*(uint32_u *)&g_14abbef40 > f32_to_i32_trunc(v3 * 1000.0f) + a1->f0xc8_32) {
                sub_1456a2190(a1, a2);
                goto L_b5;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0xd7_8 == 0), 0)) {
        sub_144fa06a0((void *)a1 + 16, local_38);
        local_58 = *(uint128_t *)(a1->f0xb8_64 + 112);
        sub_144dc3790(&local_58, local_48);
        VCALL(a1, 12)(a1, local_48, local_38);
    }
    if (__builtin_expect(!!((uint8_t)sub_1400027a0(a1) != 0), 0)) {
        if (v2 == 0) {
            sub_1456a2260(a1, a2, __noarg, __noarg);
        }
    } else if (v2 != 0) {
        sub_1456a2190(a1, a2);
    }
L_b5:
    if (a1->f0xd8_8 != 1) {
        return;
    }
    v4 = (struct s_140002670_32 *)a1->f0xb0_64;
    if (v4->f0x59_8 == 0 && v4->f0x58_8 == 0) {
        v5 = (struct s_140002670_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0xb8_64 + 156));
        if (v5 != NULL) {
            v5->f0x174_8 = v5->f0x174_8 | 4;
        }
    }
    return;
}

int8_t sub_1400027a0(struct s_1400027a0_0 *a1)
{
    uint32_t v1, v5;
    struct s_1400027a0_32 *v2;
    void *v3;
    struct s_141159e50_0 *v4;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1->f0xd8_8 != 0), 1)) {
        if ((uint8_t)sub_1456a2130(a1) != 0) {
            a1->f0xd8_8 = 0;
        }
    } else {
        if ((uint8_t)sub_141159950(a1) == 0) {
            return a1->f0xd8_8;
        }
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0xc8_32 = v1;
        v2 = (struct s_1400027a0_32 *)a1->f0xb0_64;
        a1->f0xcc_32 = (uint32_t)f32_to_i64_trunc(v2->f0x44_f32 * 1000.0f) + v1;
        a1->f0xd8_8 = 1;
        if (v2->f0x6c_8 == 0) {
            v3 = (void *)a1 + 80;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 && (v2->f0x69_8 != 0 || v2->f0x6a_8 == 1)) {
                local_48 = *(uint128_t *)(a1->f0xb8_64 + 112);
                sub_144dc3790(&local_48, &local_38);
                *(uint128_t *)v3 = local_38;
            }
        }
        if (v2->f0x58_8 == 1) {
            v4 = (struct s_141159e50_0 *)a1->f0xb8_64;
            v5 = *(uint32_u *)(*(uint64_u *)(sub_141159e50(v4) + 32) + 612);
            if ((uint8_t)sub_144ead9e0(v5) != 0) {
                sub_141262550(sub_141159e20(v4), 0, 0);
            }
        }
    }
    return a1->f0xd8_8;
}

uint64_t sub_1400028d0(struct s_1400028d0_0 *a1, struct s_1400028d0_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v19;
    uint32_t v2, v6, v7, v8, v11, v12, v18;
    uint64_t v3, v5, v9, v13, v17;
    struct s_1400028d0_32 *v4;
    struct s_1400028d0_33 *v10;
    bool v14;
    uint128_t v15, v16;

    v1 = a1->f0xb0_8;
    if (v1 != a2->f0xb0_8) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = a1->f0x60_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x30_32;
                v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        } else {
            v5 = 0;
        }
        v8 = a2->f0x60_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = v10->f0x30_32;
                v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v13 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
                v14 = v5 == v13;
                return (v5 & 0xffffffffffffff00) | (uint8_t)v14;
            }
        }
        v13 = 0;
        v14 = v5 == v13;
        return (v5 & 0xffffffffffffff00) | (uint8_t)v14;
    }
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (v1 != 3) {
        if (v1 != 2) {
            return 0;
        }
        v15 = *(uint128_t *)((void *)a1 + 64);
        v16 = *(uint128_t *)((void *)a2 + 64);
    } else {
        v17 = sub_144de7c70(a1->f0x60_32);
        if (v17 != sub_144de7c70(a2->f0x60_32) || a1->f0x78_64 != a2->f0x78_64 || a1->f0x80_16 != a2->f0x80_16 || a1->f0x82_8 != a2->f0x82_8 || a1->f0x83_8 != a2->f0x83_8 || a1->f0x98_32 != a2->f0x98_32) {
            return 0;
        }
        v15 = *(uint128_t *)((void *)a1 + 64);
        v16 = *(uint128_t *)((void *)a2 + 64);
    }
    v18 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
    v19 = ~(uint8_t)v18;
    v14 = (v19 & 7) == 0;
    v5 = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
    return (v5 & 0xffffffffffffff00) | (uint8_t)v14;
}

void sub_140002ac0(struct s_140002ac0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144d99320(a1); return;
    }
    if ((uint8_t)sub_140002b30(v1) == 0) {
        sub_144d99320(a1); return;
    }
    v2 = (void *)a1 + 0x3198;
    if ((uint8_t)sub_143620390(v2) != 0) {
        if ((uint8_t)sub_143cc4590(a1, v1) == 0) {
            sub_144d99320(a1);
        }
    }
    sub_1436208d0(v1, v2); return;
}

int32_t sub_140002b30(struct s_140002b30_0 *a1)
{
    uint64_t v1;
    struct s_140002b30_32 *v2;
    uint128_t v3, v4, v6;
    uint32_t v5;
    uint64_t local_50;
    uint128_t local_48;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((*(uint8_t *)(v1 + 101) & 8) != 0 || (*(uint8_t *)(v1 + 241) & 8) != 0) {
            return 0;
        }
    }
    v2 = (struct s_140002b30_32 *)sub_1450718b0(a1, 1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_50, v2->f0x2b54_16, v2->f0x2b56_8);
        v5 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(sub_14501bc50(local_50), v5);
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_50, v2->f0x2b58_16, v2->f0x2b5a_8);
        v6 = sub_14501bc80(sub_14501bc50(local_50), v5);
        if (__builtin_expect(!!(0.8f > f32_fma(as_f32((uint32_t)v6), as_f32((uint32_t)v6), as_f32((uint32_t)v3) * as_f32((uint32_t)v3))), 1)) {
            return 0;
        }
        v4 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_48 = v_shuffle32x4(v_shuffle32x4(v3, v4, 0, 4, -1, -1), v3, 0, 1, -1, 4);
    if ((uint8_t)sub_143620570(a1, &local_48) == 0) {
        return 0;
    }
    return sub_143620430(a1);
}

int8_t sub_140002c80(void *a1, void *a2, uint128_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v43;
    uint128_t v4, v5, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v42, v46, v47, v48, v49, v50, v51,
        v52, v53, v58, v59, v60, v61, v62;
    struct s_140002c80_32 *v6;
    uint8_t v7, v44, v45, v56;
    uint64_t v8, v9, v23, v38, v41, v54, v57;
    bool v12;
    float v55;
    v256_t v63, v64, v65;
    uint32_t local_2fc;
    uint8_t local_2f8[112];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[112];
    uint8_t local_1e8[112];
    uint8_t local_168[112];

    v1 = a5;
    v3 = *(uint32_u *)&g_149587500;
    v2 = *(uint32_u *)&g_1499a3bd0;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[8] = 0;
    *(uint32_u *)&local_168[20] = 0;
    *(uint64_u *)&local_168[88] = 0;
    *(uint64_u *)&local_258[32] = 0;
    *(uint64_u *)&local_258[40] = 0x3f800000;
    *(uint128_t *)&local_258[48] = 0;
    *(uint64_u *)&local_258[64] = 0;
    *(uint8_t *)&local_258[72] = 255;
    *(uint32_u *)&local_258[76] = 0;
    *(uint8_t *)&local_258[80] = 0;
    *(uint128_u *)&local_258[88] = 0;
    *(uint64_u *)&local_258[104] = 0;
    v4 = *(uint128_t *)a2;
    *(uint8_t *)local_168 = 0;
    *(uint128_t *)&local_168[96] = v4;
    *(uint32_u *)&local_168[16] = a3;
    *(uint32_u *)&local_168[28] = 0;
    *(uint32_u *)&local_168[32] = v3;
    *(uint32_u *)&local_168[36] = 0xfffffffd;
    *(uint32_u *)&local_168[24] = v2;
    *(ptr_u *)&local_168[40] = local_258;
    *(uint32_u *)&local_168[48] = 1;
    *(uint128_t *)&local_168[64] = 0;
    *(uint32_u *)&local_168[80] = v1;
    if (__builtin_expect(!!((uint8_t)sub_1400032a0(local_168) != 0), 0)) {
        v5 = *(uint128_t *)local_258;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v5)) & 7) != 0), 0)) {
            v6 = *(ptr_u *)&local_258[104];
            if (__builtin_expect(!!(v6 == NULL), 1)) {
                v7 = 1;
            } else {
                v8 = v6->f0x8_64;
                v9 = v6->f0x10_64;
                if ((v8 | v9) != 0) {
                    *(uint128_t *)local_1e8 = 0;
                    *(uint128_t *)local_2f8 = 0;
                    v10 = *(uint128_t *)a2;
                    v11 = (uint64_t)v10;
                    v12 = v8 == 0;
                    if (__builtin_expect(!!(v12), 0)) {
                        if (v9 == 0) goto L_b25;
                        v13 = 0;
                    } else {
                        v14 = *(uint128_t *)(v8 + 112);
                        v15 = (uint64_t)v14;
                        v16 = (uint64_t)v_fsub32x4(v5, v14);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v15), v16), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v22 = rcpps(v21);
                        v13 = v_shuffle32x4(v_fmuladd32x4(v16, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15), v5, 0, 1, 6, 3);
                        *(uint128_t *)local_1e8 = v13;
                        if (v9 == 0) {
                            v23 = (uint64_t)local_1e8;
                            goto L_b21;
                        }
                    }
                    v24 = (uint64_t)v5;
                    v25 = (uint64_t)v_fsub32x4(*(uint128_t *)(v9 + 112), v5);
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v24), v25), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v31 = rcpps(v30);
                    v32 = v_shuffle32x4(v_fmuladd32x4(v25, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v30) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24), v5, 0, 1, 6, 3);
                    *(uint128_t *)local_2f8 = v32;
                    if (!v12) {
                        v33 = v_fsub32x4(v10, v13);
                        v34 = v_fsub32x4(v10, v32);
                        v35 = v_fmul32x4(v33, v33);
                        v36 = v_fmul32x4(v34, v34);
                        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) ? (uint64_t)local_1e8 : (uint64_t)local_2f8;
                        goto L_b21;
                    }
                L_b25:
                    v23 = (uint64_t)local_2f8;
                L_b21:
                    *(uint128_t *)local_258 = *(uint128_t *)v23;
                }
                v37 = *(uint128_t *)local_258;
                *(uint32_u *)local_1e8 = 0;
                local_268 = v37;
                v38 = sub_145362690(&local_268, local_1e8);
                v7 = ((uint8_t)v38 ^ 1) | (*(float_u *)&local_258[8] > *(float_u *)local_1e8);
            }
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[32] = 0;
    *(uint64_u *)&local_2f8[40] = 0x3f800000;
    *(uint64_u *)&local_1e8[8] = 0;
    *(uint128_t *)&local_2f8[48] = 0;
    *(uint32_u *)&local_1e8[20] = 0x1000000;
    *(uint64_u *)&local_2f8[64] = 0;
    *(uint8_t *)&local_2f8[72] = 255;
    *(uint32_u *)&local_2f8[76] = 0;
    *(uint8_t *)&local_2f8[80] = 0;
    *(uint128_u *)&local_2f8[88] = 0;
    *(uint64_u *)&local_2f8[104] = 0;
    v39 = *(uint128_t *)a4;
    *(uint64_u *)&local_1e8[88] = 0;
    v40 = *(uint128_t *)a2;
    *(uint8_t *)local_1e8 = 0;
    *(uint128_t *)&local_1e8[96] = v40;
    *(uint32_u *)&local_1e8[16] = a3;
    *(uint32_u *)&local_1e8[28] = 0xe000;
    *(uint32_u *)&local_1e8[32] = v3;
    *(uint32_u *)&local_1e8[36] = 0xffffffff;
    *(uint32_u *)&local_1e8[24] = v2;
    *(ptr_u *)&local_1e8[40] = local_2f8;
    *(uint32_u *)&local_1e8[48] = 1;
    *(uint128_t *)&local_1e8[64] = v39;
    *(uint32_u *)&local_1e8[80] = v1;
    v41 = sub_1400032b0(local_1e8);
    if (__builtin_expect(!!((uint8_t)v41 != 0), 0)) {
        v42 = *(uint128_t *)local_2f8;
        v43 = movemask32x4(v_fcmp_oeq32x4(v42, 0));
        v44 = ~(uint8_t)v43;
        v41 = ((uint64_t)v43 & 0xffffffffffffff00) | v44;
        if ((v44 & 7) == 0) {
            v45 = 0;
        } else if (!(*(float_u *)&local_2f8[40] > 0.9f)) {
            v45 = 0;
        } else {
            v46 = *(uint32_u *)&local_2f8[60];
            v47 = *(uint128_t *)a2;
            local_278 = v42;
            if ((uint32_t)sub_143a115f0(&local_278, v46) != 0) {
                return 0;
            }
            v48 = v_fsub32x4(v47, v42);
            local_2fc = 0;
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), (uint128_t)(uint64_t)(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48)), v42);
            local_288 = v53;
            v54 = sub_145362690(&local_288, &local_2fc);
            v55 = *(float_u *)&local_2f8[8];
            *(uint128_t *)local_2f8 = v53;
            v56 = v55 > as_f32(local_2fc);
            v45 = ((uint8_t)v54 ^ 1) | v56;
            v41 = (v54 & 0xffffffffffffff00) | v56;
        }
    } else {
        v45 = 0;
    }
    if (__builtin_expect(!!(v7 != 0), 1)) {
        if (__builtin_expect(!!(v45 == 0), 1)) {
            v57 = (uint64_t)local_258;
        } else {
            v58 = *(uint128_t *)a2;
            v59 = v_fsub32x4(v58, *(uint128_u *)local_258);
            v60 = v_fsub32x4(v58, *(uint128_u *)local_2f8);
            v61 = v_fmul32x4(v59, v59);
            v62 = v_fmul32x4(v60, v60);
            v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) ? (uint64_t)local_258 : (uint64_t)local_2f8;
            v41 = (uint64_t)local_258;
        }
    } else {
        if (v45 == 0) {
            return 0;
        }
        v57 = (uint64_t)local_2f8;
    }
    v63 = *(v256_u *)v57;
    v64 = *(v256_u *)(v57 + 32);
    v65 = *(v256_u *)(v57 + 64);
    *(v256_u *)(a1 + 80) = *(v256_u *)(v57 + 80);
    *(v256_u *)(a1 + 64) = v65;
    *(v256_u *)(a1 + 32) = v64;
    *(v256_u *)a1 = v63;
    return 1;
}

int32_t sub_1400032a0(struct s_1400032a0_0 *a1)
{
    if (a1->f0x0_8 == 0) {
        return sub_144f942f0(a1);
    }
    return 0;
}
