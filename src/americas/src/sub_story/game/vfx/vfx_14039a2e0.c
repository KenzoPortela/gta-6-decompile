#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090c80.h"
#include "americas/src/sub_story/game/camera/camera_140092680.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/camera/camera_140092860.h"
#include "americas/src/sub_story/game/camera/camera_140092b80.h"
#include "americas/src/sub_story/game/camera/camera_140092bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140092c30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140174bc0.h"
#include "americas/src/sub_story/game/network/network_140174bd0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/system/system_14048de30.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/network/network_1406b1bc0.h"
#include "americas/src/sub_story/game/network/network_1406ca010.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b0b0.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/task/ai_1411e1410.h"
#include "americas/src/sub_story/game/network/network_141471220.h"
#include "americas/src/sub_story/game/audio/audio_1420cae00.h"
#include "americas/src/sub_story/game/audio/audio_1420cae90.h"
#include "americas/src/sub_story/game/audio/audio_1420caf30.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e70.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/audio/audio_144348eb0.h"
#include "americas/src/sub_story/game/audio/audio_14434a8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e500.h"
#include "americas/src/sub_story/game/audio/audio_144f84a10.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"
#include "americas/src/sub_story/game/physics/physics_145077f30.h"
#include "americas/src/sub_story/game/physics/physics_1450782d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145078300.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/task/ai_145242f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b6f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7200.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7280.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b74e0.h"

uint64_t sub_14039a2e0(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1;

    *(uint8_t *)a1 = 1;
    v1 = sub_144f4e500(a2);
    if (__builtin_expect(!!((uint32_t)v1 > 4), 0)) {
        *(uint8_t *)a1 = 0;
        return v1;
    }
    switch ((uint64_t)(uint32_t)v1) {
    case 0:
        return sub_14039a430(a1, a2, a3);
    case 1:
        return sub_14039a390(a1, a2, a3);
    case 2:
        return sub_14436b3a0(a1, a2);
    case 3:
        return sub_14039cab0(a1, a2, a3);
    case 4:
        return sub_1456b6fb0(a1, a2, a3);
    default:
        __unreachable();
    }
}

uint64_t sub_14039a390(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v3, v4, v6, v8;
    uint8_t v2, v5, v7, v9;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = sub_14039a650(&local_21, a2);
    v2 = local_21;
    if (v2 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
        *(uint8_t *)a1 = v3;
        return v3;
    }
    v4 = sub_14039a5e0(&local_22, a2, a3);
    v5 = local_22;
    if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
        v3 = (v4 & 0xffffffffffffff00) | v5;
    } else {
        v6 = sub_14039b2a0(&local_23, a2);
        v7 = local_23;
        if ((v7 & 1) == 0) {
            v3 = (v6 & 0xffffffffffffff00) | v7;
        } else {
            v8 = sub_14039a4e0(&local_24, a2, a3);
            v9 = local_24;
            if ((v9 & 1) != 0) {
                return sub_14039a530(a1, a2);
            }
            v3 = (v8 & 0xffffffffffffff00) | v9;
        }
    }
    *(uint8_t *)a1 = v3;
    return v3;
}

uint64_t sub_14039a430(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v3, v4, v6, v8, v10;
    int8_t v2, v5, v7, v9, v11;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = sub_14039a650(&local_21, a2);
    v2 = local_21;
    if (v2 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
        *(uint8_t *)a1 = v3;
        return v3;
    }
    v4 = sub_14039a5e0(&local_22, a2, a3);
    v5 = local_22;
    if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
        v3 = (v4 & 0xffffffffffffff00) | v5;
        *(uint8_t *)a1 = v3;
        return v3;
    }
    v6 = sub_14039aec0(&local_23, a2);
    v7 = local_23;
    if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
        v3 = (v6 & 0xffffffffffffff00) | v7;
    } else {
        v8 = sub_14039a7d0(&local_24, a2, a3);
        v9 = local_24;
        if ((v9 & 1) == 0) {
            v3 = (v8 & 0xffffffffffffff00) | v9;
        } else {
            v10 = sub_14039a4e0(&local_25, a2, a3);
            v11 = local_25;
            if ((v11 & 1) != 0) {
                return sub_14039a530(a1, a2);
            }
            v3 = (v10 & 0xffffffffffffff00) | v11;
        }
    }
    *(uint8_t *)a1 = v3;
    return v3;
}

uint64_t sub_14039a4e0(void *a1, struct s_144d9e2f0_0 *a2, struct class_1465e85b0 *a3)
{
    uint8_t local_38[24];

    sub_140008c80(a2, local_38);
    sub_14039ad70(a2, local_38, a3);
    return sub_14039ac50(a1, a2, local_38, a3);
}

uint64_t sub_14039a530(void *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t local_50;
    uint8_t local_48[24];
    uint8_t local_30[32];

    *(uint8_t *)a1 = 1;
    sub_14039a590(a2, local_48);
    *(ptr_u *)local_30 = &local_50;
    *(ptr_u *)&local_30[8] = (void *)sub_14436b980;
    local_50 = (uint64_t)local_48;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    return sub_14039a840(a2, local_30);
}

void sub_14039a590(struct s_144d9e2f0_0 *a1, struct s_14039a590_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x10_32 = 0xa6b034c2;
    sub_140092750(&local_18, sub_140e07b30(a1, 0xa6b034c2));
    v1 = sub_140088ee0(local_18);
    a2->f0x8_64 = v1 == 0 ? v1 : v1 + 16;
    return;
}

uint64_t sub_14039a5e0(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_29;

    v1 = sub_14039a710(&local_29, a2, a3);
    v2 = local_29;
    if (v2 != 0) {
        if (__builtin_expect(!!((uint32_t)sub_144f4e500(a2) == 0), 1)) {
            v1 = sub_145077f30(a2);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                *(uint8_t *)a1 = v2;
                return v1;
            }
        }
        return sub_14039b750(a1, a2, a3);
    }
    *(uint8_t *)a1 = v2;
    return v1;
}

int32_t sub_14039a650(void *a1, struct s_144da64b0_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];
    uint32_t local_28;
    uint8_t local_24[4];
    uint32_t local_20;
    uint32_t local_1c;

    *(uint8_t *)a1 = 1;
    v1 = sub_145077c30(a2, &local_1c);
    if (__builtin_expect(!!(local_1c == 4), 1)) {
        return v1;
    }
    sub_1401b3cf0(a2, &local_20);
    v2 = local_20;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 != 2) {
            return (uint64_t)v2;
        }
        v1 = v2;
    } else {
        sub_145077d30(a2, local_24);
        v1 = sub_1401b3d50(a2, &local_28);
        if (local_28 != 0x4ba50c4a) {
            sub_145077d60(a2, local_2c);
            v1 = sub_1401b3d80(a2, &local_30);
            if (local_30 != 0xb2dc7bd0) {
                v1 = sub_1401b3db0(a2, &local_34);
                if (local_34 != -1) {
                    return v1;
                }
            }
        }
    }
    *(uint8_t *)a1 = 0;
    return v1;
}

uint64_t sub_14039a710(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v3, v4;
    uint8_t v2, v5;
    uint32_t v6;
    uint8_t local_95;
    uint8_t local_94[4];
    uint8_t local_90[4];

    if ((uint8_t)sub_144f21430(a2) != 0) {
        v1 = sub_140a8b0b0(local_90, a2);
        v2 = *(uint8_t *)local_90;
        *(uint8_t *)a1 = v2;
        if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
            v3 = (v1 & 0xffffffffffffff00) | v2;
            goto L_b3;
        }
    }
    sub_14039a9f0(local_90, a2);
    sub_14039aa10(local_90);
    v4 = sub_14039ba60(&local_95, local_94, local_90, a3);
    v5 = local_95;
    v3 = (v4 & 0xffffffffffffff00) | v5;
    *(uint8_t *)a1 = v5;
    if ((v5 & 1) == 0) {
        *(uint8_t *)a1 = 0;
        return v3;
    }
L_b3:
    if (((uint8_t)v3 & 1) == 0) {
        return v3;
    }
    *(uint32_u *)local_90 = 0;
    sub_145077dd0(a2, local_90);
    v6 = *(uint32_u *)local_90 - 1;
    if (v6 > 1) {
        return v6;
    }
    v3 = sub_141471220(a1, a2, a3);
    return v3;
}

int32_t sub_14039a7d0(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_22;
    uint8_t local_21;

    *(uint8_t *)a1 = 1;
    if (__builtin_expect(!!((uint8_t)sub_145077f30(a2) != 0), 0)) {
        v1 = sub_14436e3a0(&local_21, a2, a3);
        v2 = (v1 & 0xffffffffffffff00) | local_21;
    } else {
        v2 = sub_1401b46f0(a2);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return v2;
        }
        v3 = sub_1456b7280(&local_22, a2);
        v2 = (v3 & 0xffffffffffffff00) | local_22;
    }
    *(uint8_t *)a1 = v2;
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    *(uint8_t *)a1 = 0;
    return v2;
}

uint64_t sub_14039a840(struct s_144da64b0_0 *a1, struct s_14039a840_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_80[104];

    v1 = sub_144f4e500(a1);
    if (__builtin_expect(!!((uint32_t)v1 == 2), 0)) {
        return v1;
    }
    sub_14039a9f0(local_80, a1);
    sub_14039a9c0(local_80, 0);
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v1 = ((fn_t)v3)(local_80);
    } else {
        v1 = ((fn_t)v3)(v2, local_80);
    }
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = sub_144f4e500(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
            if ((uint32_t)v1 == 3) goto L_14039a8aa;
            if ((uint32_t)v1 != 4) {
                return v1;
            }
        }
        if ((uint32_t)sub_145242f60(a1) != 13) {
            v4 = 1;
            goto L_b14;
        }
        v4 = 3;
        goto L_b14;
    }
L_14039a8aa:
    if ((uint8_t)sub_145077f30(a1) != 0) {
        v4 = 5;
    } else if ((uint32_t)sub_145242f60(a1) != 13) {
        v4 = 1;
    } else {
        sub_14039a9c0(local_80, 2);
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v1 = ((fn_t)v6)(local_80);
        } else {
            v1 = ((fn_t)v6)(v5, local_80);
        }
        if ((uint8_t)v1 != 0) {
            return v1;
        }
        sub_14039a9c0(local_80, 3);
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v1 = ((fn_t)v8)(local_80);
        } else {
            v1 = ((fn_t)v8)(v7, local_80);
        }
        if ((uint8_t)v1 != 0) {
            return v1;
        }
        v4 = 4;
    }
L_b14:
    sub_14039a9c0(local_80, v4);
    v9 = a2->f0x0_64;
    v10 = a2->f0x8_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v1 = ((fn_t)v10)(local_80);
    } else {
        v1 = ((fn_t)v10)(v9, local_80);
    }
    return v1;
}

uint64_t sub_14039a9c0(struct s_14039aa10_0 *a1, uint64_t a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2;

    v1 = (uint32_t)a2;
    v2 = *(int32_u *)(g_146766058 + (v1 << 2)) + (uint64_t)g_146766058;
    switch (v1) {
    case 0:
        return ((uint64_t (*)(FD_ANYARGS))sub_14039aa10)(a1);
    case 1:
        return ((uint64_t (*)(FD_ANYARGS))sub_14039b9d0)(a1);
    case 2:
        return ((uint64_t (*)(FD_ANYARGS))sub_14039ab30)(a1);
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_14039aaa0)(a1);
    case 4:
        return ((uint64_t (*)(FD_ANYARGS))sub_14039abc0)(a1);
    case 5:
        return ((uint64_t (*)(FD_ANYARGS))sub_14436ba40)(a1);
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   g_146766058,   r9,   r10,   r11);
    }
}

struct s_14039a9f0_0 *sub_14039a9f0(struct s_14039a9f0_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_14039aa10(a1);
    return a1;
}

void sub_14039aa10(struct s_14039aa10_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0x10_64 = (uint64_t)sub_140092c30;
    a1->f0x18_64 = (uint64_t)sub_14436d2f0;
    a1->f0x28_64 = (uint64_t)sub_144f215a0;
    a1->f0x20_64 = (uint64_t)sub_14039bd60;
    a1->f0x30_64 = (uint64_t)sub_140092b80;
    a1->f0x38_64 = (uint64_t)sub_140092bd0;
    a1->f0x40_64 = (uint64_t)sub_144f214d0;
    a1->f0x48_64 = (uint64_t)sub_14039c230;
    a1->f0x50_64 = (uint64_t)sub_14436d350;
    a1->f0x58_64 = (uint64_t)sub_14436d3e0;
    a1->f0x60_64 = (uint64_t)sub_14436d440;
    return;
}

void sub_14039aaa0(struct s_14039aaa0_0 *a1)
{
    a1->f0x8_32 = 3;
    a1->f0x10_64 = (uint64_t)sub_1401b5f40;
    a1->f0x18_64 = (uint64_t)sub_14436cb00;
    a1->f0x28_64 = (uint64_t)sub_1450784b0;
    a1->f0x20_64 = (uint64_t)sub_1406b1bc0;
    a1->f0x30_64 = (uint64_t)sub_1401b6010;
    a1->f0x38_64 = (uint64_t)sub_1401b5fb0;
    a1->f0x40_64 = (uint64_t)sub_1450784d0;
    a1->f0x48_64 = (uint64_t)sub_14039c370;
    a1->f0x50_64 = (uint64_t)sub_14436cb60;
    a1->f0x58_64 = (uint64_t)sub_14436cbf0;
    a1->f0x60_64 = (uint64_t)sub_1401b6bc0;
    return;
}

void sub_14039ab30(struct s_14039ab30_0 *a1)
{
    a1->f0x8_32 = 2;
    a1->f0x10_64 = (uint64_t)sub_1401b67f0;
    a1->f0x18_64 = (uint64_t)sub_14436cd70;
    a1->f0x28_64 = (uint64_t)sub_145078f40;
    a1->f0x20_64 = (uint64_t)sub_14039bfc0;
    a1->f0x30_64 = (uint64_t)sub_1401b6810;
    a1->f0x38_64 = (uint64_t)sub_1401b6860;
    a1->f0x40_64 = (uint64_t)sub_145078f60;
    a1->f0x48_64 = (uint64_t)sub_1420cae90;
    a1->f0x50_64 = (uint64_t)sub_14436cdd0;
    a1->f0x58_64 = (uint64_t)sub_14436ce60;
    a1->f0x60_64 = (uint64_t)sub_1401b6e80;
    return;
}

void sub_14039abc0(struct s_14039abc0_0 *a1)
{
    a1->f0x8_32 = 4;
    a1->f0x10_64 = (uint64_t)sub_1401b5880;
    a1->f0x18_64 = (uint64_t)sub_14436c890;
    a1->f0x28_64 = (uint64_t)sub_145078380;
    a1->f0x20_64 = (uint64_t)sub_1406ca010;
    a1->f0x30_64 = (uint64_t)sub_1401b68c0;
    a1->f0x38_64 = (uint64_t)sub_1401b7760;
    a1->f0x40_64 = (uint64_t)sub_1401b5c30;
    a1->f0x48_64 = (uint64_t)sub_1420cae00;
    a1->f0x50_64 = (uint64_t)sub_14436c8f0;
    a1->f0x58_64 = (uint64_t)sub_14436c980;
    a1->f0x60_64 = (uint64_t)sub_14436c9e0;
    return;
}

uint64_t sub_14039ac50(void *a1, struct s_144da64b0_0 *a2, struct s_14039ac50_2 *a3, struct class_1465e85b0 *a4)
{
    struct s_14039ac50_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10;
    uint8_t v9, v11;
    uint8_t local_159;
    uint64_t local_158;
    uint8_t local_150[288];

    *(uint8_t *)a1 = 1;
    v1 = (struct s_14039ac50_32 *)a3->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 != 1 ? v2 + (uint64_t)v1 + 8 : 0;
        v4 = (uint64_t)v1->f0x4_32 & 0x7fffffff;
        if (v4 != 0) {
            v5 = v4 << 2;
            v6 = 0;
            do {
                if (*(uint32_u *)(v3 + v6) == 0xde7ecd51) {
                    return v3;
                }
                v6 = v6 + 4;
            } while (v5 != v6);
            v7 = 0;
            do {
                if (*(uint32_u *)(v3 + v7) == 0x25584db6) {
                    return v3;
                }
                v7 = v7 + 4;
            } while (v5 != v7);
        }
    }
    v3 = a4->vt->vf7__purecall(a4, 0x275822c4);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v3 = a4->vt->vf6__purecall(a4, 0x275822c4);
    if (v3 == 0) {
        *(uint8_t *)a1 = 0;
        return v3;
    }
    local_158 = 0;
    memset(local_150, (__clobbered_rdx & 0xffffffffffffff00) | 255, 280);
    v8 = sub_1411e1410(&local_158, &local_159, v3);
    v9 = local_159;
    *(uint8_t *)a1 = v9;
    if (__builtin_expect(!!((v9 & 1) == 0), 0)) {
        return (v8 & 0xffffffffffffff00) | v9;
    }
    ((void (*)(FD_ANYARGS))sub_14436d680)(&local_158, &local_159, a2, a3, a4,   &v10);
    v11 = local_159;
    *(uint8_t *)a1 = v11;
    return (v10 & 0xffffffffffffff00) | v11;
}

void sub_14039ad70(struct s_144da64b0_0 *a1, struct s_14039ad70_1 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15;
    struct s_14039ad70_32 *v2, *v9;
    uint32_t v8;
    uint32_t local_2c;
    uint8_t local_28[4];
    uint8_t local_24[4];

    if ((uint8_t)sub_144f21430(a1) == 0) {
        if ((uint32_t)sub_144f215a0(a1) != 3) {
            return;
        }
        sub_140092b80(a1, local_28);
        v1 = (uint64_t)local_28;
    } else {
        sub_140092fd0(a1, local_24);
        v1 = (uint64_t)local_24;
    }
    if (*(uint32_u *)v1 != 0xde7ecd51) {
        return;
    }
    v2 = (struct s_14039ad70_32 *)a2->f0x8_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = v3 != 1 ? v3 + (uint64_t)v2 + 8 : 0;
        v5 = (uint64_t)v2->f0x4_32 & 0x7fffffff;
        if (v5 != 0) {
            v6 = v5 << 2;
            v7 = 0;
            do {
                if (*(uint32_u *)(v4 + v7) == 0xde7ecd51) {
                    return;
                }
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    }
    v8 = ((uint8_t (*)(FD_ANYARGS))a3->vt->vf8__purecall)(a3, 0x275822c4)   != 0 ? (uint32_t)0x25584db6 : 0xde7ecd51;
    v9 = (struct s_14039ad70_32 *)a2->f0x8_64;
    if (v9 == NULL) {
        local_2c = v8;
        v9 = (struct s_14039ad70_32 *)(sub_140174bc0(a2->f0x0_64, a2->f0x10_32) + 16);
        a2->f0x8_64 = (uint64_t)v9;
    } else {
        v10 = v9->f0x8_64;
        v11 = v10 != 1 ? v10 + (uint64_t)v9 + 8 : 0;
        v12 = (uint64_t)v9->f0x4_32 & 0x7fffffff;
        if (v12 == 0) {
            local_2c = v8;
        } else {
            v13 = v12 << 2;
            v14 = 0;
            do {
                if (*(uint32_u *)(v11 + v14) == v8) {
                    return;
                }
                v14 = v14 + 4;
            } while (v13 != v14);
            local_2c = v8;
            v15 = 0;
            do {
                if (*(uint32_u *)(v11 + v15) == v8) {
                    return;
                }
                v15 = v15 + 4;
            } while (v13 != v15);
        }
    }
    sub_140174bd0(v9, &local_2c);
    return;
}

uint64_t sub_14039aec0(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v3, v5, v7;
    uint8_t v2, v4, v6, v8;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_14039b130(&local_19, a2);
    v2 = local_19;
    if (v2 == 0) {
        *(uint8_t *)a1 = v2;
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)sub_144f4e500(a2) == 0), 1)) {
        v1 = sub_145077f30(a2);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            *(uint8_t *)a1 = v2;
            return v1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14039b920(a2) != 0), 0)) {
        v3 = sub_1456b6f10(&local_1a, a2);
        v4 = local_1a;
        if ((v4 & 1) == 0) {
            v1 = (v3 & 0xffffffffffffff00) | v4;
            *(uint8_t *)a1 = v1;
            return v1;
        }
    }
    if ((uint32_t)sub_145242f60(a2) == 13) {
        v5 = sub_14039c820(&local_1b, a2);
        v6 = local_1b;
        if ((v6 & 1) == 0) {
            v1 = (v5 & 0xffffffffffffff00) | v6;
            *(uint8_t *)a1 = v1;
            return v1;
        }
        v7 = sub_14039af80(&local_1c, a2);
        v8 = local_1c;
        if ((v8 & 1) == 0) {
            v1 = (v7 & 0xffffffffffffff00) | v8;
            *(uint8_t *)a1 = v1;
            return v1;
        }
    }
    return sub_14039b5a0(a1, a2);
}

uint64_t sub_14039af80(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1;
    uint8_t local_28[24];

    *(uint8_t *)a1 = 1;
    v1 = sub_145242f60(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 13), 0)) {
        *(uint8_t *)a1 = 0;
    } else {
        sub_14039afd0(a2, local_28);
        v1 = sub_14039afe0(a2, local_28);
    }
    return v1;
}

void sub_14039afd0(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14039b060(a1, a2); return;
}

uint64_t sub_14039afe0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xfb0212c6);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14039b040(a1, 0xfb0212c6, &local_28);
    }
    return v1;
}

uint64_t sub_14039b030(struct s_144da64b0_0 *a1, uint32_t a2)
{
    return sub_140090c80(a1, a2);
}

void *sub_14039b040(struct s_1440ab850_0 *a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = (void *)sub_1440ab850(a1, a2, 8);
    *(uint128_t *)(v1 + 16) = *(uint128_t *)a3;
    return v1;
}

void sub_14039b060(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;

    sub_140092750(&local_20, sub_140019d80(a1, 0x5f78facf));
    v1 = (struct s_14039b100_0 *)local_20;
    if (__builtin_expect(!!((uint8_t)sub_14039b100(v1) != 0), 0)) {
        if ((uint8_t)sub_143ed8dc0(v1, &local_38, 0.0) != 0) {
            *(uint128_t *)a2 = local_38;
            return;
        }
    }
    sub_144debac0(&local_28, sub_140019d80(a1, 0xf4084b42));
    if (__builtin_expect(!!((uint8_t)sub_145075dc0(local_28, &local_38) != 0), 0)) {
        *(uint128_t *)a2 = local_38;
        return;
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    return;
}

int8_t sub_14039b100(struct s_14039b100_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = a1->f0x4_8 == 11;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14039b130(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v5, v6, v7;
    uint32_t v2;
    uint8_t v3, v8;
    uint128_t v4;
    uint8_t local_79;
    uint128_t local_78;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    *(uint8_t *)a1 = 1;
    v1 = sub_1401b8170(a2, &local_5c);
    if (local_5c != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_1401b8160(a2) != 0), 0)) {
        sub_14039ca40(a2);
        sub_14039b210(a2, &local_78);
        v2 = movemask32x4(v_fcmp_oeq32x4(0, local_78));
        v3 = ~(uint8_t)v2;
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        if (__builtin_expect(!!((v3 & 7) == 0), 0)) {
            *(uint8_t *)a1 = 0;
            return v1;
        }
        v4 = local_78;
        v5 = (uint64_t)local_58;
    } else {
        sub_14039b210(a2, local_38);
        v6 = sub_144f215a0(a2);
        v7 = sub_144f84a10(&local_79, &local_78, (uint32_t)v6, local_38);
        v8 = local_79;
        *(uint8_t *)a1 = v8;
        if ((v8 & 1) == 0) {
            return (v7 & 0xffffffffffffff00) | v8;
        }
        v4 = local_78;
        v5 = (uint64_t)local_48;
    }
    *(uint128_t *)v5 = v4;
    v1 = sub_14039b250(a2, v5);
    return v1;
}

void sub_14039b210(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_140019d80(a1, 0x780e6f6b));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

uint64_t sub_14039b250(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xf5c0d781);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14048de80(a1, 0xf5c0d781, &local_28);
    }
    return v1;
}

uint64_t sub_14039b2a0(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v3, v5, v7;
    uint32_t v2;
    uint8_t v4, v6, v8;
    uint8_t local_1f;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = sub_14039b360(a1, a2);
    if (*(uint8_t *)a1 != 1) {
        return v1;
    }
    if ((uint32_t)sub_145242f60(a2) == 13) {
        sub_1450782d0(a2, &local_1c);
        v2 = local_1c & 0xfffffffe;
        if (v2 == 6) {
            *(uint8_t *)a1 = 0;
            return v2;
        }
        v3 = sub_14039c820(&local_1d, a2);
        v4 = local_1d;
        *(uint8_t *)a1 = v4;
        if ((v4 & 1) == 0) {
            return (v3 & 0xffffffffffffff00) | v4;
        }
        v5 = sub_14039af80(&local_1e, a2);
        v6 = local_1e;
        *(uint8_t *)a1 = v6;
        if ((v6 & 1) == 0) {
            return (v5 & 0xffffffffffffff00) | v6;
        }
    }
    if ((uint8_t)sub_14039b920(a2) != 0) {
        v7 = sub_1456b6f10(&local_1f, a2);
        v8 = local_1f;
        v1 = (v7 & 0xffffffffffffff00) | v8;
        *(uint8_t *)a1 = v8;
        if ((v8 & 1) == 0) {
            return v1;
        }
    }
    return sub_14039b390(a1, a2);
}

uint64_t sub_14039b360(void *a1, struct s_1440ab850_0 *a2)
{
    uint8_t local_28[24];

    *(uint8_t *)a1 = 1;
    sub_14039b480(a2, local_28);
    return sub_14039b3e0(a2, local_28);
}

void *sub_14039b390(void *a1, struct s_1440ab850_0 *a2)
{
    uint8_t local_28[16];

    *(uint8_t *)a1 = 1;
    if ((uint8_t)sub_14045af10(a2) == 0) {
        sub_14039b510(a2, local_28);
        sub_14039b430(a2, local_28);
    }
    return a1;
}

uint64_t sub_14039b3e0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x84c3b450);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14039b040(a1, 0x84c3b450, &local_28);
    }
    return v1;
}

void sub_14039b430(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x22130266);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_14039b040(a1, 0x22130266, &local_28);
    }
    return;
}

void sub_14039b480(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    sub_140092750(&local_20, sub_140019d80(a1, 0xb7336247));
    v1 = (struct s_14039b100_0 *)local_20;
    if (__builtin_expect(!!((uint8_t)sub_14039b100(v1) != 0), 0)) {
        if ((uint8_t)sub_143ed8dc0(v1, a2, 0.0) != 0) {
            return;
        }
    }
    sub_144debac0(&local_28, sub_140019d80(a1, 0xf1655f13));
    sub_145075dc0(local_28, a2);
    return;
}

void sub_14039b510(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    sub_140092750(&local_20, sub_140019d80(a1, 0x7c79786));
    v1 = (struct s_14039b100_0 *)local_20;
    if (__builtin_expect(!!((uint8_t)sub_14039b100(v1) != 0), 0)) {
        if ((uint8_t)sub_143ed8dc0(v1, a2, 0.0) != 0) {
            return;
        }
    }
    sub_144debac0(&local_28, sub_140019d80(a1, 0x96aa5c3f));
    sub_145075dc0(local_28, a2);
    return;
}

void *sub_14039b5a0(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[24];

    *(uint8_t *)a1 = 1;
    if (__builtin_expect(!!((uint32_t)sub_145242f60(a2) == 0), 0)) {
        if ((uint8_t)sub_14045af10(a2) == 0) {
            sub_14436d8f0(a2, local_38);
            sub_14436d980(a2, local_38);
        }
    } else {
        if (__builtin_expect(!!((uint32_t)sub_145242f60(a2) != 13), 0)) {
            sub_14039b6d0(a2, local_58);
            v1 = sub_145242f60(a2);
            sub_144f84a10(&local_79, &local_78, (uint32_t)v1, local_58);
            if (local_79 != 1) {
                return a1;
            }
            local_68 = local_78;
            v2 = (uint64_t)&local_68;
        } else {
            if ((uint8_t)sub_14045af10(a2) != 0) {
                return a1;
            }
            sub_14039b6d0(a2, local_48);
            v2 = (uint64_t)local_48;
        }
        sub_14039b680(a2, v2);
    }
    return a1;
}

void sub_14039b680(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xf5d26b83);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0xf5d26b83, &local_28);
    }
    return;
}

void sub_14039b6d0(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    *(uint128_t *)a2 = 0;
    sub_140092750(&local_20, sub_140019d80(a1, 0x520037f8));
    v1 = (struct s_14039b100_0 *)local_20;
    if (__builtin_expect(!!((uint8_t)sub_14039b100(v1) != 0), 0)) {
        sub_143ed8c40(v1, a2, 0.0);
    } else {
        sub_144debac0(&local_28, sub_140019d80(a1, 0xd6e01025));
        sub_145075d60(local_28, a2);
    }
    return;
}

uint64_t sub_14039b750(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v2, v4, v6;
    uint8_t v3, v5, v7;
    uint8_t local_99;
    uint8_t local_98[4];
    uint32_t local_94;
    uint8_t local_90[104];

    sub_14039a9f0(local_90, a2);
    sub_14039b9d0(local_90);
    v1 = sub_14039ba60(a1, &local_94, local_90, a3);
    if (*(uint8_t *)a1 == 0) {
        *(uint8_t *)a1 = 0;
        return v1;
    }
    if (local_94 == 13) {
        sub_14039ab30(local_90);
        v1 = sub_14039ba60(local_98, &local_94, local_90, a3);
        if ((*(uint8_t *)local_98 & 1) == 0) {
            *(uint8_t *)a1 = 0;
            return v1;
        }
        v2 = sub_14039c4f0(local_98, a2);
        v3 = *(uint8_t *)local_98;
        *(uint8_t *)a1 = v3;
        if ((v3 & 1) == 0) {
            return (v2 & 0xffffffffffffff00) | v3;
        }
        if (__builtin_expect(!!((uint32_t)sub_144f4e500(a2) == 0), 0)) {
            sub_1450782d0(a2, local_98);
            if (*(uint32_u *)local_98 - 2 < 4) {
                sub_14039ca40(a2);
                sub_14436bad0(local_90);
                v1 = sub_14039ba60(&local_99, &local_94, local_90, a3);
                if ((local_99 & 1) == 0) {
                    *(uint8_t *)a1 = 0;
                    return v1;
                }
            }
        }
        sub_14039aaa0(local_90);
        v1 = sub_14039ba60(local_98, &local_94, local_90, a3);
        if ((*(uint8_t *)local_98 & 1) == 0) {
            *(uint8_t *)a1 = 0;
            return v1;
        }
        sub_14039abc0(local_90);
        v4 = sub_14039ba60(local_98, &local_94, local_90, a3);
        v5 = *(uint8_t *)local_98;
        *(uint8_t *)a1 = v5;
        if ((v5 & 1) == 0) {
            v1 = (v4 & 0xffffffffffffff00) | v5;
            *(uint8_t *)a1 = 0;
            return v1;
        }
    }
    sub_14039b930(a2, local_98);
    v1 = sub_14039b920(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0 && *(uint32_u *)local_98 != 1), 1)) {
        return v1;
    }
    sub_1456b70d0(local_90);
    v6 = sub_14039ba60(&local_99, &local_94, local_90, a3);
    v7 = local_99;
    v1 = (v6 & 0xffffffffffffff00) | v7;
    *(uint8_t *)a1 = v7;
    if (__builtin_expect(!!((v7 & 1) != 0), 1)) {
        return v1;
    }
    *(uint8_t *)a1 = 0;
    return v1;
}

int32_t sub_14039b920(struct s_144da64b0_0 *a1)
{
    return sub_14039b990(a1);
}

void sub_14039b930(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14039b960(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14039b970(local_14);
    return;
}

void sub_14039b960(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14436dec0(a1, a2); return;
}

int32_t sub_14039b970(uint32_t a1)
{
    return a1 != 0x2220a0a0 ? (uint32_t)(a1 != 0x5df6371f) + 1 : 0;
}

int32_t sub_14039b990(struct s_144da64b0_0 *a1)
{
    uint64_t local_10;

    ((void * (*)(FD_ANYARGS))sub_144debac0)(&local_10, sub_140092680(a1, 0x2567121a, 0xff06455f), 95);
    return ((int32_t (*)(FD_ANYARGS))sub_144f21480)(local_10, 0, 95);
}

void sub_14039b9d0(struct s_14039b9d0_0 *a1)
{
    a1->f0x8_32 = 1;
    a1->f0x10_64 = (uint64_t)sub_14045a390;
    a1->f0x18_64 = (uint64_t)sub_14436cfe0;
    a1->f0x28_64 = (uint64_t)sub_145242f60;
    a1->f0x20_64 = (uint64_t)sub_14039be30;
    a1->f0x30_64 = (uint64_t)sub_14045a4c0;
    a1->f0x38_64 = (uint64_t)sub_14436d040;
    a1->f0x40_64 = (uint64_t)sub_14045a400;
    a1->f0x48_64 = (uint64_t)sub_14039c2e0;
    a1->f0x50_64 = (uint64_t)sub_14436d0a0;
    a1->f0x58_64 = (uint64_t)sub_14436d130;
    a1->f0x60_64 = (uint64_t)sub_14436d190;
    return;
}

uint64_t sub_14039ba60(void *a1, void *a2, struct s_14039ba60_2 *a3, struct class_1465e85b0 *a4)
{
    int32_t v1;
    uint32_t v2, v6;
    uint64_t v3, v10;
    int8_t v4, v5, v7, v8, v9;
    uint32_t local_64;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    *(uint8_t *)a1 = 1;
    sub_14039bd20(a3->f0x0_64, a3->f0x20_64, &local_3c);
    v1 = local_3c;
    sub_14039bd40(&local_40, (uint32_t)v1);
    v2 = local_40;
    v3 = sub_140092860(v2);
    *(uint32_u *)a2 = v3;
    if ((uint32_t)v3 == -1) {
        if (v1 != 8) {
            if (__builtin_expect(!!(v1 > 9), 0)) {
                if (__builtin_expect(!!(v1 != 10), 0)) {
                    if (__builtin_expect(!!(v1 != 12), 1)) {
                        *(uint8_t *)a1 = 0;
                        return v3;
                    }
                    if ((uint8_t)sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | a4->f0x8_8) != 0) {
                        sub_14039bd20(a3->f0x0_64, a3->f0x58_64, &local_50);
                        sub_14039bd20(a3->f0x0_64, a3->f0x18_64, &local_54);
                        v3 = a4->vt->vf3__purecall(a4, local_60, &local_64, local_54, local_50);
                        v4 = *(uint8_t *)local_60;
                        v5 = v4;
                        *(uint8_t *)a1 = v4;
                        if ((v4 & 1) == 0) goto L_b13;
                        v6 = local_64;
                        if ((uint8_t)sub_14436e0d0(a2, v6) == 0) {
                            *(uint8_t *)a1 = 0;
                            v5 = 0;
                        }
                        v3 = sub_14039c9f0(local_60, v6);
                        if ((uint8_t)v3 == 0) {
                            *(uint8_t *)a1 = 0;
                            v5 = 0;
                            goto L_b13;
                        }
                        v3 = sub_14039bd30(a3->f0x0_64, a3->f0x50_64, *(uint32_u *)local_60);
                        goto L_b13;
                    }
                    sub_14039bd20(a3->f0x0_64, a3->f0x60_64, &local_58);
                    sub_14039bd20(a3->f0x0_64, a3->f0x10_64, &local_5c);
                    v3 = a4->vt->vf4__purecall(a4, local_60, &local_64, local_5c, local_58);
                    v7 = *(uint8_t *)local_60;
                    v5 = v7;
                    *(uint8_t *)a1 = v7;
                    if ((v7 & 1) == 0) goto L_b13;
                    v3 = sub_14436e0d0(a2, local_64);
                } else {
                    sub_14039bd20(a3->f0x0_64, a3->f0x10_64, &local_4c);
                    v3 = a4->vt->vf3__purecall(a4, local_60, &local_64, local_4c, 0);
                    v8 = *(uint8_t *)local_60;
                    v5 = v8;
                    *(uint8_t *)a1 = v8;
                    if ((v8 & 1) == 0) goto L_b13;
                    v3 = sub_1456b6ee0(a2, local_64);
                }
            } else {
                if (v1 != 5) {
                    *(uint8_t *)a1 = 0;
                    return v3;
                }
                sub_14039bd20(a3->f0x0_64, a3->f0x38_64, &local_44);
                sub_14039bd20(a3->f0x0_64, a3->f0x10_64, &local_48);
                v3 = a4->vt->vf3__purecall(a4, local_60, &local_64, local_48, local_44);
                v9 = *(uint8_t *)local_60;
                v5 = v9;
                *(uint8_t *)a1 = v9;
                if ((v9 & 1) == 0) goto L_b13;
                v3 = sub_14039c9f0(a2, local_64);
            }
            if ((uint8_t)v3 == 0) {
                *(uint8_t *)a1 = 0;
                v5 = 0;
            }
        L_b13:
            if ((v5 & 1) == 0) {
                return v3;
            }
        } else {
            *(uint32_u *)a2 = 13;
        }
    } else {
        v10 = sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | a4->f0x8_8);
        if ((uint32_t)v3 == 28 && (uint8_t)v10 != 0) {
            sub_14039bd30(a3->f0x0_64, a3->f0x50_64, 10);
        }
    }
    v3 = sub_14039bd30(a3->f0x0_64, a3->f0x48_64, *(uint32_u *)a2);
    return v3;
}

void sub_14039bd20(uint64_t a1, fn_t a2, uint64_t a3)
{
    a2(a1, a3, a3); return;
}

uint64_t sub_14039bd30(uint64_t a1, fn_t a2, uint64_t a3)
{
    return a2(a1, (uint32_t)a3, a3);
}

void sub_14039bd40(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 + 1;
    if (v1 > 13) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465ec7b8 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_14039bd60(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14039bdc0(a1, &local_14);
    sub_14039bda0(&local_18, local_14);
    v1 = sub_14039bec0(local_18);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_14039bda0(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 + 1;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465ec6e8 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14039bdc0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14039c0b0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14039bdf0(local_14);
    return;
}

int32_t sub_14039bdf0(int32_t a1)
{
    if (!(a1 > 763855981)) {
        if (a1 == -1288092994) {
            return 1;
        }
        if (a1 == 108135826) {
            return 0;
        }
    } else {
        if (a1 == 763855982) {
            return 2;
        }
    }
    return 0xffffffff;
}

int32_t sub_14039be30(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14039be90(a1, &local_14);
    sub_14039be70(&local_18, local_14);
    v1 = sub_14039bec0(local_18);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_14039be70(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 + 1;
    if (v1 > 12) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465ec6b4 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14039be90(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14039c110(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14039c400(local_14);
    return;
}

int32_t sub_14039bec0(int32_t a1)
{
    if (a1 > 63040225) {
        if (a1 < 781188331) {
            if (a1 == 63040226) {
                return 8;
            }
            if (a1 == 108135826) {
                return 3;
            }
            if (a1 == 763855982) {
                return 5;
            }
        } else if (a1 > 1519596843) {
            if (a1 == 1519596844) {
                return 10;
            }
            if (a1 == 2146078741) {
                return 6;
            }
        } else if (a1 != 781188331 && a1 == 966099553) {
            return 1;
        }
    } else if (a1 < -1288092994) {
        if (a1 == -2122345407) {
            return 7;
        }
        if (a1 == -1981262964) {
            return 2;
        }
        if (a1 == -1868977180) {
            return 0;
        }
    } else if (a1 > -1137645113) {
        if (a1 == -1137645112) {
            return 12;
        }
        if (a1 == -277190878) {
            return 11;
        }
    } else {
        if (a1 == -1288092994) {
            return 4;
        }
        if (a1 == -1255875160) {
            return 9;
        }
    }
    return 0xffffffff;
}

int32_t sub_14039bfc0(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14039c000(a1, &local_14);
    sub_14039c030(&local_18, local_14);
    v1 = sub_14039bec0(local_18);
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_14039c000(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14039c050(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14039c170(local_14);
    return;
}

void sub_14039c030(void *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 + 1;
    if (v1 > 11) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_1465ec5d0 + ((uint64_t)v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14039c050(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x6131ff5b, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14039c0b0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x20481d47, 0x8fd9cabf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14039c110(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x42c6d227, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_14039c170(int32_t a1)
{
    uint32_t v1;

    if (a1 <= 108135825) {
        if (!(a1 > -1255875161)) {
            if (__builtin_expect(!!(a1 == -2122345407), 1)) {
                return 6;
            }
            if (a1 != -1868977180) {
                if (a1 != -1288092994) {
                    return 0xffffffff;
                }
                return 3;
            }
            v1 = 0;
        } else {
            if (__builtin_expect(!!(a1 == -2122345407), 0)) {
                return 7;
            }
            if (a1 != -1137645112) {
                if (a1 != -277190878) {
                    return 0xffffffff;
                }
                return 9;
            }
            v1 = 10;
        }
        return v1;
    }
    if (!(a1 > 966099552)) {
        if (a1 == 108135826) {
            return 2;
        }
        if (a1 == 763855982) {
            return 4;
        }
    } else {
        if (a1 == 2146078741) {
            return 5;
        }
        if (a1 == 1519596844) {
            return 8;
        }
        if (a1 == 966099553) {
            return 1;
        }
    }
    return 0xffffffff;
}

uint64_t sub_14039c230(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_144348e70;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x21464783, &local_48, sub_144348e90, local_30, 0x8fd9cabf, 0x8fd9cabf);
}

void sub_14039c2c0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 34) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465ec7f0 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_14039c2e0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_144348eb0;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x9fe13ea0, &local_48, sub_144348e90, local_30, 0x53a83bf, 0x53a83bf);
}

uint64_t sub_14039c370(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14039c2c0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[8] = (void *)sub_14436cc70;
    *(ptr_u *)local_40 = a1;
    local_48 = v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    return sub_14016cf50(a1, 0x3e40195a, &local_48, sub_144348e90, local_30, 0x53a83bf, 0x53a83bf);
}

int32_t sub_14039c400(int32_t a1)
{
    if (__builtin_expect(!!(a1 < 63040226), 0)) {
        if (a1 > -1255875161) {
            if (a1 == -1255875160) {
                return 8;
            }
            if (a1 == -1137645112) {
                return 11;
            }
            if (a1 == -277190878) {
                return 10;
            }
        } else {
            if (__builtin_expect(!!(a1 == -2122345407), 0)) {
                return 6;
            }
            if (a1 == -1868977180) {
                return 0;
            }
            if (a1 == -1288092994) {
                return 3;
            }
        }
    } else if (a1 < 781188331) {
        if (a1 == 63040226) {
            return 7;
        }
        if (a1 == 108135826) {
            return 2;
        }
        if (a1 == 763855982) {
            return 4;
        }
    } else if (a1 > 1519596843) {
        if (a1 == 1519596844) {
            return 9;
        }
        if (a1 == 2146078741) {
            return 5;
        }
    } else if (a1 != 781188331 && a1 == 966099553) {
        return 1;
    }
    return 0xffffffff;
}

uint64_t sub_14039c4f0(void *a1, struct s_1440ab850_0 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11, v12;
    uint64_t v3, v6, v9;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint8_t *)a1 = 1;
    sub_14039c660(a2, &local_1c);
    v1 = local_1c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 + 1;
        if (__builtin_expect(!!(v2 > 7), 1)) {
            return v2;
        }
        v3 = *(int32_u *)(g_14676611c + ((uint64_t)v2 << 2)) + (uint64_t)g_14676611c;
        switch ((uint64_t)v2) {
        case 0:
            *(uint8_t *)a1 = 0;
            return v3;
        case 1:
            return v3;
        case 2:
            sub_14039c000(a2, &local_20);
            v4 = local_20 + 1;
            if (v4 > 11) {
                return v4;
            }
            v5 = v4 & 0x1f;
            if (__builtin_expect(!!(lshr32(1502, v5) & 1), 0)) {
                v6 = 2;
                v3 = sub_14039c690(a2, v6);
                return v3;
            }
            if (lshr32(2592, v5) & 1) {
                v6 = 4;
                v3 = sub_14039c690(a2, v6);
                return v3;
            }
            v3 = v4;
            *(uint8_t *)a1 = 0;
            return v3;
        case 3:
            sub_14039c000(a2, &local_20);
            v7 = local_20 + 1;
            if (__builtin_expect(!!(v7 > 11), 0)) {
                return v7;
            }
            v8 = v7 & 0x1f;
            if (__builtin_expect(!!(lshr32(1502, v8) & 1), 1)) {
                v6 = 3;
                v3 = sub_14039c690(a2, v6);
                return v3;
            }
            if (__builtin_expect(!!(lshr32(2592, v8) & 1), 0)) {
                v6 = 5;
                v3 = sub_14039c690(a2, v6);
                return v3;
            }
            v3 = v7;
            *(uint8_t *)a1 = 0;
            return v3;
        case 4:
            v9 = 6;
            break;
        case 5:
            v9 = 7;
            break;
        case 6:
            v9 = 8;
            break;
        case 7:
            return sub_14436e130(a2);
        default:
            __unreachable();
        }
        return sub_14039c690(a2, v9);
    }
    sub_14039c000(a2, &local_20);
    v10 = local_20;
    if (v10 - 5 <= 2) {
        v6 = 0;
        v3 = sub_14039c690(a2, v6);
        return v3;
    }
    v11 = v10 + 1;
    if (v11 > 11) {
        return v11;
    }
    v12 = v11 & 0x1f;
    if (__builtin_expect(!!(lshr32(2592, v12) & 1), 0)) {
        v6 = 1;
        v3 = sub_14039c690(a2, v6);
        return v3;
    }
    if (!(lshr32(1054, v12) & 1)) {
        if (v10 != -1) {
            return v11;
        }
        v3 = v11;
        *(uint8_t *)a1 = 0;
        return v3;
    }
    v6 = 0;
    v3 = sub_14039c690(a2, v6);
    return v3;
}

void sub_14039c660(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14039c6d0(a1, &local_14);
    *(uint32_u *)a2 = (uint32_t)sub_14039c7a0(local_14);
    return;
}

uint64_t sub_14039c690(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_14;

    sub_14039c6c0(&local_14, a2);
    return sub_14039c730(a1, local_14);
}

void sub_14039c6c0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_1465ec87c + ((uint64_t)a2 << 2));
    return;
}

void sub_14039c6d0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x8d57f9a0, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

uint64_t sub_14039c730(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_14436e200;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0x4e68e142, &local_34, sub_144348e90, local_20, 0x53a83bf, 0x53a83bf);
}

int32_t sub_14039c7a0(int32_t a1)
{
    if (__builtin_expect(!!(a1 < -343949120), 1)) {
        if (a1 == -2086911273) {
            return 2;
        }
        if (a1 == -1589872145) {
            return 0;
        }
        if (a1 == -643949686) {
            return 3;
        }
    } else if (a1 > 1117214978) {
        if (a1 == 1117214979) {
            return 6;
        }
        if (a1 == 1735250728) {
            return 1;
        }
    } else {
        if (a1 == -343949120) {
            return 4;
        }
        if (a1 == 342173443) {
            return 5;
        }
    }
    return 0xffffffff;
}

uint64_t sub_14039c820(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v4, v5, v7, v13;
    uint32_t v2;
    uint8_t v3;
    uint128_t v6, v8, v9, v10, v11, v12;
    uint128_t local_b8;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = sub_145242f60(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 13), 0)) {
        *(uint8_t *)a1 = 0;
    } else {
        sub_1450782d0(a2, &local_9c);
        v1 = sub_145078f40(a2);
        v2 = local_9c;
        v3 = 1;
        if (v2 > 9) {
            *(uint8_t *)a1 = v3;
            return v1;
        }
        switch ((uint64_t)v2) {
        case 0:
            if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_145078f40)(a2, 112)   == 0), 0)) {
                sub_14436dff0(a2, local_88);
                v1 = sub_14436e080(a2, local_88);
            } else {
                sub_1420caf30(a2, local_98);
                v4 = (uint64_t)local_98;
                v1 = sub_14048de30(a2, v4);
            }
            break;
        case 1:
            sub_1420caf30(a2, local_38);
            v1 = sub_144f84a10(a1, &local_b8, (uint32_t)v1, local_38);
            if (__builtin_expect(!!(*(uint8_t *)a1 != 1), 0)) {
                return v1;
            }
            local_48 = local_b8;
            v5 = (uint64_t)&local_48;
            v1 = sub_14048de30(a2, v5);
            break;
        case 2: case 3:
            sub_14436df20(a2, &local_b8);
            v6 = local_b8;
            v7 = (uint64_t)local_58;
            goto L_b6;
        case 4: case 5:
            sub_14436df20(a2, &local_b8);
            v8 = local_b8;
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            local_b8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f80000000000000);
            v6 = local_b8;
            v7 = (uint64_t)local_68;
            goto L_b6;
        case 6:
            v1 = sub_144f84ae0(&local_b8, (uint32_t)v1);
            if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
                local_78 = 0;
                v13 = (uint64_t)&local_78;
                v1 = sub_14048de30(a2, v13);
            }
            break;
        case 7: case 8:
            break;
        case 9:
            v3 = 0;
            break;
        default:
            __unreachable();
        }
        *(uint8_t *)a1 = v3;
    }
    return v1;
L_b6:
    *(uint128_t *)v7 = v6;
    v1 = sub_14436dfa0(a2, v7);
    *(uint8_t *)a1 = v3;
    return v1;
}

int8_t sub_14039c9f0(void *a1, uint32_t a2)
{
    uint64_t rax;

    if (__builtin_expect(!!(a2 > 10), 1)) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0:
        rax = 6;
        break;
    case 1:
        rax = 5;
        break;
    case 2:
        rax = 4;
        break;
    case 3:
        rax = 7;
        break;
    case 4: case 7: case 10:
        return 0;
    case 5: case 6:
        rax = 9;
        break;
    case 8: case 9:
        rax = 8;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a1 = rax;
    return 1;
}

void sub_14039ca40(struct s_1440ab850_0 *a1)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_21;
    local_21 = 1;
    *(ptr_u *)&local_20[8] = (void *)sub_14436e120;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    local_22 = 1;
    sub_14016cf50(a1, 0x7d694016, &local_22, sub_14434aa70, local_20, 0xff06455f, 0xff06455f);
    return;
}

uint64_t sub_14039cab0(void *a1, struct s_1440ab850_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v3, v4, v6, v8;
    int8_t v2, v5, v7, v9;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    v1 = sub_14039a5e0(&local_21, a2, a3);
    v2 = local_21;
    if (v2 == 0) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
        *(uint8_t *)a1 = v3;
        return v3;
    }
    v4 = sub_14039cb50(&local_22, a2, a3);
    v5 = local_22;
    if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
        v3 = (v4 & 0xffffffffffffff00) | v5;
    } else {
        v6 = sub_14039cbc0(&local_23, a2);
        v7 = local_23;
        if ((v7 & 1) == 0) {
            v3 = (v6 & 0xffffffffffffff00) | v7;
        } else {
            v8 = sub_14039a4e0(&local_24, a2, a3);
            v9 = local_24;
            if ((v9 & 1) != 0) {
                return sub_14039a530(a1, a2);
            }
            v3 = (v8 & 0xffffffffffffff00) | v9;
        }
    }
    *(uint8_t *)a1 = v3;
    return v3;
}

int32_t sub_14039cb50(void *a1, struct s_144da64b0_0 *a2, struct class_1465e85b0 *a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint8_t local_88[104];

    *(uint8_t *)a1 = 1;
    v1 = sub_14045bcb0(a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_14039a9f0(local_88, a2);
        sub_1456b74e0(local_88);
        v2 = sub_14039ba60(&local_8d, local_8c, local_88, a3);
        v3 = local_8d;
        v1 = (v2 & 0xffffffffffffff00) | v3;
        *(uint8_t *)a1 = v3;
        if ((v3 & 1) == 0) {
            *(uint8_t *)a1 = 0;
        }
    }
    return v1;
}

uint64_t sub_14039cbc0(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v2, v4, v6, v8, v10;
    uint8_t v3, v5, v7, v9, v11;
    uint8_t local_21;
    uint8_t local_20;
    uint8_t local_1f;
    uint8_t local_1e;
    uint8_t local_1d;
    uint32_t local_1c;

    v1 = sub_14039cca0(a1, a2);
    if (*(uint8_t *)a1 != 1) {
        return v1;
    }
    v2 = sub_14039ce70(&local_1d, a2);
    v3 = local_1d;
    *(uint8_t *)a1 = v3;
    if ((v3 & 1) == 0) {
        return (v2 & 0xffffffffffffff00) | v3;
    }
    v4 = sub_14039cdd0(&local_1e, a2);
    v5 = local_1e;
    *(uint8_t *)a1 = v5;
    if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
        return (v4 & 0xffffffffffffff00) | v5;
    }
    if (__builtin_expect(!!((uint32_t)sub_145242f60(a2) == 13), 0)) {
        v6 = sub_14039c820(&local_1f, a2);
        v7 = local_1f;
        *(uint8_t *)a1 = v7;
        if ((v7 & 1) == 0) {
            return (v6 & 0xffffffffffffff00) | v7;
        }
        v8 = sub_14039af80(&local_20, a2);
        v9 = local_20;
        v1 = (v8 & 0xffffffffffffff00) | v9;
        *(uint8_t *)a1 = v9;
        if (__builtin_expect(!!((v9 & 1) == 0), 0)) {
            return v1;
        }
    }
    sub_14039b930(a2, &local_1c);
    if (__builtin_expect(!!((uint8_t)sub_14039b920(a2) != 0 || local_1c == 1), 0)) {
        v10 = sub_1456b6f10(&local_21, a2);
        v11 = local_21;
        v1 = (v10 & 0xffffffffffffff00) | v11;
        *(uint8_t *)a1 = v11;
        if (__builtin_expect(!!((v11 & 1) == 0), 0)) {
            return v1;
        }
    }
    v1 = sub_14039b5a0(a1, a2);
    return v1;
}

uint64_t sub_14039cca0(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_14039cd50(a2, local_28);
    v1 = sub_144f215a0(a2);
    v2 = sub_144f84a10(a1, &local_48, (uint32_t)v1, local_28);
    if (__builtin_expect(!!(*(uint8_t *)a1 == 1), 1)) {
        local_38 = local_48;
        v2 = sub_14039cd00(a2, &local_38);
    }
    return v2;
}

uint64_t sub_14039cd00(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x1ba6c01f);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14048de80(a1, 0x1ba6c01f, &local_28);
    }
    return v1;
}

void sub_14039cd50(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    *(uint128_t *)a2 = 0;
    sub_140092750(&local_20, sub_140019d80(a1, 0x35790a51));
    v1 = (struct s_14039b100_0 *)local_20;
    if (__builtin_expect(!!((uint8_t)sub_14039b100(v1) != 0), 0)) {
        sub_143ed8c40(v1, a2, 0.0);
    } else {
        sub_144debac0(&local_28, sub_140019d80(a1, 0xd7cde094));
        sub_145075d60(local_28, a2);
    }
    return;
}

uint64_t sub_14039cdd0(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    *(uint8_t *)a1 = 1;
    v1 = sub_14045bcb0(a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = sub_1456b7200(a2, &local_28);
        v2 = local_28;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!(9.999999e-9f > as_f32((uint32_t)v5)), 0)) {
            *(uint8_t *)a1 = 0;
        } else {
            v6 = rsqrtps(v5);
            local_38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
            v1 = sub_1456b7080(a2, &local_38);
        }
    }
    return v1;
}

uint64_t sub_14039ce70(void *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint8_t *)a1 = 1;
    v1 = sub_14039cf30(a2, &local_38);
    v2 = local_38;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(9.999999e-9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
        *(uint8_t *)a1 = 0;
    } else {
        sub_14039cf30(a2, &local_48);
        v5 = local_48;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        v1 = sub_14039cfb0(a2, &local_58);
    }
    return v1;
}

int8_t sub_14039cf30(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14039b100_0 *v1;
    uint64_t v2;
    uint64_t local_28;
    uint64_t local_20;

    *(uint128_t *)a2 = 0;
    sub_140092750(&local_20, sub_140019d80(a1, 0xd761c848));
    v1 = (struct s_14039b100_0 *)local_20;
    if (__builtin_expect(!!((uint8_t)sub_14039b100(v1) != 0), 0)) {
        v2 = sub_143ed8c40(v1, a2, 0.0);
    } else {
        sub_144debac0(&local_28, sub_140019d80(a1, 0xc334fcbf));
        v2 = sub_145075d60(local_28, a2);
    }
    return v2;
}

uint64_t sub_14039cfb0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x4a6a3968);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_14048de80(a1, 0x4a6a3968, &local_28);
    }
    return v1;
}
