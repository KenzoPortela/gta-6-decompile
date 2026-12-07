#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a61b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/stats/stats_14082c8b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/stats/stats_141ba8f50.h"
#include "americas/src/sub_story/game/stats/stats_141ba9070.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6090.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/peds/peds_143998c60.h"
#include "americas/src/sub_story/game/streaming/streaming_143ae9bd0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b1620.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcb60.h"

int32_t sub_144a61b80(struct class_1466cd260 *a1)
{
    uint64_t rdi;
    uint32_t v1, v8, v21, v22, v23;
    struct s_144a61b80_33 *v2;
    struct s_144a61b80_34 *v3;
    void *v4;
    struct s_144a61b80_35 *v5;
    struct s_144a61b80_36 *v6;
    uint8_t v7, v24;
    uint64_t v9, v11, v13, v17;
    struct s_144a61b80_37 *v10;
    struct s_144a61b80_39 *v12;
    struct s_142b01460_0 *v14;
    float v15;
    int64_t v16, v18, v19;
    struct s_144a61b80_40 *v20;
    struct class_1462b03e0 *v25;
    uint32_t local_340;
    uint8_t local_33c[4];
    uint8_t local_338[32];
    uint8_t local_318[17];
    uint8_t local_300[161];
    uint8_t local_258[104];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0xa4_8 != 0) {
        return v1;
    }
    if (a1->f0xa5_8 != 0 || a1->f0xa7_8 != 0) {
        return v1;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        a1->f0xa5_8 = 1;
        return v1;
    }
    v3 = (struct s_144a61b80_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        a1->f0xa5_8 = 1;
        return v1;
    }
    if ((v3->f0x10_8 & 0x20) == 0) {
        v4 = NULL;
    } else {
        v4 = (void *)v3->f0x898_64;
    }
    v5 = (struct s_144a61b80_35 *)a1->f0x8_64;
    if (v4 != v5) {
        a1->f0xa5_8 = 1;
        return v1;
    }
    v6 = (struct s_144a61b80_36 *)v5->f0x20_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (v6->f0x407_8 & 8) >> 3;
    }
    v8 = v5->f0x9c_32;
    v9 = sub_14506c670(((struct s_14006bfa0_0 *)(v6)), v8);
    if (v7 != 0 || (uint8_t)v9 != 0) {
        a1->f0xa5_8 = 1;
        return v1;
    }
    v10 = (struct s_144a61b80_37 *)sub_144eb3750(v8);
    if ((uint8_t)sub_142b02500(v2, v10) == 0) {
        a1->f0xa5_8 = 1;
        return v1;
    }
    if (sub_142ede700() == 0) {
        a1->f0xa5_8 = 1;
        return v1;
    }
    if (a1->f0xa0_32 != *(uint32_u *)&g_14ab3cd80) {
        return 0;
    }
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(uint64_u *)&local_258[48] = 0;
    *(uint8_t *)&local_258[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)&g_14ab7767c;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[60] = 0;
    *(uint64_u *)&local_258[76] = 0;
    *(uint32_u *)&local_258[84] = 32;
    *(uint32_u *)&local_258[92] = 2;
    *(ptr_u *)local_318 = (void *)&g_1466cdbd0;
    *(uint64_u *)&local_318[8] = 0;
    *(uint8_t *)&local_318[16] = 1;
    *(uint64_u *)&local_258[96] = v11;
    sub_145024b40(((struct s_140004850_16 *)(local_258)), local_318);
    v12 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_318[8]));
    local_340 = 0;
    if (v12 == NULL) {
        v13 = (uint64_t)local_318;
        a1->f0xa5_8 = 1;
        return (v13 & 0xffffffffffffff00) | 1;
    }
    v14 = (struct s_142b01460_0 *)sub_144f93d60(v12->f0x24_32, ((void *)(v12->f0x28_64)), 197);
    if (v14 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142b01460(v14, ((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_340, local_33c) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144a621d0(v10) != 0) {
        return 0;
    }
    v15 = as_f32(local_340);
    if (0.0f >= v15) {
        v13 = (uint64_t)local_318;
        a1->f0xa5_8 = 1;
        return (v13 & 0xffffffffffffff00) | 1;
    }
    v16 = f32_to_i64_trunc(v15);
    v17 = sub_142ec0be0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v10);
    v18 = sub_142ee6510((uint32_t)v17, 0x96f2de61);
    v19 = sub_142ee6510((uint32_t)v17, 0x545aa73a);
    if (((v19 >= v16) | (v18 >= v16)) != 0) {
        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v21 = (uint32_t)((a1->f0x8_64 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000;
        *(uint32_u *)local_338 = v17;
        *(ptr_u *)local_300 = local_338;
        *(uint32_u *)&local_338[4] = v22 | v21;
        *(uint64_u *)&local_338[8] = v16;
        *(uint64_u *)&local_338[16] = v18;
        *(uint64_u *)&local_338[24] = v19;
        *(ptr_u *)&local_300[8] = (void *)sub_144a62220;
        *(ptr_u *)&local_300[16] = (void *)sub_143999690;
        *(ptr_u *)&local_300[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_300)));
        return 0;
    }
    v23 = v10->f0x9c_32;
    if ((uint8_t)sub_144e72580(v23) != 0) {
        v13 = v23;
    } else {
        if ((uint8_t)sub_14082c8b0(v2->f0x9c_32) == 0) {
            sub_1453aaed0(local_338, v23);
            ((struct class_146209880 *)((struct class_146209880 *)local_300))->ctor();
            v24 = *(uint8_t *)local_338;
            *(uint32_u *)&local_300[16] = 640;
            *(ptr_u *)local_300 = (void *)&g_1466cdc10;
            *(uint8_t *)&local_300[160] = v24;
            v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v25->vt->vf1(v25, local_300, 0);
            a1->f0xa5_8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_300))->dtor();
            return 0;
        }
        v13 = v23;
    }
    a1->f0xa5_8 = 1;
    return (v13 & 0xffffffffffffff00) | 1;
}

void sub_144a61f00(struct class_1466cd260 *a1)
{
    struct s_144a61f00_32 *v1, *v7;
    uint32_t v2;
    float v3;
    uint64_t v4, v8;
    uint128_t v5, v6, v9, v10, v11;
    uint8_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144a61f00_32 *)sub_141ba8f50(a1->f0x30_32, a1->f0x38_64);
    if (v1 == NULL) {
        return;
    }
    local_78 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_78, &local_88);
    v2 = a1->f0x9c_32;
    if (v2 == 2) {
        v3 = 0.9f;
    } else {
        v3 = a1->f0xb4_f32;
    }
    v4 = v1->f0x18_64;
    if (v4 == 0) {
        __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v5);
        if (as_f32((uint32_t)v5) >= v3) {
            return;
        }
        if ((v2 & 0xfffffffd) != 0) {
            local_68 = local_88;
            v6 = a1->f0x8c_32;
            local_98 = 2;
            v7 = v1;
            v8 = (uint64_t)&local_68;
            sub_142c181f0(v7, v6, 0, ((struct s_140005a50_0 *)(v8)), local_98);
            return;
        }
        v7 = v1;
        v9 = a1->f0x8c_32;
    } else {
        v7 = (struct s_144a61f00_32 *)sub_145365270(v4);
        if (v7 == NULL) {
            return;
        }
        __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v10);
        if (as_f32((uint32_t)v10) >= v3) {
            __unknown("unlifted vcvtph2ps",   v7->f0xe4_16,   &v11);
            if (as_f32((uint32_t)v11) >= v3) {
                return;
            }
        }
        if ((a1->f0x9c_32 & 0xfffffffd) != 0) {
            local_48 = local_88;
            sub_142c181f0(v1, a1->f0x8c_32, 0, ((struct s_140005a50_0 *)(&local_48)), 2);
            local_58 = local_88;
            v6 = a1->f0x8c_32;
            local_98 = 2;
            v8 = (uint64_t)&local_58;
            sub_142c181f0(v7, v6, 0, ((struct s_140005a50_0 *)(v8)), local_98);
            return;
        }
        sub_1405e8200(v1, a1->f0x8c_32, 0, 2);
        v9 = a1->f0x8c_32;
    }
    sub_1405e8200(v7, v9, 0, 2);
    return;
}

__regs_t sub_144a620b0(struct class_1466cd260 *a1)
{
    struct s_144a620b0_32 *v1, *v6;
    uint128_t v2, v4, v7, v9;
    uint64_t v3, v5, v10;
    uint16_t v8;
    uint8_t v11;

    v1 = (struct s_144a620b0_32 *)((void * (*)(FD_ANYARGS))sub_141ba8f50)(a1->f0x30_32, a1->f0x38_64,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v3 = v1->f0x18_64;
    if (v3 == 0) {
        __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v4);
        if (!(0.5f >= as_f32((uint32_t)v4))) {
            v5 = sub_144dc06c0(a1->f0xcc_32);
            if ((uint32_t)v5 < a1->f0xc4_32) {
                v6 = v1;
                return __tailcall(sub_14135fea0(v6, 0, 2));
            }
        }
        a1->f0x88_8 = (a1->f0x88_8 & 0xfa) + 1;
        return __tailcall(sub_1456b1620(a1, 6));
    }
    v6 = (struct s_144a620b0_32 *)((uint64_t (*)(FD_ANYARGS))sub_145365270)(v3,   &v2);
    if (v6 == NULL) {
        return __regs(  (uint64_t)v6,   v2);
    }
    __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v7);
    if (0.5f >= as_f32((uint32_t)v7)) {
        v8 = v6->f0xe4_16;
        __unknown("unlifted vcvtph2ps",   v8,   &v9);
        if (0.5f >= as_f32((uint32_t)v9)) {
            v10 = v8;
            v11 = (a1->f0x88_8 & 0xfa) + 1;
            a1->f0x88_8 = v11;
            v1 = (struct s_144a620b0_32 *)((v10 & 0xffffffffffffff00) | v11);
            return __regs(  (uint64_t)v1,   0x3f000000);
        }
    }
    v10 = sub_144dc06c0(a1->f0xcc_32);
    if ((uint32_t)v10 >= a1->f0xc4_32) {
        v11 = (a1->f0x88_8 & 0xfa) + 1;
        a1->f0x88_8 = v11;
        v1 = (struct s_144a620b0_32 *)((v10 & 0xffffffffffffff00) | v11);
        return __regs(  (uint64_t)v1,   0x3f000000);
    }
    sub_14135fea0(v1, 0, 2);
    return __tailcall(sub_14135fea0(v6, 0, 2));
}

int32_t sub_144a621d0(struct s_144a621d0_0 *a1)
{
    struct s_144a621d0_32 *v1;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        v1 = (struct s_144a621d0_32 *)sub_1402eb370(a1, 0);
        if (v1 == NULL) {
            return 0;
        }
        if (v1->f0xb224_32 != 0) {
            return (uint32_t)(v1->f0xb22c_32 == 1);
        }
    }
    return 0;
}

uint64_t sub_144a62220(struct s_144a62220_0 *a1)
{
    struct s_144a62220_32 *v1;
    uint32_t v2, v4, v5;
    struct s_144a62220_33 *v3;
    void *v6, *v7;
    uint64_t v8, v12, v13, v14, v15;
    struct s_144a62220_34 *v9;
    struct s_144a62220_35 *v10;
    int64_t v11;
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_230;
    uint8_t local_221[249];
    uint8_t local_128[15];
    uint8_t local_119[249];

    v1 = (struct s_144a62220_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1->f0x0_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return (uint64_t)v1;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = sub_144ff8f50(((struct s_1400016d0_33 *)(v7)));
    if ((uint8_t)v8 != 0) {
        return v8;
    }
    v9 = (struct s_144a62220_34 *)sub_144e24670(*(uint32_u *)(((char *)(v7)) + 156));
    if (v9 == NULL) {
        return (uint64_t)v9;
    }
    v10 = (struct s_144a62220_35 *)sub_1456dcb60(v9->f0x130_32, v9->f0x200_64);
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = a1->f0x8_64;
    if ((int64_t)a1->f0x10_64 >= v11) {
        local_238 = 0x73988b76;
        local_240 = 0x96f2de61;
    } else {
        if ((int64_t)a1->f0x18_64 < v11) goto L_b14;
        local_238 = 0x73988b76;
        local_240 = 0x545aa73a;
    }
    sub_142ee6090(&local_230, v1, 0xed5c756f, v11, 0x39094f0, local_240, local_238);
    v10->f0xa0_32 = local_230;
L_b14:
    v12 = (uint64_t)local_221 & 0xfffffffffffffff0;
    if (v12 != 0) {
        *(uint32_u *)v12 = a1->f0x4_32;
    }
    v13 = (uint64_t)local_119 & 0xfffffffffffffff0;
    *(ptr_u *)&local_221[225] = (void *)sub_144a623e0;
    *(ptr_u *)&local_221[233] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_221[241] = (void *)sub_140004380;
    if (v13 == 0) {
        v14 = (uint64_t)sub_144a623e0;
        v15 = (uint64_t)sub_140004380;
    } else {
        *(uint32_u *)v13 = *(uint32_u *)v12;
        v14 = *(uint64_u *)&local_221[225];
        v15 = *(uint64_u *)&local_221[241];
    }
    *(uint64_u *)&local_119[225] = v14;
    *(ptr_u *)&local_119[233] = (void *)sub_1413b41f0;
    *(uint64_u *)&local_119[241] = v15;
    sub_1413b3e70(((struct s_1404dd080_0 *)(v1->f0x10_64)), v10->f0xa0_32, ((struct s_1413b3e70_2 *)(local_128)));
    v1 = ((struct class_146393b60 *)(*(ptr_u *)&local_221[241]));
    if (v1 != NULL) {
        v1 = (struct s_144a62220_32 *)((fn_t)v1)(v12);
    }
    return (uint64_t)v1;
}

void sub_144a623e0(void *a1, struct s_144a623e0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_144a623e0_32 *v2;
    void *v5, *v6, *v7;
    struct s_144a623e0_33 *v8;
    struct s_144a623e0_34 *v9;
    struct s_144a623e0_35 *v10;
    struct s_144a623e0_36 *v11;
    struct s_144a623e0_37 *v12;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144ff8f50(((struct s_1400016d0_33 *)(v6))) != 0) {
        return;
    }
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_144a623e0_33 *)sub_144e24670(*(uint32_u *)v7);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_144a623e0_34 *)sub_1456dcb60(v8->f0x130_32, v8->f0x200_64);
    if (v9 == NULL) {
        return;
    }
    v9->f0xa4_8 = a2->f0xc_32 == 5;
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0x229093e8, 0xc39b8368, 1, 0, 0xc2c80000);
    v10 = (struct s_144a623e0_35 *)sub_144eb3750(*(uint32_u *)v7);
    if (v10 != NULL) {
        v11 = (struct s_144a623e0_36 *)sub_144da6540(v10->f0x9c_32);
        if (v11 != NULL) {
            v12 = (struct s_144a623e0_37 *)v11->f0x1080_64;
            if (v12 != NULL) {
                v12->f0x100_8 = v12->f0x100_8 | 0x80;
            }
        }
    }
    return;
}

struct class_1466cdc10 *class_1466cdc10::vf1()
{
    struct class_1466cdc10 *v1;

    v1 = (struct class_1466cdc10 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_8 = this->f0xa0_8;
        v1->f0x10_32 = 640;
        v1->vt = ((struct class_1466cdc10_vtbl *)((void *)&g_1466cdc10));
    }
    return v1;
}
