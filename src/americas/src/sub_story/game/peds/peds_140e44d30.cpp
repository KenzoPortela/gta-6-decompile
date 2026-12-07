#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_1400959d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_140178200.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401da1f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402167a0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"
#include "americas/src/sub_story/game/task/ai_1402b55f0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/task/ai_1403d7820.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/script/script_14088a500.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/physics/physics_1409f5960.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0590.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c892f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141221c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141407de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415db8a0.h"
#include "americas/src/sub_story/game/scene/scene_1416a3b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416f2b60.h"
#include "americas/src/sub_story/game/network/network_1417ca2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b9b270.h"
#include "americas/src/sub_story/game/network/network_141df6cd0.h"
#include "americas/src/sub_story/game/peds/peds_141f95ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcfe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff990.h"
#include "americas/src/sub_story/game/audio/audio_1425ab480.h"
#include "americas/src/sub_story/game/audio/audio_1425ab4c0.h"
#include "americas/src/sub_story/game/task/ai_14283fd30.h"
#include "americas/src/sub_story/game/animation/animation_143096880.h"
#include "americas/src/sub_story/game/animation/animation_14317dd10.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ce520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e80e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8140.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed8a0.h"
#include "americas/src/sub_story/game/task/ai_143622f90.h"
#include "americas/src/sub_story/game/task/ai_143623280.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/streaming/streaming_143769df0.h"
#include "americas/src/sub_story/game/streaming/streaming_143769f20.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a3e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba2a40.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/peds/peds_144b0b300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f28db0.h"
#include "americas/src/sub_story/game/audio/audio_144f29910.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f5b760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_145180bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/audio/audio_1452994f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c80.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1455b1d70.h"
#include "americas/src/sub_story/game/peds/peds_1455b1da0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14571b030.h"

uint64_t class_1465053a0::vf18(struct class_146622850 *a2)
{
    sub_140e44d50(((struct class_146501de0 *)(this)), a2);
    return sub_140e458e0(this);
}

void sub_140e44d50(struct class_146501de0 *a1, struct s_140e44d50_1 *a2)
{
    uint64_t v1, v3, v5;
    struct s_140e44f10_3 *v2;
    uint32_t v4;
    uint8_t v6, v7, v8;
    void *v9;
    uint128_t v10;

    ((struct class_146208150 *)((struct class_146208150 *)a1))->vf18(a2);
    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x50_64 & 0x20000;
    if (v1 != 0) {
        v2 = (struct s_140e44f10_3 *)sub_140233a50(a1->f0x60_64);
    } else {
        v2 = NULL;
    }
    if (a2->f0x20_64 != 0) {
        sub_140e44ec0(a1, a2, v2);
        v1 = (uint32_t)a1->f0x50_64 & 0x20000;
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    sub_140e45490(a1, a2, ((struct s_140e45490_2 *)(v2)));
    sub_140e48b60(a1);
    v3 = a1->f0x50_64;
    if (!((v3 >> 17) & 1)) {
        return;
    }
    if ((a1->f0x98_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_1451f9a70(v3) != 0) {
        return;
    }
    v4 = (uint32_t)a1->f0x9a_8 & 0x7f;
    if (v4 == 3 || v4 == 32) {
        return;
    }
    v5 = sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_149e5822c);
    v6 = a1->f0x98_8;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v7 = v6 | 2;
        a1->f0x98_8 = v7;
        v8 = v7;
    } else {
        v8 = v6;
    }
    if ((v8 & 2) != 0) {
        return;
    }
    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)) > 200.0f)) {
        return;
    }
    v9 = (void *)a2->f0x20_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v_fsub32x4(*(uint128_t *)(((char *)(v9)) + 32), *(uint128_u *)(((char *)(v9)) + 48));
    if (!(as_f32((uint32_t)v10) > 0.8f) && !(as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) > 0.8f)) {
        if (!(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > 0.8f)) {
            return;
        }
    }
    a1->f0x98_8 = a1->f0x98_8 | 2;
    return;
}

__regs_t class_146208150::vf18(struct class_146622850 *a2)
{
    struct class_146208150 *self = this;
    uint64_t rax;
    uint128_t xmm0;
    struct s_140e45360_1 *v1;

    if (a2 != NULL) {
        rax = atomic_xchg64((uint64_t)&self->f0x8_64, (uint64_t)a2);
        v1 = (struct s_140e45360_1 *)a2->f0x20_64;
        if (v1 != NULL) {
            return __tailcall(self->sub_140e45360(v1));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_140e44ec0(struct class_146501de0 *a1, struct s_140e44f10_2 *a2, struct s_140e44f10_3 *a3)
{
    struct s_140e44ec0_32 *v1, *v2;

    v1 = (struct s_140e44ec0_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x10_64 == (uint64_t)a2 ? v1 : NULL;
    }
    sub_140e44f10(a1, v2, a2, a3); return;
}

void sub_140e44f10(struct class_146501de0 *a1, struct s_140e44f10_1 *a2, struct s_140e44f10_2 *a3, struct s_140e44f10_3 *a4)
{
    uint128_t xmm6;
    bool v1, v16;
    uint8_t v2, v3, v4, v5, v7, v10, v17, v18, v19, v20, v22, v23;
    uint32_t v6, v21;
    uint64_t v8, v12, v13, v14, v24, v27, v28, v30, v33, v34, v35, v36, v37, v39;
    uint128_t v9;
    struct s_140e44f10_32 *v11;
    void *v15, *v26, *v29, *v32, *v38;
    uint16_t v25;
    int16_t v31;
    uint8_t local_b0[51];
    uint8_t local_78[32];

    if (a2 == NULL) {
        *(ptr_u *)local_b0 = a1;
        *(ptr_u *)&local_b0[8] = a3;
        *(uint64_u *)&local_b0[16] = 0;
        v1 = a1 == NULL;
        if (__builtin_expect(!!(v1), 0)) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = 0;
        } else {
            v2 = (a1->f0x99_8 & 7) == 4;
            v6 = a1->f0x50_64;
            v3 = (uint8_t)(v6 >> 17) & 1;
            v4 = ((uint8_t)v6 >> 5) & 1;
            v5 = (uint8_t)(v6 >> 16) & 1;
        }
        *(uint8_t *)&local_b0[40] = v2;
        *(uint8_t *)&local_b0[41] = v3;
        *(uint8_t *)&local_b0[42] = v4;
        *(uint8_t *)&local_b0[43] = v5;
        *(uint128_u *)&local_b0[24] = 0;
        *(uint16_u *)&local_b0[44] = 0;
        *(uint8_t *)&local_b0[48] = 0;
        if (__builtin_expect(!!(v1), 0)) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = (uint8_t)((a1->f0x99_8 & 7) - 7) < 254;
            v8 = sub_1452994f0(((struct class_1463e5de0 *)(a1)));
        }
        *(uint8_t *)&local_b0[47] = v7;
        *(uint8_t *)&local_b0[46] = v8;
        *(uint16_u *)&local_b0[49] = 0;
        ((void (*)(FD_ANYARGS))sub_1417ca2f0)(local_b0, a4,   &v9);
        if (__builtin_expect(!!(a4 == NULL), 1)) {
            v10 = 0;
        } else {
            v10 = a4->f0x128_8;
        }
        v11 = (struct s_140e44f10_32 *)a3->f0x20_64;
        if (v11 == NULL) {
            sub_14376a3e0(((struct s_14376a3e0_0 *)(local_b0)));
            return;
        }
        if (v11->f0x10_8 != 6) {
            *(uint16_u *)local_78 = 0xffff;
            *(ptr_u *)&local_78[8] = v11;
            *(uint128_u *)&local_78[16] = v_eq32x4(v9, v9);
            sub_143769f20(((struct s_143769f20_0 *)(local_b0)), ((struct s_143769f20_1 *)(local_78)), ((struct s_140330cb0_35 *)(a4)));
        } else {
            if (v10 != 0) {
                v11->f0x9c_8 = v11->f0x9c_8 | 0x80;
            }
            if (v11->f0x9a_16 == 0) {
                sub_14376a3e0(((struct s_14376a3e0_0 *)(local_b0)));
                return;
            }
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(uint64_u *)(v11->f0x70_64 + (v12 << 3));
                if (v14 == 0) goto continue_b32;
                v15 = (void *)v11->f0x88_64;
                if (v15 == NULL) {
                    *(uint16_u *)local_78 = 0xffff;
                    *(uint64_u *)&local_78[8] = v14;
                    *(uint128_u *)&local_78[16] = v_eq32x4(xmm6, xmm6);
                    sub_143769f20(((struct s_143769f20_0 *)(local_b0)), ((struct s_143769f20_1 *)(local_78)), ((struct s_140330cb0_35 *)(a4)));
                } else {
                    *(uint16_u *)local_78 = 0xffff;
                    *(uint64_u *)&local_78[8] = v14;
                    *(uint128_u *)&local_78[16] = *(uint128_u *)(((char *)(v15)) + v13);
                    sub_143769f20(((struct s_143769f20_0 *)(local_b0)), ((struct s_143769f20_1 *)(local_78)), ((struct s_140330cb0_35 *)(a4)));
                    *(uint128_u *)(v11->f0x88_64 + v13) = *(uint128_u *)&local_78[16];
                }
            continue_b32:
                v12 = v12 + 1;
                v13 = v13 + 16;
            } while (v12 < v11->f0x9a_16);
        }
    } else {
        if (a2->f0xe2_8 != 0) {
            return;
        }
        *(ptr_u *)local_b0 = a1;
        *(ptr_u *)&local_b0[8] = a3;
        *(ptr_u *)&local_b0[16] = a2;
        v16 = a1 == NULL;
        if (__builtin_expect(!!(v16), 0)) {
            v17 = 0;
            v18 = 0;
            v19 = 0;
            v20 = 0;
        } else {
            v17 = (a1->f0x99_8 & 7) == 4;
            v21 = a1->f0x50_64;
            v18 = (uint8_t)(v21 >> 17) & 1;
            v19 = ((uint8_t)v21 >> 5) & 1;
            v20 = (uint8_t)(v21 >> 16) & 1;
        }
        *(uint8_t *)&local_b0[40] = v17;
        *(uint8_t *)&local_b0[41] = v18;
        *(uint8_t *)&local_b0[42] = v19;
        *(uint8_t *)&local_b0[43] = v20;
        *(uint128_u *)&local_b0[24] = 0;
        *(uint8_t *)&local_b0[44] = a2->f0xda_8 != 0;
        if (__builtin_expect(!!(v16), 0)) {
            v22 = 0;
            v23 = 0;
            v24 = 0;
        } else {
            v22 = (a1->f0x9a_8 & 0x7f) == 15;
            v23 = (uint8_t)((a1->f0x99_8 & 7) - 7) < 254;
            v24 = ((int32_t (*)(FD_ANYARGS))sub_1452994f0)(a1, __noarg);
        }
        *(uint8_t *)&local_b0[45] = v22;
        *(uint8_t *)&local_b0[48] = 0;
        *(uint8_t *)&local_b0[47] = v23;
        *(uint8_t *)&local_b0[46] = v24;
        *(uint16_u *)&local_b0[49] = 0;
        v25 = a2->f0x36_16;
        if (v25 == 0) {
            sub_1417ca2f0(((struct s_1417ca2f0_0 *)(local_b0)), ((struct s_1417ca2f0_1 *)(a4)));
            if (a4 == NULL) goto L_b41;
            if (a4->f0x128_8 == 0) goto L_b41;
        } else {
            v26 = (void *)a2->f0x28_64;
            v27 = (uint64_t)((uint32_t)v25 << 4) * 5;
            v28 = 0;
            for (;;) {
                if ((*(uint8_t *)(((char *)(v26)) + v28 + 66) & 1) != 0) {
                    *(uint8_t *)&local_b0[49] = 1;
                    break;
                }
                v28 = v28 + 80;
                if (v27 == v28) break;
            }
            v29 = ((char *)(v26)) + 64;
            v30 = v25;
            do {
                if ((*(uint8_t *)(((char *)(v29)) + 2) & 8) != 0) {
                    *(uint8_t *)&local_b0[50] = 1;
                    break;
                }
                v29 = ((char *)(v29)) + 80;
                v30 = v30 - 1;
            } while (v30 != 0);
            sub_1417ca2f0(((struct s_1417ca2f0_0 *)(local_b0)), ((struct s_1417ca2f0_1 *)(a4)));
            if (a4 == NULL || a4->f0x128_8 != 1) goto L_b41;
        }
        v31 = a2->f0x34_16;
        if (v31 >= 1) {
            v32 = (void *)a2->f0x20_64;
            v33 = (int64_t)v31 * 112;
            v34 = 0;
            do {
                v35 = (uint64_t)v32 + v34 + 4;
                *(uint8_t *)v35 = *(uint8_t *)v35 | 0x10;
                v34 = v34 + 112;
            } while (v33 != v34);
        }
    L_b41:
        if (a2->f0x36_16 != 0) {
            v36 = 0;
            v37 = 0;
            do {
                v38 = (void *)(a2->f0x28_64 + v36);
                v39 = *(uint64_u *)(((char *)(v38)) + 48);
                *(uint16_u *)local_78 = v37;
                *(uint64_u *)&local_78[8] = v39;
                *(uint128_u *)&local_78[16] = *(uint128_u *)(((char *)(v38)) + 56);
                sub_143769f20(((struct s_143769f20_0 *)(local_b0)), ((struct s_143769f20_1 *)(local_78)), ((struct s_140330cb0_35 *)(a4)));
                sub_1455b1d70(((struct s_1455b1d70_0 *)(v38)), ((struct class_146622850 *)(a2->f0x10_64)), *(uint64_u *)&local_78[16]);
                sub_1455b1da0(((struct s_142b43590_1 *)(v38)), ((struct class_146622850 *)(a2->f0x10_64)), *(uint64_u *)&local_78[24]);
                v37 = v37 + 1;
                v36 = v36 + 80;
            } while (v37 < a2->f0x36_16);
        }
        a2->f0xe2_8 = 1;
    }
    sub_14376a3e0(((struct s_14376a3e0_0 *)(local_b0)));
    return;
}

uint128_t class_146208150::sub_140e45360(struct s_14002eb40_35 *a2)
{
    void *v1, *v3, *v6;
    uint128_t v2, v4, v5, v7, v9, v10, v11, v18, v19, v20, v21, v22;
    float v8, v12, v13, v14, v15, v16, v17;

    v1 = ((char *)((void *)this)) + 48;
    v2 = *(uint128_t *)v1;
    v3 = ((char *)((void *)this)) + 64;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmin_x86_32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), v2), v2, 0, 1, 2, 7);
    *(uint128_t *)v3 = v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), v4);
    *(uint128_t *)v1 = v5;
    this->f0x4c_32 = (uint32_t)(v4 >> 96);
    v6 = ((char *)((void *)this)) + 32;
    v7 = *(uint128_t *)v6;
    v8 = this->f0x2c_f32;
    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = a2->f0x14_f32;
    v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12));
    v16 = f32_min_x86(as_f32(as_u32(v8) ^ 0x80000000), v15 - v14);
    v17 = f32_max_x86(v8, v15 + v14);
    v18 = (uint128_t)as_u32((v16 + v17) * 0.5f);
    v19 = (uint128_t)as_u32(f32_max_x86(0.001f, v15));
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = rcpps(v20);
    v22 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v9), v7), (uint128_t)as_u32((v17 - v16) * 0.5f), 0, 1, 2, 4);
    *(uint128_t *)v6 = v22;
    return v22;
}

void sub_140e45490(struct class_146501de0 *a1, struct s_140e45490_1 *a2, struct s_140e45490_2 *a3)
{
    void *v1, *v4, *v10, *v11, *v16, *v17, *v18, *v19, *v20, *v21, *v23, *v25, *v27, *v29, *v32, *v34,
        *v40;
    uint64_t v2, v9;
    struct s_140e45490_32 *v3;
    int64_t v5;
    int32_t v6;
    uint128_t v7, v13, v22, v24, v26, v28, v30, v31, v33, v41;
    uint32_t v8;
    struct s_140e45490_33 *v12;
    struct s_140e45490_34 *v14, *v15, *v39;
    float v35, v36, v37, v38;
    uint8_t v42;
    uint8_t local_68[16];

    sub_1406d9590(a1, a2, ((struct s_1406d9590_2 *)(a3)));
    if ((a1->f0x99_8 & 7) != 4) {
        if (sub_144e4c850(a1->f0x58_32, a1->f0x84_8) == 0) {
            v1 = ((char *)((void *)a2)) + 144;
            *(uint128_t *)v1 = v_shuffle32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)v1, 0, 1, 2, 7);
        }
        if ((uint8_t)sub_1451f9a70(a1->f0x50_64) != 0) {
            sub_141fcfe90(a1, a2, local_68);
        }
    } else {
        v2 = a1->f0x60_64;
        v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_149254a30));
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = 0;
        for (;;) {
            if (v3 == NULL) {
                v6 = 0;
            } else {
                v6 = v3->f0x14_32;
            }
            if (v5 >= v6) {
                v7 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                break;
            }
            v8 = *(uint32_u *)(v3->f0x18_64 + (v5 << 2));
            v9 = v8 == 0 ? (uint64_t)v8 : (uint64_t)v4 + v8;
            v10 = (void *)(v9 + 44);
            v11 = (void *)(v9 + 48);
            sub_1432ed8a0(*(uint32_u *)v10, ((void *)(*(uint64_u *)v11)), local_68);
            if (*(uint64_u *)local_68 == v2) {
                sub_1432ed8a0(*(uint32_u *)v10, ((void *)(*(uint64_u *)v11)), local_68);
                if (*(uint64_u *)local_68 != v2) {
                    v7 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
                    break;
                }
                v12 = ((struct s_1401ffbc0_0 *)(*(ptr_u *)(v9 + 16)));
                v13 = v12->f0x84_32;
                v7 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                VCALL(a2, 15)(a2, v12->f0x88_32, local_68);
                v14 = (struct s_140e45490_34 *)a2->f0x20_64;
                if (v14 != NULL) {
                    *(uint128_t *)local_68 = 0;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14, local_68)   != 0) {
                        VCALL(a2, 19)(a2, 62.831856f);
                        VCALL(a2, 18)(a2, 500.0f);
                        break;
                    }
                    if (v14->f0x10_8 != 6) {
                        VCALL(a2, 18)(a2, 500.0f);
                        break;
                    }
                    if (v14->f0x9a_16 != 1) {
                        VCALL(a2, 18)(a2, 500.0f);
                        break;
                    }
                    v15 = ((struct s_14002eb40_35 *)(*(ptr_u *)v14->f0x70_64));
                    if (v15 == NULL) {
                        VCALL(a2, 18)(a2, 500.0f);
                        break;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 6))(v15, local_68)   == 0) {
                        VCALL(a2, 18)(a2, 500.0f);
                        break;
                    }
                    VCALL(a2, 19)(a2, 62.831856f);
                }
                VCALL(a2, 18)(a2, 500.0f);
                break;
            }
            v5 = v5 + 1;
        }
        v16 = ((char *)((void *)a2)) + 112;
        *(uint128_t *)v16 = v_shuffle32x4(0, *(uint128_u *)v16, 0, 1, 2, 7);
        v17 = ((char *)((void *)a2)) + 128;
        *(uint128_t *)v17 = v_shuffle32x4(0, *(uint128_u *)v17, 0, 1, 2, 7);
        v18 = ((char *)((void *)a2)) + 144;
        *(uint128_t *)v18 = v_shuffle32x4(v7, *(uint128_u *)v18, 0, 1, 2, 7);
        v19 = ((char *)((void *)a2)) + 160;
        *(uint128_t *)v19 = v_shuffle32x4(u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a), *(uint128_u *)v19, 0, 1, 2, 7);
        v20 = ((char *)((void *)a2)) + 176;
        *(uint128_t *)v20 = v_shuffle32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v20, 0, 1, 2, 7);
        v21 = ((char *)((void *)a2)) + 192;
        *(uint128_t *)v21 = v_shuffle32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v21, 0, 1, 2, 7);
    }
    if (a3 == NULL) {
        return;
    }
    v22 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v22)) & 7) == 0) {
        v23 = ((char *)((void *)a2)) + 112;
        *(uint128_t *)v23 = v_shuffle32x4(v22, *(uint128_u *)v23, 0, 1, 2, 7);
    }
    v24 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v24)) & 7) == 0) {
        v25 = ((char *)((void *)a2)) + 128;
        *(uint128_t *)v25 = v_shuffle32x4(v24, *(uint128_u *)v25, 0, 1, 2, 7);
    }
    v26 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v26)) & 7) == 0) {
        v27 = ((char *)((void *)a2)) + 144;
        *(uint128_t *)v27 = v_shuffle32x4(v26, *(uint128_u *)v27, 0, 1, 2, 7);
    }
    v28 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v28)) & 7) == 0) {
        v29 = ((char *)((void *)a2)) + 160;
        *(uint128_t *)v29 = v_shuffle32x4(v28, *(uint128_u *)v29, 0, 1, 2, 7);
    }
    v30 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v31 = v_fcmp_ole32x4(0, v30);
    if ((~(uint8_t)movemask32x4(v31) & 7) == 0) {
        v32 = ((char *)((void *)a2)) + 176;
        *(uint128_t *)v32 = v_shuffle32x4(v30, *(uint128_u *)v32, 0, 1, 2, 7);
    }
    v33 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, v33)) & 7) == 0) {
        v34 = ((char *)((void *)a2)) + 192;
        *(uint128_t *)v34 = v_shuffle32x4(v33, *(uint128_u *)v34, 0, 1, 2, 7);
    }
    v35 = a3->f0x108_f32;
    if (v35 > 0.0f) {
        VCALL(a2, 18)(a2, v35, v31);
    }
    v36 = a3->f0x10c_f32;
    if (v36 > 0.0f) {
        VCALL(a2, 19)(a2, v36);
    }
    v37 = a3->f0xcc_f32;
    if (v37 != -999.0f) {
        a2->f0x6c_f32 = v37;
    }
    v38 = a3->f0xbc_f32;
    if (v38 == 0.0f) {
        return;
    }
    v39 = (struct s_140e45490_34 *)a2->f0x20_64;
    v40 = ((char *)((void *)a3)) + 176;
    v41 = *(uint128_t *)v40;
    v42 = v39->f0x10_8;
    if (v42 != 6) {
        if (__builtin_expect(!!(v42 != 4), 0)) {
            return;
        }
    } else {
        v39->f0x9d_8 = f32_to_i32_trunc(as_f32((uint32_t)v41) * 128.0f);
        v39->f0x9e_8 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)) * 128.0f);
        v39->f0x9f_8 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)) * 128.0f);
        if (v39->f0x9a_16 != 1) {
            return;
        }
        v39 = ((struct s_14002eb40_35 *)(*(ptr_u *)v39->f0x70_64));
        if (v39->f0x10_8 != 4) {
            return;
        }
        v41 = *(uint128_t *)v40;
    }
    v39->f0x101_8 = f32_to_i32_trunc(as_f32((uint32_t)v41) * 128.0f);
    v39->f0x102_8 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)) * 128.0f);
    v39->f0x103_8 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)) * 128.0f);
    return;
}

uint64_t sub_140e458e0(struct class_1465053a0 *a1)
{
    void *v1, *v9;
    struct s_14017dc60_0 *v2;
    struct class_146622850 *v3;
    uint32_t v4, v5, v7;
    struct s_140e458e0_33 *v6;
    uint128_t v8;
    uint16_t v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14017dc60_0 *)sub_143769df0(a1->f0x22c_32);
    v3 = (struct class_146622850 *)sub_144f97130(208);
    if (v3 == NULL) {
        v1 = (void *)v3;
    } else {
        v1 = (void *)((struct class_146622850 *)(v3))->ctor_2();
    }
    v4 = a1->f0x22c_32;
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v5 = *(uint32_u *)&g_14a9e88f8;
    if (v5 == 0) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v4 % v5) << 3));
    for (; v1 != NULL; v1 = ((void *)(*(uint64_u *)(((char *)(v1)) + 16)))) {
        if (*(uint32_u *)v1 != v4) continue;
        v6 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v1)) + 8)));
        if (v6 == NULL) break;
        v3->f0x28_64 = sub_141407de0(v6);
        v3->f0x30_64 = sub_143ba2a40(v6);
        v7 = v6->f0x20_32;
        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        sub_144f5b760(&local_78, &local_58, v7);
        v8 = v_fmul32x4(local_58, *(uint128_u *)(((char *)((void *)v6)) + 80));
        v3->vt->vf13(v3, v7);
        v9 = (void *)(uint64_t)v3->vt;
        local_68 = v8;
        ((struct class_146622850_vtbl *)v9)->vf14(v3, &local_68, 0xffff);
        v3->vt->vf15(v3, 1.0f);
        sub_143cae4e0(v3);
        v3->vt->vf19(v3, 25.132742f);
        sub_14542c750(((struct s_140007c20_0 *)(v3)), v2);
        sub_14017dc60(v2, 1);
        v10 = atomic_add16((uint64_t)&v3->f0x3a_16, 1);
        v1 = (void *)a1->vt->vf18(a1, v3);
        ((struct class_146208150 *)(a1))->sub_140e45360(((struct s_14002eb40_35 *)(v3->f0x20_64)));
        break;
    }
    return (uint64_t)v1;
}

void sub_140e45a60(void)
{
    sub_140e45a70(); return;
}

void sub_140e45a70(void)
{
    *(uint32_u *)&g_14856f200 = 0;
    *(uint32_u *)&g_14856f240 = 0;
    *(uint32_u *)&g_14856f280 = 0;
    *(uint32_u *)&g_14856f2c0 = 0;
    *(uint32_u *)&g_14856f300 = 0;
    *(uint32_u *)&g_14856f340 = 0;
    *(uint32_u *)&g_14856f380 = 0;
    *(uint32_u *)&g_14856f3c0 = 0;
    *(uint32_u *)&g_14856f400 = 0;
    *(uint32_u *)&g_14856f440 = 0;
    *(uint32_u *)&g_14856f480 = 0;
    *(uint32_u *)&g_14856f4c0 = 0;
    *(uint32_u *)&g_14856f500 = 0;
    *(uint32_u *)&g_14856f540 = 0;
    *(uint32_u *)&g_14856f580 = 0;
    *(uint32_u *)&g_14856f5c0 = 0;
    *(uint32_u *)&g_14856f600 = 0;
    *(uint32_u *)&g_14856f640 = 0;
    *(uint32_u *)&g_14856f680 = 0;
    *(uint32_u *)&g_14856f6c0 = 0;
    *(uint32_u *)&g_14856f700 = 0;
    *(uint32_u *)&g_14856f740 = 0;
    *(uint32_u *)&g_14856f780 = 0;
    *(uint32_u *)&g_14856f7c0 = 0;
    *(uint32_u *)&g_14856f800 = 0;
    *(uint32_u *)&g_14856f840 = 0;
    *(uint32_u *)&g_14856f880 = 0;
    *(uint32_u *)&g_14856f8c0 = 0;
    *(uint32_u *)&g_14856f900 = 0;
    *(uint32_u *)&g_14856f940 = 0;
    *(uint32_u *)&g_14856f980 = 0;
    *(uint32_u *)&g_14856f9c0 = 0;
    *(uint32_u *)&g_14856fa00 = 0;
    *(uint32_u *)&g_14856fa40 = 0;
    *(uint32_u *)&g_14856fa80 = 0;
    *(uint32_u *)&g_14856fac0 = 0;
    *(uint32_u *)&g_14856fb00 = 0;
    *(uint32_u *)&g_14856fb40 = 0;
    *(uint32_u *)&g_14856fb80 = 0;
    *(uint32_u *)&g_14856fbc0 = 0;
    *(uint32_u *)&g_14856fc00 = 0;
    *(uint32_u *)&g_14856fc40 = 0;
    *(uint32_u *)&g_14856fc80 = 0;
    *(uint32_u *)&g_14856fcc0 = 0;
    *(uint32_u *)&g_14856fd00 = 0;
    *(uint32_u *)&g_14856fd40 = 0;
    *(uint32_u *)&g_14856fd80 = 0;
    *(uint32_u *)&g_14856fdc0 = 0;
    *(uint32_u *)&g_14856fe00 = 0;
    *(uint32_u *)&g_14856fe40 = 0;
    *(uint32_u *)&g_14856fe80 = 0;
    *(uint32_u *)&g_14856fec0 = 0;
    *(uint32_u *)&g_14856ff00 = 0;
    *(uint32_u *)&g_14856ff40 = 0;
    *(uint32_u *)&g_14856ff80 = 0;
    *(uint32_u *)&g_14856ffc0 = 0;
    *(uint32_u *)&g_148570000 = 0;
    *(uint32_u *)&g_148570040 = 0;
    *(uint32_u *)&g_148570080 = 0;
    *(uint32_u *)&g_1485700c0 = 0;
    *(uint32_u *)&g_148570100 = 0;
    *(uint32_u *)&g_148570140 = 0;
    *(uint32_u *)&g_148570180 = 0;
    *(uint32_u *)&g_1485701c0 = 0;
    return;
}

void sub_140e45d00(struct s_140e45d00_0 *a1)
{
    uint64_t v1, v4;
    struct s_140e45d00_32 *v2;
    uint128_t v3;
    uint32_t v5;
    uint128_t local_28;

    v1 = sub_1402b5650(a1->f0x0_32);
    if (v1 != 0) {
        v2 = (struct s_140e45d00_32 *)sub_145180bd0(((void *)(v1)));
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) != 0) {
                v3 = a1->f0x20_32;
                v4 = (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x24_8;
                v5 = a1->f0x25_32;
                local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                sub_140e45d60(v2, &local_28, v3, v4, v5);
            }
        }
    }
    return;
}

void sub_140e45d60(void *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    float v8, v15;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a5;
    v2 = *(uint32_u *)&g_1499fecf8;
    v3 = *(uint32_u *)&g_1499fecfc;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        local_a8 = *(uint128_t *)a2;
        sub_140b2c100(((struct s_140025f40_2 *)(local_108)), ((struct s_140005a50_0 *)(&local_a8)));
        v4 = *(uint128_t *)local_108;
        if (((uint8_t)(v1 >> 16) & 1) != 0) {
            local_b8 = v4;
            local_c8 = *(uint128_t *)a2;
            sub_143628de0(local_108, &local_c8, &local_b8);
            v4 = *(uint128_t *)local_108;
        }
        a4 = (uint32_t)a4;
    } else {
        v5 = *(uint128_t *)a2;
        if (__builtin_expect(!!(((uint8_t)(v1 >> 16) & 1) == 0), 0)) {
            v6 = v_fadd32x4(v5, u128(0xbf000000bf000000, 0xbf000000bf000000));
            v7 = v_fmax_x86_32x4(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
            v8 = f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)));
            if (!(v8 > 0.01f)) {
                v4 = u128(0x3f0000003f000000, 0x3f000000);
            } else {
                v9 = (uint128_t)as_u32(v8 + v8);
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v11 = rcpps(v10);
                v4 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 1, 4, 4), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
        } else {
            v12 = v_fcmp_uge32x4(v5, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
            v4 = v_shuffle32x4(v12, v12, 0, 1, 4, 4);
        }
    }
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        v13 = atan2f(0.5f - as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) + -0.5f);
        v14 = sub_14073c0d0();
        v15 = 0.4f * as_f32((uint32_t)as_u128(sinf(v13))) / as_f32((uint32_t)v14);
        v16 = cosf(v13);
        v17 = insert128(0x3f000000, as_u32(0.5f - v15), 0, 32);
        v4 = v_shuffle32x4(v_shuffle32x4(v17, insert128(v16, as_u32(f32_fma(0.4f, as_f32((uint32_t)v16), 0.5f)), 0, 32), 0, 4, 2, 3), v17, 0, 1, 4, 4);
    }
    local_f8 = v4;
    v18 = v_sitof32x4(insert128((uint128_t)v2, v3, 32, 32));
    v19 = v_shuffle32x4(v18, v18, 0, 1, 4, 4);
    sub_140e460a0(local_108, &local_f8);
    *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] ^ 0x80000000;
    v20 = v_fmul32x4(v19, v_shuffle32x4(v4, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3));
    if ((v1 >> 24) & 1) {
        v21 = *(uint128_t *)local_108;
    } else {
        v22 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v19, v_fneg32x4(v20));
        v23 = v_fmul32x4(v22, v22);
        v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = rsqrtps(v25);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26)), 0x3f80000000000000);
    }
    local_d8 = v21;
    local_e8 = v20;
    sub_140e46080(((struct s_140cf3050_35 *)(((char *)(a1)) + 128)), &local_e8, &local_d8, ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32));
    return;
}

void sub_140e46080(struct s_140e46080_0 *a1, void *a2, void *a3, float a4)
{
    a1->f0x0_32 = 1;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a3;
    a1->f0x30_32 = as_u32(a4);
    return;
}

__regs_t sub_140e460a0(void *a1, void *a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v2, v9, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    uint32_t v3, v5, v14, v15, v16;
    uint64_t v4, v8, v18;
    float v6, v7, v10, v11, v12, v13, v17;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_28 = xmm8;
    local_38 = xmm7;
    local_48 = xmm6;
    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)v1)), 0)) {
        v3 = 0;
        v4 = v3;
    } else if (as_f32((uint32_t)v1) >= 0.999999f) {
        v5 = 1;
        v4 = v5;
    } else {
        if (__builtin_expect(!!(1e-6f >= as_f32((uint32_t)v2)), 1)) {
            v6 = as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v1) * 3.1415927f)));
            v7 = f32_min_x86(f32_max_x86(v6 + v6, 0.0f), 1.0f);
            v8 = __clobbered_rax;
            v9 = 0x3f80000000000000;
            goto L_b6;
        }
        if (as_f32((uint32_t)v2) >= 0.999999f) {
            v10 = as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v1) * 3.1415927f)));
            v7 = f32_min_x86(f32_max_x86(v10 + v10, 0.0f), 1.0f);
            v8 = __clobbered_rax;
            v9 = 0xbf80000000000000;
            goto L_b6;
        }
        v11 = 1.0f - as_f32((uint32_t)v1);
        v12 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
        v13 = f32_min_x86(v12, as_f32((uint32_t)v1));
        v14 = !(v13 > as_f32((uint32_t)v2)) ? (uint32_t)(as_f32((uint32_t)v1) > v12) : 2;
        v15 = !(f32_min_x86(as_f32((uint32_t)v2), v13) > v12) ? v14 : 3;
        if (v15 < 2) {
            v16 = v14;
            v4 = v16;
        } else {
            v2 = v1;
            v4 = v15;
        }
    }
    v17 = as_f32((uint32_t)as_u128(sinf(as_f32((uint32_t)v2) * 3.1415927f)));
    v18 = (uint32_t)v4;
    v7 = f32_min_x86(f32_max_x86(v17 + v17, 0.0f), 1.0f);
    v8 = *(int32_u *)(g_146758c74 + (v18 << 2)) + (uint64_t)g_146758c74;
    switch (v18) {
    case 0:
        v9 = u128(0x3f8000003f800000, 0x3f800000);
        break;
    case 1:
        v9 = u128(0xbf800000bf800000, 0xbf800000);
        break;
    case 2:
        v9 = 0x3f80000000000000;
        break;
    case 3:
        v9 = 0xbf80000000000000;
        break;
    default:
        __indirect_jump(__undef64(),   v8,   g_146758c74,   a1,   v4);
    }
L_b6:
    v19 = v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
    v20 = (uint128_t)as_u32(v7 * 0.9f);
    v21 = v_fmul32x4(v19, v19);
    v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = rsqrtps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v19), 0x3f80000000000000);
    v26 = v_fmuladd32x4(v_fsub32x4(v9, v25), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v25);
    v27 = v_fmul32x4(v26, v26);
    v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rsqrtps(v29);
    v31 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f80000000000000);
    *(uint128_t *)a1 = v31;
    return __regs(  v8,   v31);
}

uint64_t class_14634f770::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_140e462c0_33 *v2;
    struct s_140e462c0_32 *v3;
    struct s_145224ba0_1 *v6;
    struct s_140e464a0_0 *v7;
    struct s_140e462c0_34 *v8;
    uint64_t v9;
    uint8_t local_128[21];
    uint8_t local_110[56];
    uint8_t local_d8[29];
    uint8_t local_b8[21];
    uint8_t local_a0[32];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140e462c0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_145224ba0_1 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (__builtin_expect(!!(v2 == NULL || v6 == NULL), 0)) {
        return (uint64_t)v6;
    }
    v7 = (struct s_140e464a0_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        return (uint64_t)v7;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_128)));
    *(uint64_u *)local_d8 = 0x3f00000000000000;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint32_u *)&local_110[48] = 0x40400000;
    *(uint8_t *)&local_d8[16] = 0;
    sub_145118560(((struct s_1401013c0_1 *)(local_128)));
    *(uint64_u *)&local_110[40] = 0x3f33333341700000;
    *(uint64_u *)&local_110[48] = 0x3f80000040400000;
    *(uint16_u *)&local_d8[16] = 256;
    *(uint8_t *)&local_d8[18] = 0;
    *(uint8_t *)&local_d8[28] = 1;
    *(uint64_u *)&local_d8[20] = 0x3f33333300000000;
    v8 = (struct s_140e462c0_34 *)this->f0x8_64;
    if (v8 != NULL) {
        if ((void *)local_d8 != v8) {
            *(uint64_u *)local_d8 = v8->f0x0_64;
            *(uint64_u *)&local_d8[8] = v8->f0x8_64;
        }
        *(uint32_u *)&local_110[48] = 0x40400000;
        *(uint8_t *)&local_d8[16] = 1;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_b8)), v6);
    v9 = *(uint64_u *)&local_b8[13];
    *(uint128_t *)local_128 = *(uint128_t *)local_b8;
    *(uint64_u *)&local_128[13] = v9;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_110)), ((struct s_1400028d0_0 *)(local_a0)));
    *(uint64_u *)&local_110[24] = *(uint64_u *)&local_a0[24];
    *(uint8_t *)&local_d8[17] = this->f0x14_8;
    *(uint64_u *)&local_d8[20] = 0x3f66666600000000;
    *(uint8_t *)&local_d8[28] = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor_5();
    v6 = (struct s_145224ba0_1 *)sub_140e464a0(v7, ((struct s_1404e9720_34 *)(local_128)), ((struct class_1461bf888 *)(local_b8)));
    return (uint64_t)v6;
}

uint64_t sub_140e464a0(struct s_140e464a0_0 *a1, struct s_140e465c0_1 *a2, struct s_140e464a0_2 *a3)
{
    struct s_140e466e0_0 *v1;
    uint32_t v2, v5;
    struct s_140e464a0_32 *v3;
    uint64_t v4;
    uint8_t local_c0[68];

    v1 = (struct s_140e466e0_0 *)sub_14529f360(a1, a3->f0x88_8 & 1);
    sub_140e465c0(v1, a2, a3);
    v2 = a3->f0x40_32;
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(v2, a3->f0x58_32) != 0), 0)) {
        sub_1408b2e60(v1, ((struct class_1461bf888 *)(local_c0)));
        v3 = (struct s_140e464a0_32 *)sub_1406d3bd0(*(uint32_u *)&local_c0[64], v2);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_140e464a0_32 *)sub_140e46580(v1, a3);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140e464a0_32 *)sub_140a69640(a1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_1411e5b70(((struct s_1411e5b70_0 *)(((char *)((void *)v3)) + 2400)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1411e5b70_2 *)(a2)));
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = *(uint32_u *)&g_14abbef40;
    v3->f0x5d0_32 = v5;
    v3->f0x5d4_32 = 0;
    v3->f0x5d8_8 = 1;
    a1->f0x10_8 = a1->f0x10_8 | 1;
    return v5;
}

int8_t sub_140e46580(struct s_140e466e0_0 *a1, struct s_140e46580_1 *a2)
{
    struct s_145418c80_0 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_145418c80_0 *)sub_140e466e0(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)sub_145418c80(v1, a2->f0x58_32, a2->f0x70_32);
        if (v2 != NULL) {
            v3 = VCALL(v2, 8)(v2);
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_140e465c0(struct s_140e466e0_0 *a1, struct s_140e465c0_1 *a2, struct s_140e465c0_2 *a3)
{
    struct s_145418c80_0 *v1;
    int64_t v2, v4, v5, v6, v7;
    void *v3;
    uint8_t local_a8[21];
    uint8_t local_90[85];

    v1 = (struct s_145418c80_0 *)sub_140e466e0(a1, a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145418c80_0 *)sub_145418c80(v1, a3->f0x58_32, a3->f0x70_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = VCALL(v1, 8)(v1);
    if ((uint8_t)v2 != 0) {
        sub_145072400(((struct s_1400ff690_0 *)(local_a8)), a2);
        v3 = ((char *)((void *)v1)) + 992;
        *(uint128_t *)&local_90[40] = *(uint128_t *)(((char *)((void *)a2)) + 64);
        v4 = a2->f0x50_64;
        *(uint64_u *)&local_90[56] = v4;
        v5 = a2->f0x58_64;
        *(uint64_u *)&local_90[64] = v5;
        v6 = a2->f0x60_64;
        *(uint64_u *)&local_90[77] = a2->f0x65_64;
        *(uint64_u *)&local_90[72] = v6;
        *(uint64_u *)(((char *)((void *)v1)) + 1005) = *(uint64_u *)&local_a8[13];
        *(uint128_t *)v3 = *(uint128_t *)local_a8;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 1016)), ((struct s_1400028d0_0 *)(local_90)));
        *(uint64_u *)(((char *)((void *)v1)) + 1040) = *(uint64_u *)&local_90[24];
        *(uint128_t *)(((char *)((void *)v1)) + 1056) = *(uint128_t *)&local_90[40];
        if ((void *)v3 != local_a8) {
            *(uint128_u *)(((char *)((void *)v1)) + 1072) = v_shuffle64x2((uint128_t)v4, (uint128_t)v5, 0, 2);
        }
        v7 = *(uint64_u *)&local_90[72];
        *(uint64_u *)(((char *)((void *)v1)) + 1093) = *(uint64_u *)&local_90[77];
        *(uint64_u *)(((char *)((void *)v1)) + 1088) = v7;
        v1 = (struct s_145418c80_0 *)v7;
    } else {
        v1 = (struct s_145418c80_0 *)v2;
    }
    return (uint64_t)v1;
}

void *sub_140e466e0(struct s_140e466e0_0 *a1, struct s_140e466e0_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1451565c0(a2->f0x40_32, a2->f0x58_32) != 0), 0)) {
        return sub_145418c40(((struct s_145418cb0_0 *)(a1)), a2);
    }
    return (void *)(a1->f0x480_8 != 0 ? (uint64_t)a1 + 104 : 0);
}

struct class_1465007f0 *class_1465007f0::ctor(struct s_1400016d0_33 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    struct class_1465007f0 *self = this;
    uint32_t v1, v20, v21, v22, v23;
    int64_t v2, v13, v19, v30;
    uint8_t v3, v4, v11;
    v256_t v5;
    void *v6, *v7, *v9, *v24, *v32, *v59;
    struct s_140e46730_32 *v8;
    struct s_140e46730_33 *v10;
    struct s_140e46730_36 *v12;
    struct s_140e46730_39 *v14;
    int16_t v15, v17;
    int64_t v16;
    struct s_140e46730_40 *v18;
    uint128_t v25, v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    struct s_140e46730_37 *v60;
    struct s_140e46730_38 *v61;
    float v62;
    uint8_t local_264[12];
    uint8_t local_258[360];

    v1 = a6;
    v2 = a5;
    v3 = a8;
    v4 = a7;
    ((struct class_1465004b0 *)((struct class_1465004b0 *)self))->ctor(17, a3, 0);
    v5 = *(v256_t *)&g_146173160;
    self->vt = ((struct class_1465007f0_vtbl *)((void *)&g_1465007f0));
    v6 = ((char *)((void *)self)) + 32;
    *(uint64_u *)v6 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x7f7fffff7f7fffff;
    v7 = ((char *)((void *)self)) + 48;
    *(uint64_u *)v7 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v7)) + 8) = 0xff7fffffff7fffff;
    self->f0x190_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 408) = v5;
    *(uint128_u *)(((char *)((void *)self)) + 440) = 0;
    self->f0x1c8_64 = 0;
    self->f0x1d0_32 = 0x3f800000;
    self->f0x214_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 468) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 500) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 368) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 380) = 0;
    self->f0x40_16 = 0xffff;
    *(uint64_u *)(((char *)((void *)self)) + 80) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 88) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 96) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 104) = 0xff7fffffff7fffff;
    self->f0x70_32 = 0;
    self->f0x78_32 = *(uint32_u *)&g_148f23598;
    self->f0x7c_32 = *(uint32_u *)&g_148f2359c;
    *(v256_u *)&self->f0x88_32 = *(v256_t *)&g_146173180;
    *(uint128_t *)(((char *)((void *)self)) + 192) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 168) = 0;
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 336) = v256(0, 0, 0, 0);
    self->f0x75_8 = v4;
    self->f0x76_8 = v3;
    self->f0x220_64 = 0;
    self->f0x228_8 = 1;
    self->f0x229_8 = v4;
    self->f0x22a_8 = 0;
    self->f0x84_8 = 0;
    v8 = ((struct s_140e46730_32 *)(*(ptr_u *)(*(uint64_u *)a4 + (v2 << 3))));
    v9 = (void *)v8->f0x18_64;
    v10 = ((struct s_140e46730_33 *)(*(ptr_u *)(v8->f0x8_64 + ((uint64_t)v1 << 3))));
    *(uint128_t *)v6 = *(uint128_t *)v9;
    *(uint128_t *)v7 = *(uint128_t *)(((char *)(v9)) + 16);
    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->ctor(((struct s_14098c0e0_32 *)(v10->f0x8_64)));
    v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_258[352] + 64) + 280);
    v12 = (struct s_140e46730_36 *)sub_144e258f0(a2);
    self->f0x74_8 = v12 == NULL;
    if (v11 != 0) {
        v13 = v8->f0x18_64 + ((v8->f0x36_16 > 1 ? (int64_t)(int32_t)(v1 + 1) : 0) << 5);
        *(uint128_t *)v6 = *(uint128_t *)v13;
        *(uint128_t *)v7 = *(uint128_t *)(v13 + 16);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v14 = (struct s_140e46730_39 *)v12->f0x1a8_64;
            v15 = v14->f0x34_16;
            *(ptr_u *)&local_264[4] = v14;
            if (v15 >= 1) {
                v16 = 0;
                v17 = v15;
                do {
                    v18 = ((struct s_140e46730_40 *)(*(ptr_u *)&local_264[4]));
                    v19 = sub_141b9b270(((struct s_14002cb00_35 *)(*(uint64_u *)(v18->f0x18_64 + 24))), *(uint32_u *)(v18->f0x20_64 + v16 * 112 + 8));
                    v20 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_258[352] + 64) + 312);
                    if (v20 < 1024) goto continue_b15;
                    v21 = v20 >> 10;
                    v22 = 0;
                    do {
                        ((struct class_1465f4440 *)(local_258))->sub_140e46d10(local_264, v22);
                        if (__builtin_expect(!!((uint32_t)v19 == *(uint8_t *)local_264), 0)) {
                            self->f0x40_16 = v16;
                        }
                        v23 = v22 + 1;
                        v22 = v23;
                    } while (v21 != v22);
                    v17 = *(uint16_u *)(*(uint64_u *)&local_264[4] + 52);
                continue_b15:
                    v16 = v16 + 1;
                } while (v16 < v17);
            }
        }
    }
    v24 = (void *)a2->f0x38_64;
    if (v24 != NULL && self->f0x74_8 == 0) {
        v25 = *(uint128_t *)(((char *)(v24)) + 128);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v29 = v_fround_rtz32x4(v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28)));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v24)) + 112), 4, 5, 6, 3);
        v32 = ((char *)(v24)) + 80;
        v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
        v34 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v24)) + 96), 4, 5, 6, 3);
    } else {
        v31 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v32 = ((char *)((void *)a2)) + 64;
        v33 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v34 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    }
    v35 = *(uint128_t *)v32;
    v36 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = *(uint32_u *)v32;
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 208) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000))), v39, v_fneg32x4(v39)), v31);
    *(uint128_t *)(((char *)((void *)self)) + 224) = v33;
    v42 = v_shuffle32x4(v31, v_shuffle32x4(v35, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
    v44 = v_fadd32x4(v43, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
    v45 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 1, 2, 7));
    v46 = rsqrtps(v45);
    v47 = v_shuffle32x4(v_shuffle32x4(v34, v31, 4, 5, 2, 3), v35, 2, 0, 5, 4);
    v48 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v49 = v_shuffle32x4(v_shuffle32x4(v35, v34, 4, 5, 2, 3), v31, 0, 5, 2, 3);
    v50 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
    v51 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
    v52 = v_fadd32x4(v47, v51);
    v53 = v_fsub32x4(v47, v51);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v55 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
    v56 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
    v57 = (uint32_t)v54;
    v58 = (uint32_t)v_fcmp_olt32x4(0, v44);
    *(uint128_t *)(((char *)((void *)self)) + 240) = v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v41, v50) & v_fcmp_olt32x4(v48, v50), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v41, v48), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v45, 4, 1, 2, 3), v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
    v59 = (void *)sub_144e3bfa0(a2);
    v60 = (struct s_140e46730_37 *)sub_144e8f430(v59, *(uint32_u *)&g_148fe1014);
    if (v60 != NULL) {
        self->f0x12c_32 = v60->f0x8_32;
    }
    v61 = (struct s_140e46730_38 *)sub_1450da490(a2->f0x9c_32);
    if (v61 != NULL) {
        v62 = v61->f0x1388_f32;
        if (v62 >= 0.0f) {
            self->f0x88_f32 = v62;
            self->f0x8c_f32 = v62;
            self->f0x90_32 = 0;
        }
    }
    self->f0x80_32 = self->f0x88_32;
    ((struct class_1465f4440 *)((struct class_1465f4440 *)local_258))->dtor();
    return self;
}

void class_1465f4440::sub_140e46d10(void *a2, uint32_t a3)
{
    struct s_140e46d10_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e46d10_32 *)this->vt->vf7(this);
    v2 = this->vt->vf5(this, 20);
    *(uint32_u *)a2 = *(uint32_u *)(v2 + v1->f0xe4_8 * a3);
    return;
}

int8_t sub_140e46d50(void)
{
    sub_140e46d60();
    return 1;
}

void sub_140e46d60(void)
{
    uint32_t v1, v2, v4, v7, v14, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    int32_t v5, v19;
    int64_t v6, v26, v28, v30, v31, v32;
    uint64_t v8, v10, v12, v16, v17, v22;
    struct s_140e46d60_32 *v9;
    void *v11, *v13, *v15;
    struct s_140e46d60_33 *v18;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149f13f08;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149f13f08, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14aabed74;
            v5 = v4 - 1;
            if (v5 < 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08))); return;
            }
            v6 = (uint32_t)v5;
            v7 = v4;
            for (;;) {
                v8 = (v6 << 3) + (uint64_t)g_14aabed78;
                v9 = ((struct s_14079a280_33 *)(*(ptr_u *)v8));
                if (v9 == NULL) goto continue_b34;
                if (v9->f0x2041_8 != 0) goto continue_b34;
                if (v9->f0x2040_8 == 1 && v9->f0x2038_32 - 5 <= 1) {
                    v10 = sub_14156cc80(((struct s_140003340_34 *)(v9->f0x2018_64)));
                    if (v9->f0x4_32 != 0) {
                        v11 = ((char *)((void *)v9)) + 68;
                        v12 = 0;
                        do {
                            v13 = ((char *)(v11)) - 4;
                            if ((uint32_t)v10 != (uint32_t)sub_1425ab4c0(*(uint32_u *)v13, *(uint32_u *)v11)) goto L_b33;
                            if ((uint8_t)sub_1425ab480(*(uint32_u *)v13, *(uint32_u *)v11) == 0) goto L_b33;
                            v12 = v12 + 1;
                            v11 = ((char *)(v11)) + 64;
                        } while (v12 < v9->f0x4_32);
                    }
                    v14 = *(uint32_u *)&g_149e52164;
                    if (v14 != 0) {
                        v15 = *(ptr_u *)&g_149e52168;
                        v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                        v17 = 0;
                        do {
                            if ((uint32_t)v10 == *(uint32_u *)(((char *)(v15)) + v17 + 4)) goto L_b33;
                            v17 = v17 + 24;
                        } while (v16 != v17);
                    }
                    sub_144848a10(v9);
                    sub_144848a20(v9);
                }
            L_b33:
                if (v9->f0x200c_32 != 0) goto continue_b34;
                v18 = (struct s_140e46d60_33 *)v9->f0x2018_64;
                if (v18 == NULL) goto continue_b34;
                if (v18->f0x8_32 != 1 || (v19 = v9->f0x2038_32, ((v19 < 5) & (v19 != 1)) != 0)) goto continue_b34;
                sub_1416f2b60(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 72);
                *(uint64_u *)v8 = 0;
                v20 = *(uint32_u *)&g_14aabed74;
                v21 = v20 - 1;
                if (v20 != v7) {
                    *(uint64_u *)v8 = *(uint64_u *)(g_14aabed78 + ((uint64_t)v21 << 3));
                }
                *(uint32_u *)&g_14aabed74 = v21;
            continue_b34:
                if (v6 > 0) {
                    v7 = v6;
                    v6 = v6 - 1;
                } else {
                    break;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_149f13f08))); return;
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)&g_149f13f08, v1, v1 + 0x10000);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = *(uint64_u *)&g_149f13f18;
            v27 = v25;
            for (;;) {
                if (__builtin_expect(!!(v26 < 4294967296), 0)) {
                    pause();
                    v26 = *(uint64_u *)&g_149f13f18;
                } else {
                    v28 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b17;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = *(uint64_u *)&g_149f13f18;
        do {
            local_40 = v31;
            for (; v31 <= 4294967295; v31 = local_40) {
                if ((uint8_t)sub_140006180(&g_149f13f18, 1, &local_40) != 0) goto L_b17;
            }
            v32 = atomic_cas64((uint64_t)&g_149f13f18, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_40 != (uint64_t)v31);
    L_b17:
        v1 = v22;
    }
}

uint64_t sub_140e46fe0(void)
{
    return ((uint64_t)(sub_140e46ff0()));
}

struct class_14659e650 *sub_140e46ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df5e50));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df5e50)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

int32_t class_1463c1270::vf27(int32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140e470f0(this, (uint32_t)a2, a3);
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 != 2) {
            if (a3 == 0) {
                sub_140e48230(((struct s_1404853b0_0 *)(((char *)((void *)this)) + 584)));
            }
        } else {
            sub_140e47fc0(((struct s_1404853b0_0 *)(((char *)((void *)this)) + 584)));
        }
    } else if ((int32_t)(this->f0xd0_32 << 7) >> 25 == a2) {
        sub_140e475e0(((struct s_1404853b0_0 *)(((char *)((void *)this)) + 584)));
    }
    sub_140e47090(this, (uint32_t)a2, a3);
    return v1;
}

void sub_140e47090(struct class_1463c1270 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14020c520_0 *v1;

    v1 = (struct s_14020c520_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x3c8_64 == 0) {
        return;
    }
    if ((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25) == a2 && a2 != 0 && a3 == 1) {
        sub_14020c520(v1); return;
    }
    return;
}

int32_t sub_140e470f0(struct class_1463c1270 *a1, int32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_140e471f0(a1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_140e47f10(a1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140e471b0(*(uint32_u *)(a1->f0x10_64 + 156));
            return 0;
        }
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (a3 == 2) {
                sub_140e471a0(a1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_140e48420(a1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140e47ec0(a1);
            return 0;
        }
        if (a2 != 2) {
            return 1;
        }
        if (a3 == 1) {
            sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
            sub_144ecf9b0();
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x20;
    return 0;
}

void sub_140e471a0(struct class_1463c1270 *a1)
{
    a1->f0x52c_8 = a1->f0x52c_8 & 0xf7;
    return;
}

void sub_140e471b0(uint32_t a1)
{
    struct s_140e471b0_32 *v1;
    struct s_14049c360_0 *v2;
    uint32_t local_14;

    v1 = (struct s_140e471b0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14049c360_0 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            sub_140ad0590(v2, &local_14);
            sub_14049c360(v2, local_14);
        }
    }
    return;
}

void sub_140e471f0(struct class_1463c1270 *a1)
{
    uint64_t v1, v9;
    struct s_140e471f0_33 *v2;
    struct s_140e471f0_35 *v3;
    struct s_140c892f0_0 *v4, *v8;
    uint8_t v5;
    struct s_140e474a0_0 *v6;
    struct s_140e471f0_34 *v7;
    uint32_t v10;
    uint8_t local_70[8];
    uint8_t local_68[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_140e471f0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (__builtin_expect(!!((a1->f0xca_8 & 1) != 0 && a1->f0x68_32 != 0), 0)) {
        v3 = (struct s_140e471f0_35 *)a1->f0x20_64;
        if (v3 != NULL && (v3->f0x220_64 != 0 || (v3->f0x1ec_8 & 4) != 0)) {
            if (v2->f0x16f0_32 != 0xec17e58) {
                sub_140315750(((struct s_14014bcc0_33 *)(v2->f0x6e68_64)), 0xb65cba9d, 0);
            }
            v4 = (struct s_140c892f0_0 *)v2->f0x6e68_64;
            if (v4 != NULL) {
                sub_140ad0590(v4, local_68);
                if (*(uint32_u *)local_68 == 0x62d04e19) {
                    sub_14571b030(a1);
                    sub_140c892f0(v4, 0x62d04e19);
                }
            }
            sub_140e48a40(*(uint32_u *)v1);
            sub_140c30db0(v3);
            *(uint128_u *)(((char *)((void *)v3)) + 536) = 0;
            sub_140888f20(v2);
            goto L_b2;
        }
    }
    if (v2 == NULL) {
        v5 = 1;
        goto L_b5;
    }
L_b2:
    v6 = (struct s_140e474a0_0 *)v2->f0x6e70_64;
    if (v6 != NULL) {
        if ((uint8_t)sub_140e474a0(v6) != 0) {
            sub_140e47090(a1, 1, 1);
        }
    }
    v5 = 0;
L_b5:
    v7 = (struct s_140e471f0_34 *)a1->f0x3b8_64;
    if (v7 != NULL) {
        if (__builtin_expect(!!(v7->f0x24_8 == 0), 1)) {
            sub_144ecf9b0(); return;
        }
    } else if (a1->f0x3c8_64 == 0) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v8 = (struct s_140c892f0_0 *)v2->f0x6e68_64;
        if (v8 != NULL) {
            sub_140ad0590(v8, local_68);
            if (*(uint32_u *)local_68 == 0x62d04e19) {
                if (v2->f0x1bd0_32 == 8) {
                    *(uint128_t *)local_68 = 0;
                    *(uint64_u *)&local_68[16] = 0xbf800000;
                    *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_68[32] = 0xff7fffff;
                    *(uint64_u *)&local_68[40] = 0;
                    sub_14088a500(((char *)((void *)v2)) + 7120, local_68);
                    *(uint8_t *)&local_68[44] = *(uint8_t *)&local_68[44] | 8;
                    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_70)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
                    *(float_u *)&local_68[32] = *(float_u *)&local_70[4] * 0.33333334f;
                    sub_1416a3b50(*(uint32_u *)v1, local_68);
                    sub_144ecf9b0(); return;
                }
                if ((a1->f0xc1_8 & 0x10) != 0 || (a1->f0xca_8 & 1) != 0) {
                    v9 = sub_14571b030(a1);
                    sub_140c892f0(v8, 0x62d04e19);
                    if ((uint8_t)v9 != 0) {
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
    }
    v10 = v2->f0x16f0_32;
    if (v10 == 0xee717723) {
        sub_144ecf9b0(); return;
    }
    if (v10 != 0xec17e58) {
        sub_140e48650(a1, *(uint32_u *)v1);
        sub_144ecf9b0(); return;
    }
    sub_140e47f60(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x428_64);
    sub_140568550(a1);
    sub_144ecf9b0(); return;
}

uint64_t sub_140e474a0(struct s_140e474a0_0 *a1)
{
    struct s_140e474f0_0 *v1;
    void *v2;

    v1 = (struct s_140e474f0_0 *)a1->f0x48_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(sub_140e474f0(v1, 0) != 0), 0)) {
            v2 = (void *)sub_140e474f0(((struct s_1401bcff0_0 *)(a1->f0x48_64)), 0);
            return VCALL(v2, 27)(v2);
        }
    }
    return 0;
}

void *sub_140e474f0(struct s_140e474f0_0 *a1, void *a2)
{
    void *v1;
    struct s_140e474f0_32 *v2, *v3, *v4;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return (void *)a1->f0xe8_64;
    }
    v1 = ((char *)((void *)a1)) + 208;
    if ((uint8_t)sub_14080b320(((struct s_14020cfc0_34 *)(v1)), ((uint64_t)(a2))) != 0) {
        return (void *)a1->f0xe8_64;
    }
    v2 = (struct s_140e474f0_32 *)a1->f0xf8_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xb5fa487a)   != 0) {
            v3 = (struct s_140e474f0_32 *)a1->f0xf8_64;
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0xb5fa487a)   != 0 ? v3 : NULL;
            return ((void *)(sub_140e47580(v4->f0x2c_32, ((void *)(v4->f0x30_64)), ((uint64_t)(a2)))));
        }
    }
    return NULL;
}

uint64_t sub_140e47580(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    struct s_140e47580_32 *v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_14020cfc0_34 *)(*(ptr_u *)(((char *)(a2)) + v3)));
            if (v4 == NULL) goto continue_b4;
            if ((uint8_t)sub_14080b320(v4, a3) != 0) {
                return v4->f0x18_64;
            }
        continue_b4:
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = 0;
    }
    return v1;
}

void sub_140e475e0(struct s_140e475e0_0 *a1)
{
    struct s_140e475e0_32 *v1;
    uint64_t v2, v3, v6, v8, v11, v12, v13, v14;
    int32_t v4;
    uint32_t v5, v9;
    struct s_140e475e0_33 *v7;
    struct s_140e475e0_34 *v10;
    uint8_t local_4c[12];

    v1 = (struct s_140e475e0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xa0_8 == 0) {
        v2 = a1->f0x98_64;
        if (v2 != 0) {
            v3 = a1->f0x90_64;
            if (v3 == 0) {
                ((fn_t)v2)(1); return;
            }
            ((fn_t)v2)(v3, 1); return;
        }
    } else {
        v4 = a1->f0x4_32;
        if (v4 >= 1) {
            v5 = (int32_t)(v1->f0xd0_32 << 7) >> 25;
            v6 = 0;
            do {
                v7 = ((struct s_140e475e0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v6 << 3) + 8)));
                if (v7 == NULL) goto continue_b18;
                if (v7->f0x8_32 == -1) goto continue_b18;
                if (v7->f0xc_32 == 30) goto continue_b18;
                if (v7->f0x18_64 == 0) goto continue_b18;
                v8 = sub_140e478c0(a1, v7);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, v5, (uint32_t)((int32_t)(*(uint32_u *)(a1->f0x88_64 + 208) << 21) >> 21))   == 0) {
                    if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
                        sub_143623280(a1, v7);
                    }
                } else {
                    *(uint64_u *)local_4c = 0x3e000000;
                    *(uint32_u *)&local_4c[8] = 0;
                    if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
                        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 7))(v7)   != 2), 1)) {
                            v9 = 0;
                        } else {
                            VCALL(v7, 8)(v7, 3, local_4c);
                            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v7->f0x8_32 << 2) + 104) = 30;
                            v9 = 2;
                        }
                    } else {
                        if ((uint8_t)sub_140e479d0(a1, v7->f0x8_32, v7->f0xc_32) != 0) {
                            VCALL(v7, 8)(v7, 0, local_4c);
                            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v7->f0x8_32 << 2) + 104) = 30;
                            v9 = 2;
                        } else {
                            v9 = 0;
                        }
                        v10 = (struct s_140e475e0_34 *)sub_140e47a30(a1, v7, 0);
                        if (v10 == NULL) goto continue_b18;
                        if (v10->f0x8_32 == -1) goto continue_b18;
                        if (v10->f0xc_32 == 30 || v10->f0x18_64 == 0) goto continue_b18;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   != 0) {
                            if (v10->f0xc_32 != v7->f0xc_32) {
                                VCALL(v10, 8)(v10, 1, local_4c);
                                v11 = (int32_t)v7->f0x8_32;
                                *(uint32_u *)(((char *)((void *)a1)) + (v11 << 2) + 104) = 30;
                                v9 = 2;
                            } else {
                                v11 = v7->f0x8_32;
                            }
                            v12 = VCALL(v7, 6)(v7, v11, local_4c);
                            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v7->f0x8_32 << 2) + 104) = v12;
                            sub_143622f90(a1, v7);
                            v9 = ((uint64_t)(v9 == 2) << 1) + 1;
                        }
                    }
                    sub_140e47ad0(((void *)(a1->f0x88_64)), v7->f0x8_32, ((struct s_140005a50_0 *)(local_4c)), v9);
                }
            continue_b18:
                v6 = v6 + 1;
            } while ((uint64_t)v4 != v6);
        }
        v13 = a1->f0x98_64;
        if (v13 != 0) {
            v14 = a1->f0x90_64;
            if (v14 == 0) {
                ((fn_t)v13)(1);
            } else {
                ((fn_t)v13)(v14, 1);
            }
        }
    }
    return;
}

int8_t class_146337cc0__vf3(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return (a2 != 0) & (a3 == 268);
}

int32_t sub_140e478c0(struct s_140e478c0_0 *a1, struct s_140e478c0_1 *a2)
{
    int32_t v1;
    struct s_140e478c0_32 *v2;
    uint32_t v3, v4;

    v1 = a2->f0x8_32;
    v2 = (struct s_140e478c0_32 *)sub_140e47920(((struct s_140e475e0_32 *)(a1->f0x88_64)), (uint32_t)(v1 + 1), 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = a2->f0xc_32;
        if (__builtin_expect(!!(v3 == *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2) + 104)), 0)) {
            if (__builtin_expect(!!((uint32_t)((int32_t)(v2->f0xd0_32 << 21) >> 21) == v3), 0)) {
                return 1;
            }
        }
        v4 = 0;
    } else {
        v4 = 0;
    }
    return v4;
}

void *sub_140e47920(struct s_140e47920_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1->f0xb8_32 > (uint32_t)a2), 0)) {
        v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 3) + 112);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return v1;
        }
    }
    v2 = a2 * 3;
    if (((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(v2 >> 4) << 1) + 202) >> (v2 & 0xf)) & 1 || (a3 != 0 && (v3 = v2 + 1, !(((uint32_t)*(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)(v3 >> 4) << 1) + 202) >> (v3 & 0xf)) & 1))) || a1->f0x68_32 <= (uint32_t)a2) {
        return NULL;
    }
    return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 3) + 32);
}

int8_t class_146337cc0::vf2()
{
    uint32_t v1;
    struct s_140e47990_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_14096f750(((struct s_140217560_33 *)(this->f0x18_64))))) + 156);
    v2 = (struct s_140e47990_33 *)sub_144d9f7c0(v1);
    if ((int32_t)v2->f0x1f40_32 <= 17) {
        if (v2->f0x1f6c_8 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140e479d0(struct s_140e479d0_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_140e479d0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_140e479d0_33 *v3;

    if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 2) + 104) != a3), 1)) {
        return 0;
    }
    v1 = (struct s_140e479d0_32 *)a1->f0x88_64;
    v2 = a2 + 1;
    if (v1->f0x68_32 > v2) {
        v3 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 32)));
        if (v3 != NULL) {
            v4 = v2 * 3;
            if (!(((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)(v4 >> 4) << 1) + 202) >> (v4 & 0xf)) & 1)) {
                return 0;
            }
            v5 = (int32_t)(v3->f0xd0_32 << 21) >> 21;
            if (v5 != a3) {
                return 0;
            }
            v1 = (struct s_140e479d0_32 *)(uint64_t)v5;
        }
    }
    return 1;
}

void *sub_140e47a30(struct s_140e47a30_0 *a1, struct s_140e47a30_1 *a2, uint8_t a3)
{
    uint32_t v1, v4;
    struct s_140e47a30_32 *v2;
    struct s_140e47a30_33 *v3;
    int32_t v5, v6;

    v1 = a2->f0x8_32;
    v2 = (struct s_140e47a30_32 *)sub_140e47920(((struct s_140e475e0_32 *)(a1->f0x88_64)), v1 + 1, a3);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140e47a30_33 *)sub_140e47e90(a1, v1, (uint32_t)((int32_t)(v2->f0xd0_32 << 21) >> 21));
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            a2 = NULL;
            return (void *)a2;
        }
        v4 = v3->f0xc_32;
        if (((v4 == 30) | (v3->f0x8_32 == -1)) == 0 && v3->f0x18_64 != 0 && v4 != a2->f0xc_32) {
            v5 = v3->f0x10_32;
            v6 = a2->f0x10_32;
            if ((((uint32_t)v6 ^ 2) | ((uint32_t)v5 ^ 2)) != 0 && v6 >= v5) {
                a2 = (struct s_140e47a30_1 *)v3;
                return (void *)a2;
            }
        }
        a2 = NULL;
    }
    return (void *)a2;
}

void sub_140e47ad0(void *a1, uint32_t a2, struct s_140e47ad0_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v5, v6, v8;
    uint32_t v2, v10, v11, v12, v14;
    struct s_140210950_0 *v4, *v7;
    uint128_t v9;
    struct s_1453de340_3 *v13;

    v1 = VCALL(a1, 62)(a1)   + 80;
    if (*(uint64_u *)v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a4 == 3), 0)) {
        v2 = *(uint32_u *)sub_1436230d0(a2);
        sub_1402f0750(((struct class_14633aab0 *)(*(uint64_u *)v1)), v2);
    } else if (a4 == 2) {
        v3 = *(uint32_u *)sub_143623040(a2);
        v4 = ((struct class_14633aab0 *)(*(ptr_u *)v1));
        v5 = 0;
        sub_14025cea0(v4, v3, v5);
    } else if (a4 == 1) {
        v6 = *(uint32_u *)sub_143623040(a2);
        v7 = ((struct class_14633aab0 *)(*(ptr_u *)v1));
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_14025cea0(v7, v6, v8);
    }
    v9 = a3->f0x0_32;
    v10 = *(uint32_u *)sub_140e47be0(a2);
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)v1)), v10, v9);
    v11 = a3->f0x8_32;
    v12 = *(uint32_u *)sub_140e47c70(a2);
    sub_140210950(((struct class_14633aab0 *)(*(uint64_u *)v1)), v12, v11);
    v13 = (struct s_1453de340_3 *)sub_1402a23d0(a3->f0x4_32, 0x6f0783f5);
    if (v13 != NULL) {
        v14 = *(uint32_u *)sub_143623160(a2);
        sub_140a0d870(((struct class_14633aab0 *)(*(uint64_u *)v1)), v14, v13); return;
    }
    return;
}

void *class_1463c1270::vf62()
{
    return ((char *)((void *)this)) + 888;
}

void *sub_140e47be0(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148ef9c00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148ef9c00);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148ef9c00 == -1) {
            *(uint64_u *)g_148ef9be0 = 0xbeeb216900cc51e9;
            *(uint64_u *)(g_148ef9be0 + 8) = 0xda60d854b1418616;
            *(uint128_t *)&g_148ef9bf0 = 0;
            sub_1455db934(&g_148ef9c00);
        }
    }
    return ((char *)((void *)g_148ef9be0)) + ((int64_t)(int32_t)a1 << 2);
}

void *sub_140e47c70(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148ef9c30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148ef9c30);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148ef9c30 == -1) {
            *(uint64_u *)g_148ef9c10 = 0xf4ffa9f55588154;
            *(uint64_u *)(g_148ef9c10 + 8) = 0x32dbc1b6e13a1e74;
            *(uint128_t *)&g_148ef9c20 = 0;
            sub_1455db934(&g_148ef9c30);
        }
    }
    return ((char *)((void *)g_148ef9c10)) + ((int64_t)(int32_t)a1 << 2);
}

void sub_140e47d00(struct s_140e47d00_0 *a1, uint32_t a2)
{
    uint8_t v1, v2;
    int32_t v3, v4, v5, v6, v7, v8, v9, v10;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        return;
    }
    v1 = a1->f0x52c_8;
    if ((v1 & 2) == 0) {
        v2 = v1;
        a1->f0x52c_8 = v2 & 0xfd;
        return;
    }
    v3 = a1->f0xd0_32;
    if ((uint32_t)sub_143096880(a1, 1, (uint32_t)(v3 >> 25), (uint32_t)(v3 << 7 >> 25))   == 30) {
        v4 = a1->f0xd0_32;
        if ((uint32_t)sub_143096880(a1, 2, (uint32_t)(v4 >> 25), (uint32_t)(v4 << 7 >> 25))   == 30) {
            v5 = a1->f0xd0_32;
            if ((uint32_t)sub_143096880(a1, 3, (uint32_t)(v5 >> 25), (uint32_t)(v5 << 7 >> 25))   == 30) {
                v6 = a1->f0xd0_32;
                if ((uint32_t)sub_143096880(a1, 4, (uint32_t)(v6 >> 25), (uint32_t)(v6 << 7 >> 25))   == 30) {
                    v7 = a1->f0xd0_32;
                    if ((uint32_t)sub_143096880(a1, 5, (uint32_t)(v7 >> 25), (uint32_t)(v7 << 7 >> 25))   == 30) {
                        v8 = a1->f0xd0_32;
                        if ((uint32_t)sub_143096880(a1, 6, (uint32_t)(v8 >> 25), (uint32_t)(v8 << 7 >> 25))   == 30) {
                            v9 = a1->f0xd0_32;
                            if ((uint32_t)sub_143096880(a1, 7, (uint32_t)(v9 >> 25), (uint32_t)(v9 << 7 >> 25))   == 30) {
                                v10 = a1->f0xd0_32;
                                sub_143096880(a1, 8, (uint32_t)(v10 >> 25), (uint32_t)(v10 << 7 >> 25));
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3c8_64)), 0x25047fa2);
    v2 = a1->f0x52c_8;
    a1->f0x52c_8 = v2 & 0xfd;
    return;
}

void *sub_140e47e90(struct s_140e47e90_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2;
    struct s_140e47e90_32 *v3;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1401a3360_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8)));
        if (v3->f0x8_32 == a2 && v3->f0xc_32 == a3) {
            return (void *)v3;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return NULL;
}

void sub_140e47ec0(struct class_1463c1270 *a1)
{
    struct s_140e47ec0_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140e481a0(a1);
    v1 = (struct s_140e47ec0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_14283fd30(((struct s_14283fd30_0 *)(v2 + 160)));
        }
    }
    sub_144ecf9b0(); return;
}

void sub_140e47f10(struct class_1463c1270 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0xd0_32 <= 0x1ffffff) {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x3c8_64)), 0x25047fa2);
    }
    sub_140210930(((struct class_14633aab0 *)(a1->f0x3c8_64)), 0xc126fb04, 0);
    sub_144ecf9b0(); return;
}

void sub_140e47f60(struct s_140e47f60_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_1431b0870_0 *v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = *(ptr_u *)(((char *)(sub_144f12500(a1->f0x9c_32))) + 48);
        v2 = *(uint32_u *)(((char *)(sub_144f124c0(v1, 0))) + 776);
        if ((uint8_t)sub_14056a4b0(v2) != 0) {
            v3 = (struct s_1431b0870_0 *)sub_144f124c0(v1, 0);
            sub_1431b0870(v3, ((void *)(a2)), 0.25f); return;
        }
    }
    return;
}

void sub_140e47fc0(struct s_140e47fc0_0 *a1)
{
    uint64_t v1, v2, v4, v8, v11, v14, v15, v16;
    int32_t v3;
    struct s_140e47fc0_32 *v5;
    uint32_t v6, v7;
    void *v9, *v13;
    int64_t v10, v12;
    uint8_t local_44[12];

    if (a1->f0x88_64 == 0) {
        return;
    }
    if (a1->f0xa0_8 == 0) {
        v1 = a1->f0x98_64;
        if (v1 != 0) {
            v2 = a1->f0x90_64;
            if (v2 == 0) {
                ((fn_t)v1)(2); return;
            }
            ((fn_t)v1)(v2, 2); return;
        }
    } else {
        v3 = a1->f0x4_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                v5 = ((struct s_140e475e0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 8)));
                if (v5 == NULL) goto continue_b12;
                v6 = v5->f0x8_32;
                if (v6 == -1) goto continue_b12;
                v7 = v5->f0xc_32;
                if (v7 == 30 || v5->f0x18_64 == 0) goto continue_b12;
                *(uint64_u *)local_44 = 0x3e000000;
                *(uint32_u *)&local_44[8] = 0;
                if (__builtin_expect(!!((uint8_t)sub_140e48130(a1, v5) != 0), 1)) {
                    v8 = 2;
                } else {
                    if ((uint8_t)sub_140e479d0(a1, v6, v7) == 0) {
                        v9 = (void *)a1->f0x88_64;
                        v10 = v6;
                        v11 = 0;
                        sub_140e47ad0(v9, v10, ((struct s_140005a50_0 *)(local_44)), v11);
                        goto continue_b12;
                    }
                    v8 = 0;
                }
                VCALL(v5, 8)(v5, v8, local_44);
                v12 = (int32_t)v5->f0x8_32;
                *(uint32_u *)(((char *)((void *)a1)) + (v12 << 2) + 104) = 30;
                v13 = (void *)a1->f0x88_64;
                v14 = 2;
                sub_140e47ad0(v13, v12, ((struct s_140005a50_0 *)(local_44)), v14);
            continue_b12:
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
        v15 = a1->f0x98_64;
        if (v15 != 0) {
            v16 = a1->f0x90_64;
            if (__builtin_expect(!!(v16 == 0), 0)) {
                ((fn_t)v15)(2);
            } else {
                ((fn_t)v15)(v16, 2);
            }
        }
    }
    return;
}

int8_t sub_140e48130(struct s_140e48130_0 *a1, struct s_140e48130_1 *a2)
{
    int32_t v1;
    struct s_140e48130_32 *v2;
    uint32_t v3, v5, v6;
    struct s_140e48130_33 *v4;
    uint8_t v7;

    v1 = a2->f0x8_32;
    v2 = (struct s_140e48130_32 *)a1->f0x88_64;
    v3 = v1 + 1;
    if (__builtin_expect(!!(v2->f0x68_32 <= v3), 1)) {
        return 0;
    }
    v4 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 3) + 32)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (uint64_t)v3 * 3 + 1;
    if (!(((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)(v5 >> 4) << 1) + 202) >> (v5 & 0xf)) & 1)) {
        v6 = a2->f0xc_32;
        if (v6 == *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2) + 104)) {
            v7 = 1;
            if ((uint32_t)((int32_t)(v4->f0xd0_32 << 21) >> 21) == v6) {
                return v7;
            }
        }
    }
    return 0;
}

void sub_140e481a0(struct class_1463c1270 *a1)
{
    struct s_140e481a0_32 *v1;
    struct s_140e481a0_33 *v2;
    uint32_t local_14;

    v1 = (struct s_140e481a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x500_64))) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14523a4d0(v1) == 0), 1)) {
        return;
    }
    v2 = (struct s_140e481a0_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        if (sub_14004ce50(v2->f0x228_32) != 0 && v2->f0x264_32 == 0xb905d604) {
            sub_144b112d0(&local_14);
            sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1280)), local_14, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        }
    }
    return;
}

void sub_140e48230(struct s_140e48230_0 *a1)
{
    struct s_140e48230_32 *v1;
    uint64_t v2, v3, v6, v11, v13, v14, v15, v16;
    int32_t v4, v10;
    uint32_t v5, v9, v12;
    struct s_140e48230_33 *v7;
    struct s_140e48230_34 *v8;
    uint8_t local_4c[12];

    v1 = (struct s_140e48230_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xa0_8 == 0) {
        v2 = a1->f0x98_64;
        if (v2 != 0) {
            v3 = a1->f0x90_64;
            if (v3 == 0) {
                ((fn_t)v2)(0); return;
            }
            ((fn_t)v2)(v3, 0); return;
        }
    } else {
        v4 = a1->f0x4_32;
        if (v4 >= 1) {
            v5 = (int32_t)(v1->f0xd0_32 << 7) >> 25;
            v6 = 0;
            do {
                v7 = ((struct s_140e475e0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v6 << 3) + 8)));
                if (v7 == NULL) goto continue_b9;
                if (v7->f0x8_32 == -1) goto continue_b9;
                if (v7->f0xc_32 == 30) goto continue_b9;
                if (v7->f0x18_64 == 0) goto continue_b9;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, v5, (uint32_t)((int32_t)(*(uint32_u *)(a1->f0x88_64 + 208) << 21) >> 21))   == 0) goto continue_b9;
                v8 = (struct s_140e48230_34 *)sub_140e47a30(a1, v7, 1);
                if (v8 == NULL || v8->f0x8_32 == -1) goto continue_b9;
                if (v8->f0xc_32 == 30 || v8->f0x18_64 == 0) goto continue_b9;
                *(uint64_u *)local_4c = 0x3e000000;
                *(uint32_u *)&local_4c[8] = 0;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   != 0), 0)) {
                    v9 = v8->f0xc_32;
                    v10 = v7->f0x8_32;
                    if (v9 == v7->f0xc_32) {
                        v11 = (uint32_t)v10;
                        v12 = 1;
                    } else if (*(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v10 << 2) + 104) != v9) {
                        v11 = (uint32_t)v10;
                        v12 = 1;
                    } else {
                        VCALL(v8, 8)(v8, 1, local_4c, 0);
                        v11 = (int32_t)v7->f0x8_32;
                        *(uint32_u *)(((char *)((void *)a1)) + (v11 << 2) + 104) = 30;
                        v12 = 3;
                    }
                    v13 = VCALL(v7, 6)(v7, v11, local_4c);
                    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v7->f0x8_32 << 2) + 104) = v13;
                    sub_143622f90(a1, v7);
                    v14 = v12;
                } else {
                    v14 = 0;
                }
                sub_140e47ad0(((void *)(a1->f0x88_64)), v7->f0x8_32, ((struct s_140005a50_0 *)(local_4c)), v14);
            continue_b9:
                v6 = v6 + 1;
            } while ((uint64_t)v4 != v6);
        }
        v15 = a1->f0x98_64;
        if (v15 != 0) {
            v16 = a1->f0x90_64;
            if (v16 == 0) {
                ((fn_t)v15)(0);
            } else {
                ((fn_t)v15)(v16, 0);
            }
        }
    }
    return;
}

void sub_140e48420(struct class_1463c1270 *a1)
{
    struct s_140e48420_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v6;
    void *v4, *v7;
    struct s_140e48420_34 *v5;
    struct class_14633aab0 *v8;
    uint8_t v9;
    struct s_140e48420_36 *v11;
    uint8_t local_40[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140e48420_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(((char *)(sub_144f12500(v2))) + 48));
    v4 = *(ptr_u *)v3;
    v5 = (struct s_140e48420_34 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!((uint8_t)sub_144f12550(v4, 0) == 0), 0)) {
        if (v5->f0x16f0_32 == 0xb283e4e4) {
            a1->f0x52c_8 = a1->f0x52c_8 | 8;
            v6 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98));
            (void)(atomic_xchg8(v6, 1));
        }
    } else {
        if (__builtin_expect(!!((a1->f0x52c_8 & 8) != 0), 0)) {
            *(uint64_u *)&local_40[8] = 2;
            *(uint64_u *)local_40 = 0x3f000000bf800000;
            sub_140e232d0(v5, 0xb283e4e4, 3, 0.0, 0, 0, ((uint64_t)(local_40)));
        }
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
        v7 = ((char *)((void *)a1)) + 888;
        sub_1408e2260(v7, ((void *)(&g_1463d0f64)));
        v8 = (struct class_14633aab0 *)a1->f0x3c8_64;
        if (v8 == NULL) {
            sub_1402104d0(((struct class_146657060 *)(v7)), v1, ((void *)(&g_1463d0f64)), 0);
            v8 = (struct class_14633aab0 *)a1->f0x3c8_64;
            if (v8 == NULL) goto L_b5;
        }
        if ((v8->f0x22c_8 & 2) == 0) {
        L_b5:
            sub_140212840(((struct s_140212920_0 *)(sub_144f124c0(((void *)(*(uint64_u *)v3)), 0))), ((struct s_14020d810_34 *)(v8)), 0.0, 1);
        }
        sub_140e48610(v1->f0x9c_32);
        v9 = a1->f0x1ec_8;
        if ((v9 & 2) == 0) {
            v10 = v5->f0x16f0_32;
            a1->f0x1ec_8 = v9 | 2;
            sub_140e487a0(((struct s_14014bcc0_33 *)(v5->f0x6e68_64)), v10);
            sub_140888f20(v5);
        }
        sub_140e48650(a1, v1->f0x9c_32);
        if (__builtin_expect(!!(((uint32_t)a1->f0xd2_16 & 0x1fc) == 0), 0)) {
            v11 = (struct s_140e48420_36 *)sub_144e371c0(v1->f0x9c_32);
            if (v11 != NULL) {
                v11->f0x63_8 = v11->f0x63_8 | 2;
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_140e48610(uint32_t a1)
{
    struct s_140e48610_32 *v1;
    struct s_140e48730_0 *v2;

    v1 = (struct s_140e48610_32 *)sub_144e591d0(a1);
    if (v1 != NULL) {
        if ((v1->f0x14_8 & 1) != 0) {
            v2 = (struct s_140e48730_0 *)sub_144e726b0(a1);
            sub_140e48730(v2, 1); return;
        }
    }
    return;
}

void sub_140e48650(struct class_1463c1270 *a1, uint32_t a2)
{
    struct s_140e48650_32 *v1;
    float v2;
    uint32_t v3, v4;

    v1 = (struct s_140e48650_32 *)sub_144d9f7c0(a2);
    v2 = v1->f0x1700_f32;
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        v3 = v1->f0x16c_32;
        v1->f0x1700_32 = 0xbf800000;
        sub_141df6cd0(v1, v2);
        if (!((v3 >> 29) & 1)) {
            sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296)), v2);
        }
    } else {
        v4 = v1->f0x16f0_32;
        if (v4 == 0x1d9ac84f || v4 == 0xcb033dbf) {
            if ((uint8_t)sub_1402167a0(*(uint32_u *)(a1->f0x10_64 + 156), 0x62d04e19) == 0) {
                return;
            }
        }
    }
    sub_140e48710(a1); return;
}

void sub_140e48710(struct class_1463c1270 *a1)
{
    a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int8_t sub_140e48730(struct s_140e48730_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xfc_8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_140e48780(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 104))), a1);
        v2 = a1->f0xfc_8;
    }
    v3 = v2 | a2;
    a1->f0xfc_8 = v3;
    return v3;
}

int32_t sub_140e48780(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140e48780_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab130));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void sub_140e487a0(struct s_143632490_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    sub_140315730(a1, &local_1c);
    if (local_1c != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 < -294553821), 0)) {
        if (__builtin_expect(!!(a2 > -1115154470), 0)) {
            if (__builtin_expect(!!(a2 > -668482598), 0)) {
                if (a2 > -590717634) {
                    if (a2 != -590717633 && a2 != -411132518 && a2 != -380146127) {
                        return;
                    }
                } else if (a2 != -668482597 && a2 != -633298724) {
                    return;
                }
            } else if (a2 > -776007226) {
                if (a2 != -776007225 && a2 != -762290521) {
                    return;
                }
            } else if (a2 != -1115154469) {
                if (a2 != -888980033) {
                    return;
                }
                v1 = 0x62d04e19;
                sub_140315750(a1, v1, 0); return;
            }
        } else if (a2 > -1458193759) {
            if (__builtin_expect(!!(a2 > -1412837773), 0)) {
                if (a2 != -1412837772 && a2 != -1370384421 && a2 != -1299979036) {
                    return;
                }
            } else if (a2 != -1458193758 && a2 != -1415276238) {
                return;
            }
        } else if (a2 > -1855028597) {
            if (a2 != -1855028596 && a2 != -1797663347) {
                return;
            }
        } else if (a2 != -2033587376 && a2 != -1871534317) {
            return;
        }
    } else if (a2 > -530525) {
        if (a2 > 898879240) {
            if (a2 > 1687431866) {
                if (a2 > 1772316370) {
                    if (a2 != 1823606944 && a2 != 1772316371) {
                        return;
                    }
                } else if (a2 != 1687431867 && a2 != 1744198825) {
                    return;
                }
            } else if (a2 > 1212730860) {
                if (a2 != 1212730861 && a2 != 1396281153) {
                    return;
                }
            } else if (a2 != 898879241 && a2 != 1140525470) {
                return;
            }
        } else if (a2 > 202215843) {
            if (a2 > 502040855) {
                if (a2 != 502040856 && a2 != 834330132) {
                    return;
                }
            } else if (a2 != 202215844) {
                if (a2 != 496683087) {
                    return;
                }
                v1 = 0x62d04e19;
                sub_140315750(a1, v1, 0); return;
            }
        } else if (a2 != -530524 && a2 != 25465920 && a2 != 147004056) {
            return;
        }
    } else if (a2 != -294553821) {
        return;
    }
    v1 = 0xb65cba9d;
    sub_140315750(a1, v1, 0); return;
}

void sub_140e48a40(uint32_t a1)
{
    struct s_140888cb0_0 *v1;

    v1 = (struct s_140888cb0_0 *)sub_1405295a0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140888cb0(v1); return;
}

void class_1465053a0::vf27(uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_140e49440(this, __noarg, __noarg, a4);
    sub_140e48a80(((struct class_146501de0 *)(this))); return;
}

void sub_140e48a80(struct class_146501de0 *a1)
{
    struct s_140e48a80_32 *v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_140e48d90_1 *v5;

    a1->vt->vf14(a1, 1);
    v1 = (struct s_140e48a80_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1->vt->vf14(a1, 0); return;
    }
    if ((a1->f0x99_8 & 7) == 5) {
        v2 = ((char *)((void *)a1)) + 96;
        sub_140e49260(*(uint64_u *)v2);
    } else {
        v3 = sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999ee14);
        if (v3 != 0) {
            v4 = (void *)(v3 + 8);
            sub_140e49260(*(uint64_u *)v4);
        }
    }
    sub_144f28db0(a1, 0);
    sub_144f29910(a1);
    if ((a1->f0x99_8 & 7) != 6) {
        v5 = (struct s_140e48d90_1 *)v1->f0x90_64;
        if (v5 != NULL) {
            sub_140e48d90(a1->f0x60_64, v5);
        }
    }
    sub_140e48b60(a1); return;
}

int8_t class_146505580::vf14(uint8_t a2)
{
    uint8_t v1;

    v1 = (this->f0x84_8 & 0xf7) | ((a2 << 3) & 8);
    this->f0x84_8 = v1;
    return v1;
}

void sub_140e48b60(struct class_146501de0 *a1)
{
    uint64_t v1, v6, v10, v11, v12, v13, v16;
    struct s_140e48b60_32 *v2;
    struct s_140e48b60_33 *v3;
    void *v4, *v7, *v8, *v17, *v18, *v22, *v23;
    int16_t v5;
    struct s_140e48b60_36 *v9;
    bool v14;
    uint32_t v15;
    struct s_140e48b60_37 *v19;
    uint128_t v20, v21;

    v1 = a1->f0x50_64;
    if (__builtin_expect(!!(!((v1 >> 17) & 1)), 1)) {
        return;
    }
    if ((uint8_t)sub_1451f9a70(v1) == 0) {
        return;
    }
    v2 = (struct s_140e48b60_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140e48b60_33 *)v2->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 16;
    if (sub_144e8f430(v4, *(uint32_u *)&g_1492549b4) != 0) {
        return;
    }
    v5 = v2->f0x34_16;
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    do {
        if ((uint16_t)v6 == 0 || (uint16_t)v6 == 0xffff) goto continue_140e48c00;
        v7 = (void *)v2->f0x40_64;
        if (v7 == NULL) goto continue_140e48c00;
        v8 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v7 + 8) + (v6 << 3));
        if (v8 == NULL || *(uint8_t *)(*(uint64_u *)v8 + 140) != 0) goto continue_140e48c00;
        if (sub_144e8f430(v4, *(uint32_u *)&g_1492549b4) == 0) {
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0d80));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0xfffffe) break;
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0xffffff) | (v10 & 0xffffffff00000000);
                v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                v14 = v10 == v13;
                if (v10 == v13) {
                    v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                    v16 = v9->f0x28_64 + v11;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                    v17 = (void *)v9->f0x0_64;
                    if (v17 == NULL) break;
                    v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v18);
                    }
                    ((struct class_146504640 *)((struct class_146504640 *)v18))->ctor();
                    sub_145290d80(sub_144e3bfa0(a1), v18);
                    *(uint128_t *)(((char *)(v18)) + 16) = *(uint128_t *)(((char *)((void *)v3)) + 112);
                    *(uint128_t *)(((char *)(v18)) + 32) = *(uint128_t *)(((char *)((void *)v3)) + 128);
                    *(uint128_t *)(((char *)(v18)) + 48) = *(uint128_t *)(((char *)((void *)v3)) + 144);
                    *(uint128_t *)(((char *)(v18)) + 64) = *(uint128_t *)(((char *)((void *)v3)) + 160);
                    *(uint128_t *)(((char *)(v18)) + 80) = *(uint128_t *)(((char *)((void *)v3)) + 176);
                    *(uint128_t *)(((char *)(v18)) + 96) = *(uint128_t *)(((char *)((void *)v3)) + 192);
                    goto L_b23;
                }
                v10 = v14 ? v10 : v13;
            }
            __trap("bp");
        }
    L_b23:
        v19 = (struct s_140e48b60_37 *)v3->f0x20_64;
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = (uint128_t)as_u32(v19->f0x20_f32 - v19->f0x30_f32);
        }
        if ((uint8_t)sub_140e49200(v20, VCALL(v3, 6)(v3)) != 0) {
            v21 = u128(0x40d0000040d00000, 0x40d0000040d00000);
        } else {
            v21 = u128(0x4060000040600000, 0x4060000040600000);
        }
        v22 = ((char *)((void *)v3)) + 176;
        *(uint128_t *)v22 = v_shuffle32x4(v21, *(uint128_u *)v22, 0, 1, 2, 7);
        v23 = ((char *)((void *)v3)) + 192;
        *(uint128_t *)v23 = v_shuffle32x4(v21, *(uint128_u *)v23, 0, 1, 2, 7);
        return;
    continue_140e48c00:
        v6 = v6 + 1;
    } while ((uint64_t)v5 != v6);
    return;
}

void sub_140e48d90(uint64_t a1, struct s_140e48d90_1 *a2)
{
    uint16_t v1;
    struct s_140e48d90_32 *v2;
    void *v3, *v5, *v6, *v15, *v21, *v24, *v51, *v55, *v56, *v58, *v59, *v63;
    uint32_t v4, v17, v18, v19, v20, v23, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v42, v53, v60, v61, v62, v65, v66;
    uint64_t v7, v12, v13, v30, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v57;
    uint8_t v8, v14;
    uint128_t v9, v10, v11, v22, v64;
    bool v16;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_8c;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        v2 = (struct s_140e48d90_32 *)sub_144f97130(16);
        v3 = *(ptr_u *)&g_1477ae2e8;
        v4 = *(uint32_u *)&g_1477ae2f0;
    } else {
        v5 = ((char *)((void *)a2)) + 32;
        v6 = ((char *)((void *)a2)) + 64;
        v7 = 1;
        v8 = 1;
        while ((v9 = *(uint128_t *)(((char *)(v6)) - 16), v10 = *(uint128_t *)v6, v11 = *(uint128_t *)(((char *)(v6)) - 32), ((v_fcmp_ugt32x4(v_fadd32x4(v10, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x3f800000, 0x0)) | v_fcmp_ugt32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f80000000000000) | (v_fcmp_ugt32x4(u128(0x3f800000, 0x0), v_fadd32x4(v10, u128(0x358637bd358637bd, 0x358637bd358637bd))) | v_fcmp_ugt32x4(0x3f80000000000000, v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)))) | (v_fcmp_ugt32x4(0x3f800000, v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd))) | v_fcmp_ugt32x4(v_fadd32x4(v11, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0x3f800000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
            v8 = v7 < v1;
            if (v7 == v1) break;
            v6 = ((char *)(v6)) + 48;
            v7 = v7 + 1;
        }
        v2 = (struct s_140e48d90_32 *)sub_144f97130(16);
        if ((v8 & 1) == 0) {
            v3 = *(ptr_u *)&g_1477ae2e8;
            v4 = *(uint32_u *)&g_1477ae2f0;
        } else {
            v3 = (void *)sub_141f95ff0(v1, &local_8c);
            v12 = (uint64_t)((uint32_t)v1 << 4) * 3;
            memcpy(v3, v5, v12);
            sub_144e4b670(v3, v12);
            v4 = local_8c;
        }
    }
    v2->f0x0_64 = (uint64_t)v3;
    v2->f0x8_32 = v1;
    v2->f0xc_32 = v4;
    local_98 = (uint64_t)v2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1477ae418)));
    v13 = *(uint32_u *)&g_1477ae438;
    v14 = (uint8_t)a1 & 0x7f;
    local_9c = (uint32_t)a1 >> 7;
    local_a0 = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | v14;
    v15 = *(ptr_u *)&g_1477ae440;
    for (;;) {
        v16 = (uint32_t)v13 == 0;
        if (v16) {
            v17 = 0;
        } else {
            v18 = v13 - 1;
            v19 = local_9c;
            for (;;) {
                v20 = v19 & v18;
                v21 = ((char *)(v15)) + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = ((char *)(v21)) + 16;
                    v25 = (uint16_t)v23;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint64_u *)(((char *)(v24)) + (v26 << 4)) != a1) goto continue_140e48f8e;
                        v27 = (uint32_t)v13 << 4;
                        v28 = v26 | (v20 << 4);
                        if (v28 == v27) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                        }
                        v29 = v27 - 1;
                        v30 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)((uint32_t)v30 >> 4) * 272 + ((uint32_t)v30 & 0xf)))) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                            }
                            if (v29 != (uint32_t)v30) {
                                v30 = (uint32_t)(v30 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
                    continue_140e48f8e:
                        v31 = (v25 - 1) & v25;
                        v25 = v31;
                    } while (v25 != 0);
                }
                v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v32 != 0) break;
                v19 = v20 + 1;
            }
            v33 = *(uint32_u *)&g_1477ae43c;
            if (__builtin_expect(!!(v33 != (uint32_t)v13 * 1392 / 100), 0)) {
                v34 = ctz32(v32);
                v35 = (uint32_t)v13 << 4;
                v36 = (v20 << 4) | v34;
                *(uint8_t *)(((char *)(v21)) + v34) = local_a0;
                *(uint32_u *)&g_1477ae43c = v33 + 1;
                if (v36 == v35) {
                    v37 = v35;
                } else {
                    v38 = v36;
                    do {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))), 1)) {
                            v37 = v38;
                            goto L_b43;
                        }
                        v39 = v38 + 1;
                        v38 = v39;
                    } while (v35 != v38);
                    v37 = v35;
                }
            L_b43:
                v40 = local_98;
                v41 = ((v37 & 0xf) << 4) + ((uint64_t)v15 + (uint64_t)(v37 >> 4) * 272);
                *(uint64_u *)(v41 + 16) = a1;
                *(uint64_u *)(v41 + 24) = v40;
                break;
            }
            v17 = v33;
        }
        v42 = v17 << 1;
        v43 = mulhi_u64((uint64_t)(v42 < 17 ? 16 : v42) * 100 + 86, 0x2f149902f149903) - 1;
        v44 = (v43 >> 1) | v43;
        v45 = (v44 >> 2) | v44;
        v46 = (v45 >> 4) | v45;
        v47 = (v46 >> 8) | v46;
        v48 = ((v47 >> 16) | v47) + 1;
        v49 = v48 >> 4;
        v50 = v49 * 272;
        v51 = (void *)sub_144d9c140(16, v50);
        *(ptr_u *)&g_1477ae440 = v51;
        *(uint32_u *)&g_1477ae438 = (uint32_t)(v48 >> 4);
        v52 = 0;
        do {
            *(uint64_u *)(((char *)(v51)) + v52) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v51)) + v52 + 8) = 0x8080808080808080;
            v52 = v52 + 272;
        } while (v50 != v52);
        if (!v16) {
            v53 = v49 - 1;
            v54 = (uint64_t)(uint32_t)v13 * 272 + (uint64_t)v15;
            v55 = v15;
            do {
                v56 = ((char *)(v55)) + 16;
                v57 = 0;
                do {
                    v58 = ((char *)(v55)) + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b28;
                    v59 = ((char *)(v56)) + (v57 << 4);
                    v60 = *(uint64_u *)v59;
                    v61 = v60 >> 7;
                    for (;;) {
                        v62 = v61 & v53;
                        v63 = ((char *)(v51)) + (uint64_t)v62 * 272;
                        v64 = *(uint128_t *)v63;
                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                        if (v65 != 0) break;
                        v61 = v62 + 1;
                    }
                    v66 = ctz32(v65);
                    *(uint8_t *)(((char *)(v63)) + v66) = (uint8_t)v60 & 0x7f;
                    *(uint128_u *)(((char *)(v63)) + (v66 << 4) + 16) = *(uint128_u *)v59;
                    *(uint8_t *)v58 = 128;
                continue_b28:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v55 = ((char *)(v55)) + 272;
            } while ((uint64_t)v55 != v54);
        }
        if (v15 == NULL) {
            v15 = v51;
            v13 = (uint32_t)(v48 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v15)));
            v15 = *(ptr_u *)&g_1477ae440;
            v13 = *(uint32_u *)&g_1477ae438;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae418))); return;
}

uint64_t sub_140e49200(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(0x3fe66666, a1) | v_fcmp_olt32x4(0x43480000, a2);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

struct class_146504640 *class_146504640::ctor()
{
    this->vt = ((struct class_146504640_vtbl *)((void *)&g_146504640));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return this;
}

void sub_140e49260(uint64_t a1)
{
    struct s_140e49260_32 *v1;
    uint32_t v2, v7, v14, v15, v18, v21, v22, v24, v26, v27, v28;
    void *v3, *v4, *v10, *v11, *v19, *v20, *v23, *v25;
    uint64_t v5, v6, v12, v13, v16;
    struct s_140e49260_33 *v8;
    int32_t v9;
    struct s_140e49260_34 *v17;
    uint32_t local_34;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    if (__builtin_expect(!!(((a1 == 0) | (v1 == NULL)) != 0), 0)) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_140077e60_33 *)(((char *)(v4)) + v7));
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140077e60_33 *)(((char *)(v11)) + v15));
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a4a03a0)));
    v17 = (struct s_140e49260_34 *)sub_14036b6c0(((void *)(v8->f0x10_64)));
    v18 = v17->f0x4_32;
    if (v18 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4a03a0))); return;
    }
    v19 = (void *)v17->f0x8_64;
    v20 = ((char *)(v19)) + ((uint64_t)v18 << 2);
    do {
        v21 = *(uint32_u *)v19;
        local_34 = v21;
        if (sub_1432ce520(&g_14a4a02f0, v21, 1) == 0) {
            sub_1432e80e0(&local_34, __noarg, __noarg);
            v22 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v21 % *(uint32_u *)&g_14abcc550) << 2));
            if (v22 == -1) goto continue_b22;
            v23 = *(ptr_u *)&g_14abcc538;
            v24 = v22;
            for (;;) {
                v25 = ((char *)(v23)) + (uint64_t)v24 * 12;
                if (*(uint32_u *)v25 == v21) break;
                v26 = *(uint32_u *)(((char *)(v25)) + 8);
                if (v26 == -1) goto continue_b22;
                v24 = v26;
            }
            v27 = *(uint32_u *)(((char *)(v25)) + 4);
            if (v27 == -1) goto continue_b22;
            v28 = v27 & 0x3fffff;
            if (v28 == 0x3fffff) goto continue_b22;
            sub_14528d8a0(*(uint32_u *)&g_14abcc4c0, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v28, 2);
        }
        sub_1432e8140(v21);
    continue_b22:
        v19 = ((char *)(v19)) + 4;
    } while (v19 != v20);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a4a03a0))); return;
}

void sub_140e49440(struct class_1465053a0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v9, v11, v12, v13, v15, v16, v18, v20, v23, v24, v25, v27, v28, v31,
        v33, v34, v35, v37, v38, v40, v42, v43;
    uint128_t v4, v8, v26, v30;
    uint64_t v7, v10, v14, v17, v21, v22, v29, v32, v36, v39, v44, v45;
    void *v19, *v41;
    uint32_t local_84;
    uint8_t local_80[17];
    uint8_t local_68[50];

    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 192)), a1->f0xe4_32, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 208)), a1->f0xe8_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdf520)));
    sub_140e49810(&local_84, a1->f0x264_32, a1->f0x294_8);
    v1 = local_84;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)g_148fdd490;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = (uint8_t)v1 & 0x7f;
            v5 = v1 >> 7;
            for (;;) {
                v6 = v5 & v3;
                v7 = (uint64_t)v6 * 1040;
                v8 = *(uint128_t *)(g_148fdd4a0 + v7);
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = v7 + (uint64_t)&g_148fdd4b0;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v10 + (v12 << 6)) != v1) goto continue_140e49711;
                        v13 = (v6 << 4) | v12;
                        if (v13 == -1) goto break_b27;
                        v14 = ((v12 & 0xf) << 6) + ((uint64_t)(v13 >> 4) * 1040 + (uint64_t)g_148fdd490) + 88;
                        *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
                        goto L_b8;
                    continue_140e49711:
                        v15 = (v11 - 1) & v11;
                        v11 = v15;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    break_b27:
        if (*(uint32_u *)&g_148fdd494 <= 99) {
            sub_140e49850(((struct s_140003910_0 *)(local_68)));
            *(uint16_u *)&local_68[48] = 1;
            sub_140e49910(((struct s_140003910_0 *)(local_68)), v1, 7, 0);
            sub_140e499c0(((struct s_1402ab5e0_0 *)(local_80)), &local_84);
            v16 = *(uint32_u *)&local_80[12];
            if (*(uint8_t *)&local_80[16] == 0) {
                v17 = v16 >> 4;
                v18 = v16 & 0xf;
                v19 = *(ptr_u *)local_80;
            } else {
                v19 = *(ptr_u *)local_80;
                v20 = v16 & 0xf;
                v17 = v16 >> 4;
                v21 = (v20 << 6) + (v17 * 1040 + (uint64_t)v19);
                *(uint32_u *)(v21 + 16) = v1;
                sub_140e49850(((struct s_140003910_0 *)(v21 + 24)));
                *(uint16_u *)(v21 + 72) = 0;
                v18 = v20;
            }
            v22 = (v18 << 6) + (v17 * 1040 + (uint64_t)v19);
            sub_140f5cdb0(((struct s_140003910_0 *)(v22 + 24)), ((struct s_140003910_0 *)(local_68)));
            *(uint32_u *)(v22 + 64) = *(uint32_u *)&local_68[40];
            *(uint8_t *)(v22 + 68) = *(uint8_t *)&local_68[44];
            *(uint16_u *)(v22 + 72) = *(uint16_u *)&local_68[48];
            sub_140e49880(((struct s_140003910_0 *)(local_68)));
        }
    }
L_b8:
    v23 = a1->f0x130_32;
    if (v23 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520)));
        return;
    }
    v24 = *(uint32_u *)g_148fdd490;
    if (v24 != 0) {
        v25 = v24 - 1;
        v26 = (uint8_t)v23 & 0x7f;
        v27 = v23 >> 7;
        for (;;) {
            v28 = v27 & v25;
            v29 = (uint64_t)v28 * 1040;
            v30 = *(uint128_t *)(g_148fdd4a0 + v29);
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = v29 + (uint64_t)&g_148fdd4b0;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(v32 + (v34 << 6)) != v23) goto continue_140e495d3;
                    v35 = (v28 << 4) | v34;
                    if (v35 == -1) goto break_b16;
                    v36 = ((v34 & 0xf) << 6) + ((uint64_t)(v35 >> 4) * 1040 + (uint64_t)g_148fdd490) + 88;
                    *(uint16_u *)v36 = *(uint16_u *)v36 + 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520)));
                    return;
                continue_140e495d3:
                    v37 = (v33 - 1) & v33;
                    v33 = v37;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
    }
break_b16:
    if (*(uint32_u *)&g_148fdd494 > 99) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520)));
        return;
    }
    sub_140e49850(((struct s_140003910_0 *)(local_68)));
    *(uint16_u *)&local_68[48] = 1;
    sub_140e49910(((struct s_140003910_0 *)(local_68)), v23, 7, 0);
    sub_140e499c0(((struct s_1402ab5e0_0 *)(local_80)), ((char *)((void *)a1)) + 304);
    v38 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v39 = v38 >> 4;
        v40 = v38 & 0xf;
        v41 = *(ptr_u *)local_80;
    } else {
        v41 = *(ptr_u *)local_80;
        v42 = v38 & 0xf;
        v43 = a1->f0x130_32;
        v39 = v38 >> 4;
        v44 = (v42 << 6) + (v39 * 1040 + (uint64_t)v41);
        *(uint32_u *)(v44 + 16) = v43;
        ((struct s_140e49850_0 * (*)(FD_ANYARGS))sub_140e49850)(v44 + 24, (uint8_t)v43);
        *(uint16_u *)(v44 + 72) = 0;
        v40 = v42;
    }
    v45 = (v40 << 6) + (v39 * 1040 + (uint64_t)v41);
    sub_140f5cdb0(((struct s_140003910_0 *)(v45 + 24)), ((struct s_140003910_0 *)(local_68)));
    *(uint32_u *)(v45 + 64) = *(uint32_u *)&local_68[40];
    *(uint8_t *)(v45 + 68) = *(uint8_t *)&local_68[44];
    *(uint16_u *)(v45 + 72) = *(uint16_u *)&local_68[48];
    sub_140e49880(((struct s_140003910_0 *)(local_68)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdf520)));
    return;
}

void sub_140e49810(void *a1, uint32_t a2, uint8_t a3)
{
    *(uint32_u *)a1 = (uint8_t)sub_144ead9f0(a2) == 0 ? ((a3 & 4) == 0 ? (uint32_t)0x75685ddf : 0xbd4fa46d) : 0;
    return;
}

struct s_140e49850_0 *sub_140e49850(struct s_140e49850_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 3;
    a1->f0x24_8 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 0;
    return a1;
}

void sub_140e49880(struct s_140e49880_0 *a1)
{
    struct s_144d9c190_0 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    sub_141221c70(a1);
    sub_140003970(a1);
    v1 = (struct s_144d9c190_0 *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_144d9c180(v1);
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_144d9c190_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int32_t sub_140e49910(struct s_140e49910_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a1->f0x28_32;
    if (v1 == a2) {
        return sub_141fff990(a1);
    }
    if (v1 != 0) {
        sub_141221c70(a1);
    }
    if (a2 == 0) {
        return sub_141fff990(a1);
    }
    if (a1->f0x0_32 <= 7) {
        v2 = (void *)sub_144d9c140(4, 32);
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 2);
        }
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = 8;
    }
    sub_140003f60(a1, a3);
    sub_14317df10(a1, a2);
    sub_140003d30(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, a4);
    a1->f0x28_32 = a2;
    return sub_141fff990(a1);
}

void sub_140e499c0(struct s_140e499c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint8_t v4;
    uint64_t v7, v8, v11;
    uint128_t v9;

    v1 = *(uint32_u *)g_148fdd490;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)a2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & v2;
        v7 = (uint64_t)v6 * 1040;
        v8 = v7 + (uint64_t)g_148fdd4a0;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v7 + (uint64_t)&g_148fdd4b0;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 6)) != v3) goto continue_140e49a60;
                v15 = v13 | (v6 << 4);
                v14 = v1 << 4;
                if (v15 == v14) {
                    v16 = v14;
                } else {
                    v17 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_148fdd490 + (uint64_t)(v17 >> 4) * 1040 + (v17 & 0xf) + 16))) {
                            v16 = v17;
                            goto L_b16;
                        }
                        v18 = v17 + 1;
                        v17 = v18;
                    } while (v14 != v17);
                    v16 = v14;
                }
            L_b16:
                a1->f0x8_32 = v14;
                a1->f0xc_32 = v16;
                a1->f0x10_8 = 0;
                a1->f0x0_64 = (uint64_t)g_148fdd4a0;
                return;
            continue_140e49a60:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        v20 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v20 == 0) goto continue_140e49a75;
        v21 = *(uint32_u *)&g_148fdd494;
        if (__builtin_expect(!!(v21 == v1 * 1392 / 100), 1)) {
            __trap("bp");
        }
        v22 = ctz32(v20);
        v23 = v1 << 4;
        *(uint8_t *)(v8 + v22) = v4;
        v24 = (v6 << 4) | v22;
        *(uint32_u *)&g_148fdd494 = v21 + 1;
        if (v24 == v23) {
            v25 = v23;
        } else {
            v26 = v24;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_148fdd490 + (uint64_t)(v26 >> 4) * 1040 + (v26 & 0xf) + 16))) {
                    v25 = v26;
                    goto L_b24;
                }
                v27 = v26 + 1;
                v26 = v27;
            } while (v23 != v26);
            v25 = v23;
        }
    L_b24:
        a1->f0x0_64 = (uint64_t)g_148fdd4a0;
        a1->f0x8_32 = v23;
        a1->f0xc_32 = v25;
        a1->f0x10_8 = 1;
        break;
    continue_140e49a75:
        v5 = v6 + 1;
    }
    return;
}
