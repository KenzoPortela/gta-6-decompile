#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

int32_t sub_143c7f120(struct s_143c7f120_0 *a1, uint128_t a2)
{
    struct s_1402f0750_0 *v1;
    struct s_143c7f120_32 *v2;
    struct s_143c7f120_33 *v3;
    uint128_t v4, v5;
    uint32_t v6, v14, v15, v16;
    uint8_t v7;
    void *v8;
    struct s_143c7f120_37 *v9;
    struct s_140e0dae0_0 *v10;
    struct s_143c7f120_35 *v11;
    struct s_140b9dd00_0 *v12;
    struct s_143c7f120_38 *v13;

    v1 = (struct s_1402f0750_0 *)a1->f0x50_64;
    v2 = (struct s_143c7f120_32 *)a1->f0x60_64;
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_143c7f120_33 *)a1->f0x70_64;
        v4 = a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v5 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) == 1000.0f), 0, 32) & (insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f <= as_f32((uint32_t)v4)), 0, 32) & insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v4)), 0, 32));
        if (v3 == NULL) {
            sub_140b9df60(v1, 0xe71bd32a, 0);
            sub_1402f0750(a1->f0x50_64, 0xb9933991);
            sub_14042fa70(a1->f0x50_64, 0xdb0b92d5, v5);
        } else {
            v6 = v3->f0x9c_32;
            if ((uint8_t)sub_144f399e0(v6) != 0) {
                v7 = v3->f0x30_8;
                v8 = (void *)a1 + 104;
                if (v7 == 2) {
                    if ((*(uint8_t *)(sub_144db6340(v6) + 1696) & 4) != 0) goto L_b16;
                    v9 = (struct s_143c7f120_37 *)sub_14066f0d0(v6);
                    if (v9 == NULL) goto L_b16;
                    v10 = (struct s_140e0dae0_0 *)sub_144f124c0(v9->f0x30_64, 0);
                } else {
                    if (v7 != 4) {
                        if (v7 != 3) goto L_b16;
                        if ((*(uint8_t *)(sub_144e59150(v6) + 16) & 2) != 0) goto L_b16;
                        v11 = (struct s_143c7f120_35 *)sub_144f12500(v6);
                        if (v11 == NULL) goto L_b16;
                        v12 = (struct s_140b9dd00_0 *)sub_144f124c0(v11->f0x30_64, 0);
                        sub_1431b0870(v12, v1, v5);
                        sub_140b9dd00(v12, a1->f0x50_64, v5);
                        sub_1431b0830(v12, a1->f0x50_64, v5);
                        goto L_b16;
                    }
                    if ((uint8_t)sub_1450712c0(v6) == 0) goto L_b16;
                    v10 = (struct s_140e0dae0_0 *)sub_1454e2570(v6);
                }
                sub_1431b1b80(v10, v1, v5, 0);
                sub_140e0dae0(v10, a1->f0x50_64, v5, 0);
            L_b16:
                sub_140019720(v8, 0);
            }
        }
        v2 = (struct s_143c7f120_32 *)a1->f0x60_64;
    }
    if (v2 != NULL) {
        v13 = (struct s_143c7f120_38 *)v2->f0x18_64;
        v14 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
        if (v13 != NULL) {
            v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v13, 0)(v13, 1);
            }
        }
        a1->f0x60_64 = 0;
    }
    *(uint128_u *)((void *)a1 + 124) = 0;
    v16 = (a1->f0x94_32 & 0xfffffffc) | 2;
    a1->f0x94_32 = v16;
    a1->f0x8c_32 = 0;
    return v16;
}
