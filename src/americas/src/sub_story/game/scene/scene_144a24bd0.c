#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a24bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"

int32_t sub_144a24bd0(struct s_144a24bd0_0 *a1, float a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v9;
    struct s_144a24bd0_32 *v3;
    uint8_t v4;
    uint16_t v5, v14, v15;
    struct s_144a24bd0_33 *v6;
    int16_t v7;
    struct s_144a24bd0_34 *v8;
    uint64_t v10, v12;
    struct s_144a24bd0_36 *v11;
    struct s_144a24bd0_38 *v13;
    struct s_144a24bd0_39 *v16;
    struct s_144a24bd0_40 *v17;
    uint128_t v18;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = a1->f0x114_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((v1 != 0) & (a1->f0x110_32 != 0)) != 1) {
        return v2;
    }
    v3 = (struct s_144a24bd0_32 *)sub_14507deb0(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   == 0) {
            v4 = 0;
        } else {
            if (v3->f0x1a8_64 != 0) {
                sub_144e3ba40(a1->f0x108_64, &local_60);
                v5 = (uint16_t)sub_140193d70(v3, local_60, 0);
                if (v5 != 0xffff) {
                    v6 = (struct s_144a24bd0_33 *)v3->f0x1a8_64;
                    v7 = *(uint16_u *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v5 * 5) << 4) + 72);
                    if (v7 != -1 && (*(uint8_t *)(v6->f0x20_64 + (int64_t)v7 * 112) & 8) != 0) {
                        return v2;
                    }
                }
            }
            v8 = (struct s_144a24bd0_34 *)v3->f0x170_64;
            if (v8 != NULL && *(uint16_u *)v8->f0x180_64 == 0xffff) {
                return v2;
            }
            v4 = v3->f0x1b8_8 ^ 1;
        }
        if ((v3->f0xf8_32 >> 19) & 1) {
            sub_144e3ba40(a1->f0x108_64, local_58);
            v9 = *(uint32_u *)local_58;
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    v12 = v11->f0xf8_64;
                    v13 = *(ptr_u *)(v11->f0x8_64 + 32);
                    if (v13->f0x10_8 == 6) {
                        v14 = *(uint16_u *)&local_58[4];
                        if (v14 != 0xfffe) {
                            if (v13->f0x88_64 != 0) {
                                v15 = (uint16_t)sub_1403dc2f0(v11, v14);
                                if (v15 == 0xffff) goto L_b21;
                                v12 = v12 & *(uint64_u *)(v13->f0x88_64 + ((uint32_t)v15 << 4));
                            }
                        }
                    }
                    if ((v12 >> 19) & 1) {
                        return v2;
                    }
                }
            }
        }
    }
L_b21:
    v16 = (struct s_144a24bd0_39 *)sub_1451f53e0(a1->f0x114_32);
    if (v16 == NULL || v16->f0x30_8 != 4) {
        return 0;
    }
    v17 = (struct s_144a24bd0_40 *)sub_144dd11e0(v16->f0x9c_32);
    if (v17 != NULL && (v17->f0x306_8 & 0x10) != 0) {
        return v2;
    }
    VCALL(v16, 71)(v16, local_58);
    v18 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58);
    if (a2 > as_f32((uint32_t)v18) * as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) && (v4 & 1) == 0) {
        return v2;
    }
    return 0;
}
