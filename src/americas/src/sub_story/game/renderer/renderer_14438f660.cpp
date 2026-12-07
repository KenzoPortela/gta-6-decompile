#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090c80.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/audio/audio_1420caf20.h"
#include "americas/src/sub_story/game/vfx/vfx_143ed7dc0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_14436b390.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/audio/audio_14436e520.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/network/network_144d9daf0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db10.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/renderer/renderer_145078410.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"

void sub_14438f660(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    uint128_t local_18;

    v1 = sub_140090c80(a1, 0xf9305c2d);
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    local_18 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    sub_14438f6e0(a2, v1, &local_18);
    return;
}

void sub_14438f6e0(struct s_1401b8280_0 *a1, uint64_t a2, void *a3)
{
    uint128_t local_18;

    if (a2 == 0) {
        local_18 = *(uint128_t *)a3;
        sub_1401b8280(a1, &local_18);
        return;
    }
    sub_145079060(a1, ((void *)(a2))); return;
}

void sub_14438f710(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x1f782ee3, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 191)   == 0) {
        v1 = 0xa13c79ef;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14438f770(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    sub_140092750(&local_20, sub_14438f7d0(a1, 0x7ef9c176));
    if ((uint8_t)sub_143ed8a40(((struct s_140014c20_0 *)(local_20)), &local_24) == 0) {
        v1 = 0xf5c3a5b6;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

uint64_t sub_14438f7d0(struct s_144da64b0_0 *a1, uint32_t a2)
{
    struct s_144d9db10_0 *v1;
    struct s_14438f7d0_32 *v2;
    uint64_t v3, v4, v7;
    struct s_144d9db10_0 *v5;
    struct s_14438f7d0_33 *v6;
    uint64_t local_28;
    uint64_t local_20;

    sub_144debac0(&local_20, ((void *)(sub_140019d80(a1, 0x53a83bf))));
    v1 = (struct s_144d9db10_0 *)local_20;
    if ((uint8_t)sub_144d9db40(v1) != 0) {
        v2 = (struct s_14438f7d0_32 *)sub_144d9daf0(v1);
        v3 = v2->f0x18_64;
        v4 = sub_1440ab780(((struct s_1400525e0_35 *)(v3 != 1 ? v3 + (uint64_t)v2 + 24 : 0)), a2);
        if (v4 != 0) {
            return v4;
        }
    }
    sub_144debac0(&local_28, ((void *)(sub_140019d80(a1, 0xff06455f))));
    v5 = (struct s_144d9db10_0 *)local_28;
    if ((uint8_t)sub_144d9db40(v5) != 0) {
        v6 = (struct s_14438f7d0_33 *)sub_144d9daf0(v5);
        v7 = v6->f0x18_64;
        v4 = sub_1440ab780(((struct s_1400525e0_35 *)(v7 != 1 ? v7 + (uint64_t)v6 + 24 : 0)), a2);
        if (v4 != 0) {
            return v4;
        }
    }
    v4 = sub_14436b390(a1, a2);
    return v4;
}

void sub_14438f8a0(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14438f770(a1, a2); return;
}

void sub_14438f8b0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    sub_140092750(&local_28, sub_14438f7d0(a1, 0xbb50819d));
    if ((uint8_t)sub_143ed8a40(((struct s_140014c20_0 *)(local_28)), &local_2c) == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14438f900(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14438f8b0(a1, a2); return;
}

void sub_14438f910(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xc49e0888, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 191)   == 0) {
        v1 = 0x1d632ba1;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14438f970(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    sub_140092750(&local_20, sub_14438f7d0(a1, 0x17b82929));
    if ((uint8_t)sub_143ed8a40(((struct s_140014c20_0 *)(local_20)), &local_24) == 0) {
        v1 = 0xf5c3a5b6;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14438f9d0(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14438f970(a1, a2); return;
}

void sub_14438f9e0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    sub_140092750(&local_28, sub_14438f7d0(a1, 0xd9c2b560));
    if ((uint8_t)sub_143ed8a40(((struct s_140014c20_0 *)(local_28)), &local_2c) == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_14438fa30(struct s_144da64b0_0 *a1, void *a2)
{
    sub_14438f9e0(a1, a2); return;
}

void sub_14438fa40(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0xc207e9cb))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438fa80(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_145075df0_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0xc6580fd6))));
    v1 = (struct s_145075df0_0 *)local_18;
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
    sub_145075dc0(v1, a2);
    return;
}

void sub_14438fad0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x7d63dfac))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14438fb20(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x4886e090))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14438fb70(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x918d200))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14438fbc0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x1ceef9ac))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14438fc10(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x8ae65141))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14438fc60(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0xc5283d72))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14438fcb0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x934d59c9))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14438fd00(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_143ed8880_0 *v1;
    uint64_t local_18;

    sub_140092750(&local_18, sub_140090c80(a1, 0x157a9b0d));
    v1 = (struct s_143ed8880_0 *)local_18;
    *(uint64_u *)a2 = 0;
    sub_143ed8880(v1, a2);
    return;
}

void sub_14438fd40(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_143ed8880_0 *v1;
    uint64_t local_18;

    sub_140092750(&local_18, sub_140090c80(a1, 0x26d33dbe));
    v1 = (struct s_143ed8880_0 *)local_18;
    *(uint64_u *)a2 = 0;
    sub_143ed8880(v1, a2);
    return;
}

void sub_14438fd80(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x68232ac7))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_14438fdd0(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x9183f417))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438fe10(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x7fe250d4))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438fe50(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x5f530fb6))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438fe90(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x4d126b31))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438fed0(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x4ef76edb))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438ff10(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x5ca40a38))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438ff50(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x225a95a2))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438ff90(struct s_144da64b0_0 *a1, struct class_1466812e0 *a2)
{
    struct s_145075d90_0 *v1;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d80(a1, 0x3038315d))));
    v1 = (struct s_145075d90_0 *)local_18;
    *(uint128_t *)a2 = 0;
    sub_145075d60(v1, a2);
    return;
}

void sub_14438ffd0(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x779b13f5))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_144390020(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, ((void *)(sub_140019d90(a1, 0x4c091e8c))));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_144390070(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x5e9fa8d8, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 95)   == 0) {
        v1 = 0x1d632ba1;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1443900d0(struct s_144da64b0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_14039b100_0 *v1;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    sub_144debac0(&local_58, ((void *)(sub_140019d80(a1, 0x5d6681e7))));
    sub_140092750(&local_50, sub_140019d80(a1, 0xde888178));
    v1 = (struct s_14039b100_0 *)local_50;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        *(v256_u *)local_48 = *(v256_u *)a3;
        if ((uint8_t)sub_14438f5e0(((struct s_140014c60_34 *)(v1)), ((uint64_t)(&local_68)), a4, local_48) != 0) {
            *(uint128_t *)a2 = local_68;
            return;
        }
    }
    if ((uint8_t)sub_145075d60(((struct s_140088f00_0 *)(local_58)), &local_68) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    *(uint128_t *)a2 = local_68;
    return;
}

void sub_144390190(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_14436de90_0 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint64_t local_18;

    sub_140092750(&local_18, sub_140090c80(a1, 0xb7a6e158));
    v1 = (struct s_14436de90_0 *)local_18;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    sub_14436de60(v1, a2);
    return;
}

void sub_144390220(struct s_144da64b0_0 *a1, struct s_1401b8280_0 *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    uint128_t local_18;

    v1 = sub_140090c80(a1, 0xb7a6e158);
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), 0));
    v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    local_18 = v_shuffle32x4(v_fmul32x4(v3, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v4 << 64) | v4, 0, 1, -1, 4);
    sub_14438f6e0(a2, v1, &local_18);
    return;
}

void sub_1443902a0(struct s_144da64b0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_14039b100_0 *v1;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    sub_144debac0(&local_58, ((void *)(sub_140019d80(a1, 0x7c0d38f6))));
    sub_140092750(&local_50, sub_140019d80(a1, 0xec8b244));
    v1 = (struct s_14039b100_0 *)local_50;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        *(v256_u *)local_48 = *(v256_u *)a3;
        if ((uint8_t)sub_14438f5e0(((struct s_140014c60_34 *)(v1)), ((uint64_t)(&local_68)), a4, local_48) != 0) {
            *(uint128_t *)a2 = local_68;
            return;
        }
    }
    if ((uint8_t)sub_145075d60(((struct s_140088f00_0 *)(local_58)), &local_68) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    *(uint128_t *)a2 = local_68;
    return;
}

void sub_144390360(struct s_144da64b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_14039b100_0 *v1;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    sub_140092750(&local_30, sub_140019d80(a1, 0xcc96d7e0));
    v1 = (struct s_14039b100_0 *)local_30;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        if ((uint8_t)sub_143ed8dc0(((struct s_140014c60_34 *)(v1)), &local_48, a3) != 0) {
            *(uint128_t *)a2 = local_48;
            return;
        }
    }
    sub_144debac0(&local_38, ((void *)(sub_140019d80(a1, 0xfb0212c6))));
    if ((uint8_t)sub_145075dc0(((struct s_140088f00_0 *)(local_38)), &local_48) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        return;
    }
    *(uint128_t *)a2 = local_48;
    return;
}

void sub_144390410(struct s_144da64b0_0 *a1, struct s_145078410_1 *a2, uint128_t a3)
{
    uint128_t local_38;

    sub_145078410(a1, a2, 0);
    sub_144390360(a1, &local_38, a3);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = local_38;
    return;
}

void sub_144390460(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x33d6edf3, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 191)   == 0) {
        v1 = 0x80dabf36;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_1443904c0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x271a436f, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 191)   == 0) {
        v1 = 0x4b478ba8;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144390520(struct s_144da64b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_14039b100_0 *v1;
    uint64_t local_38;
    uint64_t local_30;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
    sub_140092750(&local_30, sub_140019d80(a1, 0x40987254));
    v1 = (struct s_14039b100_0 *)local_30;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        if ((uint8_t)sub_143ed8dc0(((struct s_140014c60_34 *)(v1)), a2, a3) != 0) {
            return;
        }
    }
    sub_144debac0(&local_38, ((void *)(sub_140019d80(a1, 0x84c3b450))));
    sub_145075dc0(((struct s_140088f00_0 *)(local_38)), a2);
    return;
}

void sub_1443905c0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0x17c6edda, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144390620(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_28, sub_140092790(a1, 0xe0fcf37a, 0x53a83bf), 191);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_28, &local_2c, 191)   == 0) {
        v1 = 0;
    } else {
        v1 = local_2c;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144390680(struct s_144da64b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_14039b100_0 *v1;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    sub_140092750(&local_30, sub_140019d80(a1, 0x764827df));
    v1 = (struct s_14039b100_0 *)local_30;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        if ((uint8_t)sub_143ed8dc0(((struct s_140014c60_34 *)(v1)), &local_48, a3) != 0) {
            *(uint128_t *)a2 = local_48;
            return;
        }
    }
    sub_144debac0(&local_38, ((void *)(sub_140019d80(a1, 0xb8431f4))));
    if ((uint8_t)sub_145075dc0(((struct s_140088f00_0 *)(local_38)), &local_48) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        return;
    }
    *(uint128_t *)a2 = local_48;
    return;
}

void sub_144390730(struct s_144da64b0_0 *a1, struct s_1401b7130_1 *a2, uint128_t a3)
{
    uint128_t local_38;

    sub_1401b7130(a1, a2, 0);
    sub_144390680(a1, &local_38, a3);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = local_38;
    return;
}

void sub_144390780(struct s_144da64b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_14039b100_0 *v1;
    uint64_t local_38;
    uint64_t local_30;

    *(uint128_t *)a2 = 0;
    sub_140092750(&local_30, sub_140019d80(a1, 0x3e750ae));
    v1 = (struct s_14039b100_0 *)local_30;
    if ((uint8_t)sub_14039b100(v1) == 0) {
        sub_144debac0(&local_38, ((void *)(sub_140019d80(a1, 0x1ba6c01f))));
        sub_145075d60(((struct s_140088f00_0 *)(local_38)), a2);
    } else {
        sub_143ed8c40(((struct s_140014c60_34 *)(v1)), a2, a3);
    }
    return;
}

void sub_144390810(struct s_144da64b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_14039b100_0 *v1;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    sub_140092750(&local_30, sub_140019d80(a1, 0x679d5c5c));
    v1 = (struct s_14039b100_0 *)local_30;
    if ((uint8_t)sub_14039b100(v1) != 0) {
        if ((uint8_t)sub_143ed8c40(((struct s_140014c60_34 *)(v1)), &local_48, a3) != 0) {
            *(uint128_t *)a2 = local_48;
            return;
        }
    }
    sub_144debac0(&local_38, ((void *)(sub_140019d80(a1, 0x4a6a3968))));
    if ((uint8_t)sub_145075d60(((struct s_140088f00_0 *)(local_38)), &local_48) == 0) {
        *(uint64_u *)a2 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        return;
    }
    *(uint128_t *)a2 = local_48;
    return;
}

void sub_1443908c0(struct s_144da64b0_0 *a1, void *a2, uint128_t a3)
{
    struct s_14039b100_0 *v1;
    uint64_t local_38;
    uint64_t local_30;

    *(uint128_t *)a2 = 0;
    sub_140092750(&local_30, sub_140019d80(a1, 0x8845a93b));
    v1 = (struct s_14039b100_0 *)local_30;
    if ((uint8_t)sub_14039b100(v1) == 0) {
        sub_144debac0(&local_38, ((void *)(sub_140019d80(a1, 0xc1af5cdd))));
        sub_145075d60(((struct s_140088f00_0 *)(local_38)), a2);
    } else {
        sub_143ed8c40(((struct s_140014c60_34 *)(v1)), a2, a3);
    }
    return;
}

void sub_144390950(struct s_144d9e2f0_0 *a1, struct s_144390950_1 *a2)
{
    struct s_144390950_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    void *v3;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_38[32];

    sub_14039a590(a1, ((struct s_140008c80_1 *)(local_50)));
    v1 = ((struct s_140072420_39 *)(*(ptr_u *)&local_50[8]));
    if (v1 == NULL) {
        *(ptr_u *)local_38 = &local_58;
        *(ptr_u *)&local_38[8] = (void *)sub_144390a10;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_58 = (uint64_t)a2;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_14039a840(a1, ((struct s_140007b80_0 *)(local_38)));
    } else {
        v2 = v1->f0x8_64;
        v3 = (void *)(v2 != 1 ? v2 + (uint64_t)v1 + 8 : 0);
        v4 = (uint64_t)v1->f0x4_32 & 0x7fffffff;
        if (v4 == 0) {
            return;
        }
        v5 = (v4 << 2) - 4;
        for (;;) {
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v3);
            } else {
                v8 = ((fn_t)v7)(v6, v3);
            }
            if ((uint8_t)v8 != 0 || v5 == 0) break;
            v3 = ((char *)(v3)) + 4;
            v5 = v5 - 4;
        }
    }
    return;
}

int8_t sub_144390a10(void *a1, struct s_144390a10_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    struct s_144390a10_32 *v2;
    uint32_t local_14;

    v1 = sub_1420caf20(a2->f0x0_64, a2->f0x28_64);
    if ((uint8_t)sub_144f21790((uint32_t)v1) != 0) {
        return 0;
    }
    sub_14039bd20(a2->f0x0_64, ((fn_t)(a2->f0x10_64)), ((uint64_t)(&local_14)));
    if (local_14 == 0) {
        return 0;
    }
    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v3 = v2->f0x0_64;
    v4 = v2->f0x8_64;
    if (v3 == 0) {
        v5 = ((fn_t)v4)(&local_14);
    } else {
        v5 = ((fn_t)v4)(v3, &local_14);
    }
    if ((uint8_t)v5 != 0) {
        return 1;
    }
    return 0;
}

void sub_144390a80(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14438f8a0(a1, &local_14);
    *(uint32_u *)a2 = local_14;
    return;
}

void sub_144390ab0(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_14438f900(a1, &local_14);
    *(uint32_u *)a2 = local_14;
    return;
}

void sub_144390ae0(struct s_144dec6e0_0 *a1, struct s_144390ae0_1 *a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14438fad0)(a1,   &v1);
    a2->f0x8_32 = v1;
    return;
}

void sub_144390b00(struct s_144dec6e0_0 *a1, struct s_144390b00_1 *a2)
{
    uint128_t v1, v2, v3;

    ((void (*)(FD_ANYARGS))sub_14438fb20)(a1,   &v1);
    a2->f0x10_32 = v1;
    ((void (*)(FD_ANYARGS))sub_14438fb70)(a1,   &v2);
    a2->f0x8_32 = v2;
    ((void (*)(FD_ANYARGS))sub_14438fbc0)(a1,   &v3);
    a2->f0xc_32 = v3;
    return;
}

void sub_144390b40(struct s_144dec6e0_0 *a1, struct s_144390b40_1 *a2)
{
    uint128_t v1, v2, v3;

    ((void (*)(FD_ANYARGS))sub_14438fc10)(a1,   &v1);
    a2->f0x10_32 = v1;
    ((void (*)(FD_ANYARGS))sub_14438fc60)(a1,   &v2);
    a2->f0x8_32 = v2;
    ((void (*)(FD_ANYARGS))sub_14438fcb0)(a1,   &v3);
    a2->f0xc_32 = v3;
    return;
}

void sub_144390b80(struct s_144da64b0_0 *a1, struct s_144390b80_1 *a2)
{
    uint128_t v1;
    uint64_t local_20;

    sub_14438fd00(a1, &local_20);
    a2->f0x8_64 = local_20;
    sub_14438fd40(a1, &local_20);
    a2->f0x10_64 = local_20;
    ((void (*)(FD_ANYARGS))sub_14438fd80)(a1,   &v1);
    a2->f0x18_32 = v1;
    return;
}

void sub_144390be0(struct s_144da64b0_0 *a1, struct s_144390be0_1 *a2)
{
    uint128_t local_48;
    uint32_t local_1c;

    sub_14436f040(a1, &local_1c);
    if (local_1c != 1) {
        sub_14438fdd0(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 16) = local_48;
        sub_14438fe10(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 32) = local_48;
        sub_14438fe50(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = local_48;
        sub_14438fe90(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 64) = local_48;
        sub_14438fed0(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 80) = local_48;
        sub_14438ff10(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 96) = local_48;
        sub_14438ff50(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 112) = local_48;
        sub_14438ff90(a1, ((struct class_1466812e0 *)(&local_48)));
        *(uint128_t *)(((char *)((void *)a2)) + 128) = local_48;
        a2->f0x90_32 = 0;
    } else {
        ((struct class_1466812e0 *)((struct class_1466812e0 *)&local_48))->ctor();
        sub_144390b80(a1, ((struct s_14169f970_2 *)(&local_48)));
        sub_14436f070(a2, ((struct s_14390f4a0_0 *)(&local_48)));
    }
    return;
}

void sub_144390d10(struct s_144dec6e0_0 *a1, struct s_144390d10_1 *a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_14438ffd0)(a1,   &v1);
    a2->f0xc_32 = v1;
    ((void (*)(FD_ANYARGS))sub_144390020)(a1,   &v2);
    a2->f0x8_32 = v2;
    return;
}
