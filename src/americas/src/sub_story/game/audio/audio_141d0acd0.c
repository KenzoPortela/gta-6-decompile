#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0acd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/camera/camera_140445480.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/animation/animation_1419c2330.h"
#include "americas/src/sub_story/game/audio/audio_141d0b0c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

int8_t sub_141d0acd0(struct class_1466b34f0 *a1, struct s_141d0acd0_1 *a2)
{
    struct s_144ec2da0_0 *v1;
    uint32_t v2, v4, v10, v11, v15;
    uint64_t v3, v16;
    struct s_141d0acd0_33 *v5;
    struct s_14006c4f0_0 *v6;
    uint128_t v7, v8, v9, v19, v20, v21;
    float v12;
    uint8_t v13, v14, v18, v22, v23;
    struct s_141d0acd0_32 *v17;
    uint8_t local_6f8[280];
    uint8_t local_5c0[104];
    uint128_t local_558;

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if ((a1->f0x269_8 & 1) != 0) {
    } else {
        a1->f0x27c_32 = (uint32_t)sub_144ec2f00(v1);
        a1->f0x280_8 = (uint8_t)sub_144fcf9d0(v1);
        a1->f0x26c_32 = (uint32_t)sub_144fe3410(v1);
        a1->f0x278_32 = (uint32_t)sub_144ec2d60(v1);
        v2 = a1->f0x260_32;
        if (v2 != 0) {
            if (v2 != 1) {
                if (v2 != 2) {
                    if (v2 != 3) {
                        v3 = v2;
                    } else {
                        v4 = a2->f0x9c_32;
                        v5 = (struct s_141d0acd0_33 *)sub_144db7a10(v4);
                        v6 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v4);
                        if (v6 != NULL) {
                            *(uint128_u *)&local_5c0[80] = 0;
                            *(uint64_u *)&local_5c0[96] = 0;
                            sub_14006be10(v6, &g_146700b7c, 5, 0, 0, 0, local_5c0);
                        }
                        if (v5->f0x3f0_64 == 0) {
                            sub_144e409c0(v5, &local_558);
                            v7 = local_558;
                            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                            v10 = (uint32_t)-(int32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) < 0.5f) & 0x3e4ccccd;
                        } else {
                            v10 = 0x3f000000;
                        }
                        a1->f0x27c_32 = v10;
                        a1->f0x278_32 = 0;
                        a1->f0x280_8 = 1;
                        v3 = a1->f0x260_32;
                    }
                } else {
                    a1->f0x26c_32 = 0;
                    a1->f0x280_8 = 0;
                    a1->f0x278_64 = 0;
                    v3 = 2;
                }
            } else {
                a1->f0x280_8 = 1;
                a1->f0x278_64 = 0x3d4ccccd00000000;
                v3 = 1;
            }
        } else {
            if ((a1->f0x268_8 & 8) != 0) {
                a1->f0x26c_32 = 0;
                v11 = 0x3f800000;
            } else {
                v11 = 0;
            }
            a1->f0x278_32 = v11;
            if ((uint8_t)sub_1419c2330(a2->f0x9c_32) != 0) {
                a1->f0x26c_32 = 0;
            }
            a1->f0x27c_32 = 0;
            v3 = 0;
        }
        sub_141d0b0c0(a1->f0x10_64, v3);
        a1->f0x269_8 = a1->f0x269_8 | 1;
    }
    v12 = a1->f0x278_f32;
    if (v12 != 0.0f && a1->f0x260_32 == 0) {
        v13 = a1->f0x268_8;
        v14 = v13;
        if ((v13 & 8) != 0) {
            if (!(a1->f0xd8_f32 >= 5.0f)) {
                sub_144ee9d60(&local_558, a2);
                sub_140acc3f0(&local_558, local_6f8, 0);
                v15 = *(uint32_u *)&local_6f8[276];
                if (((v15 != 0) & (*(uint32_u *)&local_6f8[272] != 0)) != 1) {
                    sub_1451f5440(local_6f8);
                    goto L_b9;
                }
                v16 = sub_140aa8140(v15, 30);
                sub_1451f5440(local_6f8);
                if ((uint8_t)v16 == 0) goto L_b9;
                v14 = a1->f0x268_8;
            }
            a1->f0x278_64 = 0x3e80000000000000;
            a1->f0x268_8 = v14 & 0xf7;
        }
    }
L_b9:
    v17 = (struct s_141d0acd0_32 *)sub_144db7a10(a2->f0x9c_32);
    if (v17 == NULL || !(0.1f > v17->f0x470_f32)) {
        sub_145299b70(v1, a1->f0x27c_32, 0);
        sub_145299b00(v1, a1->f0x280_8);
        sub_145415720(v1, a1->f0x26c_32);
        sub_145415650(v1, a1->f0x278_32, 0);
        v18 = a1->f0x268_8;
        if ((v18 & 1) != 0) {
            sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_558);
            v19 = local_558;
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
                return 0;
            }
            v22 = a1->f0x268_8;
        } else {
            v22 = v18;
        }
        v23 = (v22 & 8) == 0;
    } else {
        sub_145415650(v1, 0.0f, 0);
        v23 = 1;
    }
    return v23;
}
