#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/physics/physics_14012b320.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/network/network_140d638d0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/physics/physics_140dbc840.h"
#include "americas/src/sub_story/game/task/ai_140dbc920.h"
#include "americas/src/sub_story/game/peds/peds_140dbc950.h"
#include "americas/src/sub_story/game/peds/peds_140dbd0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/renderer/renderer_141246d10.h"
#include "americas/src/sub_story/game/control/control_141393830.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/network/network_14186e180.h"
#include "americas/src/sub_story/game/text/text_141be50c0.h"
#include "americas/src/sub_story/game/task/ai_14223c1b0.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/peds/peds_142d52a00.h"
#include "americas/src/sub_story/game/peds/peds_142db3b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14399d410.h"
#include "americas/src/sub_story/game/peds/peds_14399d420.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145713ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713ae0.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145ea7110.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void sub_140d774f0(struct s_140d774f0_0 *a1)
{
    struct s_140d77780_1 *v1;
    uint64_t v2;
    struct s_140d774f0_34 *v3;
    struct s_140d77780_2 *v4;
    uint32_t v5, v7;
    struct s_140d774f0_35 *v6;
    struct s_140d776d0_0 *v8;
    struct s_140d774f0_36 *v9;
    struct s_140d77670_0 *v10;

    a1->f0x1450_8 = 0;
    if (__builtin_expect(!!(a1->f0x17b4_32 != 0), 0)) {
        v1 = (struct s_140d77780_1 *)sub_144de7c70(a1->f0x17b8_32);
    } else {
        v1 = NULL;
    }
    sub_140d77610(((struct s_140d77610_0 *)(a1)));
    sub_140d77d70(a1);
    v2 = a1->f0x8_64 + 156;
    v3 = ((struct s_140d774f0_34 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)v2))) + 4272)));
    if ((v3->f0x1698_8 & 1) != 0) {
        sub_140d79350(a1);
    }
    if (__builtin_expect(!!(a1->f0x17b4_32 != 0), 0)) {
        v4 = (struct s_140d77780_2 *)sub_144de7c70(a1->f0x17b8_32);
    } else {
        v4 = NULL;
    }
    sub_140d77780(((struct s_140d77780_0 *)(a1)), v1, v4);
    sub_140d78030(a1);
    sub_140d78840(a1);
    sub_140d77840(((struct s_140d77840_0 *)(v3)));
    v5 = *(uint32_u *)v2;
    v6 = (struct s_140d774f0_35 *)sub_144da6540(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        v8 = (struct s_140d776d0_0 *)v6->f0x10b8_64;
        if (v8 == NULL) {
            v7 = v5;
        } else {
            sub_140d776d0(v8);
            v7 = *(uint32_u *)v2;
        }
    }
    v9 = (struct s_140d774f0_36 *)sub_144da6540(v7);
    if (v9 != NULL) {
        v10 = (struct s_140d77670_0 *)v9->f0x10e8_64;
        if (v10 != NULL) {
            sub_140d77670(v10);
        }
    }
    sub_140d77b50(a1);
    a1->f0x16bc_8 = a1->f0x16bc_8 & 0xcf;
    return;
}

void sub_140d77610(struct s_140d77610_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    a1->f0x17b0_64 = 8;
    v1 = a1->f0x17dc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 6112;
        v3 = (uint64_t)v1 << 3;
        for (;;) {
            sub_1452a2430(v2);
            v2 = ((char *)(v2)) + 8;
            v4 = v3 - 8;
            if (v3 == 8) break;
            v3 = v4;
        }
    }
    a1->f0x17dc_32 = 0;
    return;
}

void sub_140d77670(struct s_140d77670_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_14014e2b0(((struct s_1400b3550_32 *)(a1)), 0);
    a1->f0x5c_8 = (a1->f0x5c_8 & 0xfe) | (uint8_t)v1;
    v2 = sub_14014e2b0(((struct s_1400b3550_32 *)(a1)), 1);
    v3 = a1->f0x94_8;
    a1->f0x5c_8 = (a1->f0x5c_8 & 0xfd) | ((uint8_t)v2 << 1);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        sub_14576c6d0(a1);
    }
    sub_140d77970(((struct s_140d77970_0 *)(a1)));
    sub_140d78350(((struct s_140d78350_0 *)(a1)), __noarg); return;
}

void sub_140d776d0(struct s_140d776d0_0 *a1)
{
    struct s_140d776d0_33 *v1;
    uint32_t v2, v3, v6, v7;
    void *v4, *v8;
    struct s_140d776d0_34 *v5;
    uint8_t v9, v10;

    v1 = (struct s_140d776d0_33 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x14_32;
        if (((uint8_t)v2 & 0xc) == 0) goto L_b6;
        v3 = v2;
        v4 = ((char *)((void *)a1)) + 20;
        v5 = NULL;
        *(uint32_u *)v4 = v3 & 0xfffffff2;
    } else {
        v6 = a1->f0x14_32;
        v5 = (struct s_140d776d0_34 *)v1->f0x10c8_64;
        if (__builtin_expect(!!(((uint8_t)v6 & 0xc) != 0), 0)) {
            if (v5 == NULL) {
                v7 = v6;
                v8 = ((char *)((void *)a1)) + 20;
                v5 = NULL;
            } else {
                v1 = (struct s_140d776d0_33 *)sub_14501bbd0(v5->f0xfc0_32, v5->f0x1010_8);
                if ((uint8_t)(uint64_t)v1 != 0) goto L_b3;
                v7 = v6;
                v8 = ((char *)((void *)a1)) + 20;
            }
            *(uint32_u *)v8 = v7 & 0xfffffff2;
        }
    }
    if (v5 != NULL) {
    L_b3:
        v9 = v5->f0x16bc_8;
        if ((v9 & 0x20) != 0) {
            a1->f0xe1c_32 = 0;
            v10 = v5->f0x16bc_8;
        } else {
            v10 = v9;
        }
        if ((v10 & 0x10) != 0) {
            a1->f0xe54_8 = a1->f0xe54_8 & 0xfe;
        }
    }
L_b6:
    a1->f0xe18_32 = 0xbf800000;
    a1->f0xe37_8 = 0;
    return;
}

void sub_140d77780(struct s_140d77780_0 *a1, struct s_140d77780_1 *a2, struct s_140d77780_2 *a3)
{
    struct s_14399d420_0 *v1;
    struct s_14399d410_0 *v2;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((void *)a2 != a3) {
        if (a2 != NULL && a1->f0x1820_8 == 1) {
            v1 = (struct s_14399d420_0 *)sub_144f20050(a2->f0x9c_32);
            if (v1 != NULL) {
                sub_14399d420(v1);
            }
        }
        a1->f0x1820_8 = 0;
    }
    if (a3 == NULL) {
        return;
    }
    if (a1->f0x1820_8 == 0) {
        v2 = (struct s_14399d410_0 *)sub_144f20050(a3->f0x9c_32);
        if (v2 == NULL) {
            *(ptr_u *)local_30 = &local_38;
            local_38 = (uint64_t)a1;
            *(ptr_u *)&local_30[8] = (void *)sub_14352c550;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        } else {
            sub_14399d410(v2);
            a1->f0x1820_8 = 1;
        }
    }
    return;
}

void sub_140d77840(struct s_140d77840_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7;

    if (__builtin_expect(!!(a1->f0xf80_64 == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 4224);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    sub_140d79450(a1);
    a1->f0x10c8_32 = v1;
    v2 = *(uint32_u *)&g_14abbef4c;
    sub_140c920b0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 4280)), v2);
    a1->f0x10e0_32 = (uint32_t)(v1 >> 32);
    sub_140c920b0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 4304)), v2);
    a1->f0x10f8_32 = (uint32_t)(v1 >> 64);
    sub_140c920b0(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 4328)), v2);
    v3 = a1->f0x10b8_32;
    v4 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)a1->f0x10d0_32, 0, 4, 2, 3), (uint128_t)a1->f0x10e8_32, 0, 1, 4, 3), v3, 0, 1, 2, 4), v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (__builtin_expect(!!(0.0025000002f >= v7), 0)) {
        if (a1->f0xf9c_32 == 0) {
            a1->f0xf9c_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    if (v7 > 0.0025000002f) {
        a1->f0xf9c_32 = 0;
    }
    return;
}

void sub_140d77970(struct s_140d77970_0 *a1)
{
    struct s_140d77970_32 *v1;
    uint32_t v2, v8, v15;
    struct s_140d77970_33 *v3;
    uint8_t v4, v13;
    struct s_1432a77f0_0 *v5;
    void *v6;
    bool v7;
    uint64_t v9, v11;
    struct s_140d77970_35 *v10;
    struct s_140d77970_36 *v12;
    struct s_140d77970_37 *v14;
    uint128_t local_48;

    v1 = (struct s_140d77970_32 *)sub_14073e4d0();
    if (v1 != NULL) {
        v2 = v1->f0x50_32;
        v3 = (struct s_140d77970_33 *)v1->f0x38_64;
        v4 = v1->f0x55_8 ^ 1;
    } else {
        v2 = 0;
        v3 = NULL;
        v4 = 1;
    }
    v5 = (struct s_1432a77f0_0 *)a1->f0x88_64;
    v6 = ((char *)((void *)a1)) + 128;
    v7 = v2 == 0;
    v8 = v5 != NULL;
    if ((uint8_t)(v4 != 0 ? v8 : (v5 == NULL ? v8 : ((void *)v5 != v3 ? v8 : (uint32_t)v7))) == 1) {
        if ((uint8_t)sub_140313300(a1->f0x90_32) == 0) {
            sub_142805540(((struct s_141479730_0 *)(&g_148766950)), 32);
            sub_1432a8860(0, 32);
            v9 = ((uint64_t)(sub_141be50c0(0x3c2e8fc7)));
            if (v9 != 0) {
                local_48 = *(uint128_t *)v9;
                sub_142803120(((struct s_1400016d0_33 *)(a1->f0x88_64)), ((struct s_140072420_39 *)(&local_48)));
            }
            v10 = (struct s_140d77970_35 *)sub_14504fd60(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v10 != NULL) {
                v10->f0x60_32 = 0x1ffff;
            }
            sub_1450bc1b0(((struct s_140030be0_0 *)(v6)), 0);
            a1->f0x90_32 = 0;
        }
    }
    if (((v3 == NULL) | ((void *)v5 == v3)) != 0) {
        return;
    }
    if ((v7 | v4) != 0) {
        return;
    }
    v11 = ((uint64_t)(sub_141be50c0(0x2b87c557)));
    if (v11 != 0) {
        sub_142803ff0(((struct s_141479730_0 *)(&g_148766950)), 32);
        sub_1432a8860(1, 32);
        local_48 = *(uint128_t *)v11;
        sub_142803120(v3, ((struct s_140072420_39 *)(&local_48)));
        v12 = (struct s_140d77970_36 *)sub_14504fd60(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v12 != NULL) {
            v13 = v3->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
            v15 = (uint32_t)(((uint64_t)v3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12->f0x60_32 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        }
        sub_1450bc1b0(((struct s_140030be0_0 *)(v6)), v3);
        a1->f0x90_32 = v2;
    }
    return;
}

void sub_140d77b50(struct s_140d77b50_0 *a1)
{
    struct s_140d77b50_32 *v1;
    struct s_140d77b50_33 *v2;
    struct s_140d77b50_34 *v3;
    uint32_t v4, v9, v11, v12, v15, v16, v18, v19;
    struct s_140d77b50_37 *v5;
    uint8_t v6, v7, v8, v14, v21;
    struct s_140d77b50_35 *v10;
    void *v13, *v20;
    struct s_140d77b50_36 *v17;
    uint8_t local_58[64];

    v1 = (struct s_140d77b50_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d77b50_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d77b50_34 *)v2->f0x10b0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v4, a1->f0x1010_8) == 0) {
        v5 = (struct s_140d77b50_37 *)v3->f0x4e0_64;
        if (v5 == NULL) {
            v6 = __clobbered_rdx;
        } else {
            v7 = v5->f0x30_8;
            v6 = v7;
            if ((v7 & 0xfe) == 2) goto L_b18;
        }
        v5 = (struct s_140d77b50_37 *)v3->f0xf80_64;
        if (v5 == NULL) goto L_b21;
        v8 = v5->f0x30_8;
        if ((v8 & 0xfe) != 2) {
            v5 = NULL;
            goto L_b21;
        }
        v6 = v8;
    } else {
        if (__builtin_expect(!!((a1->f0x106f_8 & 0x40) != 0), 0)) {
            v9 = v4 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v4 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL) {
                                v5 = ((struct s_1400016d0_33 *)(((char *)(v13)) + v9 * v10->f0x8_32));
                                v14 = v5->f0x30_8;
                                v6 = v14;
                                if ((v14 & 0xfe) == 2) goto L_b18;
                            }
                        }
                    }
                }
            }
        }
        v15 = a1->f0x14f0_32;
        if ((uint8_t)sub_14501bbd0(v15, a1->f0x1540_8) == 0) {
            v5 = NULL;
            goto L_b21;
        }
        v16 = v15 & 0x1ffff;
        if (v16 == 0x1ffff) {
            v5 = NULL;
            goto L_b21;
        }
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v5 = NULL;
            goto L_b21;
        }
        v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v16 << 2));
        if (((v18 >> 17) & 0x3ff) != v15 >> 22) {
            v5 = NULL;
            goto L_b21;
        }
        v19 = v17->f0x30_32;
        if ((v18 & v19) != v19) {
            v5 = NULL;
            goto L_b21;
        }
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) {
            v5 = NULL;
            goto L_b21;
        }
        v5 = ((struct s_1400016d0_33 *)(((char *)(v20)) + v16 * v17->f0x8_32));
        v21 = v5->f0x30_8;
        v6 = v21;
        if ((v21 & 0xfe) != 2) {
            v5 = NULL;
            goto L_b21;
        }
    }
L_b18:
    if (v6 == 3) goto L_b22;
L_b21:
    v5 = (struct s_140d77b50_37 *)sub_143857700(v5);
    if (v5 == NULL) {
        return;
    }
L_b22:
    sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v5);
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x2b991c0d, ((struct s_1404e9720_34 *)(local_58)));
    sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xdb7c11da, ((struct s_1404e9720_34 *)(local_58)));
    return;
}

void sub_140d77d70(struct s_140d77d70_0 *a1)
{
    uint32_t v1, v5, v6, v10, v13, v14, v15, v18, v19;
    uint64_t v2, v11, v16;
    struct s_140d77d70_35 *v3;
    uint8_t v4;
    struct s_140d77d70_34 *v7;
    struct s_140d79f80_0 *v8;
    struct s_140d79f80_0 *v9;
    struct s_140d77d70_36 *v12;
    struct s_140d77d70_37 *v17;

    a1->f0x17aa_8 = a1->f0x17a9_8;
    a1->f0x17a9_8 = 0;
    v1 = a1->f0xfc0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = 0;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6 || v3->f0x0_64 == 0) {
                    v4 = 0;
                } else {
                    sub_140d79520(a1, ((struct s_1400016d0_33 *)(sub_144de7c70(v1))));
                    v4 = 1;
                }
            }
        }
    } else {
        v4 = 0;
    }
    v7 = ((struct s_140d77b50_34 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)))) + 4272)));
    v8 = (struct s_140d79f80_0 *)v7->f0x4e0_64;
    v9 = (struct s_140d79f80_0 *)v7->f0xf80_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v10 = a1->f0xfc0_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) {
                sub_140d79520(a1, v8);
                v4 = 1;
            } else {
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if ((uint64_t)v8 != ((((v10 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0)) {
                    sub_140d79520(a1, v8);
                    v4 = 1;
                }
            }
        } else {
            sub_140d79520(a1, v8);
            v4 = 1;
        }
    }
    if (__builtin_expect(!!((((void *)v9 == v8) | (v9 == NULL)) == 0), 0)) {
        v15 = a1->f0xfc0_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (__builtin_expect(!!(v16 == 0x1ffff), 1)) {
            sub_140d79520(a1, v9); return;
        }
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            sub_140d79520(a1, v9); return;
        }
        v18 = v17->f0x30_32;
        v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
        if ((uint64_t)v9 != ((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0)) {
            sub_140d79520(a1, v9); return;
        }
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140d77fb0(a1) != 0), 1)) {
            v9 = NULL;
            sub_140d79520(a1, v9); return;
        }
        a1->f0x17a8_8 = 0;
    }
    return;
}

int8_t sub_140d77fb0(struct s_140d77fb0_0 *a1)
{
    uint32_t v1;
    struct s_140d77fb0_33 *v2;
    struct s_140d77fb0_34 *v3;
    struct s_140d77fb0_35 *v4;
    struct s_140d77fb0_36 *v5;
    uint64_t v6;
    uint8_t v7;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_140d77fb0_33 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_140d77fb0_34 *)v2->f0x10b0_64;
    }
    v4 = (struct s_140d77fb0_35 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_140d77fb0_36 *)v4->f0x10b8_64;
    }
    v6 = sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8);
    v7 = 1;
    if ((uint8_t)v6 == 0 && (v3->f0x15fa_8 & 1) == 0) {
        v7 = v5->f0x14_8 & 1;
    }
    return v7;
}

int8_t sub_140d78030(struct s_140d78030_0 *a1)
{
    struct s_140d78030_32 *v1;
    uint32_t v2, v9, v10, v11, v15, v16, v19, v20, v21, v23, v24, v28, v29, v30;
    struct s_140d78030_34 *v3;
    uint8_t v4, v5, v6, v22, v32, v33, v34, v35;
    void *v7;
    uint64_t v8, v12, v25, v26, v31;
    struct s_140d78030_37 *v13;
    struct s_140ce37a0_1 *v14;
    struct s_140d78030_36 *v17;
    struct s_1404f5bb0_0 *v18;
    struct s_140d78030_40 *v27;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    v1 = (struct s_140d78030_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = ((struct s_140d78030_34 *)(*(ptr_u *)(((char *)(sub_144da6540(v2))) + 4288)));
    if (__builtin_expect(!!(v3->f0x1280_8 == 1), 0)) {
        v4 = a1->f0x1028_8;
        v5 = v4;
        if ((v4 & 4) != 0) {
            return v5;
        }
        v6 = 4;
        v7 = ((char *)((void *)a1)) + 4136;
    } else {
        if (__builtin_expect(!!((uint32_t)sub_1409548d0(v1) - 1 > 1), 0)) {
            sub_145713ae0(a1, local_40);
            v8 = (uint64_t)local_40;
        } else {
            sub_140dbc840(((struct s_14012ac40_0 *)(*(uint64_u *)(((char *)(sub_144da6540(v2))) + 4272))), local_3c);
            v8 = (uint64_t)local_3c;
        }
        v9 = *(uint32_u *)v8;
        v10 = a1->f0xfc0_32;
        v11 = (int8_t)a1->f0x106f_8 > -1 ? v9 : v9 | 0x800;
        v12 = (uint64_t)v10 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v14 = NULL;
            } else {
                v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                if (((v15 >> 17) & 0x3ff) != v10 >> 22) {
                    v14 = NULL;
                } else {
                    v16 = v13->f0x30_32;
                    if ((v15 & v16) != v16 || v13->f0x0_64 == 0) {
                        v14 = NULL;
                    } else if (*(uint8_t *)(sub_144de7c70(v10) + 48) != 3) {
                        v14 = NULL;
                    } else {
                        v14 = (struct s_140ce37a0_1 *)sub_144de7c70(v10);
                    }
                }
            }
        } else {
            v14 = NULL;
        }
        v17 = (struct s_140d78030_36 *)sub_144da6540(v1->f0x9c_32);
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v18 = NULL;
        } else {
            v18 = (struct s_1404f5bb0_0 *)v17->f0x10e8_64;
        }
        if ((uint32_t)v12 != 0x1ffff) {
            v17 = ((struct s_140d78030_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v17 != NULL && v18 != NULL) {
                v19 = v10 >> 22;
                v20 = *(uint32_u *)(v17->f0x28_64 + (v12 << 2));
                if (((v20 >> 17) & 0x3ff) == v19) {
                    v21 = v17->f0x30_32;
                    if ((v20 & v21) == v21 && v17->f0x0_64 != 0) {
                        v17 = (struct s_140d78030_36 *)sub_1404f5bb0(v18, v11);
                        if ((uint8_t)(uint64_t)v17 != 0) {
                            if (__builtin_expect(!!(v14 == NULL), 0)) {
                                v22 = 0;
                            } else {
                                v22 = (uint32_t)sub_140ce37a0(v1, v14, v11) == 0;
                            }
                            v23 = a1->f0xfc0_32;
                            if (*(uint8_t *)(sub_144de7c70(v23) + 48) != 4) {
                                v24 = v23;
                            } else {
                                v25 = ((uint32_t)*(uint8_t *)&g_1499f76d0 ^ 1) << 14;
                                v26 = sub_140dbc950(v1, ((struct s_1400016d0_33 *)(sub_144de7c70(v23))), v25, __noarg);
                                v24 = a1->f0xfc0_32;
                                v22 = ((uint32_t)v26 == 0) | v22;
                            }
                            v27 = (struct s_140d78030_40 *)sub_144de7c70(v24);
                            if (v27->f0x30_8 == 2) {
                                if ((uint8_t)sub_140dbc920(((struct s_1404f58f0_0 *)(sub_144f3e740(v1, 0)))) == 0) {
                                    v28 = 0;
                                } else {
                                    v28 = (uint32_t)(uint8_t)sub_145268800(((struct s_1400016d0_33 *)(v1))) << 20;
                                }
                                v29 = *(uint8_t *)&g_1499f76d0 != 0 ? v28 : v28 | 0x4000;
                                v30 = (int8_t)a1->f0x106f_8 > -1 ? v29 : v29 | 0xc;
                                v31 = sub_140dbd0d0(v1, ((struct s_1400016d0_33 *)(sub_144de7c70(a1->f0xfc0_32))), v30, __noarg);
                                v32 = (uint32_t)v31 == 0;
                                v27 = (struct s_140d78030_40 *)((v31 & 0xffffffffffffff00) | v32);
                                v22 = v22 | v32;
                            }
                            v33 = a1->f0x1028_8;
                            if (v22 == (v33 & 4) >> 2) {
                                return v33;
                            }
                            v5 = v33 & 0xfb;
                            v6 = v22 << 2;
                            v7 = ((char *)((void *)a1)) + 4136;
                            v34 = v5 | v6;
                            *(uint8_t *)v7 = v34;
                            return v34;
                        }
                    }
                }
            }
        }
        v35 = a1->f0x1028_8;
        if ((v35 & 4) == 0) {
            return v35;
        }
        v5 = v35 & 0xfb;
        v6 = 0;
        v7 = ((char *)((void *)a1)) + 4136;
    }
    v34 = v5 | v6;
    *(uint8_t *)v7 = v34;
    return v34;
}

void sub_140d78350(struct s_140d78350_0 *a1, uint64_t a2)
{
    struct s_14050a2d0_1 *v1;
    uint128_t v2, v8, v10;
    uint64_t v3, v4, v5, v6, v7;
    struct s_140d78350_37 *v9;
    struct s_1450cb0e0_0 *v11;
    struct s_140d78350_39 *v12;
    uint32_t v13, v16;
    struct s_1450cb0e0_0 *v14;
    struct s_140d78350_40 *v15;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint8_t local_288[16];
    uint8_t local_278[20];
    uint64_t local_258;
    uint64_t local_208;
    uint8_t local_198[64];
    uint8_t local_158[40];
    uint64_t local_e8;
    uint8_t local_70[40];

    if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(a1->f0x8_64)), (a2 & 0xffffffffffffff00) | 1, 1) != 0) {
        a1->f0xa0_8 = 0;
        return;
    }
    if (sub_144e58980(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        a1->f0xa0_8 = 0;
        return;
    }
    v1 = (struct s_14050a2d0_1 *)sub_140d786c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0xa0_8 = 0;
        return;
    }
    local_290 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_288)), 0, 0);
    if ((uint8_t)sub_14050a2d0(*(uint32_u *)(a1->f0x8_64 + 156), v1, &local_290) == 0) {
        sub_1403c9020(((struct s_140008d40_0 *)(local_288)));
        return;
    }
    v2 = sub_14286b600(a1, v1);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_278)), 0, 0);
    v3 = *(uint64_u *)local_288;
    *(uint32_u *)&local_278[16] = 0;
    v4 = *(int8_t *)&local_288[15] < 0 ? (uint64_t)local_288 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb);
    v5 = strlen(((void *)(v4)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_158)), ((void *)(v4)), (uint32_t)v5);
    *(uint32_u *)&local_158[16] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_278)));
    *(uint128_t *)local_278 = *(uint128_t *)local_158;
    *(uint32_u *)&local_278[16] = 0;
    *(uint128_t *)local_158 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_158)));
    sub_145224aa0(((struct s_1400ff690_0 *)(local_198)), v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = *(uint64_u *)v6;
    if (v7 == 0) {
        local_298 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint64_u *)v6;
    }
    v8 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 0.125f), 0, 32);
    if (v7 == 0) {
        local_2a0 = 0;
    }
    sub_145ea7110(((struct s_145ea7110_0 *)(&local_258)), ((struct s_1404e9720_34 *)(local_198)), 0, v8, ((uint64_t)(&local_2a0)), ((uint64_t)(&local_298)));
    v9 = ((struct s_140504ab0_0 *)(*(ptr_u *)&g_14a9b3e18));
    v10 = sub_140505100(((struct s_140005030_32 *)(v9->f0x40108_64)), v9->f0x40110_16, 0x439384ad);
    local_2a4 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v6 == 0) {
        local_2a4 = 0;
    }
    sub_14223c1b0(((struct s_14223c1b0_0 *)(local_158)), ((struct s_14223c1b0_1 *)(local_278)), ((struct s_14223c1b0_2 *)(&local_258)), local_290, ((uint64_t)(&local_2a4)), 0, 1, (uint32_t)v10);
    *(uint8_t *)&local_158[4] = *(uint8_t *)&local_158[4] | 2;
    a1->f0xa0_8 = 1;
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_158)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
    v11 = (struct s_1450cb0e0_0 *)local_e8;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_e8);
    }
    local_e8 = 0;
    v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_158[32]));
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 3)(v12, 1);
        }
    }
    v14 = (struct s_1450cb0e0_0 *)local_208;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_208);
    }
    local_208 = 0;
    v15 = (struct s_140d78350_40 *)local_258;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 3)(v15, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_278)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_288)));
    return;
}

void *sub_140d786c0(struct s_140d786c0_0 *a1)
{
    struct s_140d786c0_32 *v1;
    struct s_140d786c0_33 *v2;
    uint32_t v3;
    uint32_t local_8070;
    uint8_t local_806c[4];
    uint32_t local_8068;
    uint128_t local_8058;
    uint8_t local_8048[32788];

    __chkstk();
    v1 = (struct s_140d786c0_32 *)a1->f0x8_64;
    if (sub_144f20050(v1->f0x9c_32) == 0) {
        return NULL;
    }
    local_8058 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_8058, &local_8068);
    *(uint32_u *)&local_8048[32768] = 0;
    sub_140d78c40(((struct s_140d63ac0_0 *)(local_8048)), 2049, &local_8068, 4.0f);
    *(ptr_u *)&local_8048[32776] = v1;
    *(uint32_u *)&local_8048[32784] = 0;
    v2 = (struct s_140d786c0_33 *)sub_140d78800(((struct s_140d63ac0_0 *)(local_8048)));
    if (v2 == NULL) {
        return NULL;
    }
    do {
        if (v2->f0x30_8 != 3) goto continue_b5;
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144e72530(v3) == 0) goto continue_b5;
        if ((uint8_t)sub_144e70f80(v3) == 0) goto continue_b5;
        if ((uint8_t)sub_14186e180(v2) != 0) goto continue_b5;
        if ((uint8_t)sub_14286b640(a1, v2) == 0) goto continue_b5;
        local_8068 = 4;
        if ((uint8_t)sub_141238070(((uint64_t)(v2)), ((uint64_t)(local_806c)), ((uint64_t)(&local_8068)))   == 0 || local_8068 != 1) goto continue_b5;
        sub_142db3b30(&local_8070, v2);
        if (local_8070 != 0) {
            return (void *)v2;
        }
    continue_b5:
        v2 = (struct s_140d786c0_33 *)sub_140d78800(((struct s_140d63ac0_0 *)(local_8048)));
    } while (v2 != NULL);
    return NULL;
}

void *sub_140d78800(struct s_140d78800_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = a1->f0x8000_32;
    v2 = a1->f0x8010_32;
    v3 = a1->f0x8008_64;
    v4 = v2 > v1 ? v2 : v1;
    v5 = v2;
    while (v4 != v5) {
        v6 = v5 + 1;
        a1->f0x8010_32 = v6;
        v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3));
        if (v7 != v3) {
            return (void *)v7;
        }
        v5 = v6;
    }
    return NULL;
}

__regs_t sub_140d78840(struct s_140d78840_0 *a1)
{
    uint128_t xmm0;
    struct s_140d78840_33 *rax;
    struct s_140d78840_32 *v1;
    uint32_t v2, v8, v9, v12, v13, v15, v29;
    struct s_140d78840_34 *v3;
    struct s_140d78840_35 *v4;
    struct s_140d78840_36 *v5;
    struct s_140d78840_47 *v6;
    struct s_140d78840_51 *v7;
    uint64_t v10, v23, v24;
    struct s_140d78840_48 *v11;
    void *v14;
    struct s_140d78840_37 *v16;
    struct s_140d78840_38 *v17;
    struct s_140d78840_39 *v18;
    struct s_14073f790_0 *v19;
    struct s_140d78840_40 *v20;
    struct s_140d78840_41 *v21;
    struct s_140d78840_42 *v22;
    uint8_t v25, v26;
    struct s_140d78840_43 *v27;
    struct s_140d78840_44 *v28;
    struct s_140d78840_45 *v30;
    struct s_140d78840_46 *v31;
    struct s_14286bb50_1 *v32;

    v1 = (struct s_140d78840_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = v1->f0x9c_32;
    rax = (struct s_140d78840_33 *)sub_144da6540(v2);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v3 = (struct s_140d78840_34 *)rax->f0x10e8_64;
    if (v3 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (v3->f0x34_32 == 1) {
        rax = (struct s_140d78840_33 *)sub_144de7c70(v3->f0x10_32);
        if (rax != NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    v4 = (struct s_140d78840_35 *)sub_14504fd40(v1);
    if (v4 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v4->f0x70_64)), ((struct s_14004a9e0_33 *)(v4->f0x78_64)), 5) != 0), 0)) {
            return __tailcall(sub_14012b320(((struct class_14669c1d0 *)(v3))));
        }
    }
    v5 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    if (__builtin_expect(!!((uint8_t)sub_14014c9a0(v5->f0xe94_32, ((void *)(v5->f0xe98_64)), 0xd3562735) != 0), 0)) {
        rax = (struct s_140d78840_33 *)sub_144da6540(v2);
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        rax = ((struct s_140d78840_33 *)(*(ptr_u *)(((char *)((void *)rax)) + 4224)));
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)rax)) + 224)));
        if (v6 != NULL) {
            v7 = (struct s_140d78840_51 *)((void * (*)(FD_ANYARGS))sub_140040480)(v5, 0x328adb2a, 53);
            if (v7 == NULL) {
                return __tailcall(sub_14286bb50(((struct class_14669c1d0 *)(v3)), v6));
            }
            v8 = v7->f0x70_32;
            if (v8 != 1 && v8 != 274) {
                return __tailcall(sub_14286bb50(((struct class_14669c1d0 *)(v3)), v6));
            }
        }
    }
    v9 = a1->f0x14f0_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                v13 = v11->f0x30_32;
                if ((v12 & v13) == v13) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        v6 = ((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32));
                        return __tailcall(sub_14286bb50(((struct class_14669c1d0 *)(v3)), v6));
                    }
                }
            }
        }
    }
    v15 = v1->f0x9c_32;
    v16 = (struct s_140d78840_37 *)sub_144da6540(v15);
    if (v16 != NULL) {
        v17 = (struct s_140d78840_38 *)v16->f0x10c0_64;
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = (struct s_140d78840_39 *)v17->f0x10_64;
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v19 = (struct s_14073f790_0 *)v18->f0x18_64;
                v20 = (struct s_140d78840_40 *)sub_145069ef0(v19);
                if (v20 != NULL && v20->f0xd8_8 == 1) {
                    v6 = (struct s_140d78840_47 *)sub_141549ce0(v19);
                    if (v6 != NULL) {
                        if ((uint8_t)sub_145713ac0(v19) != 0) {
                            return __tailcall(sub_14286bb50(((struct class_14669c1d0 *)(v3)), v6));
                        }
                    }
                }
            }
        }
    }
    v21 = (struct s_140d78840_41 *)sub_144da6540(v15);
    if (v21 == NULL) {
        v22 = NULL;
    } else {
        v22 = (struct s_140d78840_42 *)v21->f0x10a8_64;
    }
    v23 = sub_144fa2320(v1);
    v24 = sub_144ef6280(v15);
    if (v24 == 0) {
        v25 = 1;
    } else if ((*(uint8_t *)(v24 + 142) & 0x10) != 0) {
        v25 = 0;
    } else {
        v25 = (*(uint8_t *)(v24 + 282) & 0x10) == 0;
    }
    if (v22 == NULL) {
        v26 = 0;
    } else {
        v26 = (uint8_t)v23 != 0 ? 0 : ((int8_t)v22->f0xcb2_8 < 0 ? 0 : (uint32_t)v25);
    }
    v27 = (struct s_140d78840_43 *)sub_144da6540(v15);
    if (v27 != NULL) {
        v28 = (struct s_140d78840_44 *)v27->f0x10d0_64;
        if (v28 != NULL) {
            v26 = v28->f0x18_32 == 6 ? 0 : (uint32_t)v26;
        }
    }
    v29 = a1->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v29, a1->f0x1010_8) != 0) {
        v6 = (struct s_140d78840_47 *)sub_144de7c70(v29);
        if (v6 != NULL && v26 == 0) {
            if (__builtin_expect(!!((a1->f0x1028_8 & 4) != 0), 1)) {
                return __tailcall(sub_14286bb50(((struct class_14669c1d0 *)(v3)), v6));
            }
            v26 = 1;
        }
    }
    v30 = (struct s_140d78840_45 *)sub_144da6540(v15);
    if (v30 == NULL) {
        v31 = NULL;
    } else {
        v31 = (struct s_140d78840_46 *)v30->f0x10b0_64;
    }
    v6 = (struct s_140d78840_47 *)v31->f0x4e0_64;
    if (v6 != NULL && v26 == 0) {
        if (v31->f0xfe0_8 == 1) {
            return __tailcall(sub_14286bb50(((struct class_14669c1d0 *)(v3)), v6));
        }
        v26 = v6->f0x30_8 == 3;
    }
    v6 = (struct s_140d78840_47 *)v31->f0xf80_64;
    if (v6 != NULL && v26 == 0) {
        if (v6->f0x30_8 == 3) {
            if (v31->f0xfe1_8 != 1) {
                return __tailcall(sub_14012b320(((struct class_14669c1d0 *)(v3))));
            }
            return __tailcall(sub_14286bb50(((struct class_14669c1d0 *)(v3)), v6));
        }
        v26 = 0;
    }
    v6 = (struct s_140d78840_47 *)v31->f0x1000_64;
    if (v6 != NULL && v26 == 0) {
        if (v31->f0xfe2_8 != 1) {
            return __tailcall(sub_14012b320(((struct class_14669c1d0 *)(v3))));
        }
        return __tailcall(sub_14286bb50(((struct class_14669c1d0 *)(v3)), v6));
    }
    v32 = (struct s_14286bb50_1 *)v31->f0x1010_64;
    if (v32 == NULL || v26 != 0) {
        return __tailcall(sub_14012b320(((struct class_14669c1d0 *)(v3))));
    }
    if (v31->f0xfe3_8 != 1) {
        return __tailcall(sub_14012b320(((struct class_14669c1d0 *)(v3))));
    }
    sub_14286bb50(((struct class_14669c1d0 *)(v3)), v32);
    return __tailcall(((struct class_14669c1d0 *)((struct class_14669c1d0 *)v3))->vf75(1));
}

void sub_140d78c40(struct s_140d78c40_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    float v1;
    struct s_140d78c40_32 *v2;
    int32_t v3, v4, v5, v13, v14, v15, v25, v26, v27, v35, v36, v37, v45, v46, v47, v55, v56, v57, v65,
        v66, v67, v75, v76, v77;
    uint8_t v6, v16, v28, v38, v48, v58, v68, v78;
    uint32_t v7, v9, v11, v17, v19, v22, v23, v29, v31, v33, v39, v40, v41, v43, v49, v51, v53, v59, v61,
        v63, v69, v71, v73, v79, v81, v83;
    void *v8, *v18, *v20, *v30, *v32, *v50, *v52, *v60, *v62, *v70, *v72, *v80, *v82;
    uint64_t v10, v42;
    struct s_140d78c40_33 *v12;
    struct s_140d78c40_34 *v21;
    struct s_140d78c40_35 *v24;
    struct s_140d78c40_36 *v34;
    struct s_140d78c40_37 *v44;
    struct s_140d78c40_38 *v54;
    struct s_140d78c40_39 *v64;
    struct s_140d78c40_40 *v74;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (((uint8_t)a2 & 1) != 0) {
        local_78 = *(uint128_t *)a3;
        sub_140d79240(a1, (uint8_t)((a2 >> 11) & 1), &local_78, a4);
    }
    v1 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
    if ((a2 & 0x402) == 2) {
        v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4590));
        v3 = 4096 - a1->f0x8000_32;
        v4 = v2->f0xc_32;
        v5 = v3 >= v4 ? v4 : v3;
        if (v5 >= 1) {
            v6 = (a2 >> 11) & 1;
            v7 = 0;
            do {
                v8 = (void *)v2->f0x0_64;
                v9 = v7 & 0x1ffff;
                if (((v8 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2)) & v2->f0x30_32) != 0)) == 0) {
                    v10 = *(uint64_u *)(((char *)(v8)) + v9 * v2->f0x8_32 + 8);
                    local_98 = *(uint128_t *)a3;
                    sub_14286b7a0(a1, ((void *)(v10 & 0xfffffffffffffff0)), v6, &local_98, v1);
                    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4590));
                }
                v11 = v7 + 1;
                v7 = v11;
            } while ((uint32_t)v5 != v7);
        }
    }
    if ((a2 & 0x408) == 8) {
        v12 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = 4096 - a1->f0x8000_32;
        v14 = v12->f0xc_32;
        v15 = v13 >= v14 ? v14 : v13;
        if (v15 >= 1) {
            v16 = (a2 >> 11) & 1;
            v17 = 0;
            do {
                v18 = (void *)v12->f0x0_64;
                v19 = v17 & 0x1ffff;
                if (((v18 == NULL) | ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v19 << 2)) & v12->f0x30_32) != 0)) != 0) goto continue_b22;
                v20 = ((char *)(v18)) + v19 * v12->f0x8_32;
                v21 = ((struct s_1400f3720_67 *)(*(ptr_u *)(((char *)(v20)) + 32)));
                if (v21 != NULL && v21->f0xa0_8 == 2) {
                    local_a8 = *(uint128_t *)a3;
                    sub_14286b7a0(a1, v20, v16, &local_a8, v1);
                }
            continue_b22:
                v22 = v17 + 1;
                v17 = v22;
            } while ((uint32_t)v15 != v17);
        }
    }
    v23 = a2 & 0x600;
    if (v23 != 0) {
        v24 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe2e8));
        v25 = 4096 - a1->f0x8000_32;
        v26 = v24->f0xc_32;
        v27 = v25 >= v26 ? v26 : v25;
        if (v27 >= 1) {
            v28 = (a2 >> 11) & 1;
            v29 = 0;
            do {
                v30 = (void *)v24->f0x0_64;
                v31 = v29 & 0x1ffff;
                if (((v30 == NULL) | ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v31 << 2)) & v24->f0x30_32) != 0)) != 0) goto continue_b30;
                v32 = ((char *)(v30)) + v31 * v24->f0x8_32;
                if (v23 != 512 || *(uint16_u *)(((char *)(v32)) + 192) == 10) {
                    local_b8 = *(uint128_t *)a3;
                    sub_14286b7a0(a1, v32, v28, &local_b8, v1);
                }
            continue_b30:
                v33 = v29 + 1;
                v29 = v33;
            } while ((uint32_t)v27 != v29);
        }
    }
    if (((uint8_t)a2 & 4) != 0) {
        v34 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec938));
        v35 = 4096 - a1->f0x8000_32;
        v36 = v34->f0xc_32;
        v37 = v35 >= v36 ? v36 : v35;
        if (v37 >= 1) {
            v38 = (a2 >> 11) & 1;
            v39 = 0;
            do {
                v40 = v39 & 0x1ffff;
                v41 = ~*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v40 << 2)) & v34->f0x30_32;
                v42 = v40 * v34->f0x8_32 + v34->f0x0_64;
                local_c8 = *(uint128_t *)a3;
                sub_14286b7a0(a1, ((void *)(v41 != 0 ? 0 : v42)), v38, &local_c8, v1);
                v43 = v39 + 1;
                v39 = v43;
            } while ((uint32_t)v37 != v39);
        }
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        local_88 = *(uint128_t *)a3;
        sub_145713b20(a1, (uint8_t)((a2 >> 11) & 1), &local_88, a4);
    }
    if (((uint8_t)a2 & 0x20) != 0) {
        v44 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec948));
        v45 = 4096 - a1->f0x8000_32;
        v46 = v44->f0xc_32;
        v47 = v45 >= v46 ? v46 : v45;
        if (v47 >= 1) {
            v48 = (a2 >> 11) & 1;
            v49 = 0;
            do {
                v50 = (void *)v44->f0x0_64;
                v51 = v49 & 0x1ffff;
                if (((v50 == NULL) | ((~*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v51 << 2)) & v44->f0x30_32) != 0)) == 0) {
                    v52 = ((char *)(v50)) + v51 * v44->f0x8_32;
                    local_d8 = *(uint128_t *)a3;
                    sub_14286b7a0(a1, v52, v48, &local_d8, v1);
                }
                v53 = v49 + 1;
                v49 = v53;
            } while ((uint32_t)v47 != v49);
        }
    }
    if (((uint8_t)a2 & 0x40) != 0) {
        v54 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec950));
        v55 = 4096 - a1->f0x8000_32;
        v56 = v54->f0xc_32;
        v57 = v55 >= v56 ? v56 : v55;
        if (v57 >= 1) {
            v58 = (a2 >> 11) & 1;
            v59 = 0;
            do {
                v60 = (void *)v54->f0x0_64;
                v61 = v59 & 0x1ffff;
                if (((v60 == NULL) | ((~*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v61 << 2)) & v54->f0x30_32) != 0)) == 0) {
                    v62 = ((char *)(v60)) + v61 * v54->f0x8_32;
                    local_e8 = *(uint128_t *)a3;
                    sub_14286b7a0(a1, v62, v58, &local_e8, v1);
                }
                v63 = v59 + 1;
                v59 = v63;
            } while ((uint32_t)v57 != v59);
        }
    }
    if ((int8_t)a2 < 0) {
        v64 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec958));
        v65 = 4096 - a1->f0x8000_32;
        v66 = v64->f0xc_32;
        v67 = v65 >= v66 ? v66 : v65;
        if (v67 >= 1) {
            v68 = (a2 >> 11) & 1;
            v69 = 0;
            do {
                v70 = (void *)v64->f0x0_64;
                v71 = v69 & 0x1ffff;
                if (((v70 == NULL) | ((~*(uint32_u *)(v64->f0x28_64 + ((uint64_t)v71 << 2)) & v64->f0x30_32) != 0)) == 0) {
                    v72 = ((char *)(v70)) + v71 * v64->f0x8_32;
                    local_f8 = *(uint128_t *)a3;
                    sub_14286b7a0(a1, v72, v68, &local_f8, v1);
                }
                v73 = v69 + 1;
                v69 = v73;
            } while ((uint32_t)v67 != v69);
        }
    }
    if (!((a2 >> 8) & 1)) {
        return;
    }
    v74 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec960));
    v75 = 4096 - a1->f0x8000_32;
    v76 = v74->f0xc_32;
    v77 = v75 >= v76 ? v76 : v75;
    if (v77 < 1) {
        return;
    }
    v78 = (a2 >> 11) & 1;
    v79 = 0;
    do {
        v80 = (void *)v74->f0x0_64;
        v81 = v79 & 0x1ffff;
        if (((v80 == NULL) | ((~*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v81 << 2)) & v74->f0x30_32) != 0)) == 0) {
            v82 = ((char *)(v80)) + v81 * v74->f0x8_32;
            local_108 = *(uint128_t *)a3;
            sub_14286b7a0(a1, v82, v78, &local_108, v1);
        }
        v83 = v79 + 1;
        v79 = v83;
    } while ((uint32_t)v77 != v79);
    return;
}

void sub_140d79240(struct s_140d79240_0 *a1, uint8_t a2, void *a3, uint128_t a4)
{
    struct s_140d79240_32 *v1;
    uint32_t v2, v6, v7, v10, v12, v13;
    int32_t v3, v4, v5, v8, v16, v17, v18;
    uint64_t v9, v11, v15, v19, v20, v21, v22;
    struct s_1400f70b0_0 *v14;
    uint8_t local_4058[48];
    uint128_t local_4028;
    uint8_t local_4018[16384];

    __chkstk();
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_14abb6918));
        v2 = a1->f0x8000_32;
        v3 = v1->f0xc_32;
        v4 = 4096 - v2;
        v5 = v4 >= v3 ? v3 : v4;
        if (v5 < 1) {
            return;
        }
        v6 = v1->f0x30_32;
        v7 = 0;
        v8 = v2;
        do {
            v9 = v1->f0x0_64;
            v10 = v7 & 0x1ffff;
            if (((v9 == 0) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v10 << 2)) & v6) != 0)) == 0) {
                v11 = v9 + v10 * v1->f0x8_32;
                v12 = v8 + 1;
                a1->f0x8000_32 = v12;
                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v8 << 3)) = v11;
                v8 = v12;
            }
            v13 = v7 + 1;
            v7 = v13;
        } while ((uint32_t)v5 != v7);
    } else {
        v14 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_4028 = *(uint128_t *)a3;
        v15 = sub_144f8d270(v14, &local_4028, a4, local_4018, 1024, 0);
        v16 = a1->f0x8000_32;
        v17 = 4096 - v16;
        v18 = (int32_t)v15 < v17 ? (uint32_t)v15 : (uint32_t)v17;
        if (v18 >= 1) {
            v19 = (uint64_t)(uint32_t)v18 << 4;
            v20 = 0;
            v21 = v16;
            do {
                v22 = v20 + 16;
                *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3)) = *(uint64_u *)(*(uint64_u *)(local_4058 + v20 + 64) - 32) & 0xfffffffffffffff0;
                v21 = v21 + 1;
                v20 = v22;
            } while (v19 != v20);
            a1->f0x8000_32 = v21;
        }
    }
    return;
}

void sub_140d79350(struct s_140d79350_0 *a1)
{
    struct s_140d79350_33 *v1;
    struct s_140d79350_34 *v2;
    struct s_140d79350_35 *v3;
    void *v4, *v5;
    uint64_t v6, v7, v9;
    struct s_140d79350_36 *v8;

    v1 = (struct s_140d79350_33 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140d79350_34 *)v1->f0x10b0_64;
    }
    v3 = (struct s_140d79350_35 *)sub_140d79430(((struct s_14012ac40_0 *)(v2)));
    if (__builtin_expect(!!(v3->f0x20_32 != 4), 1)) {
        return;
    }
    if (v3->f0x1e_16 == 0) {
        return;
    }
    v4 = (void *)v2->f0x4e0_64;
    v5 = (void *)v2->f0xf80_64;
    v6 = 32;
    v7 = 0;
    do {
        v8 = (struct s_140d79350_36 *)sub_14540d1f0(*(uint32_u *)(v3->f0x0_64 + v6));
        if (v8 == NULL || v8->f0x30_8 != 3) {
            return;
        }
        v9 = sub_144de7c70(a1->f0xfc0_32);
        if (v8 == v5 || v8 == v4 || (uint64_t)v8 == v9) {
            return;
        }
        sub_140d79520(a1, v8);
        if (a1->f0x17dc_32 == a1->f0x17d8_32) {
            return;
        }
        v7 = v7 + 1;
        v6 = v6 + 64;
    } while (v7 < v3->f0x1e_16);
    return;
}

void *sub_140d79430(struct s_140d79430_0 *a1)
{
    return (void *)((a1->f0x4d0_8 & 2) == 0 ? (uint64_t)a1 + 4440 : (uint64_t)a1 + 4480);
}

void sub_140d79450(struct s_140d79450_0 *a1)
{
    uint32_t v1, v2;
    float v3, v5, v6;
    struct s_140d79450_32 *v4;
    uint8_t local_2c[4];

    v1 = a1->f0x1690_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x10b4_32;
        if (v2 == 0) {
            v3 = 1.0f;
        } else {
            v3 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0(v1, *(uint32_u *)&g_14a943768) / (float)(int64_t)(uint64_t)v2);
        }
    } else {
        v3 = 1.0f;
    }
    v4 = (struct s_140d79450_32 *)a1->f0xf80_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0.5f;
    } else if (v4->f0x30_8 == 2) {
        sub_144dd12a0(2, v4->f0x9c_32, local_2c);
        v5 = 25.0f;
    } else {
        v5 = 0.5f;
    }
    v6 = v3 * v5;
    a1->f0x10c0_f32 = v6;
    a1->f0x10d8_f32 = v6;
    a1->f0x10f0_f32 = v6;
    return;
}

void sub_140d79520(struct s_140d79520_0 *a1, struct s_140d79f80_0 *a2)
{
    struct s_140d79520_33 *v1;
    struct s_140d79520_34 *v2;
    bool v3, v46;
    struct s_140d79520_40 *v4;
    uint64_t v5, v6, v25, v39, v41, v47, v48, v49, v50, v51, v52, v54, v60, v64, v71;
    uint32_t v7, v22, v23, v27, v40, v56, v57, v61;
    struct s_140d79520_35 *v8;
    void *v9, *v24, *v26;
    struct s_140d79520_36 *v10;
    struct s_140d79520_37 *v11;
    struct s_140d79520_38 *v12;
    struct s_140d79520_39 *v13, *v38, *v67;
    uint16_t v14;
    uint128_t v15, v16, v17, v20, v29, v30, v33, v36;
    float v18, v19;
    uint8_t v21, v42, v44, v55, v62;
    struct s_140d79520_41 *v28;
    struct s_140d79520_44 *v31;
    struct s_14501bb20_0 *v32;
    struct s_140d79520_45 *v34;
    struct s_140d79520_46 *v35;
    struct s_140d79520_47 *v37;
    struct s_144f01450_0 *v43;
    struct s_140d79520_49 *v45;
    struct s_140d79520_50 *v53;
    struct s_140d79520_55 *v58;
    struct s_145546d60_0 *v59;
    struct s_140d79520_56 *v63;
    struct s_140d79520_52 *v65;
    struct s_140d79520_53 *v66;
    struct s_140d79520_54 *v68;
    struct s_140d79520_60 *v69, *v70;
    struct s_140d79520_58 *v72;
    struct s_140d79520_59 *v73;
    uint8_t local_118[4];
    uint32_t local_114;
    uint8_t local_110[8];
    uint8_t local_108[28];
    uint8_t local_ec[20];
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140d79520_33 *)a1->f0x8_64;
    local_d0 = (uint64_t)v1;
    v2 = (struct s_140d79520_34 *)sub_140d79f80(a2, 0);
    local_d8 = (uint64_t)v2;
    v3 = v2 != NULL;
    if (v3) {
        v4 = (struct s_140d79520_40 *)sub_144fa1860(v2->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL && (v4->f0xe4d_8 & 4) != 0), 0)) {
            return;
        }
    }
    v5 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    v6 = sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    v7 = v1->f0x9c_32;
    if ((uint8_t)v6 == 0) {
        if ((uint8_t)sub_144f47580(v7, 0, 0) == 0) {
            if ((uint8_t)sub_144f474e0(v7, 0) == 0) {
                return;
            }
        }
    }
    v8 = (struct s_140d79520_35 *)sub_144f3a1d0(v7);
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)((void *)v8)) + 5136;
    v10 = (struct s_140d79520_36 *)sub_140d79f20(((struct s_1400016d0_33 *)(v8->f0x1420_64)), v8->f0x14c0_32);
    v11 = (struct s_140d79520_37 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v9)), 0);
    if (((uint64_t)v10 | (uint64_t)v11) == 0) {
        return;
    }
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v12 = (struct s_140d79520_38 *)v11->f0x28_64;
        if (v12 == NULL) {
            return;
        }
        v10 = (struct s_140d79520_36 *)v12->f0x28_64;
        if (v10 == NULL) {
            return;
        }
    }
    v13 = (struct s_140d79520_39 *)v10->f0x10_64;
    if ((v13->f0x354_8 & 2) != 0) {
        return;
    }
    v14 = v13->f0x364_32;
    if (__builtin_expect(!!(v3), 1)) {
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, &local_68);
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_a8, &local_78);
        v15 = v_fsub32x4(local_78, local_68);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
    } else {
        v20 = 0xbf800000;
    }
    v21 = (uint8_t)sub_140d7a080(a1, v10, v20);
    a1->f0x17a8_8 = v21;
    if (((v2 == NULL) | (v21 ^ 1)) != 0) {
        return;
    }
    v23 = v2->f0x9c_32;
    v22 = a1->f0x17b4_32;
    v24 = ((char *)((void *)a1)) + 6072;
    v25 = (uint64_t)v22 << 2;
    v26 = ((char *)((void *)a1)) + v25 + 6072;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        while (*(uint32_u *)v24 != v23) {
            if (v25 == 4) {
                v24 = v26;
                break;
            }
            v24 = ((char *)(v24)) + 4;
            v25 = v25 - 4;
        }
    }
    if (v24 != v26 || v22 == a1->f0x17b0_32) {
        return;
    }
    a1->f0x17b4_32 = v22 + 1;
    *(uint32_u *)v26 = v23;
    v27 = a1->f0x17dc_32;
    *(uint64_u *)local_110 = v27;
    a1->f0x17dc_32 = v27 + 1;
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v27 << 3) + 6112) = 0;
    v28 = (struct s_140d79520_41 *)sub_141551060();
    if (v28 != NULL) {
        v28->f0x0_64 = 0xffffffffffffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v28->f0x8_32 = 0;
        }
        v28->f0xc_64 = 0x1ffff0001ffff;
        v28->f0x14_32 = 0x1ffff;
        v28->f0x18_8 = v28->f0x18_8 & 0xfc;
    }
    *(ptr_u *)(((char *)((void *)a1)) + (*(uint64_u *)local_110 << 3) + 6112) = v28;
    sub_14048b180(v28, v1, v2->f0x9c_32, 11);
    local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_b8, local_108);
    local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_c8, &local_88);
    v29 = v_fsub32x4(*(uint128_t *)local_108, local_88);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = (struct s_140d79520_44 *)sub_144da6540(v1->f0x9c_32);
    if (v31 == NULL) {
        *(uint32_u *)local_118 = 0;
    } else {
        v32 = (struct s_14501bb20_0 *)v31->f0x10e8_64;
        if (v32 == NULL) {
            *(uint32_u *)local_118 = 0;
        } else {
            *(uint32_u *)local_118 = (uint32_t)sub_14501bb20(v32, 0, v5);
        }
    }
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (*(uint64_u *)local_110 << 3) + 6112)));
    if (v34 == NULL) {
        v35 = NULL;
    } else {
        v35 = (struct s_140d79520_46 *)sub_144ed0b20(v34->f0xc_32);
    }
    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if (v10->f0x118_16 != 0) {
        v37 = ((struct s_140d79520_47 *)(*(ptr_u *)v10->f0x110_64));
        if (v37 != NULL && (*(uint32_u *)(v37->f0x10_64 + 28) & 0xfffffffe) == 2) {
            v38 = (struct s_140d79520_39 *)v10->f0x10_64;
            v39 = v38->f0x350_32;
            local_114 = (v39 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)v39 & 0x80000020) == 0);
            goto L_b44;
        }
    }
    v38 = (struct s_140d79520_39 *)v10->f0x10_64;
    v40 = v38->f0x350_32;
    if ((int16_t)v40 < 0) {
        v41 = v40;
        local_114 = (v41 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)v41 & 0x80000020) == 0);
    } else {
        local_114 = 0;
    }
L_b44:
    if (v35 == NULL) {
        *(uint32_u *)local_110 = 0;
    } else {
        v42 = v35->f0x215_8 & 2;
        *(uint32_u *)local_110 = 0;
        if (__builtin_expect(!!(v42 != 0 && (int32_t)v35->f0x208_32 <= 1), 1)) {
            *(uint32_u *)local_110 = (uint32_t)sub_1427136f0(v38, v36);
        }
    }
    v43 = (struct s_144f01450_0 *)sub_144f013e0(v2->f0x9c_32);
    if (v43 == NULL) {
        v44 = 0;
    } else {
        v45 = (struct s_140d79520_49 *)sub_144f01450(v43);
        v46 = v45 == NULL;
        if (v46) {
            v47 = 0;
        } else {
            v48 = sub_141246d10(v45);
            if ((uint8_t)v48 != 0) {
                v47 = (v48 & 0xffffffffffffff00) | 1;
            } else {
                v47 = sub_140afa4e0(v45);
            }
        }
        if (__builtin_expect(!!(((uint8_t)local_114 | *(uint8_t *)local_118 | (((uint8_t)v47 | *(uint8_t *)local_110) ^ 1)) == 0), 0)) {
            sub_140133280(local_108, 1, 1);
            if (v46) {
                sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
                v44 = 0;
            } else if (((uint64_t)(sub_144f200a0(v45->f0x68_32))) == (uint64_t)v1) {
                v49 = sub_140afa4e0(v45);
                v44 = 1;
                if ((uint8_t)v49 == 0) {
                    if ((uint8_t)sub_141246d10(v45) == 0) {
                        v44 = (uint8_t)sub_144f3add0(v45, 36);
                    }
                }
                v50 = sub_140afa4f0(v45);
                sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
                if (v44 == 0 && (uint8_t)v50 != 0) {
                    v51 = sub_144f3aef0(v2->f0x9c_32);
                    if (v51 == 0) {
                        v44 = 0;
                    } else {
                        v52 = sub_14068e100(((void *)(v51 + 1232)), 18);
                        if ((uint32_t)v52 == 0) {
                            v44 = 0;
                        } else {
                            v44 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v52, 18)   < 7500;
                        }
                    }
                }
            } else {
                sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
                v44 = 0;
            }
        } else {
            v44 = 0;
        }
    }
    v53 = (struct s_140d79520_50 *)sub_144da6540(v1->f0x9c_32);
    if (v53 == NULL) {
        *(uint64_u *)&local_ec[12] = 0;
    } else {
        *(uint64_u *)&local_ec[12] = v53->f0x10b0_64;
    }
    v54 = ((uint64_t)(sub_144fe0500(v2->f0x9c_32)));
    *(uint64_u *)&local_ec[4] = v54;
    if (v54 == 0) {
        v55 = 0;
    } else if ((uint8_t)sub_140447980(((struct class_1463035f0 *)(*(uint64_u *)&local_ec[4]))) == 0) {
        v55 = 0;
    } else if ((uint8_t)sub_1409559f0(((struct class_1463035f0 *)(*(uint64_u *)&local_ec[4])), 0, 0, 0) != 0) {
        v55 = 0;
    } else if ((uint8_t)sub_140d6c680(v2->f0x9c_32, 1, 0, 1) != 0) {
        v55 = 0;
    } else if ((uint64_t)v2 != ((uint64_t)(sub_1400519f0(((struct s_1400519f0_0 *)(*(uint64_u *)(*(uint64_u *)&local_ec[12] + 3968))))))) {
        v55 = 1;
    } else {
        v56 = *(uint32_u *)((uint8_t)sub_144fa2320(v1) != 0 ? (uint64_t)a1 + 5864 : (uint64_t)a1 + 5888);
        v55 = (uint32_t)sub_144dc06c0(v56) < 2501;
    }
    if (v44 == 0) {
        if ((v55 | *(uint8_t *)local_118) == 0) {
            v57 = v2->f0x9c_32;
            v58 = (struct s_140d79520_55 *)sub_1450f21c0(v57);
            v59 = (struct s_145546d60_0 *)sub_144da10f0(v57);
            if (v58 == NULL) {
                *(uint32_u *)&local_108[24] = 0;
            } else {
                *(uint32_u *)&local_108[24] = (uint32_t)sub_144ead4e0(v58->f0x8_64, ((void *)(v58->f0x28_64)));
            }
            if (v59 == NULL) {
                v60 = 0;
            } else {
                v60 = sub_145546d60(v59, 366);
            }
            v61 = (uint8_t)((((uint8_t)local_114 ^ 1) << 3) | 7);
            v62 = *(uint8_t *)&local_108[24] == 0 ? v61 : ((uint8_t)v60 == 0 ? v61 : 0);
            *(uint8_t *)local_108 = v62;
            v63 = (struct s_140d79520_56 *)sub_144efb270(v1->f0x9c_32);
            if (v63 != NULL) {
                v64 = ((uint64_t)(sub_144efb2c0(v63->f0x13c_32)));
                if (*(uint64_u *)&local_ec[4] != 0 && v64 != 0) {
                    if ((uint8_t)sub_140447980(((struct class_1463035f0 *)(*(uint64_u *)&local_ec[4]))) != 0) {
                        *(uint8_t *)local_108 = (v62 & 5) | 0x10;
                    }
                }
            }
            sub_14352cb20(a1, v2, v10, local_108);
        }
    } else {
        sub_14352c730(a1, v2, v10);
    }
    if (*(uint8_t *)local_110 != 0) {
        if (__builtin_expect(!!((((uint8_t)local_114 ^ 1) | *(uint8_t *)local_118) == 0), 0)) {
            if ((uint8_t)sub_144f47580(v1->f0x9c_32, 0, 0) != 0) {
                if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) != 0) {
                    sub_14352cf50(v2, &local_d0, &local_d8);
                }
            }
        } else {
            *(ptr_u *)local_108 = v1;
            *(uint32_u *)local_ec = v10->f0x20_32;
            v65 = (struct s_140d79520_52 *)sub_145050850(v11->f0x754_32, ((void *)(v11->f0x758_64)), 0xa370096);
            if (v65 != NULL && (v65->f0x2c_8 & 4) != 0) {
                if (a1->f0x17aa_8 == 0) {
                    sub_14352cfa0(v2, v1);
                }
                a1->f0x17a9_8 = 1;
            }
            v66 = (struct s_140d79520_53 *)sub_144d9f7c0(v1->f0x9c_32);
            v67 = (struct s_140d79520_39 *)v10->f0x10_64;
            if ((int32_t)v67->f0x358_32 >= 0) {
                if (v66 != NULL) {
                    v68 = (struct s_140d79520_54 *)v66->f0x1e68_64;
                    if (v68 != NULL && v68->f0x14_8 != 0) goto L_b105;
                }
                if ((uint32_t)sub_144dc06c0(a1->f0x1714_32) >= 400) {
                    a1->f0x1714_32 = *(uint32_u *)&g_14abbef40;
                    if ((uint8_t)sub_14506d5a0(v2->f0x9c_32) != 0) {
                        if (__builtin_expect(!!((v14 >> 13) & 1), 0)) {
                            v69 = (struct s_140d79520_60 *)sub_140871a00();
                            if (v69 != NULL) {
                                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v69))->ctor(v1, 2, 0, 0, 0xffffffff);
                                v69->f0xc4_32 = 0xaf3c5c40;
                                sub_140871790(v2->f0x9c_32, v69);
                            }
                        } else {
                            if ((v67->f0x34d_8 & 0x10) != 0) {
                                if (*(uint8_t *)local_118 != 0) goto L_b105;
                            } else if ((((v67->f0x362_8 & 0x20) == 0) | *(uint8_t *)local_118) != 0) {
                                if (*(uint8_t *)local_118 != 0) goto L_b105;
                                if (__builtin_expect(!!((uint8_t)sub_143628240(v1, __noarg) == 0), 0)) {
                                    sub_14352d040(v2, local_108, local_ec);
                                    goto L_b105;
                                }
                                sub_14352cff0(v2, local_108, local_ec);
                                goto L_b105;
                            }
                            v70 = (struct s_140d79520_60 *)sub_140871a00();
                            ((struct class_146298390 *)((struct class_146298390 *)v70))->ctor_2(v2, v10->f0x20_32);
                            v70->f0x28_8 = v70->f0x28_8 | 0x10;
                            sub_140871790(v2->f0x9c_32, v70);
                        }
                    }
                }
            }
        }
    L_b105:
        v71 = sub_144da28f0(v1->f0x9c_32);
        if (((uint8_t)*(uint32_u *)local_118 | ((uint8_t)v71 ^ 1)) == 0) {
            v72 = (struct s_140d79520_58 *)sub_144fc0450(v2);
            if (v72 != NULL && v72->f0x149_8 == 1) {
                v73 = (struct s_140d79520_59 *)sub_1413938e0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1);
                if (v73 != NULL) {
                    if (v73->f0xe8_8 == 0) {
                        v73->f0xe8_8 = 1;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144e72530(v2->f0x9c_32) != 0) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(*(uint64_u *)&local_ec[12] + 3920) < *(uint32_u *)&g_149e33e08) {
        return;
    }
    if (!(900.0f >= as_f32((uint32_t)v36))) {
        return;
    }
    sub_142d52a00(v1, v2, __noarg, __noarg);
    return;
}

void *sub_140d79f20(struct s_1400b2e40_0 *a1, int32_t a2)
{
    void *v1;
    struct s_140d79f20_32 *v2;

    v1 = (void *)sub_144f3f430(a1, (uint32_t)a2);
    if (v1 != NULL) {
        v2 = (struct s_140d79f20_32 *)VCALL(v1, 25)(v1);
        if (v2 != NULL && *(int32_u *)(v2->f0x10_64 + 848) < 0) {
            return (void *)v2;
        }
    }
    return NULL;
}

void *sub_140d79f60(struct class_1461f8480 *a1)
{
    struct s_140d79f60_32 *v1;
    struct s_140d79f60_33 *v2;

    v1 = (struct s_140d79f60_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_140d79f60_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            return (void *)v2->f0x28_64;
        }
    }
    return NULL;
}

void *sub_140d79f80(struct s_140d79f80_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v7, v9, v11, v12;
    struct s_140d79f80_32 *v3;
    struct s_140d79f80_33 *v5;
    uint64_t v8, v13;
    struct s_140d79f80_34 *v10;

    if (a1 == NULL) {
        return (void *)a1;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v2) == 0) {
            return (void *)a1;
        }
        v3 = (struct s_140d79f80_32 *)sub_144f03110(v2);
        if (v3 == NULL) {
            return (void *)a1;
        }
        v4 = v3->f0x50_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = v5->f0x0_64;
                if (v8 != 0) {
                    a1 = (struct s_140d79f80_0 *)(v8 + v6 * v5->f0x8_32);
                    return (void *)a1;
                }
            }
        }
        v9 = v3->f0x4c_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
                a1 = (struct s_140d79f80_0 *)(v13 != 0 ? v13 : (uint64_t)a1);
                return (void *)a1;
            }
        }
        v13 = 0;
        a1 = (struct s_140d79f80_0 *)(v13 != 0 ? v13 : (uint64_t)a1);
        return (void *)a1;
    }
    if (v1 == 2) {
        return sub_145234970(a1, a2, 1);
    }
    a1 = NULL;
    return (void *)a1;
}

int8_t sub_140d7a080(struct s_140d7a080_0 *a1, struct s_140d7a080_1 *a2, float a3)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    void *v3, *v11;
    struct s_140d7a080_33 *v6, *v13;
    struct s_1450a1410_0 *v7;
    struct s_140d7a080_35 *v8;
    float v9, v12, v14, v15, v16;
    struct s_140d7a080_36 *v10;

    v1 = a1->f0x8_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (void *)(sub_144da10f0(v2) + 848);
    v4 = sub_144e92640(((struct s_1404e0980_0 *)(v3)), 157);
    if (__builtin_expect(!!(((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v3)), 2) & (uint32_t)v4) != -1), 0)) {
        return 0;
    }
    if (a2->f0x118_16 == 0) {
        v5 = v2;
    } else {
        v6 = ((struct s_140d7a080_33 *)(*(ptr_u *)a2->f0x110_64));
        if (__builtin_expect(!!(v6 == NULL || (*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) != 2), 1)) {
            v5 = v2;
        } else {
            v7 = (struct s_1450a1410_0 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v2, 2);
            if (v7 == NULL) {
                return 0;
            }
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1450a1410)(v7, 2)   == 0) {
                return 0;
            }
            v5 = *(uint32_u *)v1;
        }
    }
    v8 = (struct s_140d7a080_35 *)sub_144da6540(v5);
    if (v8 == NULL) {
        v9 = 0.0f;
    } else {
        v10 = (struct s_140d7a080_36 *)v8->f0x10b8_64;
        if (v10 == NULL) {
            v9 = 0.0f;
        } else {
            v9 = as_f32(v10->f0xe1c_32);
        }
    }
    v11 = (void *)a2->f0x10_64;
    if (*(int8_t *)(((char *)(v11)) + 849) < 0) {
        v12 = *(float_u *)&g_149e33df0;
        v9 = as_f32(a1->f0x1658_32);
        return !(v12 > v9);
    }
    if (a2->f0x118_16 != 0) {
        v13 = ((struct s_140d7a080_33 *)(*(ptr_u *)a2->f0x110_64));
        if (__builtin_expect(!!(v13 != NULL && (*(uint32_u *)(v13->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
            v12 = *(float_u *)&g_149e33df0;
            v9 = as_f32(a1->f0x1658_32);
            return !(v12 > v9);
        }
    }
    if ((*(uint8_t *)(((char *)(v11)) + 844) & 0x18) != 0) {
        v12 = *(float_u *)&g_149e33df4;
        return !(v12 > v9);
    }
    v14 = *(float_u *)&g_149e33df8;
    if (!(v14 > a3)) {
        v15 = (a3 - v14) / (*(float_u *)&g_148766948 - v14);
        v16 = *(float_u *)&g_149e33de8;
        v12 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), *(float_u *)&g_149e33dec - v16, v16);
        return !(v12 > v9);
    }
    v12 = *(float_u *)&g_149e33de8;
    return !(v12 > v9);
}
