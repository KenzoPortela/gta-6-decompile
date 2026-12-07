#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a105f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/camera/camera_140603260.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/task/ai_140ee23a0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/audio/audio_141b970d0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b0c0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

int8_t sub_144a105f0(struct class_1466b34f0 *a1, struct s_144a105f0_1 *a2)
{
    uint8_t v1, v4, v10;
    uint32_t v2, v5, v8;
    uint64_t v3, v9;
    struct s_144a105f0_32 *v6;
    struct s_144a105f0_33 *v7;
    uint128_t v11, v12, v13;
    uint128_t local_38;

    v1 = a1->f0x269_8;
    if ((v1 & 1) == 0) {
        a1->f0x269_8 = v1 | 1;
        a1->f0x278_64 = 0;
        *(uint128_u *)((void *)a1 + 652) = 0;
        v2 = a2->f0x9c_32;
        v3 = sub_144eb3550(v2);
        if (v3 == 0) {
            if (sub_144f855e0(v2) == 0) goto L_b12;
            v4 = 1;
        } else {
            v5 = (uint32_t)sub_140603590(v3 + 128, 11);
            v4 = v5 == 0;
            if (((void * (*)(FD_ANYARGS))sub_144f855e0)(v2, 11)   == 0) {
                if (v5 != 0) goto L_b8;
                goto L_b12;
            }
        }
        v6 = (struct s_144a105f0_32 *)sub_144f855e0(v2);
        if (v4 != 0 && v6->f0x1e0_8 == 10) goto L_b12;
    L_b8:
        v7 = (struct s_144a105f0_33 *)sub_144e24670(v2);
        if (v7 != NULL) {
            v8 = v7->f0x10_32;
            if (!((v8 >> 9) & 1)) {
                v7->f0x10_32 = v8 | 0x200;
                if ((v7->f0x30_64 | v7->f0x20_64) != 0) {
                    ((fn_t)v7->f0x38_64)((void *)v7 + 32, 9);
                }
            }
        }
    }
L_b12:
    v9 = sub_144a113e0(a1, a2);
    if ((uint8_t)v9 == 0) {
        if ((a1->f0x268_8 & 1) == 0) {
            v10 = 1;
        } else {
            sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_38);
            v11 = local_38;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v10 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        }
    } else {
        v10 = 0;
    }
    return v10;
}

int32_t sub_144a10740(struct class_1466b34f0 *a1, struct s_144a10740_1 *a2)
{
    uint32_t v1, v5, v8, v9, v14, v23, v24;
    struct s_144ec2da0_0 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144a10740_32 *v6;
    struct s_144a10740_33 *v7;
    struct s_144e409c0_0 *v10;
    uint128_t v11, v12, v13, v17, v18, v19, v20, v21, v22, v25, v26, v27;
    struct s_144a10740_34 *v15;
    struct s_14006c4f0_0 *v16;
    uint128_t local_a8;
    uint8_t local_98[104];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if ((a1->f0x269_8 & 1) == 0) {
        v3 = sub_144eb3550(v1);
        if (v3 == 0) {
            if (sub_144f855e0(v1) == 0) goto L_b12;
            v4 = 1;
        } else {
            v5 = (uint32_t)sub_140603590(v3 + 128, 11);
            v4 = v5 == 0;
            if (((void * (*)(FD_ANYARGS))sub_144f855e0)(v1, 11)   == 0) {
                if (v5 != 0) goto L_b8;
                goto L_b12;
            }
        }
        v6 = (struct s_144a10740_32 *)sub_144f855e0(v1);
        if (v4 == 0 || v6->f0x1e0_8 != 10) {
        L_b8:
            v7 = (struct s_144a10740_33 *)sub_144e24670(v1);
            if (v7 != NULL) {
                v8 = v7->f0x10_32;
                if (!((v8 >> 9) & 1)) {
                    v7->f0x10_32 = v8 | 0x200;
                    if ((v7->f0x30_64 | v7->f0x20_64) != 0) {
                        ((fn_t)v7->f0x38_64)((void *)v7 + 32, 9);
                    }
                }
            }
        }
    L_b12:
        a1->f0x278_32 = (uint32_t)sub_144ec2d60(v2);
        a1->f0x27c_32 = (uint32_t)sub_144ec2f00(v2);
        a1->f0x280_8 = (uint8_t)sub_144fcf9d0(v2);
        a1->f0x26c_32 = (uint32_t)sub_144fe3410(v2);
        a1->f0x284_32 = (uint32_t)sub_140603260(v2);
        v9 = a1->f0x260_32;
        if (v9 <= 3) {
            switch ((uint64_t)v9) {
            case 0:
                if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)a2, 1) == 0) {
                    v10 = (struct s_144e409c0_0 *)sub_144db7a10(a2->f0x9c_32);
                    a1->f0x278_64 = 0x3f80000000000000;
                    a1->f0x280_8 = 0;
                    sub_144e409c0(v10, &local_a8);
                    v11 = local_a8;
                    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 25.0f) {
                        a1->f0x284_32 = 0x40a00000;
                    }
                }
                break;
            case 1:
                a1->f0x280_8 = 1;
                a1->f0x278_64 = 0x3d4ccccd00000000;
                break;
            case 2:
                a1->f0x26c_32 = 0;
                a1->f0x280_8 = 0;
                a1->f0x278_64 = 0;
                break;
            case 3:
                v14 = a2->f0x9c_32;
                v15 = (struct s_144a10740_34 *)sub_144db7a10(v14);
                v16 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v14);
                if (v16 != NULL) {
                    *(uint128_u *)&local_98[80] = 0;
                    *(uint64_u *)&local_98[96] = 0;
                    sub_14006be10(v16, &g_146700b7c, 5, 0, 0, 0, local_98);
                }
                sub_144e409c0(v15, &local_a8);
                v17 = local_a8;
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                    a1->f0x27c_32 = 0x3f800000;
                }
                if (v15->f0x3f0_64 == 0) {
                    sub_144e409c0(v15, &local_a8);
                    v20 = local_a8;
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = (uint32_t)-(int32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) < 0.5f) & 0x3e4ccccd;
                } else {
                    v23 = 0x3f000000;
                }
                a1->f0x27c_32 = v23;
                a1->f0x280_8 = 0;
                a1->f0x278_32 = 0;
                break;
            default:
                __unreachable();
            }
        }
        a1->f0x269_8 = a1->f0x269_8 | 1;
    }
    sub_145299b70(v2, a1->f0x27c_32, 0);
    sub_145299b00(v2, a1->f0x280_8);
    sub_145415720(v2, a1->f0x26c_32);
    sub_145415650(v2, a1->f0x278_32, 0);
    sub_143d1f4b0(v2, a1->f0x284_32, 0);
    if ((uint8_t)sub_144a113e0(a1, a2) != 0) {
        v24 = 0;
    } else if ((a1->f0x268_8 & 1) == 0) {
        v24 = 1;
    } else {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_a8);
        v25 = local_a8;
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v24 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    }
    return v24;
}

int8_t sub_144a10b10(struct class_1466b34f0 *a1, struct s_144a10b10_1 *a2)
{
    struct s_140ee23a0_0 *v1;
    uint32_t v2, v23;
    struct s_144e409c0_0 *v3;
    struct s_144a10b10_32 *v4;
    uint128_t v5, v6, v7, v19, v27, v28, v29;
    uint8_t v8, v25, v26;
    float v9, v10, v12, v13, v14, v15, v16, v17, v20, v21;
    bool v11, v18;
    struct s_144a10b10_33 *v22;
    uint64_t v24;
    uint8_t local_6d0[8];
    uint128_t local_6c8;
    uint8_t local_6b8[280];
    uint128_t local_588;

    v1 = (struct s_140ee23a0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if ((a1->f0x269_8 & 1) == 0) {
        a1->f0x27c_32 = (uint32_t)sub_144ec2f00(v1);
        a1->f0x280_8 = (uint8_t)sub_144fcf9d0(v1);
        a1->f0x26c_32 = (uint32_t)sub_144fe3410(v1);
        a1->f0x278_32 = (uint32_t)sub_144ec2d60(v1);
        v2 = a1->f0x260_32;
        if (v2 <= 3) {
            switch ((uint64_t)v2) {
            case 0: case 3:
                v3 = (struct s_144e409c0_0 *)sub_144db7a10(a2->f0x9c_32);
                a1->f0x27c_32 = 0;
                a1->f0x280_8 = 0;
                a1->f0x2a8_32 = (uint32_t)sub_144fe3410(v1);
                v4 = (struct s_144a10b10_32 *)sub_145048680(a2->f0x9c_32);
                sub_144e409c0(v3, &local_588);
                v5 = local_588;
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (!(5.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
                    if ((v4->f0x10_8 & 2) == 0) goto L_b15;
                    a1->f0x27c_32 = 0x3dc28f5c;
                } else {
                    v8 = v4->f0x10_8 & 2;
                    a1->f0x27c_32 = 0x3dc28f5c;
                    if (v8 == 0) goto L_b15;
                }
                a1->f0x280_8 = 1;
                v9 = as_f32((uint32_t)sub_14528ea30(a2->f0x9c_32, 1));
                if (v9 != 0.0f) {
                    v10 = as_f32((uint32_t)sub_144fe3410(v1));
                    v11 = f32_unordered(v10, 0.0f);
                    if (!f32_lessgreater(v10, 0.0f) && !v11) {
                        v12 = v4->f0x54_f32 / v9;
                        a1->f0x26c_32 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12) * 0.3f);
                    }
                }
            L_b15:
                if ((a1->f0x268_8 & 8) != 0) {
                    a1->f0x278_64 = 0x3f800000;
                    a1->f0x280_8 = 0;
                } else {
                    a1->f0x278_32 = 0;
                }
                break;
            case 1:
                a1->f0x280_8 = 1;
                a1->f0x26c_32 = 0;
                a1->f0x278_64 = 0x3d4ccccd00000000;
                break;
            case 2:
                a1->f0x26c_32 = 0;
                a1->f0x280_8 = 0;
                a1->f0x278_64 = 0;
                break;
            default:
                __unreachable();
            }
        }
        sub_141d0b0c0(a1->f0x10_64, a1->f0x260_32);
        a1->f0x269_8 = a1->f0x269_8 | 1;
    }
    v13 = a1->f0x278_f32;
    if (v13 != 0.0f && a1->f0x260_32 == 0) {
        if ((a1->f0x268_8 & 8) != 0) {
            sub_140ee23a0(v1, sub_14503ff50(-0.5f, 0.5f));
            v14 = a1->f0x2a8_f32;
            if (v14 != 3.4028235e38f) {
                v15 = a1->f0xd4_f32;
                v16 = v15 + v15;
                a1->f0x26c_f32 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))), v14, v14);
            }
            v17 = a1->f0x2a0_f32;
            v18 = f32_unordered(v17, 3.4028235e38f);
            if (f32_lessgreater(v17, 3.4028235e38f) || v18) {
                v19 = (uint128_t)as_u32(v17);
                v20 = a1->f0x2a4_f32;
            } else {
                v19 = sub_14503ff50(0.0, 1.0f);
                a1->f0x2a0_32 = v19;
                a1->f0x2a4_32 = 0;
                v20 = 0.0f;
            }
            v21 = a1->f0xd4_f32 * 0.2857143f;
            *(uint32_u *)local_6d0 = 0;
            sub_144ec2e30(local_6d0, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21))), as_f32((uint32_t)v19) - v20, v20));
            local_6c8 = *(uint64_u *)local_6d0;
            sub_145299a50(v1, 0xaec0682700000000, &local_6c8, 1, 0);
            v22 = (struct s_144a10b10_33 *)sub_145504340(a2->f0x9c_32);
            if (v22 != NULL) {
                v22->f0xbf_8 = 1;
            }
            if (!(a1->f0xd8_f32 >= 3.5f)) {
                sub_144ee9d60(&local_588, a2);
                sub_140acc3f0(&local_588, local_6b8, 0);
                if (a1->f0xd8_f32 > 1.0f) {
                    v23 = *(uint32_u *)&local_6b8[276];
                    if (((v23 != 0) & (*(uint32_u *)&local_6b8[272] != 0)) == 1) {
                        v24 = sub_140aa8140(v23, 30);
                        sub_1451f5440(local_6b8);
                        if ((uint8_t)v24 == 0) goto L_b38;
                        goto L_144a10f31;
                    }
                }
                sub_1451f5440(local_6b8);
                goto L_b38;
            }
        L_144a10f31:
            a1->f0x278_64 = 0x3e80000000000000;
            a1->f0x268_8 = a1->f0x268_8 & 0xf7;
        }
    }
L_b38:
    sub_145299b70(v1, a1->f0x27c_32, 0);
    sub_145299b00(v1, a1->f0x280_8);
    sub_145415720(v1, a1->f0x26c_32);
    sub_145415650(v1, a1->f0x278_32, 0);
    v25 = a1->f0x268_8;
    if ((v25 & 1) == 0) {
        v26 = v25;
    } else {
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_588);
        v27 = local_588;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
            return 0;
        }
        v26 = a1->f0x268_8;
    }
    return (v26 & 8) == 0;
}

void sub_144a11020(struct class_1465a8b10 *a1, void *a2, struct s_144a11020_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v4, v8, v9, v11, v12, v13, v16;
    struct s_144a11020_32 *v2;
    struct s_144a11020_34 *v3;
    uint64_t v5;
    void *v6;
    struct s_144a11020_35 *v7;
    struct s_144a11020_36 *v10;
    uint8_t v14;
    struct s_144a11020_33 *v15;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = a3->f0x9c_32;
    v2 = (struct s_144a11020_32 *)a5;
    if ((uint8_t)sub_1453d0230(v1) == 0) {
        v3 = (struct s_144a11020_34 *)sub_140651480(a1, a3, 0x30023, 0, v2->f0x0_8, v2->f0x8_32);
        if (v3 == NULL) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        v5 = v3->f0x70_64;
        v6 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(uint32_u *)v6 = a4;
            *(ptr_u *)(v6 + 8) = a3;
        }
        v3->f0x60_64 = (uint64_t)sub_144a11340;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
        v7 = *(ptr_u *)&g_14ab5cff8;
        v8 = (uint32_t)(((uint64_t)v3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        *(uint32_u *)a2 = v4;
        return;
    }
    v9 = v2->f0x4_32;
    if (v9 == -1) {
        v10 = (struct s_144a11020_36 *)sub_144eb34d0(v1);
        sub_140c8c650(v10, 1, 0xffffffff, a4, 1, 0, 1);
        v11 = v10->f0x10_32;
        if (((uint8_t)v11 & 4) != 0) {
            v12 = v11;
        } else {
            v13 = v11 | 4;
            v10->f0x10_32 = v13;
            if ((v10->f0x28_64 | v10->f0x18_64) == 0) {
                v12 = v13;
            } else {
                ((fn_t)v10->f0x30_64)((void *)v10 + 24, 2);
                v12 = v10->f0x10_32;
            }
        }
        if (((uint8_t)v12 & 8) != 0) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        v10->f0x10_32 = v12 | 8;
        if ((v10->f0x28_64 | v10->f0x18_64) == 0) {
            v4 = 0x1ffff;
            *(uint32_u *)a2 = v4;
            return;
        }
        ((fn_t)v10->f0x30_64)((void *)v10 + 24, 3);
        v4 = 0x1ffff;
        *(uint32_u *)a2 = v4;
        return;
    }
    v14 = a3->f0x30_8;
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
    v16 = (uint32_t)(((uint64_t)a3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_58 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    *(ptr_u *)local_50 = local_58;
    *(uint32_u *)&local_58[4] = a4;
    *(ptr_u *)&local_50[8] = (void *)sub_144a11220;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(v9, local_50);
    v4 = 0x1ffff;
    *(uint32_u *)a2 = v4;
    return;
}

uint64_t sub_144a11220(struct s_144a11220_0 *a1)
{
    uint32_t v1, v4, v5, v7, v9;
    struct s_144a11220_33 *v2;
    struct s_144a11220_32 *v3;
    void *v6;
    uint64_t v8, v10;

    v1 = a1->f0x0_32;
    v2 = (struct s_144a11220_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144a11220_33 *)sub_144eb34d0(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_140c8c650(v2, 1, 0xffffffff, a1->f0x4_32, 1, 0, 1);
    v7 = v2->f0x10_32;
    if (((uint8_t)v7 & 4) != 0) {
        v8 = v7;
    } else {
        v9 = v7 | 4;
        v2->f0x10_32 = v9;
        if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
            v8 = v9;
        } else {
            ((fn_t)v2->f0x30_64)((void *)v2 + 24, 2);
            v8 = v2->f0x10_32;
        }
    }
    if (((uint8_t)v8 & 8) != 0) {
        v2 = (struct s_144a11220_33 *)v8;
    } else {
        v2->f0x10_32 = (uint32_t)v8 | 8;
        v10 = v2->f0x28_64 | v2->f0x18_64;
        if (v10 != 0) {
            return ((fn_t)v2->f0x30_64)((void *)v2 + 24, 3);
        }
        v2 = (struct s_144a11220_33 *)v10;
    }
    return (uint64_t)v2;
}

uint64_t sub_144a11340(struct s_144a11340_0 *a1)
{
    struct s_144a11340_33 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_144a11340_33 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140c8c650(v1, 1, 0xffffffff, a1->f0x0_32, 1, 0, 1);
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 4) != 0) {
        v3 = v2;
    } else {
        v4 = v2 | 4;
        v1->f0x10_32 = v4;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v3 = v4;
        } else {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 2);
            v3 = v1->f0x10_32;
        }
    }
    if (((uint8_t)v3 & 8) != 0) {
        v1 = (struct s_144a11340_33 *)v3;
    } else {
        v1->f0x10_32 = (uint32_t)v3 | 8;
        v5 = v1->f0x28_64 | v1->f0x18_64;
        if (v5 != 0) {
            return ((fn_t)v1->f0x30_64)((void *)v1 + 24, 3);
        }
        v1 = (struct s_144a11340_33 *)v5;
    }
    return (uint64_t)v1;
}

int32_t sub_144a113e0(struct class_1466b34f0 *a1, struct s_144a113e0_1 *a2)
{
    uint8_t v1;
    float v2, v3, v4;
    uint64_t v5;
    struct s_144a113e0_32 *v6;
    uint32_t v7;
    struct s_144a113e0_33 *v8;
    struct s_144a113e0_34 *v9;
    struct s_144a113e0_35 *v10;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 0)   == 0) {
        return 0;
    }
    v1 = a1->f0x268_8;
    if ((v1 & 2) != 0) {
        if ((uint8_t)sub_144a11510(a2->f0x9c_32) == 0) {
            return 1;
        }
        v2 = a1->f0x29c_f32;
        if (!(v2 > 0.0f)) {
            v3 = v2;
        } else {
            v4 = v2 - *(float_u *)&g_14abbef4c;
            a1->f0x29c_f32 = v4;
            v3 = v4;
        }
        if (!(0.0f >= v3)) {
            return 1;
        }
        a1->f0x29c_32 = 0;
        a1->f0x268_8 = v1 & 0xfd;
        v5 = 1;
    } else {
        if ((v1 & 4) == 0) {
            return 0;
        }
        v6 = (struct s_144a113e0_32 *)sub_144eb3780(a2->f0x9c_32);
        v7 = (int8_t)v6->f0x40_8;
        v8 = (struct s_144a113e0_33 *)sub_144db6390((void *)v6 + 64, v7);
        if (v8 == NULL) {
            v8 = (struct s_144a113e0_33 *)sub_14503f300((void *)v6 + 64, v7);
            if (v8 == NULL) {
                v5 = 0;
                goto L_b13;
            }
        }
        v9 = (struct s_144a113e0_34 *)sub_144dd7540(v8->f0x9c_32);
        if (v9 == NULL) {
            v5 = 0;
        } else {
            if ((uint8_t)sub_14145c4e0(v9->f0x8_64, 0) != 0) {
                return 1;
            }
            v5 = 1;
        }
    L_b13:
        v10 = (struct s_144a113e0_35 *)sub_14528e870((void *)v6 + 280, v7);
        if (v10 != NULL) {
            v5 = (v5 & 0xffffffffffffff00) | 1;
            if (v10->f0x10_64 != 0) {
                return v5;
            }
        }
    }
    sub_14546c910(a1, 1);
    return (v5 & 0xffffffffffffff00) | 1;
}

int8_t sub_144a11510(uint32_t a1)
{
    uint64_t rbx;
    struct s_144a11510_32 *v1;
    int8_t v2;
    struct s_144a11510_33 *v3;
    struct s_144a11510_34 *v4;
    uint32_t v5, v7, v8;
    struct s_144a11510_35 *v6;
    uint64_t v9;

    v1 = (struct s_144a11510_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = v1->f0x40_8;
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v2;
        if (sub_144db6390((void *)v1 + 64, (uint32_t)v2) != 0) {
            return 0;
        }
        if (sub_144db6390((void *)v1 + 64, v2 == 0) != 0) {
            return 0;
        }
    }
    v3 = (struct s_144a11510_33 *)sub_144f99da0(a1);
    if (v3 == NULL) {
        return 1;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    do {
        v5 = v3->f0x9c_32;
        if (v3->f0x30_8 != 3) goto continue_b15;
        v6 = (struct s_144a11510_35 *)sub_145226dc0(v5);
        if (v6 == NULL) {
            rbx = 0;
        } else {
            v7 = v6->f0x664_32;
            if (v7 == 0x1ffff) {
                rbx = 0;
            } else {
                v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v8 & v4->f0x30_32) != 0) {
                    rbx = 0;
                } else if ((v8 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    rbx = 0;
                } else {
                    rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v4->f0x0_64 != 0);
                }
            }
        }
        v9 = sub_144e238f0(v5);
        if ((uint8_t)rbx != 0 || (uint8_t)v9 != 0) {
            return 0;
        }
    continue_b15:
        v3 = (struct s_144a11510_33 *)sub_144f99dc0(v5);
    } while (v3 != NULL);
    return 1;
}
