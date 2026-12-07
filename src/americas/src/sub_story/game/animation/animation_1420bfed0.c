#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bfed0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

uint128_t sub_1420bfed0(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_1420bfed0_32 *v11;
    float v13;
    uint128_t v14;

    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return 0;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a1) != 0 || (v11->f0xe8_8 & 0xb) != 0) {
        v12 = v11->f0x98_8;
        if (v12 <= 1) {
            return 0;
        }
        if (v12 == 2) {
            v13 = v11->f0xa0_f32;
            v14 = ~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & 0x3f800000;
            return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= 0.5f), (uint128_t)as_u32(v13 + v13), v14), v14);
        }
    }
    return 0x3f800000;
}
