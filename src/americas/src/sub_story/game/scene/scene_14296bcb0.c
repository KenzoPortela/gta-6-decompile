#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296bcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/animation/animation_1413712d0.h"
#include "americas/src/sub_story/game/scene/scene_14296bc70.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

int8_t sub_14296bcb0(uint64_t a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_1492dd390;
        v3 = sub_14296bce0(v1);
        if ((int32_t)v3 >= v2) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_14296bce0(struct s_14296bce0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7, v18;
    struct s_14296bce0_32 *v5;
    struct s_14296bce0_34 *v6;
    int32_t v8, v10, v12, v13, v14, v16;
    struct s_14296bce0_35 *v9;
    struct s_14296bce0_37 *v11;
    struct s_14296bce0_38 *v15;
    struct s_14296bce0_39 *v17;

    if ((uint8_t)sub_1413719b0(a1->f0x9c_32) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492dd38c;
    if ((uint8_t)sub_142b840b0(a1) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_1492dd39c;
    }
    v3 = a1->f0x9c_32;
    v4 = v1 - v2;
    v5 = (struct s_14296bce0_32 *)sub_14525f330(v3);
    if (v5 == NULL) {
        return v4;
    }
    if ((uint8_t)sub_14296bc70(*(uint64_u *)(sub_144f03110(v3) + 8)) == 0) {
        return v4;
    }
    v6 = (struct s_14296bce0_34 *)v5->f0x78_64;
    if (v6 == NULL) {
        v7 = v4;
    } else {
        v8 = v6->f0x2c_32;
        if (v8 <= *(int32_u *)&g_1492dd3c8) {
            if (v8 <= *(int32_u *)&g_1492dd3c4) {
                v7 = v4;
            } else {
                v7 = v4 - *(uint32_u *)&g_1492dd3a8;
            }
        } else {
            v7 = v4 - *(uint32_u *)&g_1492dd3ac;
        }
    }
    v9 = (struct s_14296bce0_35 *)v5->f0xb8_64;
    if (v9 != NULL) {
        v10 = v9->f0x28_32;
        v11 = *(ptr_u *)(v9->f0x10_64 + 16);
        v12 = ~(v10 >> 31) & v10;
        v13 = (uint32_t)v11->f0x10_16 - 1;
        v14 = f32_to_i32_trunc((float)(int32_t)v9->f0x2c_32 * 100.0f / (float)*(int32_u *)(v11->f0x8_64 + ((uint64_t)(uint32_t)(v12 < v13 ? v12 : v13) << 2)));
        if (*(int32_u *)&g_1492dd3cc <= v14) {
            return 0;
        }
        if (*(int32_u *)&g_1492dd3d0 <= v14) {
            v7 = v7 - *(uint32_u *)&g_1492dd3a0;
        } else if (*(int32_u *)&g_1492dd3d4 <= v14) {
            v7 = v7 - *(uint32_u *)&g_1492dd3a4;
        }
    }
    v15 = (struct s_14296bce0_38 *)v5->f0xa0_64;
    if (v15 != NULL) {
        v16 = v15->f0x2c_32;
        if (v16 <= *(int32_u *)&g_1492dd3e4) {
            if (v16 <= *(int32_u *)&g_1492dd3e0) {
                if (v16 >= *(int32_u *)&g_1492dd3dc) {
                    if (v16 < *(int32_u *)&g_1492dd3d8) {
                        v7 = v7 - *(uint32_u *)&g_1492dd3b0;
                    }
                } else {
                    v7 = v7 - *(uint32_u *)&g_1492dd3b4;
                }
            } else {
                v7 = v7 - *(uint32_u *)&g_1492dd3b8;
            }
        } else {
            v7 = v7 - *(uint32_u *)&g_1492dd3bc;
        }
    }
    v17 = (struct s_14296bce0_39 *)v5->f0x80_64;
    if (v17 == NULL) {
        return v7;
    }
    if ((int32_t)v17->f0x2c_32 <= *(int32_u *)&g_1492dd3e8) {
        v18 = 0;
    } else {
        v18 = *(uint32_u *)&g_1492dd3c0;
    }
    return v7 - v18;
}

int8_t sub_14296be70(uint64_t a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_1492dd394;
        v3 = sub_14296bce0(v1);
        if ((int32_t)v3 <= v2) {
            return 1;
        }
    }
    return 0;
}
